// 功能：功能未能确认；可见对 string::_Rep::_M_destroy、_M_erase 的调用。
// rea decompile_all
// name: std::_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>::_M_erase
// address: 0x860880
// body: available
// range: 0x860880-0x861157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00860ed8) */
/* WARNING: Removing unreachable block (ram,0x00860f08) */
/* WARNING: Removing unreachable block (ram,0x00861118) */
/* WARNING: Removing unreachable block (ram,0x00861108) */
/* WARNING: Removing unreachable block (ram,0x00860c7c) */
/* WARNING: Removing unreachable block (ram,0x00860bac) */
/* WARNING: Removing unreachable block (ram,0x00860bbc) */
/* WARNING: Removing unreachable block (ram,0x00860ee8) */
/* WARNING: Removing unreachable block (ram,0x00860c8c) */
/* WARNING: Removing unreachable block (ram,0x00861148) */
/* WARNING: Removing unreachable block (ram,0x00860908) */
/* WARNING: Removing unreachable block (ram,0x00860ad8) */
/* WARNING: Removing unreachable block (ram,0x00860a98) */
/* WARNING: Removing unreachable block (ram,0x00860aac) */
/* WARNING: Removing unreachable block (ram,0x00860ab4) */
/* WARNING: Removing unreachable block (ram,0x00860afc) */
/* WARNING: Removing unreachable block (ram,0x00860b10) */
/* WARNING: Removing unreachable block (ram,0x00860b24) */
/* WARNING: Removing unreachable block (ram,0x00860ac8) */
/* WARNING: Removing unreachable block (ram,0x00860b3c) */
/* WARNING: Removing unreachable block (ram,0x00860b54) */
/* WARNING: Removing unreachable block (ram,0x00861128) */
/* WARNING: Removing unreachable block (ram,0x00861090) */
/* WARNING: Removing unreachable block (ram,0x00860e60) */
/* WARNING: Removing unreachable block (ram,0x00860ef8) */
/* WARNING: Removing unreachable block (ram,0x00861138) */
/* WARNING: Removing unreachable block (ram,0x00861018) */
/* std::_Rb_tree<std::string, std::pair<std::string const, std::string >,
   std::_Select1st<std::pair<std::string const, std::string > >, std::less<std::string >,
   std::allocator<std::pair<std::string const, std::string > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::string const, std::string > >*) */

