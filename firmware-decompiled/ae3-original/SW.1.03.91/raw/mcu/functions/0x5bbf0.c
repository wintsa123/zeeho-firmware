// 功能：功能未能确认；可见对 SUB42 的调用。
// rea decompile_all
// name: FUN_0005bbf0
// address: 0x5bbf0
// body: available
// range: 0x5bbf0-0x5bdb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0005bbf0(int param_1,uint param_2,int param_3,int param_4,ushort param_5,byte param_6,
            undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 local_24;
  
  uVar7 = (uint)param_5;
  local_24 = 0;
  if (*DAT_0005bdb8 == '\0') {
    uVar3 = 2;
  }
  else {
    iVar1 = FUN_0005b7b4();
    if (iVar1 == 0) {
      uVar3 = 2;
    }
    else if (*(char *)(param_1 * 0x2c + DAT_0005bdbc + 0x24) == '\x01') {
      uVar3 = 3;
    }
    else if (param_4 == 0) {
      uVar3 = 2;
    }
    else if ((uVar7 - 1 & 0xffff) < 0x100) {
      if ((byte)(param_6 - 1) < 2) {
        uVar8 = (uint)*(byte *)(DAT_0005bdc0 + param_1);
        iVar2 = FUN_0005b7cc(uVar8);
        uVar3 = local_24;
        iVar1 = DAT_0005bdbc;
        if (iVar2 == 0) {
          uVar3 = 3;
        }
        else {
          local_24 = CONCAT31(local_24._1_3_,(char)param_3);
          iVar2 = param_3;
          if (1 < param_6) {
            iVar2 = param_3 >> 8;
            local_24._2_2_ = SUB42(uVar3,2);
            local_24._0_2_ = (undefined2)param_3;
          }
          piVar6 = *(int **)(DAT_0005bdc4 + uVar8 * 0x4c);
          if (piVar6 == (int *)0x0) {
            FUN_0005b7e8(uVar8);
            uVar3 = 2;
          }
          else {
            iVar5 = DAT_0005bdbc + param_1 * 0x2c;
            *(undefined4 *)(iVar5 + 0x20) = param_7;
            *(int *)(iVar5 + 0x14) = param_4;
            *(ushort *)(iVar5 + 0x18) = param_5;
            *(ushort *)(iVar5 + 0x1c) = param_5 & 0xff;
            *(undefined2 *)(iVar5 + 0x1a) = 0;
            *(undefined2 *)(iVar5 + 0x10) = 0;
            *(byte *)(iVar5 + 8) = param_6;
            *(char *)(iVar1 + param_1 * 0x2c) = (char)param_2;
            *(int *)(iVar5 + 4) = iVar2;
            *(undefined1 *)(iVar5 + 0x24) = 1;
            *(undefined1 *)(iVar5 + 0x2a) = 4;
            *(undefined1 *)(iVar5 + 0x25) = 1;
            *(undefined2 *)(iVar5 + 0x28) = 1;
            *(uint *)(*piVar6 + 0x6c) = *(uint *)(*piVar6 + 0x6c) & 0xfffffffe;
            *(uint *)(*piVar6 + 4) = *(uint *)(*piVar6 + 4) & 0xfffffc00 | param_2;
            *(uint *)(*piVar6 + 0x6c) = *(uint *)(*piVar6 + 0x6c) | 1;
            if (uVar7 < 0x11) {
              uVar8 = uVar7 - 1 & 0xff;
            }
            else {
              uVar8 = 7;
            }
            FUN_0001d98c(piVar6,uVar8);
            FUN_00020bf4();
            FUN_0001dd0c(piVar6,&local_24,param_6);
            uVar8 = 0x10 - (*(uint *)(*piVar6 + 0x74) & 0x1f) & 0xffff;
            if (uVar8 <= uVar7) {
              uVar7 = uVar8;
            }
            if ((uVar7 & 0xff) != 0) {
              bVar4 = 0;
              do {
                *(undefined4 *)(*piVar6 + 0x10) = 0x100;
                bVar4 = bVar4 + 1;
              } while ((uint)bVar4 < (uVar7 & 0xff));
            }
            iVar1 = param_1 * 0x2c + DAT_0005bdbc;
            *(short *)(iVar1 + 0x1c) = *(short *)(iVar1 + 0x1c) - (short)uVar7;
            FUN_00020bd8();
            FUN_0001d8a6(piVar6,0xfff);
            FUN_0001d88a(piVar6,0xfff,0);
            if (*(short *)(iVar1 + 0x1c) == 0) {
              FUN_0001d99a(piVar6,0);
              uVar7 = 0;
            }
            else {
              FUN_0001d99a(piVar6,8);
              uVar7 = 0x10;
            }
            FUN_0001d88a(piVar6,uVar7 | 0x246,1);
            uVar3 = 0;
          }
        }
      }
      else {
        uVar3 = 2;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  return uVar3;
}

