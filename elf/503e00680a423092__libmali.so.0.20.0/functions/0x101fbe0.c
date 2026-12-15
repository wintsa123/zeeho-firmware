// 功能：功能未能确认；可见对 operator_delete__、memcpy 的调用。
// rea decompile_all
// name: FUN_0101fbe0
// address: 0x101fbe0
// body: available
// range: 0x101fbe0-0x102051f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0101fbe0(long *param_1,long param_2)

{
  undefined1 uVar1;
  void *__dest;
  long *plVar2;
  void *__src;
  long lVar3;
  ulong uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  size_t __n;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  undefined1 local_118;
  undefined1 local_117;
  undefined1 local_116;
  undefined1 local_115;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  undefined1 local_111;
  undefined **local_110;
  void *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  int local_f0;
  undefined1 **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  undefined4 local_d4;
  undefined1 auStack_d0 [64];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_90 = auStack_80;
  local_88 = 0;
  piVar9 = *(int **)(param_2 + 0x30);
  piVar8 = *(int **)(param_2 + 0x28);
  local_84 = 0x80;
  if (piVar8 != piVar9) {
    do {
      if (*piVar8 != 0) {
        if (*piVar8 == 2) {
          __dest = (void *)param_1[3];
          __n = *(size_t *)(piVar8 + 4);
          __src = *(void **)(piVar8 + 2);
          if (__n <= (ulong)(param_1[2] - (long)__dest)) goto LAB_0101fc88;
LAB_0101fcd4:
          FUN_0101f278(param_1,__src,__n);
        }
        else if (*(ulong *)(piVar8 + 6) <
                 (ulong)(*(long *)(param_2 + 0x18) - *(long *)(param_2 + 0x10) >> 3)) {
          uVar11 = *(ulong *)(piVar8 + 8);
          plVar2 = *(long **)(*(long *)(param_2 + 0x10) + *(ulong *)(piVar8 + 6) * 8);
          iVar6 = piVar8[10];
          uVar1 = (undefined1)piVar8[0xb];
          if (uVar11 == 0) {
            (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
          }
          else {
            local_f8 = 0;
            local_f0 = 0;
            local_110 = &PTR_LAB_013968c0;
            local_d4 = 0x40;
            local_d8 = 0;
            local_108 = (void *)0x0;
            local_100 = 0;
            local_e8 = &local_e0;
            local_e0 = auStack_d0;
            (**(code **)(*plVar2 + 0x18))
                      (plVar2,&local_110,*(undefined8 *)(piVar8 + 0xc),*(undefined8 *)(piVar8 + 0xe)
                      );
            uVar4 = (ulong)local_d8;
            if (uVar4 < uVar11) {
              iVar7 = (int)(uVar11 - uVar4);
              if (iVar6 == 0) {
                iVar6 = 0;
                FUN_0101f278(param_1,local_e0);
                if (iVar7 != 0) {
                  do {
                    puVar5 = (undefined1 *)param_1[3];
                    if (puVar5 < (undefined1 *)param_1[2]) {
                      param_1[3] = (long)(puVar5 + 1);
                      *puVar5 = uVar1;
                    }
                    else {
                      lVar3 = param_1[1];
                      local_118 = uVar1;
                      if (lVar3 == 0) {
                        if ((int)param_1[4] == 0) {
                          (**(code **)(*param_1 + 0x38))(param_1,&local_118,1);
                        }
                        else {
                          FUN_0101eef0(param_1);
                          puVar5 = (undefined1 *)param_1[3];
                          local_117 = local_118;
                          if ((undefined1 *)param_1[2] <= puVar5) {
                            lVar3 = param_1[1];
                            if (lVar3 == 0) {
                              if ((int)param_1[4] == 0) {
                                (**(code **)(*param_1 + 0x38))(param_1,&local_117,1);
                              }
                              else {
                                FUN_0101eef0(param_1);
                                FUN_0101f140(param_1,local_117);
                              }
                              goto LAB_0101ff2c;
                            }
                            param_1[3] = lVar3;
                            (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                            puVar5 = (undefined1 *)param_1[3];
                          }
                          param_1[3] = (long)(puVar5 + 1);
                          *puVar5 = local_117;
                        }
                      }
                      else {
                        param_1[3] = lVar3;
                        (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                        puVar5 = (undefined1 *)param_1[3];
                        param_1[3] = (long)(puVar5 + 1);
                        *puVar5 = local_118;
                      }
                    }
LAB_0101ff2c:
                    iVar6 = iVar6 + 1;
                  } while (iVar6 != iVar7);
                }
              }
              else if (iVar6 == 1) {
                iVar6 = (int)(uVar11 - uVar4 >> 1);
                if (iVar6 != 0) {
                  iVar10 = 0;
                  do {
                    puVar5 = (undefined1 *)param_1[3];
                    if (puVar5 < (undefined1 *)param_1[2]) {
                      param_1[3] = (long)(puVar5 + 1);
                      *puVar5 = uVar1;
                    }
                    else {
                      lVar3 = param_1[1];
                      local_116 = uVar1;
                      if (lVar3 == 0) {
                        if ((int)param_1[4] == 0) {
                          (**(code **)(*param_1 + 0x38))(param_1,&local_116,1);
                        }
                        else {
                          FUN_0101eef0(param_1);
                          puVar5 = (undefined1 *)param_1[3];
                          local_115 = local_116;
                          if ((undefined1 *)param_1[2] <= puVar5) {
                            lVar3 = param_1[1];
                            if (lVar3 == 0) {
                              if ((int)param_1[4] == 0) {
                                (**(code **)(*param_1 + 0x38))(param_1,&local_115,1);
                              }
                              else {
                                FUN_0101eef0(param_1);
                                FUN_0101f140(param_1,local_115);
                              }
                              goto LAB_0101fd90;
                            }
                            param_1[3] = lVar3;
                            (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                            puVar5 = (undefined1 *)param_1[3];
                          }
                          param_1[3] = (long)(puVar5 + 1);
                          *puVar5 = local_115;
                        }
                      }
                      else {
                        param_1[3] = lVar3;
                        (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                        puVar5 = (undefined1 *)param_1[3];
                        param_1[3] = (long)(puVar5 + 1);
                        *puVar5 = local_116;
                      }
                    }
LAB_0101fd90:
                    iVar10 = iVar10 + 1;
                  } while (iVar10 != iVar6);
                  uVar4 = (ulong)local_d8;
                }
                FUN_0101f278(param_1,local_e0,uVar4);
                if (iVar7 != iVar6) {
                  iVar10 = 0;
                  do {
                    puVar5 = (undefined1 *)param_1[3];
                    if (puVar5 < (undefined1 *)param_1[2]) {
                      param_1[3] = (long)(puVar5 + 1);
                      *puVar5 = uVar1;
                    }
                    else {
                      lVar3 = param_1[1];
                      local_114 = uVar1;
                      if (lVar3 == 0) {
                        if ((int)param_1[4] == 0) {
                          (**(code **)(*param_1 + 0x38))(param_1,&local_114,1);
                        }
                        else {
                          FUN_0101eef0(param_1);
                          puVar5 = (undefined1 *)param_1[3];
                          local_113 = local_114;
                          if ((undefined1 *)param_1[2] <= puVar5) {
                            lVar3 = param_1[1];
                            if (lVar3 == 0) {
                              if ((int)param_1[4] == 0) {
                                (**(code **)(*param_1 + 0x38))(param_1,&local_113,1);
                              }
                              else {
                                FUN_0101eef0(param_1);
                                FUN_0101f140(param_1,local_113);
                              }
                              goto LAB_01020008;
                            }
                            param_1[3] = lVar3;
                            (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                            puVar5 = (undefined1 *)param_1[3];
                          }
                          param_1[3] = (long)(puVar5 + 1);
                          *puVar5 = local_113;
                        }
                      }
                      else {
                        param_1[3] = lVar3;
                        (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                        puVar5 = (undefined1 *)param_1[3];
                        param_1[3] = (long)(puVar5 + 1);
                        *puVar5 = local_114;
                      }
                    }
LAB_01020008:
                    iVar10 = iVar10 + 1;
                  } while (iVar10 != iVar7 - iVar6);
                }
              }
              else {
                if (iVar7 != 0) {
                  iVar6 = 0;
                  do {
                    puVar5 = (undefined1 *)param_1[3];
                    if (puVar5 < (undefined1 *)param_1[2]) {
                      param_1[3] = (long)(puVar5 + 1);
                      *puVar5 = uVar1;
                    }
                    else {
                      lVar3 = param_1[1];
                      local_112 = uVar1;
                      if (lVar3 == 0) {
                        if ((int)param_1[4] == 0) {
                          (**(code **)(*param_1 + 0x38))(param_1,&local_112,1);
                        }
                        else {
                          FUN_0101eef0(param_1);
                          puVar5 = (undefined1 *)param_1[3];
                          local_111 = local_112;
                          if ((undefined1 *)param_1[2] <= puVar5) {
                            lVar3 = param_1[1];
                            if (lVar3 == 0) {
                              if ((int)param_1[4] == 0) {
                                (**(code **)(*param_1 + 0x38))(param_1,&local_111,1);
                              }
                              else {
                                FUN_0101eef0(param_1);
                                FUN_0101f140(param_1,local_111);
                              }
                              goto LAB_0101fe4c;
                            }
                            param_1[3] = lVar3;
                            (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                            puVar5 = (undefined1 *)param_1[3];
                          }
                          param_1[3] = (long)(puVar5 + 1);
                          *puVar5 = local_111;
                        }
                      }
                      else {
                        param_1[3] = lVar3;
                        (**(code **)(*param_1 + 0x38))(param_1,lVar3,(long)puVar5 - lVar3);
                        puVar5 = (undefined1 *)param_1[3];
                        param_1[3] = (long)(puVar5 + 1);
                        *puVar5 = local_112;
                      }
                    }
LAB_0101fe4c:
                    iVar6 = iVar6 + 1;
                  } while (iVar6 != iVar7);
                  uVar4 = (ulong)local_d8;
                }
                FUN_0101f278(param_1,local_e0,uVar4);
              }
            }
            else {
              FUN_0101f278(param_1,local_e0);
            }
            local_110 = (undefined **)&DAT_013b06a0;
            if ((local_f0 == 1) &&
               (local_110 = (undefined **)&DAT_013b06a0, local_108 != (void *)0x0)) {
              operator_delete__(local_108);
            }
            if (local_e0 != auStack_d0) {
              free(local_e0);
            }
          }
        }
        else {
          __dest = (void *)param_1[3];
          __n = *(size_t *)(piVar8 + 4);
          __src = *(void **)(piVar8 + 2);
          if ((ulong)(param_1[2] - (long)__dest) < __n) goto LAB_0101fcd4;
LAB_0101fc88:
          if (__n != 0) {
            memcpy(__dest,__src,__n);
            param_1[3] = param_1[3] + __n;
          }
        }
      }
      piVar8 = piVar8 + 0x10;
    } while (piVar9 != piVar8);
  }
  return param_1;
}

