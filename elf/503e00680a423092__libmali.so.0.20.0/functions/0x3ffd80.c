// 功能：功能未能确认；根据 *param_2 & 0x1ff 分派处理分支。
// rea decompile_all
// name: FUN_003ffd80
// address: 0x3ffd80
// body: available
// range: 0x3ffd80-0x40035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003ffd80(undefined8 *param_1,ushort *param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ushort *puVar11;
  ushort *puVar12;
  uint uVar13;
  
  if (param_2 == (ushort *)0x0) {
    return true;
  }
  switch(*param_2 & 0x1ff) {
  case 0x45:
    iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(param_2 + 0xc) + 8));
    if (iVar1 != 0) {
      iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(param_2 + 0xc) + 0x10));
      return iVar1 != 0;
    }
    break;
  case 0x46:
    iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(param_2 + 0xc) + 8));
    if (iVar1 != 0) {
      uVar5 = **(undefined8 **)(param_2 + 0xc);
      uVar8 = (*(undefined8 **)(param_2 + 0xc))[1];
      lVar2 = FUN_003f47a0(*param_1,uVar5);
      if (lVar2 != 0) {
        *param_2 = *param_2 & 0xfe00 | 0x47;
        iVar1 = FUN_003f4ba0(param_2,3,*param_1);
        if (iVar1 != 0) {
          **(long **)(param_2 + 0xc) = lVar2;
          *(undefined8 *)(*(long *)(param_2 + 0xc) + 8) = uVar8;
          *(undefined8 *)(*(long *)(param_2 + 0xc) + 0x10) = uVar5;
          return true;
        }
      }
    }
    break;
  default:
    return true;
  case 0x48:
    iVar1 = FUN_003ffd80(param_1,**(undefined8 **)(param_2 + 0xc));
    return iVar1 != 0;
  case 0x49:
    iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(param_2 + 0xc) + 0x18));
    if (iVar1 != 0) {
      puVar4 = *(undefined8 **)(param_2 + 0xc);
      uVar5 = puVar4[1];
      uVar10 = *puVar4;
      uVar8 = puVar4[2];
      uVar9 = puVar4[3];
      lVar2 = FUN_003f47a0(*param_1,uVar5);
      if (lVar2 != 0) {
        *param_2 = *param_2 & 0xfe00 | 0x4a;
        iVar1 = FUN_003f4ba0(param_2,5,*param_1);
        if (iVar1 != 0) {
          **(undefined8 **)(param_2 + 0xc) = uVar10;
          *(long *)(*(long *)(param_2 + 0xc) + 8) = lVar2;
          *(undefined8 *)(*(long *)(param_2 + 0xc) + 0x10) = uVar9;
          *(undefined8 *)(*(long *)(param_2 + 0xc) + 0x18) = uVar8;
          *(undefined8 *)(*(long *)(param_2 + 0xc) + 0x20) = uVar5;
          return true;
        }
      }
    }
    break;
  case 0x4e:
    uVar13 = *(uint *)(param_2 + 10);
    if (uVar13 == 0) {
      return true;
    }
    uVar7 = 0;
    do {
      puVar11 = *(ushort **)(*(long *)(param_2 + 0xc) + uVar7 * 8);
      if (puVar11 != (ushort *)0x0) {
        switch(*puVar11 & 0x1ff) {
        case 0x45:
          iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar11 + 0xc) + 8));
          if (iVar1 == 0) {
            return false;
          }
          iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar11 + 0xc) + 0x10));
          if (iVar1 == 0) {
            return false;
          }
          uVar13 = *(uint *)(param_2 + 10);
          break;
        case 0x46:
          iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar11 + 0xc) + 8));
          if (iVar1 == 0) {
            return false;
          }
          uVar5 = **(undefined8 **)(puVar11 + 0xc);
          uVar8 = (*(undefined8 **)(puVar11 + 0xc))[1];
          lVar2 = FUN_003f47a0(*param_1,uVar5);
          if (lVar2 == 0) {
            return false;
          }
          *puVar11 = *puVar11 & 0xfe00 | 0x47;
          iVar1 = FUN_003f4ba0(puVar11,3,*param_1);
          if (iVar1 == 0) {
            return false;
          }
          **(long **)(puVar11 + 0xc) = lVar2;
          *(undefined8 *)(*(long *)(puVar11 + 0xc) + 8) = uVar8;
          *(undefined8 *)(*(long *)(puVar11 + 0xc) + 0x10) = uVar5;
          uVar13 = *(uint *)(param_2 + 10);
          break;
        case 0x48:
          iVar1 = FUN_003ffd80(param_1,**(undefined8 **)(puVar11 + 0xc));
          if (iVar1 == 0) {
            return false;
          }
          uVar13 = *(uint *)(param_2 + 10);
          break;
        case 0x49:
          iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar11 + 0xc) + 0x18));
          if (iVar1 == 0) {
            return false;
          }
          puVar4 = *(undefined8 **)(puVar11 + 0xc);
          uVar5 = puVar4[1];
          uVar10 = *puVar4;
          uVar8 = puVar4[2];
          uVar9 = puVar4[3];
          lVar2 = FUN_003f47a0(*param_1,uVar5);
          if (lVar2 == 0) {
            return false;
          }
          *puVar11 = *puVar11 & 0xfe00 | 0x4a;
          iVar1 = FUN_003f4ba0(puVar11,5,*param_1);
          if (iVar1 == 0) {
            return false;
          }
          **(undefined8 **)(puVar11 + 0xc) = uVar10;
          *(long *)(*(long *)(puVar11 + 0xc) + 8) = lVar2;
          *(undefined8 *)(*(long *)(puVar11 + 0xc) + 0x10) = uVar9;
          *(undefined8 *)(*(long *)(puVar11 + 0xc) + 0x18) = uVar8;
          *(undefined8 *)(*(long *)(puVar11 + 0xc) + 0x20) = uVar5;
          uVar13 = *(uint *)(param_2 + 10);
          break;
        case 0x4e:
          uVar3 = *(uint *)(puVar11 + 10);
          if (uVar3 != 0) {
            uVar6 = 0;
            do {
              puVar12 = *(ushort **)(*(long *)(puVar11 + 0xc) + uVar6 * 8);
              if (puVar12 == (ushort *)0x0) goto switchD_00400028_caseD_47;
              switch(*puVar12 & 0x1ff) {
              case 0x45:
                iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar12 + 0xc) + 8));
                if (iVar1 == 0) {
                  return false;
                }
                iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar12 + 0xc) + 0x10));
                goto joined_r0x00400144;
              case 0x46:
                iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar12 + 0xc) + 8));
                if (iVar1 == 0) {
                  return false;
                }
                uVar5 = **(undefined8 **)(puVar12 + 0xc);
                uVar8 = (*(undefined8 **)(puVar12 + 0xc))[1];
                lVar2 = FUN_003f47a0(*param_1,uVar5);
                if (lVar2 == 0) {
                  return false;
                }
                *puVar12 = *puVar12 & 0xfe00 | 0x47;
                iVar1 = FUN_003f4ba0(puVar12,3,*param_1);
                if (iVar1 == 0) {
                  return false;
                }
                **(long **)(puVar12 + 0xc) = lVar2;
                *(undefined8 *)(*(long *)(puVar12 + 0xc) + 8) = uVar8;
                *(undefined8 *)(*(long *)(puVar12 + 0xc) + 0x10) = uVar5;
                uVar3 = *(uint *)(puVar11 + 10);
                break;
              case 0x48:
                iVar1 = FUN_003ffd80(param_1,**(undefined8 **)(puVar12 + 0xc));
