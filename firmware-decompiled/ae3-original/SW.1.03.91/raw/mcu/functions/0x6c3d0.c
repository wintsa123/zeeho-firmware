// 功能：功能未能确认；可见将 1 写入 *DAT_0006c5d4 的操作。
// rea decompile_all
// name: FUN_0006c3d0
// address: 0x6c3d0
// body: available
// range: 0x6c3d0-0x6c5c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006c3d0(void)

{
  ushort uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined2 *puVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_r2;
  int extraout_r2_00;
  byte bVar8;
  undefined1 local_17;
  short local_16;
  char local_13;
  ushort local_12 [3];
  
  local_12[0] = 0;
  local_13 = '\0';
  local_16 = 0;
  local_17 = 0;
  bVar8 = *(byte *)(DAT_0006c5c4 + 0xdd) & 3;
  if (bVar8 != 1) {
    if ((*(byte *)(DAT_0006c5c4 + 0xdd) & 3) == 0) {
      FUN_000584d0(0x7c,local_12,&local_17);
      if ((local_12[0] == 0x3ff) || ((*DAT_0006c5d0 & 1) != 0)) {
        if (*(char *)(DAT_0006c5c4 + 0xdc) == '\a') {
          *DAT_0006c5d4 = 1;
          puVar4 = DAT_0006c5dc;
          if (*DAT_0006c5d8 == '\0') {
            *(undefined2 *)(DAT_0006c5c8 + 8) = 0xffff;
            FUN_000570e4(0x37,0x7f);
            FUN_0002e1a0(5,0xff,0);
            FUN_0004718c(0x37,0x7f);
          }
          else {
            *(undefined2 *)(DAT_0006c5c8 + 8) = *DAT_0006c5dc;
            FUN_000570e4(0x37);
            FUN_0002e1a0(5,*puVar4,0);
            FUN_0004718c(0x37,*puVar4);
          }
        }
        else {
          *(undefined2 *)(DAT_0006c5c8 + 8) = 0xffff;
          FUN_000570e4(0x37,0x7f);
          FUN_0002e1a0(5,0xff,0);
          FUN_0004718c(0x37,0x7f);
        }
      }
      else {
        *DAT_0006c5d4 = 0;
        iVar7 = DAT_0006c5c8;
        lVar2 = (ulonglong)DAT_0006c5e0 * (ulonglong)(uint)local_12[0];
        uVar3 = (ulonglong)lVar2 >> 0x23;
        *(short *)(DAT_0006c5c8 + 8) = (short)uVar3;
        FUN_000570e4(0x37,(uint)uVar3,(int)lVar2);
        FUN_0002e1a0(5,*(undefined2 *)(iVar7 + 8),0);
        FUN_0004718c(0x37,*(undefined2 *)(iVar7 + 8));
        uVar1 = *(ushort *)(iVar7 + 8);
        iVar7 = extraout_r2;
        if (uVar1 < 0x65) {
          iVar7 = DAT_0006c5e4;
        }
        if (uVar1 < 0x65) {
          *(char *)(iVar7 + 1) = (char)uVar1;
        }
      }
      FUN_000581a0(0x84,&local_13);
      if ((local_13 == -1) || ((*DAT_0006c5d0 & 1) != 0)) {
        FUN_0007b488(0xff);
      }
      else {
        FUN_0007b488();
      }
      FUN_000581a0(0x8a,&local_16);
      if ((local_16 == -1) || ((*DAT_0006c5d0 & 1) != 0)) {
        FUN_0007b494(0xffff);
      }
      else {
        FUN_0007b494();
      }
    }
    else if (bVar8 == 2) {
      uVar6 = FUN_0005e304();
      if ((uVar6 < 0x3e9) && (iVar7 = FUN_0005d88c(), iVar7 != 1)) {
        uVar6 = FUN_0005e304();
        iVar7 = DAT_0006c5c8;
        *(short *)(DAT_0006c5c8 + 8) =
             (short)(((uint)((ulonglong)DAT_0006c5e0 * (ulonglong)uVar6 >> 0x20) & 0x7ffff) >> 3);
        FUN_0004718c(0x37);
        uVar1 = *(ushort *)(iVar7 + 8);
        iVar7 = extraout_r2_00;
        if (uVar1 < 0x65) {
          iVar7 = DAT_0006c5e4;
        }
        if (uVar1 < 0x65) {
          *(char *)(iVar7 + 1) = (char)uVar1;
        }
      }
      else {
        *(undefined2 *)(DAT_0006c5c8 + 8) = 0xffff;
        FUN_0004718c(0x37,0x7f);
      }
      iVar7 = FUN_0005e3d0();
      if ((iVar7 == 0x7f) && (iVar7 = FUN_0005d7a8(), iVar7 != 0)) {
        *(undefined1 *)(DAT_0006c5e4 + 3) = 0xff;
      }
      else {
        uVar5 = FUN_0005e3d0();
        *(undefined1 *)(DAT_0006c5e4 + 3) = uVar5;
      }
    }
  }
  if (*DAT_0006c5cc != *(short *)(DAT_0006c5c8 + 8)) {
    FUN_00040c88(3,DAT_0006c5f0,DAT_0006c5ec,0x268b,DAT_0006c5e8,*(short *)(DAT_0006c5c8 + 8));
    *DAT_0006c5cc = *(short *)(DAT_0006c5c8 + 8);
  }
  return;
}

