// 功能：功能未能确认；可见对 strlen、std::string::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_0095b3d4
// address: 0x95b3d4
// body: available
// range: 0x95b3d4-0x95d18f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x95c09c to 0x107cfe8 std::__throw_bad_function_call (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0095cd70) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0095b3d4(long *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  short sVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 ******__dest;
  undefined8 *******pppppppuVar13;
  long ****pppplVar14;
  allocator *paVar15;
  long *plVar16;
  long lVar17;
  size_t sVar18;
  ulong uVar19;
  undefined8 *******pppppppuVar20;
  undefined8 uVar21;
  undefined8 *******pppppppuVar22;
  void *pvVar23;
  undefined1 *puVar24;
  long *******ppppppplVar25;
  code *pcVar26;
  size_t sVar27;
  long lVar28;
  undefined8 *puVar29;
  ulong *puVar30;
  char *pcVar31;
  uint uVar32;
  char *pcVar33;
  long lVar34;
  char *pcVar35;
  size_t sVar36;
  char *pcVar37;
  float fVar38;
  undefined1 auVar39 [16];
  char *local_288;
  char *local_280;
  int local_250;
  undefined8 *local_240;
  undefined8 *local_238;
  int iStack_214;
  long ******local_210;
  undefined1 auStack_208 [16];
  code *pcStack_1f8;
  code *pcStack_1f0;
  undefined8 *******local_1e8;
  ulong local_1e0;
  code *pcStack_1d8;
  code *pcStack_1d0;
  undefined8 *******local_1c8;
  undefined8 local_1c0;
  undefined1 *local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  long *******local_1a0;
  undefined8 *******local_198;
  undefined8 *******local_190;
  undefined8 *******local_188;
  undefined8 *******local_180;
  int local_178 [2];
  long *******local_170;
  undefined4 local_f8;
  long *******local_f0;
  uint local_e8;
  undefined4 local_e4;
  long *****local_e0;
  undefined8 *******local_d8;
  undefined8 *******pppppppuStack_d0;
  char *local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined1 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [128];
  undefined1 local_10;
  undefined4 local_c;
  long local_8;
  
  (**(code **)(*param_1 + 0x180))();
  if (*(code **)(*param_1 + 0xf0) != (code *)&LAB_005b81a0) {
    (**(code **)(*param_1 + 0xf0))(param_1);
  }
  cVar4 = *(char *)(param_1[0x13] + 0x6c0);
  if ((char)param_1[0x24] == '\0') {
LAB_0095b434:
    puVar11 = (undefined8 *)param_1[0x12];
    local_238 = puVar11 + 0x28;
    local_240 = (undefined8 *)puVar11[0x29];
    if (local_238 != local_240) goto LAB_0095b450;
LAB_0095cccc:
    local_250 = 0;
    bVar8 = false;
  }
  else {
    plVar16 = (long *)(**(code **)(*(long *)param_1[1] + 0x10))((long *)param_1[1],&DAT_013eac10,1);
    if (plVar16 == (long *)0x0) {
      param_1[0x14] = 0;
LAB_0095d13c:
      pvVar23 = operator_new(0x4a8);
      FUN_00a4bd50();
      plVar16 = (long *)param_1[0x2c];
      param_1[0x2c] = (long)pvVar23;
      if (plVar16 != (long *)0x0) {
        (**(code **)(*plVar16 + 8))();
        pvVar23 = (void *)param_1[0x2c];
      }
      lVar28 = FUN_00950444(pvVar23);
      *(long *)(lVar28 + 0x38) = param_1[0x12];
      FUN_0095a8b8(lVar28,0);
      param_1[0x14] = param_1[0x2c];
    }
    else {
      lVar28 = (**(code **)(*plVar16 + 0x60))(plVar16,&DAT_013eac10);
      param_1[0x14] = lVar28;
      if (lVar28 == 0) goto LAB_0095d13c;
    }
    plVar16 = (long *)(**(code **)(*(long *)param_1[1] + 0x10))((long *)param_1[1],&DAT_013eb090,1);
    if (plVar16 == (long *)0x0) {
      param_1[0x15] = 0;
    }
    else {
      lVar28 = (**(code **)(*plVar16 + 0x60))(plVar16,&DAT_013eb090);
      param_1[0x15] = lVar28;
      if (lVar28 != 0) goto LAB_0095b434;
    }
    FUN_00952cc0(&local_f0);
    ppppppplVar25 = local_f0;
    plVar16 = (long *)param_1[0x2d];
    local_f0 = (long *******)0x0;
    param_1[0x2d] = (long)ppppppplVar25;
    if (plVar16 != (long *)0x0) {
      (**(code **)(*plVar16 + 8))();
      if (local_f0 != (long *******)0x0) {
        (*(code *)(*local_f0)[1])();
      }
      ppppppplVar25 = (long *******)param_1[0x2d];
    }
    uVar12 = FUN_00950444(param_1[0x14]);
    FUN_00a70440(ppppppplVar25 + 0xe,uVar12);
    param_1[0x15] = param_1[0x2d];
    puVar11 = (undefined8 *)param_1[0x12];
    local_238 = puVar11 + 0x28;
    local_240 = (undefined8 *)puVar11[0x29];
    if (local_238 == local_240) goto LAB_0095cccc;
LAB_0095b450:
    local_250 = 0;
    bVar8 = false;
    do {
      (**(code **)(*param_1 + 0x100))(param_1,local_240);
      for (puVar11 = (undefined8 *)local_240[4]; local_240 + 3 != puVar11;
          puVar11 = (undefined8 *)puVar11[1]) {
        sVar5 = *(short *)puVar11[3];
        if (((4 < (ushort)(sVar5 - 2U)) && (sVar5 != 9)) && (1 < (ushort)(sVar5 - 0xcU))) {
          local_250 = local_250 + 1;
          bVar8 = true;
        }
        local_f0 = (long *******)puVar11[8];
        puVar30 = puVar11 + 8;
        if (((ulong)local_f0 & 0xfffffffffffffff8) != 0) {
          if (((uint)puVar11[8] & 7) == 1) {
            local_f0 = (long *******)*puVar30;
            uVar19 = (ulong)local_f0 & 0xfffffffffffffff8;
            if (uVar19 == 0) goto LAB_0095bea4;
LAB_0095b538:
            (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],uVar19,0);
          }
          else {
LAB_0095bea4:
            local_f0 = (long *******)*puVar30;
            if (((uint)local_f0 & 7) == 3) {
              local_f0 = (long *******)*puVar30;
              piVar2 = (int *)((ulong)local_f0 & 0xfffffffffffffff8);
              if (((piVar2 != (int *)0x0) && ((char)piVar2[1] != '\0')) &&
                 (uVar19 = *(ulong *)(piVar2 + (long)*piVar2 * 2 + 2), uVar19 != 0))
              goto LAB_0095b538;
            }
          }
        }
        if (cVar4 != '\0') {
          puVar29 = (undefined8 *)param_1[0x25];
          puVar1 = puVar29 + (ulong)*(uint *)(param_1 + 0x26) * 5;
          for (; puVar29 != puVar1; puVar29 = puVar29 + 5) {
            pcVar31 = (char *)puVar29[1];
            if (pcVar31 == (char *)0x0) {
              pcVar33 = (char *)puVar29[2];
              local_288 = (char *)0x0;
              if (pcVar33 == (char *)0x0) goto LAB_0095bfe8;
LAB_0095bf2c:
              sVar36 = strlen(pcVar33);
              pcVar35 = (char *)puVar29[3];
              if (pcVar35 != (char *)0x0) goto LAB_0095bf40;
LAB_0095bff4:
              pcVar37 = (char *)puVar29[4];
              sVar27 = 0;
              if (pcVar37 == (char *)0x0) goto LAB_0095c000;
LAB_0095bf54:
              sVar18 = strlen(pcVar37);
            }
            else {
              local_288 = (char *)strlen(pcVar31);
              pcVar33 = (char *)puVar29[2];
              if (pcVar33 != (char *)0x0) goto LAB_0095bf2c;
LAB_0095bfe8:
              pcVar35 = (char *)puVar29[3];
              sVar36 = 0;
              if (pcVar35 == (char *)0x0) goto LAB_0095bff4;
LAB_0095bf40:
              sVar27 = strlen(pcVar35);
              pcVar37 = (char *)puVar29[4];
              if (pcVar37 != (char *)0x0) goto LAB_0095bf54;
LAB_0095c000:
              sVar18 = 0;
            }
            FUN_01008da0(&local_f0,pcVar31,local_288,pcVar33,sVar36,pcVar35,sVar27,pcVar37,pcVar37,
                         sVar18,DAT_013f9cf8);
            (**(code **)(*(long *)*puVar29 + 0x58))((long *)*puVar29,puVar11);
            if (local_f0 != (long *******)0x0) {
              FUN_01008760();
            }
          }
        }
        if ((char)param_1[0x24] != '\0') {
          uVar12 = (**(code **)(*(long *)param_1[0x11] + 0x70))((long *)param_1[0x11]);
          lVar28 = FUN_00a5a00c(puVar11);
          pcVar26 = *(code **)(**(long **)(lVar28 + 0x10) + 0x28);
          if (pcVar26 == (code *)&LAB_005bb2fc) {
            local_f0 = (long *******)&local_e0;
            local_e8 = 0;
            local_e4 = 2;
                    /* WARNING: Does not return */
            pcVar26 = (code *)SoftwareBreakpoint(1000,0x95c064);
            (*pcVar26)();
          }
          plVar16 = (long *)(*pcVar26)();
          lVar34 = *(long *)(lVar28 + 0x38);
          local_f0 = (long *******)&local_e0;
          local_e8 = 0;
          local_e4 = 2;
          lVar17 = *plVar16;
          if (*(code **)(lVar17 + 0x50) == (code *)&LAB_006615d8) {
LAB_0095c0d4:
            cVar9 = (**(code **)(lVar17 + 0x58))(plVar16,puVar11,&local_f0);
            if (cVar9 == '\0') {
              lVar17 = *plVar16;
              if (*(code **)(lVar17 + 0x70) != (code *)&LAB_006615f8) {
                iVar10 = (**(code **)(lVar17 + 0x70))(plVar16,puVar11,&local_1c8);
                if (iVar10 != 0) {
                  if (*(char *)(*(long *)(lVar34 + 8) +
                                (ulong)(uint)((int)local_1c8 + *(int *)(lVar34 + 0x20)) * 0x28 +
                               0x15) != '\0') {
                    plVar16 = (long *)FUN_005f5e38(puVar11);
                    uVar21 = FUN_0101f034(uVar12,*(undefined8 *)(*plVar16 + 0x18));
                    FUN_005debd0(uVar21,"-byte Spill");
                    goto LAB_0095c1d8;
                  }
                  goto LAB_0095c194;
                }
                lVar17 = *plVar16;
              }
              cVar9 = (**(code **)(lVar17 + 0x78))(plVar16,puVar11,&local_f0);
              if ((cVar9 != '\0') && (local_f0 != local_f0 + local_e8)) {
                iVar10 = 0;
                ppppppplVar25 = local_f0;
                do {
                  pppplVar14 = (long ****)**ppppppplVar25;
                  if (((uint)pppplVar14 >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
                    pcVar26 = (code *)SoftwareBreakpoint(1000,0x95c330);
                    (*pcVar26)();
                  }
                  if (*(char *)(*(long *)(lVar34 + 8) +
                                (ulong)(uint)(*(int *)(((ulong)pppplVar14 & 0xfffffffffffffff8) +
                                                      0x10) + *(int *)(lVar34 + 0x20)) * 0x28 + 0x15
                               ) != '\0') {
                    iVar10 = iVar10 + (int)(*ppppppplVar25)[3];
                  }
                  ppppppplVar25 = ppppppplVar25 + 1;
                } while (local_f0 + local_e8 != ppppppplVar25);
                if (iVar10 != 0) {
                  uVar21 = FUN_0101f034(uVar12);
                  FUN_005debd0(uVar21,"-byte Folded Spill");
                  goto LAB_0095c1d8;
                }
              }
            }
            else if (local_f0 != local_f0 + local_e8) {
              iVar10 = 0;
              ppppppplVar25 = local_f0;
              do {
                pppplVar14 = (long ****)**ppppppplVar25;
                if (((uint)pppplVar14 >> 2 & 1) == 0) {
                    /* WARNING: Does not return */
                  pcVar26 = (code *)SoftwareBreakpoint(1000,0x95c160);
                  (*pcVar26)();
                }
                if (*(char *)(*(long *)(lVar34 + 8) +
                              (ulong)(uint)(*(int *)(((ulong)pppplVar14 & 0xfffffffffffffff8) + 0x10
                                                    ) + *(int *)(lVar34 + 0x20)) * 0x28 + 0x15) !=
                    '\0') {
                  iVar10 = iVar10 + (int)(*ppppppplVar25)[3];
                }
                ppppppplVar25 = ppppppplVar25 + 1;
              } while (local_f0 + local_e8 != ppppppplVar25);
              if (iVar10 != 0) {
                uVar21 = FUN_0101f034(uVar12);
                FUN_005debd0(uVar21,"-byte Folded Reload");
                goto LAB_0095c1d8;
              }
            }
LAB_0095c194:
            if ((*(byte *)(puVar11 + 7) & 1) != 0) goto LAB_0095c1e0;
          }
          else {
            iVar10 = (**(code **)(lVar17 + 0x50))(plVar16,puVar11,&local_1c8);
            if (iVar10 == 0) {
              lVar17 = *plVar16;
              goto LAB_0095c0d4;
            }
            if (*(char *)(*(long *)(lVar34 + 8) +
                          (ulong)(uint)((int)local_1c8 + *(int *)(lVar34 + 0x20)) * 0x28 + 0x15) ==
                '\0') goto LAB_0095c194;
            plVar16 = (long *)FUN_005f5e38(puVar11);
            uVar21 = FUN_0101f034(uVar12,*(undefined8 *)(*plVar16 + 0x18));
            FUN_005debd0(uVar21,"-byte Reload");
LAB_0095c1d8:
            if ((*(byte *)(puVar11 + 7) & 1) != 0) {
LAB_0095c1e0:
              FUN_005debd0(uVar12," Reload Reuse");
            }
            if ((char)param_1[0x1f] != '\0') {
              uVar12 = FUN_005debd0(uVar12," ");
              FUN_00b39794(&local_198,*(undefined8 *)(lVar28 + 0x10),puVar11);
              uVar12 = FUN_0101f278(uVar12,local_198,local_198[-3]);
              FUN_005debd0(uVar12,"\n");
              paVar15 = (allocator *)(local_198 + -3);
              if (paVar15 != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
                pppppppuVar13 = local_198 + -1;
                do {
                  iVar10 = *(int *)pppppppuVar13;
                  cVar9 = '\x01';
                  bVar6 = (bool)ExclusiveMonitorPass(pppppppuVar13,0x10);
                  if (bVar6) {
                    *(int *)pppppppuVar13 = iVar10 + -1;
                    cVar9 = ExclusiveMonitorsStatus();
                  }
                } while (cVar9 != '\0');
                if (iVar10 < 1) {
                  std::string::_Rep::_M_destroy(paVar15);
                }
              }
              if (local_f0 != (long *******)&local_e0) {
                free(local_f0);
              }
              *(byte *)(puVar11 + 7) = *(byte *)(puVar11 + 7) | 2;
              goto LAB_0095b560;
            }
            FUN_005debd0(uVar12,"\n");
          }
          if (local_f0 != (long *******)&local_e0) {
            free(local_f0);
          }
        }
LAB_0095b560:
        switch(*(undefined2 *)puVar11[3]) {
        case 1:
          FUN_0095f090(param_1,puVar11);
          break;
        case 2:
          FUN_009509d4(param_1,puVar11);
          break;
        case 3:
        case 4:
          (**(code **)(*(long *)param_1[0x11] + 0xb0))
                    ((long *)param_1[0x11],*(undefined8 *)(puVar11[5] + 0x10),0);
          break;
        default:
switchD_0095b7a8_caseD_5:
          (**(code **)(*param_1 + 0x110))(param_1,puVar11);
          break;
        case 6:
          if ((char)param_1[0x24] != '\0') {
            local_198 = (undefined8 *******)&PTR_FUN_01396850;
            local_170 = &local_210;
            local_178[0] = 1;
            local_180 = (undefined8 *******)0x0;
            local_210 = (long ******)&DAT_0140e830;
            local_188 = (undefined8 *******)0x0;
            local_190 = (undefined8 *******)0x0;
            FUN_005debd0(&local_198,"kill:");
            iVar10 = *(int *)(puVar11 + 6);
            if (iVar10 != 0) {
              lVar28 = 0;
              local_288 = "killed ";
              local_280 = "def ";
              do {
                lVar17 = puVar11[5];
                if (local_180 < local_188) {
                  *(char *)local_180 = ' ';
                  pppppppuVar13 = &local_198;
                  local_180 = (undefined8 *******)((long)local_180 + 1);
                }
                else {
                  pppppppuVar13 = (undefined8 *******)FUN_0101f140(&local_198,0x20);
                }
                if ((*(byte *)(lVar17 + lVar28 + 3) & 1) == 0) {
                  __dest = pppppppuVar13[3];
                  sVar36 = 7;
                  pcVar31 = local_288;
                  if ((ulong)((long)pppppppuVar13[2] - (long)__dest) < 7) goto LAB_0095bd0c;
LAB_0095bc2c:
                  memcpy(__dest,pcVar31,sVar36);
                  pppppppuVar13[3] = (undefined8 ******)((long)pppppppuVar13[3] + sVar36);
                }
                else {
                  __dest = pppppppuVar13[3];
                  sVar36 = 4;
                  pcVar31 = local_280;
                  if (3 < (ulong)((long)pppppppuVar13[2] - (long)__dest)) goto LAB_0095bc2c;
LAB_0095bd0c:
                  pppppppuVar13 = (undefined8 *******)FUN_0101f278(pppppppuVar13,pcVar31,sVar36);
                }
                uVar3 = *(undefined4 *)(lVar17 + lVar28 + 4);
                pcVar26 = *(code **)(**(long **)(param_1[0x12] + 0x10) + 0x70);
                if (pcVar26 == (code *)&LAB_005bb30c) {
                  FUN_00b36ef8(&local_1e8,uVar3,0,0,0);
                }
                else {
                  uVar12 = (*pcVar26)(*(long **)(param_1[0x12] + 0x10),0);
                  FUN_00b36ef8(&local_1e8,uVar3,uVar12,0,0);
                }
                if (pcStack_1d8 == (code *)0x0) goto LAB_0095c09c;
                (*pcStack_1d0)(&local_1e8,pppppppuVar13);
                if (pcStack_1d8 != (code *)0x0) {
                  (*pcStack_1d8)(&local_1e8,&local_1e8,3);
                }
                lVar28 = lVar28 + 0x20;
              } while (lVar28 != ((ulong)(iVar10 - 1) + 1) * 0x20);
            }
            plVar16 = (long *)param_1[0x11];
            pcVar26 = *(code **)(*plVar16 + 0x68);
            if (local_180 != local_190) {
              FUN_0101f120(&local_198);
            }
            local_e0 = (long *****)CONCAT62(local_e0._2_6_,0x104);
            local_f0 = local_170;
            if (pcVar26 != (code *)&LAB_006d8d24) {
              (*pcVar26)(plVar16,&local_f0);
            }
            if (*(code **)(*(long *)param_1[0x11] + 0x90) != (code *)&LAB_006d8d28) {
              (**(code **)(*(long *)param_1[0x11] + 0x90))();
            }
            FUN_0101eb04(&local_198);
            if (local_210 + -3 != (long ******)&std::string::_Rep::_S_empty_rep_storage) {
              FUN_0094ce78(local_210 + -3,&local_f0);
            }
          }
          break;
        case 9:
          if ((char)param_1[0x24] != '\0') {
            (**(code **)(*param_1 + 0x140))(param_1,puVar11);
          }
          break;
        case 0xc:
          if ((char)param_1[0x24] != '\0') {
            if (*(int *)(puVar11 + 6) != 4) goto switchD_0095b7a8_caseD_5;
            pppppppuVar13 = &local_1c8;
            local_f0 = (long *******)&local_e0;
            local_e4 = 0x80;
            local_1a8 = 1;
            local_1c8 = (undefined8 *******)&PTR_LAB_013968c0;
            local_e8 = 0;
            local_1b0 = (undefined1 *)0x0;
            local_1b8 = (undefined1 *)0x0;
            local_1c0 = 0;
            local_1a0 = (long *******)&local_f0;
            FUN_0101efd8(pppppppuVar13,0,0,0);
            FUN_005debd0(pppppppuVar13,"DEBUG_VALUE: ");
            lVar28 = FUN_00a5a3d4(puVar11);
            lVar17 = (ulong)*(uint *)(lVar28 + 8) * 8;
            pcVar31 = *(char **)(lVar28 + (ulong)*(uint *)(lVar28 + 8) * -8);
            if ((*pcVar31 == '\x11') &&
               (*(long *)(pcVar31 + (ulong)*(uint *)(pcVar31 + 8) * -8 + 0x10) != 0)) {
              auVar39 = FUN_00ef0c6c();
              if (auVar39._8_8_ != 0) {
                uVar12 = FUN_0069f48c(pppppppuVar13,auVar39._0_8_,auVar39._8_8_);
                FUN_005debd0(uVar12,":");
              }
              lVar17 = (ulong)*(uint *)(lVar28 + 8) << 3;
            }
            if (*(long *)((lVar28 - lVar17) + 8) != 0) {
              auVar39 = FUN_00ef0c6c();
              uVar19 = auVar39._8_8_;
              if ((ulong)((long)local_1b8 - (long)local_1b0) < uVar19) {
                FUN_0101f278(pppppppuVar13,auVar39._0_8_,uVar19);
              }
              else if (uVar19 != 0) {
                memcpy(local_1b0,auVar39._0_8_,uVar19);
                local_1b0 = local_1b0 + uVar19;
              }
            }
            FUN_005debd0(pppppppuVar13,&UNK_0128fad8);
            pcVar31 = (char *)puVar11[5];
            if ((*pcVar31 == '\0') && (pcVar31[0x20] == '\x01')) {
              lVar28 = *(long *)(pcVar31 + 0x30);
              lVar17 = FUN_00a5a3e0(puVar11);
              bVar6 = true;
              bVar7 = true;
              if ((int)(*(long *)(lVar17 + 0x20) - *(long *)(lVar17 + 0x18) >> 3) != 0)
              goto LAB_0095c92c;
LAB_0095ba30:
              bVar6 = bVar7;
              pcVar31 = (char *)puVar11[5];
              cVar9 = *pcVar31;
              if (cVar9 != '\x03') goto LAB_0095ba40;
LAB_0095ce10:
              lVar17 = *(long *)(pcVar31 + 0x10);
              pppppppuVar22 = (undefined8 *******)FUN_00fcdc28();
              if (*(undefined8 ********)(lVar17 + 0x20) == pppppppuVar22) {
                FUN_00fd3790(&local_190,lVar17 + 0x20);
              }
              else {
                FUN_00fce17c();
              }
              cVar9 = *(char *)(**(long **)(puVar11[5] + 0x10) + 8);
              if (cVar9 == '\x02') {
                pppppppuVar20 = &local_198;
                if (pppppppuVar22 == local_190) {
                  pppppppuVar20 = local_188;
                }
                fVar38 = (float)FUN_00fd12c8(pppppppuVar20 + 1);
                FUN_0101f0fc((double)fVar38,pppppppuVar13);
              }
              else if (cVar9 == '\x03') {
                FUN_0094f5e4(&local_198);
                FUN_0101f0fc(pppppppuVar13);
              }
              else {
                uVar12 = FUN_00fcdbf8();
                FUN_00fd6248(&local_198,uVar12,0,&local_1e8);
                uVar12 = FUN_005debd0(pppppppuVar13,"(long double) ");
                FUN_0094f5e4(&local_198);
                FUN_0101f0fc(uVar12);
              }
              FUN_005deeac(&local_190);
joined_r0x0095caf0:
              if (bVar6) {
                if (local_1b0 < local_1b8) {
                  *local_1b0 = 0x2b;
                  pppppppuVar22 = pppppppuVar13;
                  local_1b0 = local_1b0 + 1;
                }
                else {
                  pppppppuVar22 = (undefined8 *******)FUN_0101f140(pppppppuVar13,0x2b);
                }
                lVar28 = FUN_0101f054(pppppppuVar22,lVar28);
                puVar24 = *(undefined1 **)(lVar28 + 0x18);
                if (puVar24 < *(undefined1 **)(lVar28 + 0x10)) {
                  *(undefined1 **)(lVar28 + 0x18) = puVar24 + 1;
                  *puVar24 = 0x5d;
                }
                else {
                  FUN_0101f140(lVar28,0x5d);
                }
              }
              plVar16 = (long *)param_1[0x11];
              lVar28 = *plVar16;
            }
            else {
              bVar6 = false;
              lVar28 = 0;
              lVar17 = FUN_00a5a3e0(puVar11);
              bVar7 = bVar6;
              if ((int)(*(long *)(lVar17 + 0x20) - *(long *)(lVar17 + 0x18) >> 3) == 0)
              goto LAB_0095ba30;
LAB_0095c92c:
              if (local_1b0 < local_1b8) {
                *local_1b0 = 0x5b;
                local_1b0 = local_1b0 + 1;
              }
              else {
                FUN_0101f140(pppppppuVar13,0x5b);
              }
              pppppppuVar22 = *(undefined8 ********)(lVar17 + 0x20);
              local_198 = *(undefined8 ********)(lVar17 + 0x18);
              if (local_198 != pppppppuVar22) {
                bVar7 = false;
                do {
                  local_1e8 = local_198;
                  if (bVar7) {
                    FUN_005debd0(pppppppuVar13,&DAT_011cf468);
                  }
                  auVar39 = FUN_0102dd04(*(undefined4 *)local_1e8);
                  uVar19 = auVar39._8_8_;
                  if ((ulong)((long)local_1b8 - (long)local_1b0) < uVar19) {
                    FUN_0101f278(pppppppuVar13,auVar39._0_8_,uVar19);
                  }
                  else if (uVar19 != 0) {
                    memcpy(local_1b0,auVar39._0_8_,uVar19);
                    local_1b0 = local_1b0 + uVar19;
                  }
                  uVar32 = 0;
                  while( true ) {
                    iVar10 = FUN_00ea5554(&local_1e8);
                    pppppppuVar20 = local_198;
                    if (iVar10 - 1U <= uVar32) break;
                    if (local_1b0 < local_1b8) {
                      *local_1b0 = 0x20;
                      pppppppuVar20 = pppppppuVar13;
                      local_1b0 = local_1b0 + 1;
                    }
                    else {
                      pppppppuVar20 = (undefined8 *******)FUN_0101f140(pppppppuVar13,0x20);
                    }
                    uVar32 = uVar32 + 1;
                    FUN_0101f034(pppppppuVar20,local_1e8[uVar32]);
                  }
                  uVar19 = FUN_00ea5554(&local_198);
                  local_198 = pppppppuVar20 + (uVar19 & 0xffffffff);
                  bVar7 = true;
                } while (pppppppuVar22 != local_198);
              }
              FUN_005debd0(pppppppuVar13,&DAT_01215380);
              pcVar31 = (char *)puVar11[5];
              cVar9 = *pcVar31;
              if (cVar9 == '\x03') goto LAB_0095ce10;
LAB_0095ba40:
              if (cVar9 == '\x01') {
                FUN_0101f054(pppppppuVar13,*(undefined8 *)(pcVar31 + 0x10));
                goto joined_r0x0095caf0;
              }
              if (cVar9 == '\x02') {
                FUN_00fe337c(*(long *)(pcVar31 + 0x10) + 0x18,pppppppuVar13,0);
                goto joined_r0x0095caf0;
              }
              if (cVar9 == '\0') {
                iStack_214 = *(int *)(pcVar31 + 4);
                if (iStack_214 != 0) {
                  if (bVar6) goto LAB_0095caac;
                  goto LAB_0095ba64;
                }
              }
              else {
                pcVar26 = *(code **)(**(long **)(param_1[0x12] + 0x10) + 0x30);
                if (pcVar26 == (code *)&LAB_005bb304) goto LAB_0095b788;
                plVar16 = (long *)(*pcVar26)();
                iVar10 = (**(code **)(*plVar16 + 0xb0))
                                   (plVar16,param_1[0x12],*(undefined4 *)(puVar11[5] + 0x10),
                                    &iStack_214);
                lVar28 = lVar28 + iVar10;
                if (iStack_214 != 0) {
LAB_0095caac:
                  if (local_1b0 < local_1b8) {
                    *local_1b0 = 0x5b;
                    bVar6 = true;
                    local_1b0 = local_1b0 + 1;
                  }
                  else {
                    bVar6 = true;
                    FUN_0101f140(pppppppuVar13,0x5b);
                  }
LAB_0095ba64:
                  iVar10 = iStack_214;
                  uVar12 = 0;
                  pcVar26 = *(code **)(**(long **)(param_1[0x12] + 0x10) + 0x70);
                  if (pcVar26 != (code *)&LAB_005bb30c) {
                    uVar12 = (*pcVar26)(*(long **)(param_1[0x12] + 0x10),0);
                  }
                  FUN_00b36ef8(auStack_208,iVar10,uVar12,0,0);
                  if (pcStack_1f8 == (code *)0x0) {
LAB_0095c09c:
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_function_call();
                  }
                  (*pcStack_1f0)(auStack_208,pppppppuVar13);
                  if (pcStack_1f8 != (code *)0x0) {
                    (*pcStack_1f8)(auStack_208,auStack_208,3);
                  }
                  goto joined_r0x0095caf0;
                }
              }
              FUN_005debd0(pppppppuVar13,"undef");
              plVar16 = (long *)param_1[0x11];
              lVar28 = *plVar16;
            }
            local_198 = &local_1e8;
            local_1e8 = (undefined8 *******)*local_1a0;
            local_1e0 = (ulong)*(uint *)(local_1a0 + 1);
            local_188 = (undefined8 *******)CONCAT62(local_188._2_6_,0x105);
            (**(code **)(lVar28 + 0x78))(plVar16,&local_198,1);
            local_1c8 = (undefined8 *******)&DAT_013b0710;
LAB_0095b904:
            FUN_0101eec8(pppppppuVar13);
            if (local_f0 != (long *******)&local_e0) {
              free(local_f0);
            }
          }
          break;
        case 0xd:
          if ((char)param_1[0x24] != '\0') {
            if (*(int *)(puVar11 + 6) != 1) goto switchD_0095b7a8_caseD_5;
            local_f0 = (long *******)&local_e0;
            local_e8 = 0;
            local_e4 = 0x80;
            local_180 = (undefined8 *******)0x0;
            local_188 = (undefined8 *******)0x0;
            local_190 = (undefined8 *******)0x0;
            local_198 = (undefined8 *******)&PTR_LAB_013968c0;
            local_178[0] = *(int *)(puVar11 + 6);
            local_170 = (long *******)&local_f0;
            FUN_0101efd8(&local_198,0,0,0);
            if ((ulong)((long)local_188 - (long)local_180) < 0xd) {
              FUN_0101f278(&local_198,"DEBUG_LABEL: ",0xd);
            }
            else {
              *local_180 = (undefined8 ******)0x414c5f4755424544;
              builtin_strncpy((char *)((long)local_180 + 5),"_LABEL: ",8);
              local_180 = (undefined8 *******)((long)local_180 + 0xd);
            }
            lVar28 = FUN_00a5a3c8(puVar11);
            lVar17 = (ulong)*(uint *)(lVar28 + 8) * 8;
            pcVar31 = *(char **)(lVar28 + (ulong)*(uint *)(lVar28 + 8) * -8);
            if ((*pcVar31 == '\x11') &&
               (*(long *)(pcVar31 + (ulong)*(uint *)(pcVar31 + 8) * -8 + 0x10) != 0)) {
              auVar39 = FUN_00ef0c6c();
              sVar36 = auVar39._8_8_;
              if (sVar36 != 0) {
                if ((ulong)((long)local_188 - (long)local_180) < sVar36) {
                  uVar12 = FUN_0101f278(&local_198);
                  FUN_005debd0(uVar12,":");
                }
                else {
                  memcpy(local_180,auVar39._0_8_,sVar36);
                  local_180 = (undefined8 *******)((long)local_180 + sVar36);
                  FUN_005debd0(&local_198,":");
                }
              }
              lVar17 = (ulong)*(uint *)(lVar28 + 8) << 3;
            }
            if (*(long *)((lVar28 - lVar17) + 8) != 0) {
              auVar39 = FUN_00ef0c6c();
              sVar36 = auVar39._8_8_;
              if ((ulong)((long)local_188 - (long)local_180) < sVar36) {
                FUN_0101f278(&local_198,auVar39._0_8_,sVar36);
              }
              else if (sVar36 != 0) {
                memcpy(local_180,auVar39._0_8_,sVar36);
                local_180 = (undefined8 *******)((long)local_180 + sVar36);
              }
            }
            local_1c8 = &local_1e8;
            local_1e8 = (undefined8 *******)*local_170;
            local_1e0 = (ulong)*(uint *)(local_170 + 1);
            local_1b8 = (undefined1 *)CONCAT62(local_1b8._2_6_,0x105);
            (**(code **)(*(long *)param_1[0x11] + 0x78))((long *)param_1[0x11],&local_1c8,1);
            local_198 = (undefined8 *******)&DAT_013b0710;
            pppppppuVar13 = &local_198;
            goto LAB_0095b904;
          }
          break;
        case 0x18:
          FUN_00950b18(param_1,puVar11);
        }
        local_f0 = (long *******)*puVar30;
        if (((ulong)local_f0 & 0xfffffffffffffff8) != 0) {
          if (((uint)*puVar30 & 7) == 2) {
            local_f0 = (long *******)*puVar30;
            uVar19 = (ulong)local_f0 & 0xfffffffffffffff8;
            if (uVar19 == 0) goto LAB_0095bd40;
LAB_0095b5c8:
            (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],uVar19,0);
          }
          else {
LAB_0095bd40:
            local_f0 = (long *******)*puVar30;
            if (((uint)local_f0 & 7) == 3) {
              local_f0 = (long *******)*puVar30;
              piVar2 = (int *)((ulong)local_f0 & 0xfffffffffffffff8);
              if (((piVar2 != (int *)0x0) && (*(char *)((long)piVar2 + 5) != '\0')) &&
                 (uVar19 = *(ulong *)(piVar2 + (long)*piVar2 * 2 +
                                               (ulong)*(byte *)(piVar2 + 1) * 2 + 2), uVar19 != 0))
              goto LAB_0095b5c8;
            }
          }
        }
        if (cVar4 != '\0') {
          puVar29 = (undefined8 *)param_1[0x25];
          puVar1 = puVar29 + (ulong)*(uint *)(param_1 + 0x26) * 5;
          for (; puVar29 != puVar1; puVar29 = puVar29 + 5) {
            pcVar31 = (char *)puVar29[1];
            if (pcVar31 == (char *)0x0) {
              pcVar33 = (char *)puVar29[2];
              local_288 = (char *)0x0;
              if (pcVar33 == (char *)0x0) goto LAB_0095be84;
LAB_0095bdd4:
              sVar36 = strlen(pcVar33);
              pcVar35 = (char *)puVar29[3];
              if (pcVar35 != (char *)0x0) goto LAB_0095bde8;
LAB_0095be90:
              pcVar37 = (char *)puVar29[4];
              sVar27 = 0;
            }
            else {
              local_288 = (char *)strlen(pcVar31);
              pcVar33 = (char *)puVar29[2];
              if (pcVar33 != (char *)0x0) goto LAB_0095bdd4;
LAB_0095be84:
              pcVar35 = (char *)puVar29[3];
              sVar36 = 0;
              if (pcVar35 == (char *)0x0) goto LAB_0095be90;
LAB_0095bde8:
              sVar27 = strlen(pcVar35);
              pcVar37 = (char *)puVar29[4];
            }
            if (pcVar37 != (char *)0x0) {
              strlen(pcVar37);
            }
            FUN_01008da0(&local_f0,pcVar31,local_288,pcVar33,sVar36,pcVar35,sVar27);
            (**(code **)(*(long *)*puVar29 + 0x60))((long *)*puVar29);
            if (local_f0 != (long *******)0x0) {
              FUN_01008760();
            }
          }
        }
        if (((uint)*puVar11 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
            puVar11 = (undefined8 *)puVar11[1];
          }
        }
      }
      (**(code **)(*param_1 + 0x108))(param_1,local_240);
      local_240 = (undefined8 *)local_240[1];
    } while (local_238 != local_240);
    if (local_250 != 0) {
      do {
        cVar4 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x13ba9d8,0x10);
        if (bVar6) {
          cVar4 = ExclusiveMonitorsStatus();
          DAT_013ba9d8 = DAT_013ba9d8 + local_250;
        }
      } while (cVar4 != '\0');
      if (DAT_013ba9dc == '\0') {
        FUN_01002ae4();
      }
    }
    puVar11 = (undefined8 *)param_1[0x12];
  }
  uVar12 = FUN_00efcf20(*puVar11);
  FUN_00eb1e44(&local_198,uVar12);
  local_8 = *(long *)(param_1[0x12] + 0x148);
  local_e0 = (long *****)**(undefined8 **)(local_8 + 0x38);
  local_e8 = 0x10;
  local_e4 = CONCAT31(local_e4._1_3_,2);
  local_d8 = local_198;
  pppppppuStack_d0 = local_190;
  local_c0 = "InstructionCount";
  local_a0 = auStack_90;
  local_94 = 4;
  local_c8 = "asm-printer";
  local_b8 = 0x10;
  local_c = 0xffffffff;
  local_f0 = (long *******)&PTR_LAB_013a4fa0;
  local_a8 = 0;
  local_98 = 0;
  local_10 = 0;
  FUN_00eb2350(&local_198,"NumInstructions",0xf,local_250);
  uVar12 = FUN_00952e5c(&local_f0,&local_198);
  FUN_00eb35e4(uVar12," instructions in function",0x19);
  FUN_0082f304(&local_198);
  FUN_00a7d62c(param_1[0x16],&local_f0);
  if ((!bVar8) &&
     ((*(char *)(param_1[0xf] + 0x12) != '\0' ||
      ((*(int *)(param_1[0xe] + 0x1d4) == 0xf && (*(int *)(param_1[0xe] + 0x1dc) == 1)))))) {
    local_188 = (undefined8 *******)local_178;
    local_198 = (undefined8 *******)((ulong)local_198 & 0xffffffff00000000);
    local_190 = (undefined8 *******)0x0;
    local_180 = (undefined8 *******)&DAT_800000000;
    local_f8 = 0;
    pcVar26 = *(code **)(**(long **)(param_1[0x12] + 0x10) + 0x28);
    if (pcVar26 == (code *)&LAB_005bb2fc) {
LAB_0095b788:
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1000,0x95b794);
      (*pcVar26)();
    }
    plVar16 = (long *)(*pcVar26)();
    (**(code **)(*plVar16 + 0x260))(plVar16,&local_198);
    if ((int)local_198 != 0) {
      plVar16 = (long *)param_1[0x11];
      local_1b8 = (undefined1 *)CONCAT62(local_1b8._2_6_,0x100);
      local_1c8 = (undefined8 *******)0x128fb60;
      local_1b8 = (undefined1 *)CONCAT71(local_1b8._1_7_,3);
      if (*(code **)(*plVar16 + 0x68) != (code *)&LAB_006d8d24) {
        (**(code **)(*plVar16 + 0x68))(plVar16,&local_1c8);
        plVar16 = (long *)param_1[0x11];
      }
      (**(code **)(*plVar16 + 0x408))(plVar16,&local_198,*(undefined8 *)(param_1[0x12] + 0x10),0);
    }
    if (local_188 != (undefined8 *******)local_178) {
      free(local_188);
    }
  }
  lVar17 = *(long *)param_1[0x12];
  for (lVar28 = *(long *)(lVar17 + 0x50); lVar17 + 0x48 != lVar28; lVar28 = *(long *)(lVar28 + 8)) {
    if (lVar28 == 0) {
                    /* WARNING: Does not return */
      pcVar26 = (code *)SoftwareBreakpoint(1000,0x95c5e8);
      (*pcVar26)();
    }
    if (*(short *)(lVar28 + -6) != 0) {
      puVar11 = (undefined8 *)FUN_00a744c4(param_1[0x13],lVar28 + -0x18);
      puVar30 = (ulong *)*puVar11;
      uVar19 = *puVar30 & 0xfffffffffffffff8;
      if (uVar19 == 0) {
        if ((*(byte *)((long)puVar30 + 9) & 0xc) == 8) {
          *(byte *)(puVar30 + 1) = (byte)puVar30[1] | 4;
          uVar19 = FUN_00f7ffc8(puVar30[3]);
          *puVar30 = uVar19 | *puVar30 & 7;
          goto joined_r0x0095c67c;
        }
      }
      else {
joined_r0x0095c67c:
        if (uVar19 != 0) goto LAB_0095c44c;
      }
      plVar16 = (long *)param_1[0x11];
      local_188 = (undefined8 *******)CONCAT62(local_188._2_6_,0x100);
      local_198 = (undefined8 *******)0x128fb80;
      local_188 = (undefined8 *******)CONCAT71(local_188._1_7_,3);
      if (*(code **)(*plVar16 + 0x68) != (code *)&LAB_006d8d24) {
        (**(code **)(*plVar16 + 0x68))(plVar16,&local_198,1);
        plVar16 = (long *)param_1[0x11];
      }
      (**(code **)(*plVar16 + 0xb0))(plVar16,puVar30,0);
    }
LAB_0095c44c:
  }
  if (*(code **)(*param_1 + 0xf8) == (code *)&LAB_0094c8e8) {
    plVar16 = (long *)param_1[0x12];
    lVar28 = param_1[0x13];
    if (plVar16[0x33] == plVar16[0x34]) goto LAB_0095cd04;
  }
  else {
    (**(code **)(*param_1 + 0xf8))(param_1);
    plVar16 = (long *)param_1[0x12];
    lVar28 = param_1[0x13];
    if (plVar16[0x33] == plVar16[0x34]) {
LAB_0095cd04:
      if ((*(char *)((long)plVar16 + 0x213) == '\0') && (*(char *)(lVar28 + 0x6c0) == '\0')) {
        if ((*(ushort *)(*plVar16 + 0x12) >> 3 & 1) == 0) {
          cVar4 = *(char *)(param_1[0xf] + 0x131);
        }
        else {
          FUN_00ec7548();
          iVar10 = FUN_00d89610();
          if (iVar10 == 0) goto LAB_0095c488;
          cVar4 = *(char *)(param_1[0xf] + 0x131);
        }
        if (cVar4 == '\0') goto LAB_0095c4e4;
      }
    }
  }
