// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_000611b8
// address: 0x611b8
// body: available
// range: 0x611b8-0x614b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000611b8(char param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char local_e4;
  undefined1 auStack_e3 [32];
  undefined1 auStack_c3 [32];
  undefined1 auStack_a3 [143];
  
  FUN_0003042c(&local_e4,0,0xc9);
  local_e4 = param_1;
  if (param_2 != 0) {
    FUN_000857dc(auStack_e3,param_2,0x1f);
  }
  if (param_3 != 0) {
    FUN_000857dc(auStack_c3,param_3,0x1f);
  }
  if (param_4 != 0) {
    FUN_000857dc(auStack_a3,param_4,0x7f);
  }
  if (0x13 < *(ushort *)(DAT_000614bc + 0xfb8)) {
    FUN_00040c88(2,DAT_000614d4,DAT_000614d0,0xac,DAT_000614e4);
    iVar1 = DAT_000614bc;
    iVar3 = *(ushort *)(DAT_000614bc + 0xfb4) + 1;
    *(short *)(DAT_000614bc + 0xfb4) =
         (short)iVar3 + (short)((longlong)DAT_000614c0 * (longlong)iVar3 >> 0x23) * -0x14;
    *(short *)(iVar1 + 0xfb8) = *(short *)(iVar1 + 0xfb8) + -1;
  }
  iVar1 = DAT_000614bc;
  FUN_00030416((uint)*(ushort *)(DAT_000614bc + 0xfb6) * 0xc9 + DAT_000614bc,&local_e4);
  iVar3 = *(ushort *)(iVar1 + 0xfb6) + 1;
  *(short *)(iVar1 + 0xfb6) =
       (short)iVar3 + (short)((longlong)DAT_000614c0 * (longlong)iVar3 >> 0x23) * -0x14;
  *(short *)(iVar1 + 0xfb8) = *(short *)(iVar1 + 0xfb8) + 1;
  uVar2 = DAT_000614c4;
  if (local_e4 != '\x01') {
    uVar2 = DAT_000614c8;
  }
  puVar5 = auStack_c3;
  puVar4 = auStack_e3;
  FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0xb5,DAT_000614cc,puVar4,uVar2,puVar5);
  iVar1 = FUN_000192a8(param_3,DAT_000614d8);
  if (iVar1 == 0) {
    if ((*(byte *)(DAT_000614dc + 0x3ca) & 1) == 0) {
      *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 1;
      FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x12,DAT_000614e8,puVar4,uVar2,puVar5);
    }
  }
  else {
    iVar1 = FUN_000192a8(param_3,DAT_000614ec);
    if (iVar1 == 0) {
      if ((*(byte *)(DAT_000614dc + 0x3ca) & 2) == 0) {
        *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 2;
        FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x1a,DAT_000614f0,puVar4,uVar2,puVar5);
      }
    }
    else {
      iVar1 = FUN_000192a8(param_3,DAT_000614f4);
      if (iVar1 == 0) {
        if ((*(byte *)(DAT_000614dc + 0x3ca) & 4) == 0) {
          *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 4;
          FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x22,DAT_000614f8,puVar4,uVar2,puVar5);
        }
      }
      else {
        iVar1 = FUN_000192a8(param_3,DAT_000614fc);
        if (iVar1 == 0) {
          if ((*(byte *)(DAT_000614dc + 0x3ca) & 8) == 0) {
            *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 8;
            FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x2a,DAT_00061500);
          }
        }
        else {
          iVar1 = FUN_000192a8(param_3,DAT_00061504);
          if (iVar1 == 0) {
            if ((*(byte *)(DAT_000614dc + 0x3ca) & 0x10) == 0) {
              *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 0x10;
              FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x32,DAT_00061508);
            }
          }
          else {
            iVar1 = FUN_000192a8(param_3,DAT_0006150c);
            if (iVar1 == 0) {
              if ((*(byte *)(DAT_000614dc + 0x3ca) & 0x20) == 0) {
                *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 0x20;
                FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x3a,DAT_00061510);
              }
            }
            else {
              iVar1 = FUN_000192a8(param_3,DAT_00061514);
              if (iVar1 == 0) {
                if ((*(byte *)(DAT_000614dc + 0x3ca) & 0x40) == 0) {
                  *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 0x40;
                  FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x42,DAT_00061518);
                }
              }
              else {
                iVar1 = FUN_000192a8(param_3,DAT_0006151c);
                if (iVar1 == 0) {
                  if (-1 < *(char *)(DAT_000614dc + 0x3ca)) {
                    *(byte *)(DAT_000614dc + 0x3ca) = *(byte *)(DAT_000614dc + 0x3ca) | 0x80;
                    FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x4a,DAT_00061520);
                  }
                }
                else {
                  iVar1 = FUN_000192a8(param_3,DAT_00061524);
                  if ((iVar1 == 0) && ((*(byte *)(DAT_000614dc + 0x3cb) & 1) == 0)) {
                    *(byte *)(DAT_000614dc + 0x3cb) = *(byte *)(DAT_000614dc + 0x3cb) | 1;
                    FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0x52,DAT_00061528);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = FUN_00042730();
  if (iVar1 == 1) {
    FUN_00040c88(3,DAT_000614d4,DAT_000614d0,0xef,DAT_0006152c,param_2,param_3,
                 *(undefined2 *)(DAT_000614bc + 0xfb8));
  }
  else {
    FUN_00040c88(2,DAT_000614d4,DAT_000614d0,0xf4,DAT_000614e0,*(undefined2 *)(DAT_000614bc + 0xfb8)
                 ,uVar2,puVar5);
  }
  return;
}

