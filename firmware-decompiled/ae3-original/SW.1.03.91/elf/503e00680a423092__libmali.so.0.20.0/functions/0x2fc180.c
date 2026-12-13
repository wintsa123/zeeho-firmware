// 功能：功能未能确认；检查 bVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_002fc180
// address: 0x2fc180
// body: available
// range: 0x2fc180-0x2fc6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002fc180(long param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  long *plVar12;
  undefined8 uVar13;
  long lVar14;
  int local_4;
  
  if (param_4 == (uint *)0x0) {
    FUN_002b8d80(param_1,2,0x3d);
    return 0;
  }
  cVar5 = FUN_002cc2c0(param_1,0xbe,param_2,&local_4,0);
  if (cVar5 == '\0') {
    FUN_002b8d80(param_1,1,0x35);
    return 0;
  }
  lVar14 = *(long *)(param_1 + ((long)local_4 * 0x61 + (ulong)*(byte *)(param_1 + 0x5628)) * 8 +
                    0x5630);
  lVar1 = lVar14 + 0x620;
  lVar10 = FUN_00360b40(lVar1);
  if (param_3 == 0x8191) {
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar13 = 1;
      *param_4 = *(uint *)(lVar14 + 0x3c) >> 6 & 1;
      goto LAB_002fc324;
    }
  }
  else {
    if (param_3 < 0x8192) {
      if (param_3 == 0x2801) {
        bVar3 = *(byte *)(lVar10 + 3);
        if ((*(uint *)(lVar14 + 0x3c) >> 5 & 1) != 0) {
          if (bVar3 >> 6 == 0) {
            if ((bVar3 >> 3 & 1) == 0) {
              uVar13 = 1;
              *param_4 = 0x2701;
            }
            else {
              uVar13 = 1;
              *param_4 = 0x2700;
            }
          }
          else if ((bVar3 >> 3 & 1) == 0) {
            uVar13 = 1;
            *param_4 = 0x2703;
          }
          else {
            uVar13 = 1;
            *param_4 = 0x2702;
          }
          goto LAB_002fc324;
        }
        bVar3 = bVar3 >> 3;
joined_r0x002fc454:
        if ((bVar3 & 1) == 0) {
          uVar13 = 1;
          *param_4 = 0x2601;
        }
        else {
          uVar13 = 1;
          *param_4 = 0x2600;
        }
        goto LAB_002fc324;
      }
      if (param_3 < 0x2802) {
        if (param_3 == 0x2800) {
          bVar3 = *(byte *)(lVar10 + 3) >> 4;
          goto joined_r0x002fc454;
        }
      }
      else {
        if (param_3 == 0x2802) {
          uVar13 = 1;
          uVar7 = FUN_002f5a60(*(byte *)(lVar10 + 2) & 0xf);
          *param_4 = uVar7;
          goto LAB_002fc324;
        }
        if (param_3 == 0x2803) {
          uVar13 = 1;
          uVar7 = FUN_002f5a60(*(byte *)(lVar10 + 1) >> 4);
          *param_4 = uVar7;
          goto LAB_002fc324;
        }
      }
    }
    else {
      if (param_3 == 0x8bfa) {
        *param_4 = 0;
        uVar13 = 1;
        if (*(char *)(param_1 + 0xc29) != '\0') {
          *param_4 = *(uint *)(lVar14 + 0x3c) >> 0xe & 1;
        }
        goto LAB_002fc324;
      }
      if (param_3 < 0x8bfb) {
        if (param_3 == 0x84fe) {
          uVar13 = 1;
          FUN_002b5ce0(param_4,1,lVar14 + 0x618,0);
          goto LAB_002fc324;
        }
        if (param_3 == 0x8b9d) {
          if (*(int *)(param_1 + 0x10) == 0) {
            uVar13 = 1;
            uVar2 = *(undefined8 *)(lVar14 + 0x5dc);
            *(undefined8 *)param_4 = *(undefined8 *)(lVar14 + 0x5d4);
            *(undefined8 *)(param_4 + 2) = uVar2;
            goto LAB_002fc324;
          }
          goto LAB_002fc3d8;
        }
      }
      else {
        if (param_3 == 0x8d68) {
          uVar13 = 1;
          *param_4 = 1;
          goto LAB_002fc324;
        }
        if (param_3 == 0x912f) {
          uVar13 = 1;
          *param_4 = *(uint *)(lVar14 + 0x3c) >> 9 & 1;
          goto LAB_002fc324;
        }
      }
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      if (param_3 == 0x884c) {
        if ((*(uint *)(lVar14 + 0x3c) >> 4 & 1) == 0) {
          *param_4 = 0;
          uVar13 = 1;
        }
        else {
          uVar13 = 1;
          *param_4 = 0x884e;
        }
        goto LAB_002fc324;
      }
      if (param_3 < 0x884d) {
        if (param_3 == 0x813b) {
          uVar13 = 1;
          FUN_002b5ce0(param_4,1,lVar14 + 0x614,0);
          goto LAB_002fc324;
        }
        if (param_3 < 0x813c) {
          if (param_3 == 0x8072) {
            uVar13 = 1;
            uVar7 = FUN_002f5a60(*(byte *)(lVar10 + 1) & 0xf);
            *param_4 = uVar7;
            goto LAB_002fc324;
          }
          if (param_3 == 0x813a) {
            uVar13 = 1;
            FUN_002b5ce0(param_4,1,lVar14 + 0x610,0);
            goto LAB_002fc324;
          }
          if (param_3 == 0x1004) {
            uVar13 = 1;
            FUN_002cff00(lVar14 + 0x5e4,param_4);
            goto LAB_002fc324;
          }
        }
        else {
          if (param_3 == 0x813d) {
            uVar13 = 1;
            *param_4 = *(uint *)(lVar14 + 0x5a8);
            goto LAB_002fc324;
          }
          if (param_3 < 0x813d) {
            uVar13 = 1;
            *param_4 = *(uint *)(lVar14 + 0x5a4);
            goto LAB_002fc324;
          }
          if (param_3 == 0x82df) {
            uVar7 = 0;
            if ((*(uint *)(lVar14 + 0x3c) >> 9 & 1) != 0) {
              bVar3 = *(byte *)(lVar14 + 0x5a0);
              uVar7 = (uint)bVar3;
              if (bVar3 != 0) {
                bVar4 = *(byte *)(lVar14 + 0x5a1);
                uVar11 = uVar6 * bVar4;
                for (uVar6 = bVar3 - 1;
                    ((((uint)bVar3 * (uint)*(ushort *)(lVar14 + 0x5a2) * (uint)bVar4 <= uVar11 ||
                      (plVar12 = *(long **)(*(long *)(lVar14 + 0x5b0) + (ulong)uVar11 * 8),
                      plVar12 == (long *)0x0)) || (*plVar12 == 0)) &&
                    (uVar11 = uVar11 - bVar4, uVar7 = uVar6, uVar6 != 0)); uVar6 = uVar6 - 1) {
                }
              }
            }
            *param_4 = uVar7;
            uVar13 = 1;
            goto LAB_002fc324;
          }
        }
      }
      else if (param_3 < 0x8e46) {
        if (0x8e41 < param_3) {
          uVar13 = 1;
          uVar8 = FUN_002cd700(param_3);
          uVar7 = FUN_002d4cc0(lVar14,uVar8);
          *param_4 = uVar7;
          goto LAB_002fc324;
        }
        if (param_3 == 0x884d) {
          uVar13 = 1;
          iVar9 = FUN_002f54e0(*(ushort *)(lVar10 + 4) >> 0xd);
          *param_4 = iVar9 + 0x200;
          goto LAB_002fc324;
        }
        if (param_3 == 0x8a48) {
          cVar5 = FUN_00360b80(lVar1);
          if (cVar5 == '\0') {
            uVar13 = 1;
            *param_4 = 0x8a49;
          }
          else {
            uVar13 = 1;
            *param_4 = 0x8a4a;
          }
          goto LAB_002fc324;
        }
      }
      else {
        if (param_3 == 0x90c7) {
          uVar13 = 1;
          *param_4 = 0x90c8;
          goto LAB_002fc324;
        }
        if (param_3 == 0x90ea) {
          uVar13 = 1;
          uVar7 = FUN_002d4ec0(lVar14);
          *param_4 = uVar7;
          goto LAB_002fc324;
        }
        if (param_3 == 0x8f69) {
          uVar13 = 1;
          *param_4 = *(uint *)(lVar14 + 0x60c);
          goto LAB_002fc324;
        }
      }
    }
  }
LAB_002fc3d8:
  uVar13 = 0;
  FUN_002b8d80(param_1,1,0xb);
LAB_002fc324:
  FUN_00360b60(lVar1,0);
  return uVar13;
}

