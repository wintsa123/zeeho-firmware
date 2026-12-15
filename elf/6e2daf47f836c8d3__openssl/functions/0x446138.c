// 功能：功能未能确认；可见对 ASYNC_start_job、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00446138
// address: 0x446138
// body: available
// range: 0x446138-0x44651b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00446138(int param_1,code *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  long local_98;
  int local_90;
  uint local_8c;
  ulong local_88;
  fd_set local_80;
  
  DAT_004938b0 = 1;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_98 = param_3;
  if (param_1 == 0) {
    iVar4 = (*param_2)(&local_98);
  }
  else {
    bVar3 = false;
    iVar4 = 0;
    iVar10 = 0;
    for (lVar11 = 0; (bool)((int)lVar11 < param_1 & (bVar3 ^ 1U)); lVar11 = lVar11 + 1) {
      local_80.fds_bits[0] = local_98 + lVar11 * 0x300;
      uVar5 = ASYNC_start_job(local_80.fds_bits[0],*(undefined8 *)(local_80.fds_bits[0] + 8),
                              &local_90,param_2,&local_80,8);
      switch(uVar5) {
      case 0:
      case 1:
        BIO_printf(bio_err,"Failure in the job\n");
        ERR_print_errors(bio_err);
        break;
      case 2:
        iVar4 = iVar4 + 1;
      default:
switchD_004461dc_default:
        bVar3 = false;
        goto LAB_004461e8;
      case 3:
        if (local_90 != -1) {
          iVar10 = iVar10 + local_90;
          goto switchD_004461dc_default;
        }
      }
      bVar3 = true;
LAB_004461e8:
    }
LAB_00446204:
    do {
      if (iVar4 < 1) {
        if (bVar3) {
          iVar10 = -1;
        }
        return iVar10;
      }
      lVar11 = 0;
      do {
        local_80.fds_bits[lVar11] = 0;
        lVar11 = lVar11 + 1;
      } while (lVar11 != 0x10);
      uVar12 = 0;
      for (lVar11 = 0; (int)lVar11 < param_1; lVar11 = lVar11 + 1) {
        lVar9 = lVar11 * 0x300;
        if (*(long *)(local_98 + lVar9) != 0) {
          iVar6 = ASYNC_WAIT_CTX_get_all_fds(*(undefined8 *)(local_98 + lVar9 + 8),0,&local_88);
          if ((iVar6 == 0) || (1 < local_88)) {
            BIO_printf(bio_err,"Too many fds in ASYNC_WAIT_CTX\n");
            bVar3 = true;
            ERR_print_errors(bio_err);
            break;
          }
          ASYNC_WAIT_CTX_get_all_fds(*(undefined8 *)(local_98 + lVar9 + 8),&local_8c,&local_88);
          uVar2 = local_8c & 0x3f;
          if (-1 < (int)-local_8c) {
            uVar2 = -(-local_8c & 0x3f);
          }
          if ((int)uVar12 < (int)local_8c) {
            uVar12 = local_8c;
          }
          uVar8 = -(ulong)((uint)((int)local_8c / 0x40) >> 0x1f) & 0xfffffff800000000 |
                  (ulong)(uint)((int)local_8c / 0x40) << 3;
          *(ulong *)((long)local_80.fds_bits + uVar8) =
               1L << ((ulong)uVar2 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar8);
        }
      }
      if (0x3ff < (int)uVar12) {
        BIO_printf(bio_err,
                   "Error: max_fd (%d) must be smaller than FD_SETSIZE (%d). Decrease the value of async_jobs\n"
                   ,uVar12,0x400);
        goto LAB_00446314;
      }
      iVar6 = select(uVar12 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,(timeval *)0x0);
      if (iVar6 != -1) {
        if (iVar6 != 0) {
          for (lVar11 = 0; (int)lVar11 < param_1; lVar11 = lVar11 + 1) {
            lVar9 = lVar11 * 0x300;
            if (*(long *)(local_98 + lVar9) != 0) {
              iVar6 = ASYNC_WAIT_CTX_get_all_fds(*(undefined8 *)(local_98 + lVar9 + 8),0,&local_88);
              if ((iVar6 == 0) || (1 < local_88)) {
                BIO_printf(bio_err,"Too many fds in ASYNC_WAIT_CTX\n");
                bVar3 = true;
                ERR_print_errors(bio_err);
                break;
              }
              ASYNC_WAIT_CTX_get_all_fds(*(undefined8 *)(local_98 + lVar9 + 8),&local_8c,&local_88);
              if (local_88 == 1) {
                uVar12 = local_8c & 0x3f;
                if (-1 < (int)-local_8c) {
                  uVar12 = -(-local_8c & 0x3f);
                }
                if ((1L << ((ulong)uVar12 & 0x3f) & local_80.fds_bits[(int)local_8c / 0x40]) == 0)
                goto LAB_004464e0;
              }
              lVar1 = local_98 + lVar9;
              iVar6 = ASYNC_start_job(lVar1,*(undefined8 *)(lVar1 + 8),&local_90,param_2,lVar1,0x300
                                     );
              if (-1 < iVar6) {
                if (iVar6 < 2) {
                  iVar4 = iVar4 + -1;
                  *(undefined8 *)(local_98 + lVar9) = 0;
                  BIO_printf(bio_err,"Failure in the job\n");
                  bVar3 = true;
                  ERR_print_errors(bio_err);
                }
                else if (iVar6 == 3) {
                  if (local_90 == -1) {
                    bVar3 = true;
                  }
                  else {
                    iVar10 = iVar10 + local_90;
                  }
                  iVar4 = iVar4 + -1;
                  *(undefined8 *)(local_98 + lVar9) = 0;
                }
              }
            }
LAB_004464e0:
          }
        }
        goto LAB_00446204;
      }
      piVar7 = __errno_location();
    } while (*piVar7 == 4);
    BIO_printf(bio_err,"Failure in the select\n");
LAB_00446314:
    iVar4 = -1;
    ERR_print_errors(bio_err);
  }
  return iVar4;
}

