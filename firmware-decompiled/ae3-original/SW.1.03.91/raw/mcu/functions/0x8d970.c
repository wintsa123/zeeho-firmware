// 功能：功能未能确认；检查 uVar4 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0008d970
// address: 0x8d970
// body: available
// range: 0x8d970-0x8dc59 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0008d970(undefined4 *param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_3[2] == 0) {
    return 0;
  }
  uVar4 = (ushort)param_2[3];
  if (((int)(short)uVar4 << 0x1c < 0) && (param_2[4] != 0)) {
    puVar7 = (uint *)*param_3;
    uVar2 = DAT_0008dc5c;
  }
  else {
    iVar3 = FUN_0008d6b0(param_1,param_2);
    if (iVar3 != 0) {
      return 0xffffffff;
    }
    uVar4 = (ushort)param_2[3];
    puVar7 = (uint *)*param_3;
    uVar2 = DAT_0008dc5c;
  }
  DAT_0008dc5c = uVar2;
  if ((uVar4 & 2) == 0) {
    uVar2 = (uint)uVar4;
    uVar5 = uVar2 & 2;
    uVar8 = uVar2 & 1;
    uVar10 = uVar8;
    if ((uVar4 & 1) != 0) {
      uVar2 = uVar5;
      uVar8 = uVar5;
      uVar10 = uVar5;
      puVar1 = puVar7;
      if ((uVar4 & 2) == 0) goto LAB_0008daee;
      do {
        if (uVar5 == 0) goto LAB_0008dafa;
        while( true ) {
          uVar9 = *param_2;
          uVar5 = uVar10;
          if (uVar8 <= uVar10) {
            uVar5 = uVar8;
          }
          if ((param_2[4] < uVar9) && (uVar11 = param_2[5] + param_2[2], (int)uVar11 < (int)uVar5))
          {
            FUN_0008beec(uVar9,uVar2,uVar11);
            *param_2 = *param_2 + uVar11;
            iVar3 = FUN_0008bc2c(param_1,param_2);
            if (iVar3 != 0) goto LAB_0008da6e;
          }
          else if ((int)uVar5 < (int)param_2[5]) {
            FUN_0008beec(uVar9,uVar2);
            param_2[2] = param_2[2] - uVar5;
            *param_2 = *param_2 + uVar5;
            uVar11 = uVar5;
          }
          else {
            uVar11 = (*(code *)param_2[9])(param_1,param_2[7],uVar2);
            if ((int)uVar11 < 1) goto LAB_0008da6e;
          }
          uVar10 = uVar10 - uVar11;
          if (uVar10 == 0) {
            iVar3 = FUN_0008bc2c(param_1,param_2);
            uVar5 = 0;
            if (iVar3 != 0) goto LAB_0008da6e;
          }
          else {
            uVar5 = 1;
          }
          iVar3 = param_3[2];
          uVar2 = uVar2 + uVar11;
          uVar8 = uVar8 - uVar11;
          param_3[2] = iVar3 - uVar11;
          if (iVar3 - uVar11 == 0) {
            return 0;
          }
          puVar1 = puVar7;
          if (uVar8 != 0) break;
LAB_0008daee:
          do {
            puVar7 = puVar1 + 2;
            uVar2 = *puVar1;
            uVar8 = puVar1[1];
            puVar1 = puVar7;
          } while (uVar8 == 0);
LAB_0008dafa:
          iVar3 = FUN_00019660(uVar2,10,uVar8);
          if (iVar3 == 0) {
            uVar10 = uVar8 + 1;
          }
          else {
            uVar10 = (iVar3 + 1) - uVar2;
          }
        }
      } while( true );
    }
    while( true ) {
      while (uVar8 == 0) {
        uVar10 = *puVar7;
        puVar1 = puVar7 + 1;
        puVar7 = puVar7 + 2;
        uVar8 = *puVar1;
      }
      uVar5 = param_2[2];
      if ((int)(uVar2 << 0x16) < 0) {
        if (uVar8 < uVar5) {
          uVar2 = *param_2;
          uVar5 = uVar8;
        }
        else if ((uVar2 & 0x480) == 0) {
          uVar2 = *param_2;
        }
        else {
          iVar3 = *param_2 - param_2[4];
          uVar5 = (int)(param_2[5] * 3) / 2;
          uVar9 = iVar3 + 1 + uVar8;
          if (uVar5 < uVar9) {
            uVar5 = uVar9;
          }
          if ((int)(uVar2 << 0x15) < 0) {
            uVar9 = FUN_00089030(param_1,uVar5);
            if (uVar9 == 0) {
              uVar4 = (ushort)param_2[3];
              *param_1 = 0xc;
              goto LAB_0008da72;
            }
            FUN_00030416(uVar9,param_2[4],iVar3);
            *(ushort *)(param_2 + 3) = (ushort)param_2[3] & 0xfb7f | 0x80;
          }
          else {
            uVar9 = FUN_0008c028(param_1);
            if (uVar9 == 0) {
              FUN_00088b78(param_1,param_2[4]);
              uVar4 = (ushort)param_2[3] & 0xff7f;
              *param_1 = 0xc;
              goto LAB_0008da72;
            }
          }
          uVar2 = uVar9 + iVar3;
          param_2[4] = uVar9;
          param_2[5] = uVar5;
          param_2[2] = uVar5 - iVar3;
          *param_2 = uVar2;
          uVar5 = uVar8;
        }
        FUN_0008beec(uVar2,uVar10);
        param_2[2] = param_2[2] - uVar5;
        *param_2 = *param_2 + uVar5;
        uVar9 = 0;
        uVar5 = uVar8;
      }
      else {
        if ((param_2[4] < *param_2) || (uVar2 = param_2[5], uVar8 < uVar2)) {
          if (uVar8 <= uVar5) {
            uVar5 = uVar8;
          }
          FUN_0008beec(*param_2,uVar10,uVar5);
          uVar2 = param_2[2];
          param_2[2] = uVar2 - uVar5;
          *param_2 = *param_2 + uVar5;
          if ((uVar2 - uVar5 == 0) && (iVar3 = FUN_0008bc2c(param_1,param_2), iVar3 != 0))
          goto LAB_0008da6e;
        }
        else {
          uVar5 = 0x7fffffff;
          if (uVar8 < 0x80000000) {
            uVar5 = uVar8;
          }
          uVar5 = (*(code *)param_2[9])(param_1,param_2[7],uVar10,((int)uVar5 / (int)uVar2) * uVar2)
          ;
          if ((int)uVar5 < 1) goto LAB_0008da6e;
        }
        uVar9 = uVar8 - uVar5;
      }
      iVar3 = param_3[2];
      param_3[2] = iVar3 - uVar5;
      if (iVar3 - uVar5 == 0) break;
      uVar2 = (uint)(ushort)param_2[3];
      uVar8 = uVar9;
      uVar10 = uVar10 + uVar5;
    }
  }
  else {
    uVar10 = 0;
    uVar8 = 0;
    do {
      while( true ) {
        uVar5 = uVar8;
        if (uVar2 <= uVar8) {
          uVar5 = uVar2;
        }
        if (uVar8 != 0) break;
        uVar10 = *puVar7;
        uVar8 = puVar7[1];
        puVar7 = puVar7 + 2;
      }
      iVar3 = (*(code *)param_2[9])(param_1,param_2[7],uVar10,uVar5);
      if (iVar3 < 1) {
LAB_0008da6e:
        uVar4 = (ushort)param_2[3];
LAB_0008da72:
        *(ushort *)(param_2 + 3) = uVar4 | 0x40;
        return 0xffffffff;
      }
      iVar6 = param_3[2];
      uVar10 = uVar10 + iVar3;
      uVar8 = uVar8 - iVar3;
      param_3[2] = iVar6 - iVar3;
    } while (iVar6 - iVar3 != 0);
  }
  return 0;
}