LAB_0095c488:
  local_198 = (undefined8 *******)0x128fbc8;
  local_188 = (undefined8 *******)CONCAT62(local_188._2_6_,0x100);
  local_188 = (undefined8 *******)CONCAT71(local_188._1_7_,3);
  lVar28 = FUN_00f712d0(param_1[0x10],&local_198,1,1);
  param_1[0x21] = lVar28;
  (**(code **)(*(long *)param_1[0x11] + 0xb0))((long *)param_1[0x11],lVar28,0);
  if (*(char *)(param_1[0xf] + 0x131) != '\0') {
    uVar12 = FUN_00f827e8(param_1[0x21],0,param_1[0x10],0);
    uVar21 = FUN_00f827e8(param_1[0x18],0,param_1[0x10],0);
    uVar12 = FUN_00f8256c(0x11,uVar12,uVar21,param_1[0x10],0);
    (**(code **)(*(long *)param_1[0x11] + 0x158))((long *)param_1[0x11],param_1[0x17],uVar12);
  }
LAB_0095c4e4:
  puVar11 = (undefined8 *)param_1[0x25];
  puVar29 = puVar11 + (ulong)*(uint *)(param_1 + 0x26) * 5;
  for (; puVar11 != puVar29; puVar11 = puVar11 + 5) {
    pcVar31 = (char *)puVar11[1];
    if (pcVar31 == (char *)0x0) {
      sVar36 = 0;
    }
    else {
      sVar36 = strlen(pcVar31);
    }
    pcVar33 = (char *)puVar11[2];
    if (pcVar33 == (char *)0x0) {
      sVar27 = 0;
    }
    else {
      sVar27 = strlen(pcVar33);
    }
    pcVar35 = (char *)puVar11[3];
    if (pcVar35 == (char *)0x0) {
      sVar18 = 0;
    }
    else {
      sVar18 = strlen(pcVar35);
    }
    if ((char *)puVar11[4] != (char *)0x0) {
      strlen((char *)puVar11[4]);
    }
    FUN_01008da0(&local_198,pcVar31,sVar36,pcVar33,sVar27,pcVar35,sVar18);
    if (*(code **)(*(long *)*puVar11 + 0x28) != (code *)&LAB_0094c940) {
      (**(code **)(*(long *)*puVar11 + 0x28))();
    }
    if (local_198 != (undefined8 *******)0x0) {
      FUN_01008760();
    }
  }
  (**(code **)(*param_1 + 200))(param_1);
  puVar11 = (undefined8 *)param_1[0x25];
  puVar29 = puVar11 + (ulong)*(uint *)(param_1 + 0x26) * 5;
  do {
    if (puVar11 == puVar29) {
      if ((*(byte *)(*(long *)(param_1[0x12] + 8) + 0x2b1) >> 1 & 1) != 0) {
        FUN_0094dfe8(param_1);
      }
      if ((char)param_1[0x24] != '\0') {
        uVar12 = (**(code **)(*(long *)param_1[0x11] + 0x70))((long *)param_1[0x11]);
        FUN_005debd0(uVar12,"-- End function\n");
      }
      if (*(code **)(*(long *)param_1[0x11] + 0x90) != (code *)&LAB_006d8d28) {
        (**(code **)(*(long *)param_1[0x11] + 0x90))();
      }
      FUN_0094dca8(&local_f0);
      return;
    }
    pcVar31 = (char *)puVar11[1];
    if (pcVar31 == (char *)0x0) {
      pcVar33 = (char *)puVar11[2];
      local_288 = (char *)0x0;
      if (pcVar33 == (char *)0x0) goto LAB_0095c7a4;
LAB_0095c6f0:
      sVar36 = strlen(pcVar33);
      pcVar35 = (char *)puVar11[3];
      if (pcVar35 != (char *)0x0) goto LAB_0095c704;
LAB_0095c7b0:
      pcVar37 = (char *)puVar11[4];
      sVar27 = 0;
    }
    else {
      local_288 = (char *)strlen(pcVar31);
      pcVar33 = (char *)puVar11[2];
      if (pcVar33 != (char *)0x0) goto LAB_0095c6f0;
LAB_0095c7a4:
      pcVar35 = (char *)puVar11[3];
      sVar36 = 0;
      if (pcVar35 == (char *)0x0) goto LAB_0095c7b0;
LAB_0095c704:
      sVar27 = strlen(pcVar35);
      pcVar37 = (char *)puVar11[4];
    }
    if (pcVar37 != (char *)0x0) {
      strlen(pcVar37);
    }
    FUN_01008da0(&local_198,pcVar31,local_288,pcVar33,sVar36,pcVar35,sVar27);
    (**(code **)(*(long *)*puVar11 + 0x30))((long *)*puVar11,param_1[0x12]);
    if (local_198 != (undefined8 *******)0x0) {
      FUN_01008760();
    }
    puVar11 = puVar11 + 5;
  } while( true );
}

