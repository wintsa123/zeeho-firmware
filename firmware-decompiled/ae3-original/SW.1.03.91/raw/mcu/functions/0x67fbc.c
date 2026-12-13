// 功能：功能未能确认；函数体调用了 FUN_00058250、FUN_0002e500。
// rea decompile_all
// name: FUN_00067fbc
// address: 0x67fbc
// body: available
// range: 0x67fbc-0x681c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00067fbc(void)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined1 local_b;
  byte local_a;
  byte local_9 [5];
  
  local_9[0] = 0;
  local_a = 0;
  local_b = 0;
  FUN_00058250(local_9);
  if (local_9[0] == 0) {
    iVar2 = FUN_0002e500(0);
    local_a = (byte)iVar2;
    if (iVar2 == 0) {
      FUN_00046a30(0xcd);
    }
    else {
      uVar5 = *DAT_000681c4 + 1;
      *DAT_000681c4 = uVar5;
      uVar3 = (uint)((ulonglong)DAT_000681c8 * (ulonglong)uVar5 >> 0x20);
      if (uVar5 == (uVar3 & 0xfffffffc) + (uVar3 >> 2)) {
        FUN_00063f9c();
        iVar2 = FUN_0007c0dc();
        if (iVar2 == 2) {
          FUN_00063d44();
          FUN_00063d80();
          FUN_000725fc(0);
        }
        FUN_000581a0(0xf0,local_9);
        FUN_000581a0(0xec,&local_a);
        iVar2 = FUN_0007c0dc();
        pbVar1 = DAT_000681d0;
        if ((iVar2 == 2) && ((*DAT_000681cc & 4) == 0)) {
          bVar4 = *DAT_000681d0 & 0x18;
          if (bVar4 == 8) {
            if ((local_9[0] != 0) && (DAT_000681d0[1] != local_9[0])) {
              DAT_000681d0[1] = local_9[0];
              FUN_000779b8(0,(*pbVar1 & 0x1f) >> 3,local_9[0],local_b);
            }
          }
          else if (bVar4 == 0x10) {
            if ((local_a != 0) && (DAT_000681d0[2] != local_a)) {
              DAT_000681d0[2] = local_a;
              if (local_a == 3) {
                FUN_000581a0(0xed,&local_b);
              }
              FUN_000779b8(0,(*DAT_000681d0 & 0x1f) >> 3,DAT_000681d0[2],local_b);
            }
          }
          else if (bVar4 == 0x18) {
            if (local_a != 0) {
              if (DAT_000681d0[3] != local_a) {
                DAT_000681d0[3] = local_a;
                if (local_a == 7) {
                  FUN_000581a0(0xed,&local_b);
                }
                FUN_000779b8(0,(*DAT_000681d0 & 0x1f) >> 3,DAT_000681d0[3],local_b);
              }
              if (((char)*DAT_000681d0 < '\0') && ((byte)(DAT_000681d0[3] - 8) < 2)) {
                FUN_0005854c(4,5);
              }
            }
          }
        }
        else {
          iVar2 = FUN_0007c0dc();
          if ((iVar2 == 2) &&
             (((*DAT_000681cc & 4) != 0 &&
              (bVar4 = *DAT_000681d0 & 0x18, (*DAT_000681d0 & 0x18) != 0)))) {
            if (bVar4 == 0x10) {
              local_a = 3;
              DAT_000681d0[2] = 0;
            }
            else if (bVar4 == 0x18) {
              local_a = 7;
              DAT_000681d0[3] = 0;
            }
            else {
              local_a = 9;
              DAT_000681d0[1] = 0;
            }
            FUN_000779b8(0,(*DAT_000681d0 & 0x1f) >> 3,local_a,local_b);
            FUN_0005854c(0,5);
          }
        }
      }
    }
  }
  else {
    iVar2 = FUN_00058360(0);
    local_a = (byte)iVar2;
    if (iVar2 == 0) {
      if (local_9[0] == 1) {
        FUN_00046a30(0xcb);
      }
      else if (local_9[0] == 2) {
        FUN_00046a30(0xd3);
      }
    }
  }
  return;
}

