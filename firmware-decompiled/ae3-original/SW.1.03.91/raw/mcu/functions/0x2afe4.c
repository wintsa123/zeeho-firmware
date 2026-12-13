// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_0002afe4
// address: 0x2afe4
// body: available
// range: 0x2afe4-0x2b067 inclusive
// range: 0x2b092-0x2b09d inclusive
// range: 0x2b0c2-0x2b181 inclusive
// range: 0x2b1aa-0x2b269 inclusive
// range: 0x2b274-0x2b3c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002afe4(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  int iVar9;
  byte local_4b;
  short local_4a;
  uint local_48;
  undefined2 local_44;
  byte local_42;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 local_2c;
  
  local_40 = *DAT_0002b26c;
  uStack_3c = DAT_0002b26c[1];
  uStack_38 = DAT_0002b26c[2];
  uStack_34 = DAT_0002b26c[3];
  uStack_30 = DAT_0002b26c[4];
  local_2c = (short)DAT_0002b26c[5];
  uVar5 = *DAT_0002b270;
  local_44 = (undefined2)uVar5;
  local_42 = (byte)(uVar5 >> 0x10);
  iVar6 = *param_1;
  uVar3 = (uint)*(byte *)(iVar6 + 1);
  if ((local_42 == uVar3) || ((uVar5 & 0xffff) >> 8 == uVar3 || (uVar5 & 0xff) == uVar3)) {
    if ((ushort)*(byte *)((int)&local_40 + uVar3) == *(ushort *)(param_1 + 1)) {
      if (*(ushort *)(param_1 + 1) < 2) {
        uVar7 = 0x13;
      }
      else {
        switch(uVar3) {
        case 1:
        case 7:
        case 0x11:
        case 0x12:
          switch(uVar3) {
          case 1:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 2),3,1,1,1,0,1);
            break;
          default:
            uVar7 = 0x31;
            goto LAB_0002b036;
          case 7:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 3),3,1,1,0,*(undefined1 *)(iVar6 + 2),1);
            break;
          case 0x11:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 2),3,1,2,1,0,1);
            break;
          case 0x12:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 2),2,1,1,1,0,1);
          }
          if (iVar6 == 0) {
            local_48 = local_48 & 0xffff0000;
            iVar9 = *param_2;
            iVar6 = FUN_00027210(&local_48);
            if (iVar6 == 0) {
              local_4a = CONCAT11(local_4a._1_1_,*(undefined1 *)(*param_1 + 2));
              iVar6 = FUN_00027140(&local_4a);
              if (iVar6 != 0) {
                local_4a = CONCAT11(local_4a._1_1_,9);
                local_48 = local_48 & 0xffff0000;
              }
              *(undefined1 *)(iVar9 + 1) = *(undefined1 *)(*param_1 + 1);
              *(byte *)(iVar9 + 2) = (byte)local_4a;
              uVar2 = FUN_000272fc();
              *(undefined1 *)(iVar9 + 3) = uVar2;
              *(char *)(iVar9 + 4) = (char)(local_48 >> 8);
              *(char *)(iVar9 + 5) = (char)local_48;
              *(undefined2 *)(param_2 + 1) = 6;
              uVar7 = 0;
            }
            else {
              uVar7 = 0x10;
            }
          }
          else {
            uVar7 = 0x31;
          }
          break;
        case 2:
        case 10:
        case 0xf:
        case 0x13:
        case 0x15:
          switch(uVar3) {
          case 2:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 2),3,1,1,1,0,1);
            break;
          default:
            uVar7 = 0x31;
            goto LAB_0002b036;
          case 10:
            iVar6 = FUN_00027154(0,3,1,1,1,0,1);
            break;
          case 0xf:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 2),3,1,2,1,0,1);
            break;
          case 0x13:
            iVar6 = FUN_00027154(*(undefined1 *)(iVar6 + 2),2,1,1,1,0,1);
            break;
          case 0x15:
            iVar6 = FUN_00027154(0,3,1,3,1,0,1);
          }
          if (iVar6 == 0) {
            iVar6 = *param_2;
            cVar1 = *(char *)(*param_1 + 1);
            if (cVar1 == '\n') {
              local_4b = 9;
            }
            else if (cVar1 == '\x15') {
              local_4b = 9;
            }
            else {
              local_4b = *(byte *)(*param_1 + 2);
            }
            iVar9 = FUN_00027140(&local_4b);
            if (iVar9 != 0) {
              local_4b = 0;
            }
            *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(*param_1 + 1);
            *(undefined1 *)(iVar6 + 2) = 9;
            if (local_4b == 0) {
              sVar8 = 0;
              uVar7 = 0;
            }
            else {
              iVar6 = FUN_0002726c(&local_48,&local_4a);
              if (iVar6 == 0) {
                uVar3 = 0;
                do {
                  *(char *)(*param_2 + uVar3 * 4 + 3) = (char)(local_48 >> 0x10);
                  *(char *)(*param_2 + uVar3 * 4 + 4) = (char)(local_48 >> 8);
                  *(char *)(*param_2 + uVar3 * 4 + 5) = (char)local_48;
                  *(byte *)(*param_2 + uVar3 * 4 + 6) = (byte)local_4a & 9;
                  uVar3 = uVar3 + 1 & 0xffff;
                  iVar6 = FUN_0002726c(&local_48,&local_4a);
                } while (iVar6 == 0);
              }
              else {
                uVar3 = 0;
              }
              sVar8 = (short)uVar3;
              if (iVar6 == 1) {
                uVar7 = 0;
              }
              else {
                uVar7 = 0x31;
              }
            }
            *(short *)(param_2 + 1) = sVar8 * 4 + 3;
          }
          else {
            uVar7 = 0x31;
          }
          break;
        default:
          uVar7 = 0x12;
          break;
        case 4:
          local_4a = (short)param_2[1];
          local_4b = 0;
          iVar9 = (uint)*(byte *)(iVar6 + 3) * 0x100 + (uint)*(byte *)(iVar6 + 2) * 0x10000 +
                  (uint)*(byte *)(iVar6 + 4);
          iVar6 = FUN_000271c8(iVar9,1,&local_4b);
          if (iVar6 == 0) {
            if (*(char *)(*param_1 + 5) == -1) {
              uVar3 = 0;
              iVar6 = 1;
              uVar5 = 0;
              do {
                local_48 = CONCAT22(local_48._2_2_,((short)param_2[1] + -6) - (short)uVar5);
                iVar4 = FUN_00027508(iVar9,1,uVar3 & 0xff,uVar5 + 6 + *param_2,&local_48);
                if (iVar4 == 0) {
                  uVar5 = uVar5 + (local_48 & 0xffff) & 0xffff;
                  iVar6 = 0;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 != 0xff);
              local_4a = (short)uVar5;
            }
            else {
              iVar6 = FUN_00027508(iVar9,1,*(char *)(*param_1 + 5),*param_2 + 6,&local_4a);
            }
            if (iVar6 == 0) {
              *(short *)(param_2 + 1) = local_4a + 6;
              *(undefined1 *)*param_2 = 0x59;
              *(undefined1 *)(*param_2 + 1) = 4;
              *(undefined1 *)(*param_2 + 2) = *(undefined1 *)(*param_1 + 2);
              *(undefined1 *)(*param_2 + 3) = *(undefined1 *)(*param_1 + 3);
              *(undefined1 *)(*param_2 + 4) = *(undefined1 *)(*param_1 + 4);
              *(byte *)(*param_2 + 5) = local_4b & 9;
              uVar7 = 0;
            }
            else {
              uVar7 = 0x31;
            }
          }
          else {
            uVar7 = 0x31;
          }
        }
      }
    }
    else {
      uVar7 = 0x13;
    }
  }
  else {
    uVar7 = 0x12;
  }
LAB_0002b036:
  FUN_00029bc4(uVar7);
  return;
}

