// 功能：功能未能确认；根据 bVar3 分派处理分支。
// rea decompile_all
// name: FUN_0076af28
// address: 0x76af28
// body: available
// range: 0x76af28-0x76b653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0076af28(long param_1,long param_2,undefined4 *param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  int iVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined4 *puVar15;
  long *plVar16;
  undefined4 local_4;
  
  lVar9 = *(long *)(param_2 + -0x18);
  plVar16 = *(long **)(param_2 + -0x48);
  plVar8 = *(long **)(param_2 + -0x30);
  if (*(char *)(lVar9 + 0x10) == '\r') {
    if (*(uint *)(lVar9 + 0x20) < 0x41) {
      iVar10 = (int)*(undefined8 *)(lVar9 + 0x18);
    }
    else {
      iVar10 = (int)**(undefined8 **)(lVar9 + 0x18);
    }
    if (0 < param_6) {
      puVar15 = param_3 + (long)param_5 * 6;
      lVar9 = 0;
      do {
        iVar5 = param_4 + (int)lVar9;
        plVar14 = plVar16;
        if (iVar10 == iVar5) {
          iVar5 = 0;
          plVar14 = plVar8;
        }
        iVar12 = (int)lVar9 + param_5;
        if ((*(int *)(param_1 + 0x2c) == 1) && (iVar5 != 0 || iVar12 != 0)) {
          return 0;
        }
        bVar3 = *(byte *)(plVar14 + 2);
        if (bVar3 < 0x11) {
          if (*(char *)(param_1 + 0x28) == '\0') {
            return 0;
          }
          if (*(char *)(*plVar14 + 8) == '\x10') {
            if ((bVar3 & 0xfb) != 8) {
              return 0;
            }
            lVar7 = FUN_00e98888(plVar14,iVar5);
            if (*(char *)(lVar7 + 0x10) == '\t') goto LAB_0076b218;
            if (*(char *)(lVar7 + 0x10) != '\x0e') {
              return 0;
            }
            *puVar15 = 2;
            if (*(char *)(lVar7 + 0x10) != '\x0e') {
              lVar7 = 0;
            }
            *(long *)(puVar15 + 2) = lVar7;
          }
          else if (bVar3 == 9) {
LAB_0076b218:
            *puVar15 = 1;
          }
          else {
            if (bVar3 != 0xe) {
              return 0;
            }
            *puVar15 = 2;
            if ((char)plVar14[2] != '\x0e') {
              plVar14 = (long *)0x0;
            }
            *(long **)(puVar15 + 2) = plVar14;
          }
        }
        else {
          if (bVar3 < 0x18) {
            return 0;
          }
          switch(bVar3) {
          case 0x48:
            if ((*(byte *)((long)plVar14 + 0x17) >> 6 & 1) == 0) {
              plVar14 = plVar14 + ((ulong)*(uint *)((long)plVar14 + 0x14) & 0xfffffff) * -3;
            }
            else {
              plVar14 = (long *)plVar14[-1];
            }
            cVar4 = FUN_00769d74(param_1,*plVar14,param_3,iVar5);
            break;
          default:
            goto switchD_0076b08c_caseD_49;
          case 0x4f:
            if (bVar3 != 0x4f) {
              return 0;
            }
            lVar7 = plVar14[-3];
            if (lVar7 == 0) {
              return 0;
            }
            if (*(char *)(lVar7 + 0x10) != '\0') {
              return 0;
            }
            if ((*(byte *)(lVar7 + 0x21) >> 5 & 1) == 0) {
              return 0;
            }
            uVar2 = *(uint *)(lVar7 + 0x24);
            if (uVar2 == 0x5a5) {
LAB_0076b37c:
              lVar7 = FUN_00769be4(param_1 + 0x29,plVar14,0,&local_4);
              cVar4 = '\0';
              if (lVar7 != 0) {
                *(long *)(puVar15 + 2) = lVar7;
                cVar4 = '\x01';
                *puVar15 = 3;
                puVar15[4] = iVar5;
                puVar15[5] = local_4;
              }
            }
            else {
              if (uVar2 < 0x5a6) {
                if (uVar2 - 0x59b < 2) goto LAB_0076b37c;
              }
              else if (((uVar2 == 0x60a) || (uVar2 == 0x642)) || (uVar2 == 0x5fe))
              goto LAB_0076b37c;
LAB_0076b324:
              cVar4 = '\0';
            }
            break;
          case 0x54:
            lVar7 = plVar14[-3];
            lVar6 = plVar14[-6];
            if (*(char *)(lVar7 + 0x10) != '\r') {
              return 0;
            }
            if (*(uint *)(lVar7 + 0x20) < 0x41) {
              uVar13 = *(undefined8 *)(lVar7 + 0x18);
            }
            else {
              uVar13 = **(undefined8 **)(lVar7 + 0x18);
            }
LAB_0076b178:
            cVar4 = FUN_00769d74(param_1,lVar6,param_3,uVar13,iVar12);
            break;
          case 0x55:
            cVar4 = FUN_0076af28(param_1,plVar14,param_3,iVar5,iVar12,1);
            break;
          case 0x56:
            if (*(char *)(param_1 + 0x2b) != '\0') {
              lVar6 = plVar14[-6];
              lVar7 = plVar14[-9];
              uVar13 = *(undefined8 *)(*(long *)plVar14[-3] + 0x20);
              iVar5 = FUN_00ed3928((long *)plVar14[-3],iVar5);
              if (iVar5 == -1) {
                param_3[(long)iVar12 * 6] = 1;
                return 0;
              }
              iVar12 = (int)uVar13;
              if (iVar12 <= iVar5) {
                iVar5 = iVar5 - iVar12;
                lVar7 = lVar6;
              }
              cVar4 = FUN_00769d74(param_1,lVar7,param_3,iVar5);
joined_r0x0076b0fc:
              if (cVar4 == '\0') {
                return 0;
              }
              goto joined_r0x0076b10c;
            }
            if (iVar5 != 0 || iVar12 != 0) {
              return 0;
            }
            iVar5 = FUN_00ed3928(plVar14[-3],0);
            if (iVar5 == -1) {
              return 0;
            }
            uVar13 = *(undefined8 *)(*(long *)plVar14[-9] + 0x20);
            iVar5 = FUN_00ed3928(plVar14[-3],0);
            iVar12 = (int)uVar13;
            bVar1 = iVar5 < iVar12;
            if (bVar1) {
              plVar11 = (long *)plVar14[-9];
            }
            else {
              plVar11 = (long *)plVar14[-6];
            }
            iVar5 = FUN_00ed3928(plVar14[-3],0);
            if (iVar5 == -1) {
              return 0;
            }
            if (iVar5 < iVar12) {
              if (!bVar1) {
                return 0;
              }
            }
            else {
              iVar5 = iVar5 - iVar12;
              if (bVar1) {
                return 0;
              }
            }
            if (iVar5 != 0) {
              return 0;
            }
            bVar3 = *(byte *)(plVar11 + 2);
            if (bVar3 < 0x11) {
              if (*(char *)(param_1 + 0x28) == '\0') {
                return 0;
              }
              if (*(char *)(*plVar11 + 8) == '\x10') {
                if ((bVar3 & 0xfb) != 8) {
                  return 0;
                }
                lVar7 = FUN_00e98888(plVar11,0);
                if (*(char *)(lVar7 + 0x10) == '\t') goto LAB_0076b458;
                if (*(char *)(lVar7 + 0x10) != '\x0e') {
                  return 0;
                }
                *param_3 = 2;
                if (*(char *)(lVar7 + 0x10) != '\x0e') {
                  lVar7 = 0;
                }
                *(long *)(param_3 + 2) = lVar7;
              }
              else if (bVar3 == 9) {
LAB_0076b458:
                *param_3 = 1;
              }
              else {
                if (bVar3 != 0xe) {
                  return 0;
                }
                *param_3 = 2;
                if ((char)plVar11[2] != '\x0e') {
                  plVar11 = (long *)0x0;
                }
                *(long **)(param_3 + 2) = plVar11;
              }
              goto joined_r0x0076b10c;
            }
            if (bVar3 < 0x18) {
              return 0;
            }
            switch(bVar3) {
            case 0x48:
              if ((*(byte *)((long)plVar11 + 0x17) >> 6 & 1) == 0) {
                plVar11 = plVar11 + ((ulong)*(uint *)((long)plVar11 + 0x14) & 0xfffffff) * -3;
              }
              else {
                plVar11 = (long *)plVar11[-1];
              }
              cVar4 = FUN_0076aa44(param_1,*plVar11,param_3,0,0,1);
              break;
            default:
              goto switchD_0076b08c_caseD_49;
            case 0x4f:
              if (bVar3 != 0x4f) {
                return 0;
              }
              lVar7 = plVar11[-3];
              if (lVar7 == 0) {
                return 0;
              }
              if (*(char *)(lVar7 + 0x10) != '\0') {
                return 0;
              }
              if ((*(byte *)(lVar7 + 0x21) >> 5 & 1) == 0) {
                return 0;
              }
              uVar2 = *(uint *)(lVar7 + 0x24);
              if (uVar2 != 0x5a5) {
                if (uVar2 < 0x5a6) {
                  if (1 < uVar2 - 0x59b) {
                    cVar4 = '\0';
                    break;
                  }
                }
                else if (((uVar2 != 0x60a) && (uVar2 != 0x642)) && (uVar2 != 0x5fe))
                goto LAB_0076b324;
              }
              lVar7 = FUN_00769be4(param_1 + 0x29,plVar11,0,&local_4);
              cVar4 = '\0';
              if (lVar7 != 0) {
                *(long *)(param_3 + 2) = lVar7;
                cVar4 = '\x01';
                *param_3 = 3;
                param_3[4] = 0;
                param_3[5] = local_4;
              }
              break;
            case 0x54:
              lVar7 = plVar11[-3];
              lVar6 = plVar11[-6];
              if (*(char *)(lVar7 + 0x10) != '\r') {
                return 0;
              }
              if (*(uint *)(lVar7 + 0x20) < 0x41) {
                uVar13 = *(undefined8 *)(lVar7 + 0x18);
                iVar12 = 0;
              }
              else {
                iVar12 = 0;
                uVar13 = **(undefined8 **)(lVar7 + 0x18);
              }
              goto LAB_0076b178;
            case 0x55:
              cVar4 = FUN_0076af28(param_1,plVar11,param_3,0,0,1);
              break;
            case 0x56:
              if (*(char *)(param_1 + 0x2b) != '\0') {
                lVar6 = plVar11[-6];
                lVar7 = plVar11[-9];
                uVar13 = *(undefined8 *)(*(long *)plVar11[-3] + 0x20);
                iVar5 = FUN_00ed3928((long *)plVar11[-3],0);
                if (iVar5 == -1) {
                  *param_3 = 1;
                  return 0;
                }
                iVar12 = (int)uVar13;
                if (iVar12 <= iVar5) {
                  iVar5 = iVar5 - iVar12;
                  lVar7 = lVar6;
                }
                cVar4 = FUN_00769d74(param_1,lVar7,param_3,iVar5,0);
                goto joined_r0x0076b0fc;
              }
              cVar4 = FUN_0076ae00(param_1,plVar11,param_3,0,0,1);
            }
          }
          if (cVar4 == '\0') {
            return 0;
          }
        }
joined_r0x0076b10c:
        puVar15 = puVar15 + 6;
        lVar9 = lVar9 + 1;
        if (lVar9 == (ulong)(param_6 - 1) + 1) {
          return 1;
        }
      } while( true );
    }
  }
switchD_0076b08c_caseD_49:
  return 0;
}

