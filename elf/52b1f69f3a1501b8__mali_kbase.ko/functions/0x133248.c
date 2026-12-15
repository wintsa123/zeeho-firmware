// 功能：功能未能确认；可见对 _mcount、kbase_reset_gpu_is_active 的调用。
// rea decompile_all
// name: kbase_backend_slot_update
// address: 0x133248
// body: available
// range: 0x133248-0x13342b inclusive
// range: 0x133430-0x1337db inclusive
// range: 0x1337e0-0x1337f3 inclusive
// range: 0x1337f8-0x133803 inclusive
// range: 0x133808-0x13383b inclusive
// range: 0x133840-0x133853 inclusive
// range: 0x133858-0x1338eb inclusive
// range: 0x1338f0-0x133903 inclusive
// range: 0x133908-0x133c5f inclusive
// range: 0x133c64-0x133c67 inclusive
// range: 0x133c74-0x133d87 inclusive
// range: 0x133d98-0x133ddb inclusive
// range: 0x133de0-0x133de3 inclusive
// range: 0x133de8-0x133deb inclusive
// range: 0x133df0-0x133df3 inclusive
// range: 0x133df8-0x133dfb inclusive
// range: 0x133e00-0x133e33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kbase_backend_slot_update(long param_1)

{
  uint uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  byte *pbVar22;
  int iVar23;
  ulong uVar24;
  long local_10 [2];
  
  _mcount();
  cVar9 = kbase_reset_gpu_is_active(param_1);
  if (cVar9 == '\0') {
    if (*(char *)(param_1 + 0x2783) != '\0') {
      pbVar2 = (byte *)(param_1 + 0x2d30);
      uVar24 = 0;
      pbVar22 = pbVar2;
LAB_001332a0:
      bVar10 = *pbVar22;
      if ((char)(pbVar22[1] - bVar10) + -1 < 0) {
        local_10[0] = 0;
        local_10[1] = 0;
      }
      else {
        uVar13 = -(uVar24 >> 0x1f) & 0xfffffffc00000000 | uVar24 << 2;
        local_10[0] = *(long *)(param_1 + (uVar13 + ((ulong)bVar10 & 1)) * 8 + 0x2d18);
        if ((char)(pbVar22[1] - bVar10) == 1) {
          local_10[1] = 0;
        }
        else {
          local_10[1] = *(long *)(param_1 + (uVar13 + ((ulong)(bVar10 + 1) & 1)) * 8 + 0x2d18);
          if (local_10[1] != 0 && local_10[0] == 0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(0x800,0x1338ec);
            (*pcVar8)();
          }
        }
      }
      uVar13 = 0;
      lVar12 = local_10[0];
      do {
        iVar23 = (int)uVar24;
        if (lVar12 == 0) goto switchD_0013332c_default;
        switch(*(undefined4 *)(lVar12 + 0x118)) {
        case 0:
          printk("Attempting to update atom not in ringbuffer\n");
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133804);
          (*pcVar8)();
        case 1:
          uVar21 = *(uint *)(lVar12 + 0x110);
          if ((uVar21 >> 7 & 1) == 0) {
            *(undefined4 *)(lVar12 + 0x118) = 2;
            goto LAB_0013370c;
          }
          break;
        case 2:
          uVar21 = *(uint *)(lVar12 + 0x110);
LAB_0013370c:
          uVar21 = uVar21 & 0x800;
          uVar19 = (uint)*(byte *)(param_1 + 0x2783);
          if (uVar19 != 0) {
            uVar14 = 0;
            pbVar17 = pbVar2;
            do {
              iVar11 = 0;
              do {
                if (((iVar11 <= (char)(pbVar17[1] - *pbVar17) + -1) &&
                    (lVar15 = *(long *)(param_1 + ((-(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                                   uVar14 << 2) +
                                                  ((ulong)(iVar11 + (uint)*pbVar17) & 1)) * 8 +
                                       0x2d18), lVar15 != 0)) && (2 < *(int *)(lVar15 + 0x118))) {
                  if ((*(uint *)(lVar15 + 0x110) >> 0xb & 1) == 0) {
                    if (uVar21 != 0) goto switchD_0013332c_default;
                  }
                  else if (uVar21 == 0) goto switchD_0013332c_default;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 != 2);
              uVar1 = (int)uVar14 + 1;
              uVar14 = (ulong)uVar1;
              pbVar17 = pbVar17 + 0x20;
            } while (*(byte *)(param_1 + 0x2783) != uVar1 && (int)uVar1 <= (int)uVar19);
          }
          if (uVar13 == 1) {
            if (((*(uint *)(local_10[0] + 0x110) >> 0xb & 1) !=
                 (*(uint *)(local_10[1] + 0x110) >> 0xb & 1)) ||
               (*(char *)(param_1 + 0x2f81) != '\0')) goto LAB_00133350;
          }
          else if (*(char *)(param_1 + 0x2f81) != '\0') break;
          *(undefined4 *)(lVar12 + 0x118) = 3;
          if (*(char *)(param_1 + 0x2f80) == '\0') goto LAB_001337b4;
LAB_00133444:
          if (uVar21 != 0) goto switchD_001338e4_default;
          lVar12 = local_10[uVar13];
          switch(*(undefined4 *)(lVar12 + 0x1c0)) {
          case 0:
            if ((*(uint *)(param_1 + 0x2ac8) & 1) != 0) {
              __kbase_tlstream_aux_protected_leave_start
                        (*(long *)(param_1 + 0x2ad0) + 0x40140,param_1);
              lVar12 = local_10[uVar13];
            }
            if (*(char *)(param_1 + 0x2f81) != '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133ddc);
              (*pcVar8)();
            }
            cVar9 = FUN_001329a8(param_1);
            if (cVar9 != '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133de4);
              (*pcVar8)();
            }
            *(undefined4 *)(lVar12 + 0x1c0) = 1;
            *(undefined1 *)(param_1 + 0x2f81) = 1;
            kbase_pm_protected_override_enable(param_1);
            kbase_pm_update_cores_state_nolock(param_1);
            break;
          case 1:
            break;
          case 2:
            goto switchD_001338e4_caseD_2;
          case 3:
            goto switchD_0013332c_default;
          default:
            goto switchD_001338e4_default;
          }
          if (*(int *)(param_1 + 800) == 0) {
            *(undefined4 *)(local_10[uVar13] + 0x1c0) = 2;
switchD_001338e4_caseD_2:
            if (*(long *)(param_1 + 0x2f70) == 0) {
              if (DAT_00156924 == '\0') {
                DAT_00156924 = 1;
                printk("Cannot exit protected mode: protected callbacks not specified.\n");
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133d88);
                (*pcVar8)();
              }
LAB_00133b68:
              *(undefined1 *)(param_1 + 0x2f81) = 0;
              kbase_pm_protected_override_disable(param_1);
              lVar12 = local_10[uVar13];
              *(undefined4 *)(lVar12 + 0xd8) = 0x4003;
              FUN_00132a70(param_1,lVar12,0);
              *(undefined4 *)(lVar12 + 0x118) = 0xffffffff;
              if ((uVar13 == 0) || (*(int *)(local_10[0] + 0x118) == 0)) {
                FUN_00132cf0(param_1,uVar24,0);
                kbase_jm_return_atom_to_js(param_1,local_10[uVar13]);
              }
              if (*(char *)(param_1 + 0x2f83) == '\0') {
                    /* WARNING: Does not return */
                pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133c68);
                (*pcVar8)();
              }
              *(undefined1 *)(param_1 + 0x2f82) = 1;
              kbase_hwcnt_context_enable(*(undefined8 *)(param_1 + 0x2ab0));
              *(undefined1 *)(param_1 + 0x2f83) = 0;
            }
            else {
              iVar11 = kbase_reset_gpu_silent(param_1);
              if (iVar11 != -0xb) {
                if (iVar11 != 0) goto LAB_00133b68;
                *(undefined4 *)(local_10[uVar13] + 0x1c0) = 3;
              }
            }
          }
          break;
        case 3:
          uVar21 = *(uint *)(lVar12 + 0x110) & 0x800;
          if (*(char *)(param_1 + 0x2f80) != '\0') goto LAB_00133444;
LAB_001337b4:
          if (uVar21 == 0) {
switchD_001338e4_default:
            lVar12 = local_10[uVar13];
            *(undefined4 *)(lVar12 + 0x1c0) = 0;
            *(undefined4 *)(lVar12 + 0x118) = 4;
            goto switchD_0013332c_caseD_4;
          }
          lVar12 = local_10[uVar13];
          switch(*(undefined4 *)(lVar12 + 0x1c0)) {
          case 0:
            if ((*(uint *)(param_1 + 0x2ac8) & 1) != 0) {
              __kbase_tlstream_aux_protected_enter_start
                        (*(long *)(param_1 + 0x2ad0) + 0x40140,param_1);
              lVar12 = local_10[uVar13];
            }
            if (*(char *)(param_1 + 0x2f81) != '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133dfc);
              (*pcVar8)();
            }
            cVar9 = FUN_001329a8(param_1);
            if (cVar9 != '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133df4);
              (*pcVar8)();
            }
            if (*(char *)(param_1 + 0x2f83) != '\0') {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133dec);
              (*pcVar8)();
            }
            *(undefined4 *)(lVar12 + 0x1c0) = 1;
            *(undefined1 *)(param_1 + 0x2f81) = 1;
            break;
          case 1:
            break;
          case 2:
            goto switchD_001337d8_caseD_2;
          case 3:
            goto switchD_001337d8_caseD_3;
          case 4:
            goto switchD_001337d8_caseD_4;
          default:
            goto switchD_001338e4_default;
          }
          *(undefined1 *)(param_1 + 0x2f82) = 0;
          if (*(char *)(param_1 + 0x2f83) == '\0') {
            cVar9 = kbase_hwcnt_context_disable_atomic(*(undefined8 *)(param_1 + 0x2ab0));
            if (cVar9 == '\0') {
              if (*(char *)(param_1 + 0x2f83) == '\0') {
                queue_work_on(4,_system_highpri_wq,param_1 + 0x2f88);
                break;
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x2f83) = 1;
            }
          }
          iVar11 = kbase_pm_protected_entry_override_enable(param_1);
          if (iVar11 == 0) {
            *(undefined4 *)(local_10[uVar13] + 0x1c0) = 2;
            kbase_pm_protected_override_enable(param_1);
            if (*(char *)(param_1 + 0x334) == '\0') {
              kbase_pm_update_cores_state_nolock(param_1);
            }
switchD_001337d8_caseD_2:
            if ((*(int *)(param_1 + 0x2f5c) != 1) ||
               ((((*(char *)(param_1 + 0x331) == '\0' ||
                  (cVar9 = kbase_reset_gpu_is_active(param_1), cVar9 == '\0')) &&
                 (lVar12 = kbase_pm_get_ready_cores(param_1,0x120), lVar12 == 0)) &&
                (lVar12 = kbase_pm_get_trans_cores(param_1,0x120), lVar12 == 0)))) {
              *(undefined4 *)(local_10[uVar13] + 0x1c0) = 3;
switchD_001337d8_caseD_3:
              if (*(int *)(param_1 + 0x2f5c) == 1) {
                kbase_cache_set_coherency_mode(param_1,0);
              }
              kbase_pm_protected_entry_override_disable(param_1);
              if ((*(ulong *)(param_1 + 0x29c8) >> 0x20 & 1) != 0) {
                kbase_pm_protected_l2_override(param_1,1);
                lVar12 = local_10[uVar13];
                *(uint *)(lVar12 + 0x110) = *(uint *)(lVar12 + 0x110) | 0x2000;
              }
              *(undefined4 *)(local_10[uVar13] + 0x1c0) = 4;
              if ((*(ulong *)(param_1 + 0x29c8) >> 0x20 & 1) == 0) {
switchD_001337d8_caseD_4:
                if ((*(ulong *)(param_1 + 0x29c8) >> 0x20 & 1) != 0) {
                  if (*(int *)(param_1 + 800) != 4) break;
                  if ((*(uint *)(local_10[uVar13] + 0x110) >> 0xd & 1) != 0) {
                    kbase_pm_protected_l2_override(param_1,0);
                    lVar12 = local_10[uVar13];
                    *(uint *)(lVar12 + 0x110) = *(uint *)(lVar12 + 0x110) & 0xffffdfff;
                  }
                }
                iVar11 = FUN_00132d90(param_1,local_10,uVar13 & 0xffffffff,uVar24);
                if (iVar11 == 0) goto switchD_001338e4_default;
              }
            }
          }
          break;
        case 4:
switchD_0013332c_caseD_4:
          if (*(int *)(lVar12 + 0x1bc) == 0) {
            if ((*(int *)(param_1 + 800) - 3U < 2 || *(int *)(param_1 + 800) == 1) &&
               (*(int *)(param_1 + 0x324) - 2U < 3)) {
              if (*(int *)(lVar12 + 0xd8) != 0x4004) {
                *(undefined4 *)(lVar12 + 0x118) = 5;
                goto switchD_0013332c_caseD_5;
              }
            }
            else if (*(int *)(lVar12 + 0xd8) != 0x4004) break;
            *(undefined4 *)(lVar12 + 0x118) = 0xffffffff;
          }
          else {
            FUN_00132a70(param_1,lVar12,0);
            *(undefined4 *)(lVar12 + 0x118) = 0xffffffff;
            *(undefined4 *)(local_10[uVar13] + 0xd8) = 1;
            if ((uVar13 == 0) || (*(int *)(local_10[0] + 0x118) == 0)) {
              FUN_00132cf0(param_1,uVar24,0);
              kbase_jm_return_atom_to_js(param_1,local_10[uVar13]);
            }
          }
          break;
        case 5:
switchD_0013332c_caseD_5:
          if ((int)*(undefined8 *)(param_1 + 0x29c0) < 0) {
            bVar10 = *(byte *)(param_1 + 0x2d30);
            iVar16 = 0;
            iVar11 = 0;
            iVar5 = (char)(*(char *)(param_1 + 0x2d31) - bVar10) + -1;
            do {
              if (((iVar11 <= iVar5) &&
                  (lVar12 = *(long *)(param_1 + (((ulong)((uint)bVar10 + iVar11) & 1) + 0x5a2) * 8 +
                                     8), lVar12 != 0)) && (4 < *(int *)(lVar12 + 0x118))) {
                iVar16 = iVar16 + 1;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != 2);
            bVar3 = *(byte *)(param_1 + 0x2d50);
            iVar18 = 0;
            iVar11 = 0;
            iVar6 = (char)(*(char *)(param_1 + 0x2d51) - bVar3) + -1;
            do {
              if (((iVar11 <= iVar6) &&
                  (lVar12 = *(long *)(param_1 + (((ulong)(iVar11 + (uint)bVar3) & 1) + 0x5a6) * 8 +
                                     8), lVar12 != 0)) && (4 < *(int *)(lVar12 + 0x118))) {
                iVar18 = iVar18 + 1;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != 2);
            bVar4 = *(byte *)(param_1 + 0x2d70);
            iVar20 = 0;
            iVar11 = 0;
            iVar7 = (char)(*(char *)(param_1 + 0x2d71) - bVar4) + -1;
            do {
              if (((iVar11 <= iVar7) &&
                  (lVar12 = *(long *)(param_1 + (((ulong)((uint)bVar4 + iVar11) & 1) + 0x5aa) * 8 +
                                     8), lVar12 != 0)) && (4 < *(int *)(lVar12 + 0x118))) {
                iVar20 = iVar20 + 1;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 != 2);
            if (iVar23 == 2) {
              if (iVar16 != 0 || iVar18 != 0) {
                iVar11 = 0;
                do {
                  if ((iVar5 < iVar11) ||
                     (lVar12 = *(long *)(param_1 + (((ulong)((uint)bVar10 + iVar11) & 1) + 0x5a2) *
                                                   8 + 8), lVar12 == 0)) break;
                  if (*(int *)(lVar12 + 0x118) - 6U < 2) goto switchD_0013332c_default;
                  iVar11 = iVar11 + 1;
                } while (iVar11 != 2);
                iVar11 = 0;
                do {
                  if ((iVar6 < iVar11) ||
                     (lVar12 = *(long *)(param_1 + (((ulong)(iVar11 + (uint)bVar3) & 1) + 0x5a6) * 8
                                        + 8), lVar12 == 0)) break;
                  if (*(int *)(lVar12 + 0x118) - 6U < 2) goto switchD_0013332c_default;
                  iVar11 = iVar11 + 1;
                } while (iVar11 != 2);
                if (*(char *)(param_1 + 0x2d78) == '\0') {
                  bVar10 = 0;
                  goto LAB_00133620;
                }
                break;
              }
            }
            else if (iVar20 != 0) {
              iVar11 = 0;
              do {
                if ((iVar7 < iVar11) ||
                   (lVar12 = *(long *)(param_1 + (((ulong)((uint)bVar4 + iVar11) & 1) + 0x5aa) * 8 +
                                      8), lVar12 == 0)) break;
                if (*(int *)(lVar12 + 0x118) - 6U < 2) goto switchD_0013332c_default;
                iVar11 = iVar11 + 1;
              } while (iVar11 != 2);
              bVar10 = *(byte *)(param_1 + 0x2d78);
              if (bVar10 == 0) break;
LAB_00133620:
              *(byte *)(param_1 + 0x2d78) = bVar10 ^ 1;
            }
          }
          *(undefined4 *)(local_10[uVar13] + 0x118) = 6;
        case 6:
          if (uVar13 == 1) {
            if ((*(int *)(local_10[0] + 0x118) != 7 && *(int *)(local_10[0] + 0x118) != 0) ||
               (bVar10 = *(byte *)(param_1 + 0x2fe0), (bVar10 & 1) != 0)) goto LAB_0013334c;
          }
          else {
            bVar10 = *(byte *)(param_1 + 0x2fe0);
          }
          if (((bVar10 >> 1 & 1) != 0) && (*(byte *)(param_1 + 0x2783) != 0)) {
            uVar14 = 0;
            pbVar17 = pbVar2;
            do {
              if ((int)uVar14 != iVar23) {
                iVar16 = 0;
                iVar11 = 0;
                do {
                  if (((iVar11 <= (char)(pbVar17[1] - *pbVar17) + -1) &&
                      (lVar12 = *(long *)(param_1 + ((-(uVar14 >> 0x1f) & 0xfffffffc00000000 |
                                                     uVar14 << 2) +
                                                    ((ulong)((uint)*pbVar17 + iVar11) & 1)) * 8 +
                                         0x2d18), lVar12 != 0)) && (6 < *(int *)(lVar12 + 0x118))) {
                    iVar16 = iVar16 + 1;
                  }
                  iVar11 = iVar11 + 1;
                } while (iVar11 != 2);
                if (iVar16 != 0) goto switchD_0013332c_default;
              }
              uVar21 = (int)uVar14 + 1;
              uVar14 = (ulong)uVar21;
              pbVar17 = pbVar17 + 0x20;
            } while (uVar21 != *(byte *)(param_1 + 0x2783));
          }
          if (((bVar10 >> 2 & 1) == 0) ||
             (cVar9 = kbase_reset_gpu_is_active(param_1), cVar9 == '\0')) {
            lVar12 = local_10[uVar13];
            if ((*(uint *)(lVar12 + 0xdc) >> 7 & 1) != 0) {
              kbase_pm_request_gpu_cycle_counter_l2_is_on(param_1);
              lVar12 = local_10[uVar13];
            }
            kbase_job_hw_submit(param_1,lVar12,uVar24);
            *(undefined4 *)(local_10[uVar13] + 0x118) = 7;
            kbase_pm_metrics_update(param_1);
          }
          break;
        case 0xffffffff:
          if ((uVar13 == 0) || (*(int *)(local_10[0] + 0x118) == 0)) {
            FUN_00132cf0(param_1,uVar24,0);
            kbase_jm_return_atom_to_js(param_1,local_10[uVar13]);
          }
        }
switchD_0013332c_default:
        uVar13 = uVar13 + 1;
        if (uVar13 == 2) goto LAB_0013334c;
        lVar12 = local_10[1];
      } while( true );
    }
LAB_00133360:
    if ((int)*(undefined8 *)(param_1 + 0x29c0) < 0) {
      iVar23 = 0;
      do {
        if (((char)(*(char *)(param_1 + 0x2d31) - *(byte *)(param_1 + 0x2d30)) + -1 < iVar23) ||
           (lVar12 = *(long *)(param_1 + (((ulong)(iVar23 + (uint)*(byte *)(param_1 + 0x2d30)) & 1)
                                         + 0x5a2) * 8 + 8), lVar12 == 0)) break;
        if (*(int *)(lVar12 + 0x118) - 6U < 2) goto LAB_00133bec;
        iVar23 = iVar23 + 1;
      } while (iVar23 != 2);
      iVar23 = 0;
      do {
        if ((char)(*(char *)(param_1 + 0x2d51) - *(byte *)(param_1 + 0x2d50)) + -1 < iVar23) {
          return;
        }
        lVar12 = *(long *)(param_1 + (((ulong)((uint)*(byte *)(param_1 + 0x2d50) + iVar23) & 1) +
                                     0x5a6) * 8 + 8);
        if (lVar12 == 0) {
          return;
        }
        if (*(int *)(lVar12 + 0x118) - 6U < 2) {
LAB_00133bec:
          iVar23 = 0;
          do {
            if ((char)(*(char *)(param_1 + 0x2d71) - *(byte *)(param_1 + 0x2d70)) + -1 < iVar23) {
              return;
            }
            lVar12 = *(long *)(param_1 + (((ulong)(iVar23 + (uint)*(byte *)(param_1 + 0x2d70)) & 1)
                                         + 0x5aa) * 8 + 8);
            if (lVar12 == 0) {
              return;
            }
            if (*(int *)(lVar12 + 0x118) - 6U < 2) {
                    /* WARNING: Does not return */
              pcVar8 = (code *)SoftwareBreakpoint(0x800,0x133c60);
              (*pcVar8)();
            }
            iVar23 = iVar23 + 1;
          } while (iVar23 != 2);
          return;
        }
        iVar23 = iVar23 + 1;
      } while (iVar23 != 2);
    }
  }
  return;
LAB_0013334c:
  uVar19 = (uint)*(byte *)(param_1 + 0x2783);
LAB_00133350:
  uVar24 = (ulong)(iVar23 + 1U);
  pbVar22 = pbVar22 + 0x20;
  if ((int)uVar19 <= (int)(iVar23 + 1U)) goto LAB_00133360;
  goto LAB_001332a0;
}

