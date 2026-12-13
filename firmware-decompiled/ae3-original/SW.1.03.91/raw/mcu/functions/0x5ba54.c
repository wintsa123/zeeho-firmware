// 功能：功能未能确认；可见对 SUB42 的调用。
// rea decompile_all
// name: FUN_0005ba54
// address: 0x5ba54
// body: available
// range: 0x5ba54-0x5bbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0005ba54(int param_1,uint param_2,int param_3,int param_4,ushort param_5,byte param_6,
            undefined4 param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 local_2c [2];
  
  local_2c[0] = 0;
  if (*DAT_0005bbe0 == '\0') {
    uVar4 = 2;
  }
  else {
    iVar2 = FUN_0005b7b4();
    if (iVar2 == 0) {
      uVar4 = 2;
    }
    else if (*(char *)(param_1 * 0x2c + DAT_0005bbe4 + 0x24) == '\x01') {
      uVar4 = 3;
    }
    else if (param_4 == 0) {
      uVar4 = 2;
    }
    else if ((ushort)(param_5 - 1) < 0x100) {
      if ((byte)(param_6 - 1) < 2) {
        uVar7 = (uint)*(byte *)(DAT_0005bbe8 + param_1);
        iVar3 = FUN_0005b7cc(uVar7);
        uVar4 = local_2c[0];
        iVar2 = DAT_0005bbe4;
        if (iVar3 == 0) {
          uVar4 = 3;
        }
        else {
          local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)param_3);
          iVar3 = param_3;
          if (1 < param_6) {
            iVar3 = param_3 >> 8;
            local_2c[0]._2_2_ = SUB42(uVar4,2);
            local_2c[0]._0_2_ = (undefined2)param_3;
          }
          piVar6 = *(int **)(DAT_0005bbec + uVar7 * 0x4c);
          if (piVar6 == (int *)0x0) {
            FUN_0005b7e8(uVar7);
            uVar4 = 2;
          }
          else {
            iVar5 = DAT_0005bbe4 + param_1 * 0x2c;
            *(undefined4 *)(iVar5 + 0x20) = param_7;
            *(int *)(iVar5 + 0xc) = param_4;
            *(ushort *)(iVar5 + 0x10) = param_5;
            *(undefined2 *)(iVar5 + 0x12) = 0;
            *(undefined2 *)(iVar5 + 0x18) = 0;
            *(byte *)(iVar5 + 8) = param_6;
            *(char *)(iVar2 + param_1 * 0x2c) = (char)param_2;
            *(int *)(iVar5 + 4) = iVar3;
            *(undefined1 *)(iVar5 + 0x24) = 1;
            *(undefined1 *)(iVar5 + 0x2a) = 2;
            *(undefined1 *)(iVar5 + 0x25) = 1;
            *(undefined2 *)(iVar5 + 0x28) = 1;
            *(uint *)(*piVar6 + 0x6c) = *(uint *)(*piVar6 + 0x6c) & 0xfffffffe;
            *(uint *)(*piVar6 + 4) = *(uint *)(*piVar6 + 4) & 0xfffffc00 | param_2;
            *(uint *)(*piVar6 + 0x6c) = *(uint *)(*piVar6 + 0x6c) | 1;
            FUN_0001d8a6(piVar6,0xfff);
            FUN_0001d88a(piVar6,0xfff,0);
            FUN_00020bf4();
            FUN_0001dd0c(piVar6,local_2c,param_6);
            sVar1 = FUN_0005b840(piVar6,param_4,param_5);
            *(short *)(iVar5 + 0x12) = sVar1 + *(short *)(iVar5 + 0x12);
            FUN_00020bd8();
            if (*(ushort *)(iVar5 + 0x12) < param_5) {
              FUN_0001d99a(piVar6,8);
              uVar7 = 0x10;
            }
            else {
              *(undefined1 *)(iVar5 + 0x2a) = 3;
              FUN_0001d99a(piVar6,0);
              uVar7 = 0;
            }
            FUN_0001d88a(piVar6,uVar7 | 0x240,1);
            uVar4 = 0;
          }
        }
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 2;
    }
  }
  return uVar4;
}

