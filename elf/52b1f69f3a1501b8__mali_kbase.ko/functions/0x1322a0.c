// 功能：功能未能确认；可见对 _mcount、ktime_get 的调用。
// rea decompile_all
// name: kbase_job_done
// address: 0x1322a0
// body: available
// range: 0x1322a0-0x1323b3 inclusive
// range: 0x1323b8-0x13249b inclusive
// range: 0x1324a0-0x13252b inclusive
// range: 0x132530-0x13257b inclusive
// range: 0x132580-0x13263f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void kbase_job_done(long param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  long local_8;
  
  uVar13 = param_2 & 0xffff;
  uVar7 = param_2 >> 0x10;
  _mcount();
  local_8 = ktime_get();
  do {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x2dc4) == 2) {
        FUN_001314e0(param_1);
        return;
      }
      return;
    }
    uVar13 = uVar13 | uVar7;
    uVar4 = (uVar13 & 0xaaaaaaaa) >> 1 | (uVar13 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    iVar1 = 0;
    if (uVar13 != 0) {
      iVar1 = (int)LZCOUNT((uVar4 >> 8 | (uVar4 & 0xff00ff) << 8) << 0x10) + 1;
    }
    uVar5 = iVar1 - 1;
    uVar4 = iVar1 + 0xf;
    uVar2 = 1 << (ulong)(uVar4 & 0x1f);
    iVar1 = uVar5 * 0x80;
    uVar3 = 1 << (ulong)(uVar5 & 0x1f);
LAB_00132348:
    do {
      if ((uVar7 & uVar3) == 0) {
        uVar15 = 0;
        iVar9 = 1;
      }
      else {
        iVar9 = kbase_reg_read(param_1,iVar1 + 0x1824);
        if (iVar9 == 3) {
          if (*(int *)(param_1 + 0x2ac8) < 0) {
            __kbase_tlstream_aux_event_job_slot(*(long *)(param_1 + 0x2ad0) + 0x40140,0,uVar5,0,3);
            iVar8 = *(int *)(param_1 + 0x2ac8);
          }
          else {
            iVar8 = *(int *)(param_1 + 0x2ac8);
          }
          if (iVar8 < 0) {
            __kbase_tlstream_tl_event_lpu_softstop
                      (*(long *)(param_1 + 0x2ad0) + 0x200a0,
                       param_1 + ((long)(int)uVar5 + 0xa08) * 4 + 0x10);
          }
          uVar15 = kbase_reg_read(param_1,iVar1 + 0x1808);
          lVar12 = kbase_reg_read(param_1,iVar1 + 0x180c);
          uVar15 = uVar15 & 0xffffffff | lVar12 << 0x20;
        }
        else {
          if (iVar9 != 0) {
            uVar15 = 0;
            kbase_gpu_irq_evict(param_1,uVar5,iVar9);
            if (((uint)(iVar9 == 0x48) &
                (uint)((ulong)*(undefined8 *)(param_1 + 0x29c8) >> 0x24) & 1) != 0) {
              iVar9 = 0x48;
              cVar6 = kbase_prepare_to_reset_gpu_locked(param_1);
              if (cVar6 != '\0') {
                kbase_reset_gpu_locked(param_1);
              }
            }
            goto LAB_00132358;
          }
          uVar15 = 0;
          iVar9 = 4;
        }
        kbase_gpu_irq_evict(param_1,uVar5,iVar9);
      }
LAB_00132358:
      kbase_reg_write(param_1,0x1004,param_2 & (uVar2 | uVar3));
      uVar7 = kbase_reg_read(param_1,0x1010);
      uVar13 = uVar7 >> (ulong)(uVar5 & 0x1f);
      if ((((param_2 >> (ulong)(uVar4 & 0x1f) | uVar13) & 1) == 0) &&
         (uVar10 = kbase_reg_read(param_1,0x1000), (uVar10 & uVar2) != 0)) {
        uVar7 = uVar7 | uVar3;
        uVar13 = uVar7 >> (ulong)(uVar5 & 0x1f);
      }
      uVar13 = uVar13 & 1;
      iVar8 = kbase_backend_nr_atoms_submitted(param_1,uVar5);
      iVar8 = (iVar8 - uVar13) - (uVar7 >> (ulong)(uVar4 & 0x1f) & 1);
      if (0 < iVar8) {
        for (; iVar8 != 1; iVar8 = iVar8 + -1) {
          kbase_gpu_complete_hw(param_1,uVar5,1,0,&local_8);
        }
        kbase_gpu_complete_hw(param_1,uVar5,iVar9,uVar15,&local_8);
        kbase_jm_try_kick_all(param_1);
        uVar10 = kbase_reg_read(param_1,0x1000);
        if (((uint)((ulong)*(undefined8 *)(param_1 + 0x29c0) >> 0x36) & 1 & uVar13) == 0)
        goto LAB_00132560;
LAB_00132410:
        iVar9 = kbase_reg_read(param_1,iVar1 + 0x1824);
        param_2 = uVar10 | uVar3;
        if (iVar9 != 0) {
          param_2 = uVar10;
        }
        uVar13 = param_2 & 0xffff;
        uVar7 = param_2 >> 0x10;
        uVar14 = uVar13 | uVar7;
        if (param_2 == 0) goto LAB_00132570;
LAB_00132438:
        local_8 = ktime_get();
        if ((uVar14 & uVar3) == 0) break;
        goto LAB_00132348;
      }
      dev_warn(*(undefined8 *)(param_1 + 0x20),"Spurious interrupt on slot %d",uVar5);
      uVar10 = kbase_reg_read(param_1,0x1000);
      if (((uint)((ulong)*(undefined8 *)(param_1 + 0x29c0) >> 0x36) & 1 & uVar13) != 0)
      goto LAB_00132410;
LAB_00132560:
      uVar7 = uVar10 >> 0x10;
      uVar13 = uVar10 & 0xffff;
      uVar14 = uVar13 | uVar10 >> 0x10;
      param_2 = uVar10;
      if (uVar10 != 0) goto LAB_00132438;
LAB_00132570:
    } while ((uVar14 & uVar3) != 0);
    lVar12 = local_8;
    lVar11 = kbase_gpu_inspect(param_1,uVar5,0);
    if ((lVar11 != 0) && (-1 < lVar12 - *(long *)(lVar11 + 0x20))) {
      *(long *)(lVar11 + 0x20) = lVar12;
    }
  } while( true );
}