void __thiscall
std::
_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
::_M_erase(_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
           *this,_Rb_tree_node *param_1)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  allocator *paVar4;
  long lVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  void *pvVar10;
  _Rb_tree_node *p_Var11;
  void *pvVar12;
  void *pvVar13;
  void *local_30;
  void *local_28;
  void *local_20;
  _Rb_tree_node *local_18;
  
  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  local_18 = param_1;
  while (local_30 = *(void **)(local_18 + 0x18), *(void **)(local_18 + 0x18) == (void *)0x0) {
LAB_00860f64:
    p_Var11 = *(_Rb_tree_node **)(local_18 + 0x10);
    paVar4 = (allocator *)(*(long *)(local_18 + 0x28) + -0x18);
    if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(*(long *)(local_18 + 0x28) + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        string::_Rep::_M_destroy(paVar4);
      }
    }
    paVar4 = (allocator *)(*(long *)(local_18 + 0x20) + -0x18);
    if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(*(long *)(local_18 + 0x20) + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        string::_Rep::_M_destroy(paVar4);
      }
    }
    operator_delete(local_18);
    if (p_Var11 == (_Rb_tree_node *)0x0) {
      return;
    }
    local_18 = p_Var11;
  }
  do {
    local_28 = *(void **)((long)local_30 + 0x18);
    if (*(void **)((long)local_30 + 0x18) != (void *)0x0) {
      do {
        local_20 = *(void **)((long)local_28 + 0x18);
        if (*(void **)((long)local_28 + 0x18) != (void *)0x0) {
          do {
            pvVar10 = *(void **)((long)local_20 + 0x18);
            if (*(void **)((long)local_20 + 0x18) != (void *)0x0) {
              do {
                pvVar9 = *(void **)((long)pvVar10 + 0x18);
                if (*(void **)((long)pvVar10 + 0x18) != (void *)0x0) {
                  do {
                    pvVar8 = *(void **)((long)pvVar9 + 0x18);
                    if (*(void **)((long)pvVar9 + 0x18) != (void *)0x0) {
                      do {
                        pvVar7 = *(void **)((long)pvVar8 + 0x18);
                        if (pvVar7 != (void *)0x0) {
                          do {
                            pvVar12 = *(void **)((long)pvVar7 + 0x18);
                            if (pvVar12 == (void *)0x0) {
                              lVar5 = *(long *)((long)pvVar7 + 0x28);
                              paVar4 = (allocator *)(lVar5 + -0x18);
                              pvVar12 = *(void **)((long)pvVar7 + 0x10);
                              if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage)
                              goto LAB_008609e0;
LAB_00860b7c:
                              lVar5 = *(long *)((long)pvVar7 + 0x20);
                              paVar4 = (allocator *)(lVar5 + -0x18);
                              if (paVar4 == (allocator *)&string::_Rep::_S_empty_rep_storage)
                              goto LAB_00860b90;
LAB_00860a1c:
                              piVar6 = (int *)(lVar5 + -8);
                              do {
                                iVar1 = *piVar6;
                                cVar2 = '\x01';
                                bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                                if (bVar3) {
                                  *piVar6 = iVar1 + -1;
                                  cVar2 = ExclusiveMonitorsStatus();
                                }
                              } while (cVar2 != '\0');
                              if (0 < iVar1) goto LAB_00860b90;
                              string::_Rep::_M_destroy(paVar4);
                              operator_delete(pvVar7);
                              pvVar7 = pvVar12;
                            }
                            else {
LAB_00860930:
                              do {
                                _M_erase(this,*(_Rb_tree_node **)((long)pvVar12 + 0x18));
                                pvVar13 = *(void **)((long)pvVar12 + 0x10);
                                paVar4 = (allocator *)(*(long *)((long)pvVar12 + 0x28) + -0x18);
                                if (paVar4 == (allocator *)&string::_Rep::_S_empty_rep_storage) {
LAB_0086090c:
                                  lVar5 = *(long *)((long)pvVar12 + 0x20);
                                }
                                else {
                                  piVar6 = (int *)(*(long *)((long)pvVar12 + 0x28) + -8);
                                  do {
                                    iVar1 = *piVar6;
                                    cVar2 = '\x01';
                                    bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                                    if (bVar3) {
                                      *piVar6 = iVar1 + -1;
                                      cVar2 = ExclusiveMonitorsStatus();
                                    }
                                  } while (cVar2 != '\0');
                                  if (0 < iVar1) goto LAB_0086090c;
                                  string::_Rep::_M_destroy(paVar4);
                                  lVar5 = *(long *)((long)pvVar12 + 0x20);
                                }
                                if ((allocator *)(lVar5 + -0x18) ==
                                    (allocator *)&string::_Rep::_S_empty_rep_storage) {
LAB_00860920:
                                  operator_delete(pvVar12);
                                  pvVar12 = pvVar13;
                                  if (pvVar13 == (void *)0x0) break;
                                  goto LAB_00860930;
                                }
                                piVar6 = (int *)(lVar5 + -8);
                                do {
                                  iVar1 = *piVar6;
                                  cVar2 = '\x01';
                                  bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                                  if (bVar3) {
                                    *piVar6 = iVar1 + -1;
                                    cVar2 = ExclusiveMonitorsStatus();
                                  }
                                } while (cVar2 != '\0');
                                if (0 < iVar1) goto LAB_00860920;
                                string::_Rep::_M_destroy((allocator *)(lVar5 + -0x18));
                                operator_delete(pvVar12);
                                pvVar12 = pvVar13;
                              } while (pvVar13 != (void *)0x0);
                              lVar5 = *(long *)((long)pvVar7 + 0x28);
                              paVar4 = (allocator *)(lVar5 + -0x18);
                              pvVar12 = *(void **)((long)pvVar7 + 0x10);
                              if (paVar4 == (allocator *)&string::_Rep::_S_empty_rep_storage)
                              goto LAB_00860b7c;
LAB_008609e0:
                              piVar6 = (int *)(lVar5 + -8);
                              do {
                                iVar1 = *piVar6;
                                cVar2 = '\x01';
                                bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                                if (bVar3) {
                                  *piVar6 = iVar1 + -1;
                                  cVar2 = ExclusiveMonitorsStatus();
                                }
                              } while (cVar2 != '\0');
                              if (0 < iVar1) goto LAB_00860b7c;
                              string::_Rep::_M_destroy(paVar4);
                              lVar5 = *(long *)((long)pvVar7 + 0x20);
                              paVar4 = (allocator *)(lVar5 + -0x18);
                              if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage)
                              goto LAB_00860a1c;
LAB_00860b90:
                              operator_delete(pvVar7);
                              pvVar7 = pvVar12;
                            }
                          } while (pvVar7 != (void *)0x0);
                        }
                        paVar4 = (allocator *)(*(long *)((long)pvVar8 + 0x28) + -0x18);
                        pvVar7 = *(void **)((long)pvVar8 + 0x10);
                        if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
                          piVar6 = (int *)(*(long *)((long)pvVar8 + 0x28) + -8);
                          do {
                            iVar1 = *piVar6;
                            cVar2 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                            if (bVar3) {
                              *piVar6 = iVar1 + -1;
                              cVar2 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar2 != '\0');
                          if (iVar1 < 1) {
                            string::_Rep::_M_destroy(paVar4);
                          }
                        }
                        paVar4 = (allocator *)(*(long *)((long)pvVar8 + 0x20) + -0x18);
                        if (paVar4 == (allocator *)&string::_Rep::_S_empty_rep_storage) {
LAB_00860a84:
                          operator_delete(pvVar8);
                        }
                        else {
                          piVar6 = (int *)(*(long *)((long)pvVar8 + 0x20) + -8);
                          do {
                            iVar1 = *piVar6;
                            cVar2 = '\x01';
                            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                            if (bVar3) {
                              *piVar6 = iVar1 + -1;
                              cVar2 = ExclusiveMonitorsStatus();
                            }
                          } while (cVar2 != '\0');
                          if (0 < iVar1) goto LAB_00860a84;
                          string::_Rep::_M_destroy(paVar4);
                          operator_delete(pvVar8);
                        }
                        if (pvVar7 == (void *)0x0) break;
                        pvVar8 = pvVar7;
                      } while( true );
                    }
                    paVar4 = (allocator *)(*(long *)((long)pvVar9 + 0x28) + -0x18);
                    pvVar8 = *(void **)((long)pvVar9 + 0x10);
                    if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
                      piVar6 = (int *)(*(long *)((long)pvVar9 + 0x28) + -8);
                      do {
                        iVar1 = *piVar6;
                        cVar2 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                        if (bVar3) {
                          *piVar6 = iVar1 + -1;
                          cVar2 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar2 != '\0');
                      if (iVar1 < 1) {
                        string::_Rep::_M_destroy(paVar4);
                      }
                    }
                    paVar4 = (allocator *)(*(long *)((long)pvVar9 + 0x20) + -0x18);
                    if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
                      piVar6 = (int *)(*(long *)((long)pvVar9 + 0x20) + -8);
                      do {
                        iVar1 = *piVar6;
                        cVar2 = '\x01';
                        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                        if (bVar3) {
                          *piVar6 = iVar1 + -1;
                          cVar2 = ExclusiveMonitorsStatus();
                        }
                      } while (cVar2 != '\0');
                      if (iVar1 < 1) {
                        string::_Rep::_M_destroy(paVar4);
                      }
                    }
                    operator_delete(pvVar9);
                    if (pvVar8 == (void *)0x0) break;
                    pvVar9 = pvVar8;
                  } while( true );
                }
                paVar4 = (allocator *)(*(long *)((long)pvVar10 + 0x28) + -0x18);
                pvVar9 = *(void **)((long)pvVar10 + 0x10);
                if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
                  piVar6 = (int *)(*(long *)((long)pvVar10 + 0x28) + -8);
                  do {
                    iVar1 = *piVar6;
                    cVar2 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                    if (bVar3) {
                      *piVar6 = iVar1 + -1;
                      cVar2 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar2 != '\0');
                  if (iVar1 < 1) {
                    string::_Rep::_M_destroy(paVar4);
                  }
                }
                paVar4 = (allocator *)(*(long *)((long)pvVar10 + 0x20) + -0x18);
                if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
                  piVar6 = (int *)(*(long *)((long)pvVar10 + 0x20) + -8);
                  do {
                    iVar1 = *piVar6;
                    cVar2 = '\x01';
                    bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                    if (bVar3) {
                      *piVar6 = iVar1 + -1;
                      cVar2 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar2 != '\0');
                  if (iVar1 < 1) {
                    string::_Rep::_M_destroy(paVar4);
                  }
                }
                operator_delete(pvVar10);
                if (pvVar9 == (void *)0x0) break;
                pvVar10 = pvVar9;
              } while( true );
            }
            pvVar10 = *(void **)((long)local_20 + 0x10);
            paVar4 = (allocator *)(*(long *)((long)local_20 + 0x28) + -0x18);
            if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(*(long *)((long)local_20 + 0x28) + -8);
              do {
                iVar1 = *piVar6;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar3) {
                  *piVar6 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                string::_Rep::_M_destroy(paVar4);
              }
            }
            paVar4 = (allocator *)(*(long *)((long)local_20 + 0x20) + -0x18);
            if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
              piVar6 = (int *)(*(long *)((long)local_20 + 0x20) + -8);
              do {
                iVar1 = *piVar6;
                cVar2 = '\x01';
                bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
                if (bVar3) {
                  *piVar6 = iVar1 + -1;
                  cVar2 = ExclusiveMonitorsStatus();
                }
              } while (cVar2 != '\0');
              if (iVar1 < 1) {
                string::_Rep::_M_destroy(paVar4);
              }
            }
            operator_delete(local_20);
            if (pvVar10 == (void *)0x0) break;
            local_20 = pvVar10;
          } while( true );
        }
        pvVar10 = *(void **)((long)local_28 + 0x10);
        paVar4 = (allocator *)(*(long *)((long)local_28 + 0x28) + -0x18);
        if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(*(long *)((long)local_28 + 0x28) + -8);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            string::_Rep::_M_destroy(paVar4);
          }
        }
        paVar4 = (allocator *)(*(long *)((long)local_28 + 0x20) + -0x18);
        if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
          piVar6 = (int *)(*(long *)((long)local_28 + 0x20) + -8);
          do {
            iVar1 = *piVar6;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
            if (bVar3) {
              *piVar6 = iVar1 + -1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          if (iVar1 < 1) {
            string::_Rep::_M_destroy(paVar4);
          }
        }
        operator_delete(local_28);
        if (pvVar10 == (void *)0x0) break;
        local_28 = pvVar10;
      } while( true );
    }
    pvVar10 = *(void **)((long)local_30 + 0x10);
    paVar4 = (allocator *)(*(long *)((long)local_30 + 0x28) + -0x18);
    if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(*(long *)((long)local_30 + 0x28) + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        string::_Rep::_M_destroy(paVar4);
      }
    }
    paVar4 = (allocator *)(*(long *)((long)local_30 + 0x20) + -0x18);
    if (paVar4 != (allocator *)&string::_Rep::_S_empty_rep_storage) {
      piVar6 = (int *)(*(long *)((long)local_30 + 0x20) + -8);
      do {
        iVar1 = *piVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar6,0x10);
        if (bVar3) {
          *piVar6 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        string::_Rep::_M_destroy(paVar4);
      }
    }
    operator_delete(local_30);
    if (pvVar10 == (void *)0x0) goto LAB_00860f64;
    local_30 = pvVar10;
  } while( true );
}