joined_r0x00400144:
                if (iVar1 == 0) {
                  return false;
                }
LAB_0040011c:
                uVar3 = *(uint *)(puVar11 + 10);
                break;
              case 0x49:
                iVar1 = FUN_003ffd80(param_1,*(undefined8 *)(*(long *)(puVar12 + 0xc) + 0x18));
                if (iVar1 == 0) {
                  return false;
                }
                puVar4 = *(undefined8 **)(puVar12 + 0xc);
                uVar9 = puVar4[1];
                uVar8 = puVar4[2];
                uVar10 = *puVar4;
                uVar5 = puVar4[3];
                lVar2 = FUN_003f47a0(*param_1,uVar9);
                if (lVar2 == 0) {
                  return false;
                }
                *puVar12 = *puVar12 & 0xfe00 | 0x4a;
                iVar1 = FUN_003f4ba0(puVar12,5,*param_1);
                if (iVar1 == 0) {
                  return false;
                }
                **(undefined8 **)(puVar12 + 0xc) = uVar10;
                *(long *)(*(long *)(puVar12 + 0xc) + 8) = lVar2;
                *(undefined8 *)(*(long *)(puVar12 + 0xc) + 0x10) = uVar5;
                *(undefined8 *)(*(long *)(puVar12 + 0xc) + 0x18) = uVar8;
                *(undefined8 *)(*(long *)(puVar12 + 0xc) + 0x20) = uVar9;
                goto LAB_0040011c;
              case 0x4e:
                if (*(int *)(puVar12 + 10) != 0) {
                  uVar13 = 0;
                  do {
                    iVar1 = FUN_003ffd80(param_1,*(undefined8 *)
                                                  (*(long *)(puVar12 + 0xc) + (ulong)uVar13 * 8));
                    if (iVar1 == 0) {
                      return false;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < *(uint *)(puVar12 + 10));
                  goto LAB_0040011c;
                }
              }
switchD_00400028_caseD_47:
              uVar13 = (int)uVar6 + 1;
              uVar6 = (ulong)uVar13;
            } while (uVar13 < uVar3);
            uVar13 = *(uint *)(param_2 + 10);
          }
        }
      }
      uVar3 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar3;
      if (uVar13 <= uVar3) {
        return true;
      }
    } while( true );
  }
  return false;
}

