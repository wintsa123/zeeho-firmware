// 功能：功能未能确认；可见对 std::__throw_length_error、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_00ecb8f0
// address: 0xecb8f0
// body: available
// range: 0xecb8f0-0xecc447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xecc444 to 0x107c7fc std::__throw_length_error (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ecc3cc) */
/* WARNING: Removing unreachable block (ram,0x00ecc398) */
/* WARNING: Removing unreachable block (ram,0x00ecbd38) */
/* WARNING: Removing unreachable block (ram,0x00ecbee4) */
/* WARNING: Removing unreachable block (ram,0x00ecbebc) */
/* WARNING: Removing unreachable block (ram,0x00ecbed0) */
/* WARNING: Removing unreachable block (ram,0x00ecbed8) */
/* WARNING: Removing unreachable block (ram,0x00ecc298) */
/* WARNING: Removing unreachable block (ram,0x00ecc330) */
/* WARNING: Removing unreachable block (ram,0x00ecc2f8) */
/* WARNING: Removing unreachable block (ram,0x00ecc30c) */
/* WARNING: Removing unreachable block (ram,0x00ecc324) */
/* WARNING: Removing unreachable block (ram,0x00ecc418) */
/* WARNING: Removing unreachable block (ram,0x00ecc168) */

undefined8 FUN_00ecb8f0(int *param_1,byte *param_2,long param_3,long *param_4)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  allocator *paVar12;
  int iVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  ulong uVar19;
  undefined4 *puVar20;
  long lVar21;
  undefined8 uVar22;
  long *plVar23;
  long *plVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  void *pvVar27;
  vector<std::string,std::allocator<std::string>> *this;
  void *pvVar28;
  ulong local_38;
  allocator aaStack_10 [8];
  undefined1 *local_8;
  
  pbVar1 = param_2 + param_3;
  if (param_3 == 0) {
    this = (vector<std::string,std::allocator<std::string>> *)(param_1 + 4);
    *(undefined1 *)(param_1 + 10) = 0;
  }
  else {
    iVar13 = 0;
    pbVar7 = param_2;
    do {
      pbVar6 = pbVar7 + 1;
      if (*pbVar7 == 0x7c) {
        iVar13 = iVar13 + 1;
      }
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar1);
    uVar5 = iVar13 + 1;
    uVar14 = (ulong)uVar5;
    *(bool *)(param_1 + 10) = 1 < uVar5;
    if (1 < uVar5) {
      puVar11 = *(undefined4 **)(param_1 + 0xc);
      puVar26 = *(undefined4 **)(param_1 + 0xe);
      uVar19 = (long)puVar26 - (long)puVar11 >> 5;
      if (uVar19 < uVar14) {
        uVar14 = uVar14 - uVar19;
        if (uVar14 == 0) {
          this = (vector<std::string,std::allocator<std::string>> *)(puVar11 + 2);
        }
        else if ((ulong)(*(long *)(param_1 + 0x10) - (long)puVar26 >> 5) < uVar14) {
          if (0x7ffffffffffffff - uVar19 < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_length_error("vector::_M_default_append");
          }
          local_38 = uVar14;
          if (uVar14 < uVar19) {
            local_38 = uVar19;
          }
          local_38 = local_38 + uVar19;
          if ((local_38 < uVar19) || (0x7ffffffffffffff < local_38)) {
            local_38 = 0xffffffffffffffe0;
LAB_00ecc3b0:
            puVar25 = operator_new(local_38);
            puVar26 = *(undefined4 **)(param_1 + 0xe);
            puVar11 = *(undefined4 **)(param_1 + 0xc);
          }
          else {
            if (local_38 != 0) {
              local_38 = local_38 * 0x20;
              goto LAB_00ecc3b0;
            }
            local_38 = 0;
            puVar25 = (undefined4 *)0x0;
          }
          if (puVar26 == puVar11) {
            puVar26 = puVar25;
          }
          else {
            puVar17 = puVar25;
            puVar20 = puVar11;
            do {
              if (puVar17 != (undefined4 *)0x0) {
                *puVar17 = *puVar20;
                *(undefined8 *)(puVar17 + 4) = 0;
                *(undefined8 *)(puVar17 + 6) = 0;
                *(undefined8 *)(puVar17 + 2) = 0;
                *(undefined8 *)(puVar17 + 2) = *(undefined8 *)(puVar20 + 2);
                *(undefined8 *)(puVar20 + 2) = 0;
                uVar22 = *(undefined8 *)(puVar17 + 4);
                *(undefined8 *)(puVar17 + 4) = *(undefined8 *)(puVar20 + 4);
                *(undefined8 *)(puVar20 + 4) = uVar22;
                uVar22 = *(undefined8 *)(puVar17 + 6);
                *(undefined8 *)(puVar17 + 6) = *(undefined8 *)(puVar20 + 6);
                *(undefined8 *)(puVar20 + 6) = uVar22;
              }
              puVar20 = puVar20 + 8;
              puVar17 = puVar17 + 8;
            } while (puVar26 != puVar20);
            puVar26 = (undefined4 *)
                      ((long)puVar25 +
                      ((long)puVar26 - (long)(puVar11 + 8) & 0xffffffffffffffe0U) + 0x20);
          }
          puVar11 = puVar26;
          uVar19 = uVar14;
          do {
            if (puVar11 != (undefined4 *)0x0) {
              *(undefined8 *)(puVar11 + 2) = 0;
              *(undefined8 *)(puVar11 + 4) = 0;
              *(undefined8 *)(puVar11 + 6) = 0;
              *puVar11 = 0xffffffff;
            }
            uVar19 = uVar19 - 1;
            puVar11 = puVar11 + 8;
          } while (uVar19 != 0);
          pvVar28 = *(void **)(param_1 + 0xc);
          pvVar27 = *(void **)(param_1 + 0xe);
          if (pvVar28 != pvVar27) {
            do {
              plVar23 = *(long **)((long)pvVar28 + 8);
              plVar24 = *(long **)((long)pvVar28 + 0x10);
              if (plVar23 != plVar24) {
                do {
                  paVar12 = (allocator *)(*plVar23 + -0x18);
                  if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                    piVar16 = (int *)(*plVar23 + -8);
                    do {
                      iVar13 = *piVar16;
                      cVar3 = '\x01';
                      bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                      if (bVar4) {
                        *piVar16 = iVar13 + -1;
                        cVar3 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar3 != '\0');
                    if (iVar13 < 1) {
                      std::string::_Rep::_M_destroy(paVar12);
                    }
                  }
                  plVar23 = plVar23 + 1;
                } while (plVar24 != plVar23);
                plVar24 = *(long **)((long)pvVar28 + 8);
              }
              if (plVar24 != (long *)0x0) {
                operator_delete(plVar24);
              }
              pvVar28 = (void *)((long)pvVar28 + 0x20);
            } while (pvVar27 != pvVar28);
            pvVar27 = *(void **)(param_1 + 0xc);
          }
          if (pvVar27 != (void *)0x0) {
            operator_delete(pvVar27);
          }
          *(undefined4 **)(param_1 + 0xc) = puVar25;
          this = (vector<std::string,std::allocator<std::string>> *)(puVar25 + 2);
          *(undefined4 **)(param_1 + 0xe) = puVar26 + uVar14 * 8;
          *(ulong *)(param_1 + 0x10) = (long)puVar25 + local_38;
        }
        else {
          uVar19 = uVar14;
          do {
            if (puVar26 != (undefined4 *)0x0) {
              *(undefined8 *)(puVar26 + 2) = 0;
              *(undefined8 *)(puVar26 + 4) = 0;
              *(undefined8 *)(puVar26 + 6) = 0;
              *puVar26 = 0xffffffff;
            }
            uVar19 = uVar19 - 1;
            puVar26 = puVar26 + 8;
          } while (uVar19 != 0);
          *(ulong *)(param_1 + 0xe) = *(long *)(param_1 + 0xe) + uVar14 * 0x20;
          this = (vector<std::string,std::allocator<std::string>> *)(*(long *)(param_1 + 0xc) + 8);
        }
      }
      else {
        if (uVar14 < uVar19) {
          puVar25 = puVar11 + uVar14 * 8;
          if (puVar26 != puVar25) {
            puVar11 = puVar25;
            do {
              plVar23 = *(long **)(puVar11 + 2);
              plVar24 = *(long **)(puVar11 + 4);
              if (plVar23 != plVar24) {
                do {
                  while( true ) {
                    paVar12 = (allocator *)(*plVar23 + -0x18);
                    if (paVar12 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) break;
LAB_00ecbd3c:
                    plVar23 = plVar23 + 1;
                    if (plVar24 == plVar23) goto LAB_00ecbd90;
                  }
                  piVar16 = (int *)(*plVar23 + -8);
                  do {
                    iVar13 = *piVar16;
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
                    if (bVar4) {
                      *piVar16 = iVar13 + -1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  if (0 < iVar13) goto LAB_00ecbd3c;
                  plVar23 = plVar23 + 1;
                  std::string::_Rep::_M_destroy(paVar12);
                } while (plVar24 != plVar23);
LAB_00ecbd90:
                plVar24 = *(long **)(puVar11 + 2);
              }
              if (plVar24 != (long *)0x0) {
                operator_delete(plVar24);
              }
              puVar11 = puVar11 + 8;
            } while (puVar26 != puVar11);
            puVar11 = *(undefined4 **)(param_1 + 0xc);
          }
          *(undefined4 **)(param_1 + 0xe) = puVar25;
        }
        this = (vector<std::string,std::allocator<std::string>> *)(puVar11 + 2);
      }
    }
    else {
      this = (vector<std::string,std::allocator<std::string>> *)(param_1 + 4);
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = -1;
  *(undefined1 *)((long)param_1 + 0xd) = 0;
  param_1[0x12] = 0;
  bVar2 = *param_2;
  if (bVar2 == 0x7e) {
    pbVar7 = param_2 + 1;
    *param_1 = 2;
    if (pbVar7 != pbVar1) {
      if (param_2[1] != 0x7b) {
        return 1;
      }
      goto LAB_00ecb994;
    }
    if (param_2[1] != 0x2a) {
      return 1;
    }
    pbVar7 = pbVar1;
LAB_00ecbe98:
    pbVar7 = pbVar7 + 1;
    *(undefined1 *)((long)param_1 + 0xd) = 1;
  }
  else {
    pbVar7 = param_2;
    if (bVar2 == 0x3d) {
      *param_1 = 1;
      pbVar7 = param_2 + 1;
      bVar2 = param_2[1];
    }
    if (bVar2 == 0x2a) goto LAB_00ecbe98;
  }
  if (pbVar7 == pbVar1) {
LAB_00ecba74:
    return 1;
  }
LAB_00ecb994:
  bVar2 = *pbVar7;
  do {
    switch(bVar2) {
    case 0x23:
    case 0x2a:
      goto LAB_00ecba74;
    default:
      if (pbVar1 == pbVar7) {
        return 0;
      }
      uVar14 = 0;
      goto LAB_00ecbae8;
    case 0x25:
      if (*param_1 == 2) {
        return 1;
      }
      if ((char)param_1[3] != '\0') {
        return 1;
      }
      *(undefined1 *)(param_1 + 3) = 1;
      break;
    case 0x26:
      if (*param_1 != 1) {
        return 1;
      }
      if ((char)param_1[1] != '\0') {
        return 1;
      }
      *(undefined1 *)(param_1 + 1) = 1;
    }
    pbVar7 = pbVar7 + 1;
    if (pbVar7 == pbVar1) {
      return 1;
    }
    bVar2 = *pbVar7;
  } while( true );
LAB_00ecbae8:
  uVar5 = (uint)bVar2;
  if (uVar5 == 0x7b) {
    pbVar6 = pbVar7 + 1;
    lVar21 = (long)pbVar1 - (long)pbVar6;
    lVar9 = lVar21 >> 2;
    if (lVar9 < 1) {
LAB_00ecba4c:
      if (lVar21 == 2) {
LAB_00ecc060:
        if (*pbVar6 == 0x7d) goto LAB_00ecbdc4;
        pbVar6 = pbVar6 + 1;
      }
      else {
        if (lVar21 == 3) {
          if (*pbVar6 == 0x7d) goto LAB_00ecbdc4;
          pbVar6 = pbVar6 + 1;
          goto LAB_00ecc060;
        }
        if (lVar21 != 1) {
          return 1;
        }
      }
      if (*pbVar6 != 0x7d) {
        return 1;
      }
    }
    else if (pbVar7[1] != 0x7d) {
      if (pbVar7[2] == 0x7d) {
        pbVar6 = pbVar7 + 2;
      }
      else if (pbVar7[3] == 0x7d) {
        pbVar6 = pbVar7 + 3;
      }
      else {
        pbVar18 = pbVar6;
        if (pbVar7[4] != 0x7d) {
          while( true ) {
            lVar9 = lVar9 + -1;
            pbVar6 = pbVar18 + 4;
            if (lVar9 == 0) break;
            if (pbVar18[4] == 0x7d) goto LAB_00ecbdc4;
            if (pbVar18[5] == 0x7d) {
              pbVar6 = pbVar18 + 5;
              goto LAB_00ecbdc4;
            }
            if (pbVar18[6] == 0x7d) {
              pbVar6 = pbVar18 + 6;
              goto LAB_00ecbdc4;
            }
            if (pbVar18[7] == 0x7d) {
              pbVar6 = pbVar18 + 7;
              goto LAB_00ecbdc4;
            }
            pbVar18 = pbVar6;
          }
          lVar21 = (long)pbVar1 - (long)pbVar6;
          goto LAB_00ecba4c;
        }
        pbVar6 = pbVar7 + 4;
      }
    }
LAB_00ecbdc4:
    if (pbVar1 == pbVar6) {
      return 1;
    }
    pbVar6 = pbVar6 + 1;
    std::string::string((string *)&local_8,(char *)pbVar7,(long)pbVar6 - (long)pbVar7,aaStack_10);
    puVar8 = *(undefined8 **)(this + 8);
    if (puVar8 == *(undefined8 **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string>
                (this,(string *)&local_8);
    }
    else {
      lVar9 = 0;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = local_8;
        local_8 = &DAT_0140e830;
        lVar9 = *(long *)(this + 8);
      }
      *(long *)(this + 8) = lVar9 + 8;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar16 = (int *)(local_8 + -8);
      do {
        iVar13 = *piVar16;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar4) {
          *piVar16 = iVar13 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
  }
  else if (uVar5 - 0x30 < 10) {
    if (pbVar1 == pbVar7) {
      uVar19 = 0;
      pbVar6 = pbVar1;
    }
    else {
      pbVar6 = pbVar7;
      do {
        pbVar6 = pbVar6 + 1;
        if (pbVar6 == pbVar1) break;
      } while (*pbVar6 - 0x30 < 10);
      uVar19 = (long)pbVar6 - (long)pbVar7;
    }
    std::string::string((string *)&local_8,(char *)pbVar7,uVar19,aaStack_10);
    puVar8 = *(undefined8 **)(this + 8);
    if (puVar8 == *(undefined8 **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string>
                (this,(string *)&local_8);
    }
    else {
      lVar9 = 0;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = local_8;
        local_8 = &DAT_0140e830;
        lVar9 = *(long *)(this + 8);
      }
      *(long *)(this + 8) = lVar9 + 8;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar16 = (int *)(local_8 + -8);
      do {
        iVar13 = *piVar16;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar4) {
          *piVar16 = iVar13 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar13 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
      }
    }
    uVar19 = strtol(*(char **)(*(long *)(this + 8) + -8),(char **)0x0,10);
    lVar9 = *param_4;
    uVar15 = (param_4[1] - lVar9 >> 4) * -0x3333333333333333;
    if (uVar15 <= (uVar19 & 0xffffffff)) {
      return 1;
    }
    lVar10 = (uVar19 & 0xffffffff) * 0x50;
    lVar21 = lVar9 + lVar10;
    if (*(int *)(lVar9 + lVar10) != 1) {
      return 1;
    }
    if (*param_1 != 0) {
      return 1;
    }
    if ((char)param_1[10] == '\0') {
      if ((*(int *)(lVar21 + 8) != -1) && (uVar15 != (long)*(int *)(lVar21 + 8))) {
        return 1;
      }
      *(int *)(lVar21 + 8) = (int)uVar15;
    }
    else {
      lVar9 = *(long *)(lVar21 + 0x30);
      if ((ulong)(*(long *)(lVar21 + 0x38) - lVar9 >> 5) <= uVar14) {
        return 1;
      }
      if (*(int *)(lVar9 + uVar14 * 0x20) != -1) {
        return 1;
      }
      *(int *)(lVar9 + uVar14 * 0x20) = (int)uVar15;
    }
  }
  else if (uVar5 == 0x7c) {
    uVar14 = (ulong)((int)uVar14 + 1);
    pbVar6 = pbVar7 + 1;
    this = (vector<std::string,std::allocator<std::string>> *)
           (*(long *)(param_1 + 0xc) + uVar14 * 0x20 + 8);
  }
  else if (uVar5 == 0x5e) {
    if (pbVar7 + 1 == (byte *)0x0) {
      local_8 = &DAT_0140e830;
    }
    else {
      std::string::string((string *)&local_8,(char *)(pbVar7 + 1),2,aaStack_10);
    }
    puVar8 = *(undefined8 **)(this + 8);
    if (puVar8 == *(undefined8 **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string>
                (this,(string *)&local_8);
    }
    else {
      lVar9 = 0;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = local_8;
        local_8 = &DAT_0140e830;
        lVar9 = *(long *)(this + 8);
      }
      *(long *)(this + 8) = lVar9 + 8;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar16 = (int *)(local_8 + -8);
      do {
        iVar13 = *piVar16;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar4) {
          *piVar16 = iVar13 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar13 < 1) {
        pbVar6 = pbVar7 + 3;
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        goto LAB_00ecbc18;
      }
    }
    pbVar6 = pbVar7 + 3;
  }
  else {
    std::string::string((string *)&local_8,(char *)pbVar7,1,aaStack_10);
    puVar8 = *(undefined8 **)(this + 8);
    if (puVar8 == *(undefined8 **)(this + 0x10)) {
      std::vector<std::string,std::allocator<std::string>>::_M_emplace_back_aux<std::string>
                (this,(string *)&local_8);
    }
    else {
      lVar9 = 0;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = local_8;
        local_8 = &DAT_0140e830;
        lVar9 = *(long *)(this + 8);
      }
      *(long *)(this + 8) = lVar9 + 8;
    }
    if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
      piVar16 = (int *)(local_8 + -8);
      do {
        iVar13 = *piVar16;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar16,0x10);
        if (bVar4) {
          *piVar16 = iVar13 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar13 < 1) {
        pbVar6 = pbVar7 + 1;
        std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        goto LAB_00ecbc18;
      }
    }
    pbVar6 = pbVar7 + 1;
  }
LAB_00ecbc18:
  if (pbVar6 == pbVar1) {
    return 0;
  }
  bVar2 = *pbVar6;
  pbVar7 = pbVar6;
  goto LAB_00ecbae8;
}

