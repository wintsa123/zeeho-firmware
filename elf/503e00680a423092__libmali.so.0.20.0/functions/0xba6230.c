// 功能：功能未能确认；可见对 SoftwareBreakpoint、ExclusiveMonitorPass 的调用。
// rea decompile_all
// name: FUN_00ba6230
// address: 0xba6230
// body: available
// range: 0xba6230-0xba6a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba6230(long param_1,long *param_2,long param_3)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long local_1d0;
  undefined1 *local_1b0;
  uint local_1a8;
  uint local_1a4;
  undefined1 auStack_1a0 [128];
  long *local_120;
  long *local_118;
  uint local_110;
  uint local_10c;
  uint local_108;
  long local_100 [32];
  
  local_1d0 = *(long *)(param_1 + 0x50);
  if (local_1d0 != param_1 + 0x48) {
    do {
      if (local_1d0 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0xba6930);
        (*pcVar3)();
      }
      lVar17 = local_1d0 + -0x18;
      for (lVar16 = *(long *)(local_1d0 + 0x18); lVar16 != local_1d0 + 0x10;
          lVar16 = *(long *)(lVar16 + 8)) {
LAB_00ba62b0:
        if (lVar16 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xba65b0);
          (*pcVar3)();
        }
        lVar18 = lVar16 + -0x18;
        if (*(long *)(lVar16 + -0x10) == 0) {
LAB_00ba649c:
          lVar16 = *(long *)(lVar16 + 8);
joined_r0x00ba6964:
          if (local_1d0 + 0x10 == lVar16) break;
          goto LAB_00ba62b0;
        }
        if (((*(long *)(*(long *)(lVar16 + -0x10) + 8) == 0) &&
            (lVar5 = FUN_00f0b6b8(), lVar17 == *(long *)(lVar5 + 0x28))) &&
           (*(char *)(lVar5 + 0x10) != 'N')) {
          lVar16 = *(long *)(lVar16 + 8);
          goto joined_r0x00ba6964;
        }
        if ((*(char *)(lVar16 + -8) != '6') || (cVar4 = FUN_00ed2948(lVar18), cVar4 == '\0')) {
          local_1a8 = 0;
          local_1a4 = 0x10;
          local_1b0 = auStack_1a0;
          for (lVar5 = *(long *)(lVar16 + -0x10); lVar5 != 0; lVar5 = *(long *)(lVar5 + 8)) {
            while ((local_120 = (long *)FUN_00f0b6b8(lVar5), lVar17 == local_120[5] &&
                   ((char)local_120[2] != 'N'))) {
              lVar5 = *(long *)(lVar5 + 8);
              if (lVar5 == 0) goto LAB_00ba6364;
            }
            if (local_1a4 <= local_1a8) {
              FUN_00ffe354(&local_1b0,auStack_1a0,0,8);
            }
            *(long **)(local_1b0 + (ulong)local_1a8 * 8) = local_120;
            local_1a8 = local_1a8 + 1;
          }
LAB_00ba6364:
          local_120 = local_100;
          local_110 = 0x20;
          local_108 = 0;
          local_10c = 1;
          local_118 = local_120;
          local_100[0] = lVar17;
          while (local_1a8 != 0) {
            while( true ) {
              uVar6 = (ulong)local_1a8;
              local_1a8 = local_1a8 - 1;
              lVar5 = *(long *)(local_1b0 + uVar6 * 8 + -8);
              if (*(char *)(lVar5 + 0x10) == 'N') break;
              FUN_00ba60d4(*(undefined8 *)(lVar5 + 0x28),&local_120);
              if (local_1a8 == 0) goto LAB_00ba63cc;
            }
            uVar12 = *(uint *)(lVar5 + 0x14) & 0xfffffff;
            if (uVar12 != 0) {
              lVar11 = 0;
              do {
                bVar1 = *(byte *)(lVar5 + 0x17) & 0x40;
                if (bVar1 == 0) {
                  lVar13 = lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18;
                }
                else {
                  lVar13 = *(long *)(lVar5 + -8);
                }
                lVar13 = *(long *)(lVar13 + lVar11 * 3);
                if ((lVar13 != 0) && (lVar13 == lVar18)) {
                  if (bVar1 == 0) {
                    lVar13 = lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18;
                  }
                  else {
                    lVar13 = *(long *)(lVar5 + -8);
                  }
                  FUN_00ba60d4(*(undefined8 *)
                                (lVar13 + lVar11 + (ulong)*(uint *)(lVar5 + 0x38) * 0x18 + 8),
                               &local_120);
                }
                lVar11 = lVar11 + 8;
              } while (lVar11 != ((ulong)(uVar12 - 1) + 1) * 8);
            }
          }
LAB_00ba63cc:
          if (param_2 != param_2 + param_3) {
            plVar14 = local_120;
            plVar10 = local_118;
            plVar19 = param_2;
LAB_00ba63e4:
            lVar5 = *(long *)(*plVar19 + -0x30);
            if (lVar17 == lVar5) goto LAB_00ba66d8;
            if (plVar14 == plVar10) {
              plVar9 = plVar14 + local_10c;
              plVar7 = plVar14;
              if (plVar14 == plVar9) {
                plVar9 = plVar14;
              }
              else {
                lVar11 = *plVar14;
                while (lVar5 != lVar11) {
                  plVar7 = plVar7 + 1;
                  if (plVar9 == plVar7) {
                    plVar7 = plVar9;
                    goto LAB_00ba672c;
                  }
                  lVar11 = *plVar7;
                }
              }
LAB_00ba672c:
              if (plVar7 != plVar9) {
                plVar15 = plVar14;
                if (*plVar7 + 2U < 2) {
LAB_00ba6790:
                  do {
                    plVar7 = plVar7 + 1;
                    if (plVar9 == plVar7) goto LAB_00ba6744;
                  } while (*plVar7 + 2U < 2);
                  if (plVar14 == plVar15) goto LAB_00ba67b8;
                }
                else {
LAB_00ba6744:
                  if (plVar14 == plVar15) {
LAB_00ba67b8:
                    plVar9 = plVar14 + local_10c;
                    goto LAB_00ba6434;
                  }
                }
LAB_00ba6750:
                plVar9 = plVar15 + local_110;
              }
            }
            else {
              plVar7 = (long *)FUN_00ffdd34(&local_120,lVar5);
              plVar14 = local_120;
              plVar10 = local_118;
              if (lVar5 == *plVar7) {
                if (local_120 == local_118) {
                  plVar9 = local_120 + local_10c;
                  goto LAB_00ba672c;
                }
                plVar9 = local_118 + local_110;
                if (plVar7 == plVar9) {
                  plVar9 = plVar7;
                  goto LAB_00ba6434;
                }
                plVar15 = local_118;
                if (lVar5 + 2U < 2) goto LAB_00ba6790;
                goto LAB_00ba6750;
              }
              if (local_120 == local_118) {
                plVar7 = local_120 + local_10c;
                plVar9 = local_120 + local_10c;
                goto LAB_00ba672c;
              }
              plVar7 = local_118 + local_110;
              plVar9 = plVar7;
            }
LAB_00ba6434:
            if (plVar9 == plVar7) goto LAB_00ba66d8;
            FUN_00cc8ca4(lVar18,1,0);
            do {
              cVar4 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(0x13bbad8,0x10);
              if (bVar2) {
                cVar4 = ExclusiveMonitorsStatus();
                DAT_013bbad8 = DAT_013bbad8 + 1;
              }
            } while (cVar4 != '\0');
            if (DAT_013bbadc == '\0') {
              FUN_01002ae4(&PTR_s_sjljehprepare_013bbac0);
            }
          }
          plVar14 = local_120;
          plVar10 = local_118;
LAB_00ba6478:
          if (plVar14 != plVar10) {
            free(plVar10);
          }
          if (local_1b0 != auStack_1a0) {
            free(local_1b0);
          }
          goto LAB_00ba649c;
        }
      }
      local_1d0 = *(long *)(local_1d0 + 8);
    } while (param_1 + 0x48 != local_1d0);
  }
  plVar19 = param_2 + param_3;
  if (param_2 != plVar19) {
    do {
      lVar17 = *(long *)(*param_2 + -0x30);
      uVar8 = FUN_00e7df68(lVar17);
      local_110 = 8;
      local_10c = 0;
      local_108 = 0;
      lVar16 = *(long *)(lVar17 + 0x30);
      local_120 = local_100;
      local_118 = local_100;
      while( true ) {
        if (lVar16 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xba6580);
          (*pcVar3)();
        }
        if (*(char *)(lVar16 + -8) != 'N') break;
        lVar18 = lVar16 + -0x18;
        if (local_120 == local_118) {
          plVar14 = local_120 + local_10c;
          if (local_120 == plVar14) {
LAB_00ba6980:
            if (local_110 <= local_10c) goto LAB_00ba6538;
            *plVar14 = lVar18;
            plVar9 = local_120 + local_10c;
            local_10c = local_10c + 1;
            goto LAB_00ba6544;
          }
          plVar9 = (long *)0x0;
          lVar5 = *local_120;
          plVar10 = local_120;
          while (lVar18 != lVar5) {
            if (lVar5 == -2) {
              plVar9 = plVar10;
            }
            plVar10 = plVar10 + 1;
            if (plVar14 == plVar10) {
              if (plVar9 == (long *)0x0) goto LAB_00ba6980;
              *plVar9 = lVar18;
              local_108 = local_108 - 1;
              if (local_118 != local_120) goto LAB_00ba6550;
              goto LAB_00ba661c;
            }
            lVar5 = *plVar10;
          }
        }
        else {
LAB_00ba6538:
          plVar9 = (long *)FUN_00ffdf30(&local_120);
LAB_00ba6544:
          if (local_118 == local_120) {
LAB_00ba661c:
            plVar14 = local_120 + local_10c;
            plVar10 = plVar9;
          }
          else {
LAB_00ba6550:
            plVar14 = local_118 + local_110;
            plVar10 = plVar9;
          }
        }
        if ((plVar14 == plVar10) || (1 < *plVar10 + 2U)) {
LAB_00ba6570:
          lVar16 = *(long *)(lVar16 + 8);
        }
        else {
          do {
            plVar10 = plVar10 + 1;
            if (plVar10 == plVar14) goto LAB_00ba6570;
          } while (*plVar10 + 2U < 2);
          lVar16 = *(long *)(lVar16 + 8);
        }
      }
      if (local_10c == local_108) {
        if (local_120 != local_118) goto LAB_00ba68c8;
      }
      else {
        plVar14 = local_118;
        if (local_118 == local_120) {
          plVar10 = local_118 + local_10c;
          if (local_118 != plVar10) goto LAB_00ba6838;
          plVar9 = local_118 + local_10c;
        }
        else {
          plVar10 = local_118 + local_110;
          if (local_118 != plVar10) {
LAB_00ba6838:
            lVar16 = *local_118;
            while ((lVar16 + 2U < 2 && (plVar14 = plVar14 + 1, plVar14 != plVar10))) {
              lVar16 = *plVar14;
            }
            if (local_118 == local_120) {
              plVar9 = local_118 + local_10c;
              goto joined_r0x00ba6878;
            }
          }
          plVar9 = local_118 + local_110;
        }
joined_r0x00ba6878:
        plVar7 = plVar14;
        if (plVar9 != plVar7) {
          FUN_00cc9738(*plVar7,0);
          do {
            plVar7 = plVar7 + 1;
            plVar14 = plVar10;
            if (plVar7 == plVar10) break;
            plVar14 = plVar7;
          } while (*plVar7 + 2U < 2);
          goto joined_r0x00ba6878;
        }
        if (*(long *)(lVar17 + 0x30) == 0) {
          lVar16 = 0;
        }
        else {
          lVar16 = *(long *)(lVar17 + 0x30) + -0x18;
        }
        FUN_00ecdcbc(uVar8,lVar16);
        if (local_120 != local_118) {
LAB_00ba68c8:
          free(local_118);
        }
      }
      param_2 = param_2 + 1;
    } while (plVar19 != param_2);
  }
  return;
LAB_00ba66d8:
  plVar19 = plVar19 + 1;
  if (param_2 + param_3 == plVar19) goto LAB_00ba6478;
  goto LAB_00ba63e4;
}

