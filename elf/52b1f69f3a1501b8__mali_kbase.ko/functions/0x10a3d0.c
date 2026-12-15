// 功能：功能未能确认；可见对 _mcount、kbase_backend_get_current_flush_id 的调用。
// rea decompile_all
// name: kbase_jd_submit
// address: 0x10a3d0
// body: available
// range: 0x10a3d0-0x10a493 inclusive
// range: 0x10a498-0x10a68b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_jd_submit(long param_1,ulong param_2,int param_3,int param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  size_t __n;
  long lVar9;
  undefined1 *__s;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 uStack0000000000000000;
  undefined1 auStack_58 [40];
  undefined1 auStack_30 [40];
  byte local_8;
  
  _mcount();
  lVar12 = *(long *)(param_1 + 8);
  if ((*(uint *)(param_1 + 0xd8) >> 6 & 1) == 0) {
    if (param_4 == 0x30) {
      uVar8 = kbase_backend_get_current_flush_id(lVar12);
      if (param_3 == 0) {
LAB_0010a49c:
        uVar10 = 0;
      }
      else {
        lVar1 = sp_el0;
        bVar6 = 0xffffffffffffffcf < param_2;
        uVar15 = param_2 + 0x30;
        uVar14 = 0;
        if (!bVar6 || uVar15 == 0) {
          uVar14 = *(ulong *)(lVar1 + 8);
        }
        if (bVar6) {
          uVar15 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar15,~uVar14) || CARRY8(uVar15 + ~uVar14,(ulong)bVar6)) &&
            uVar15 != uVar14 + !bVar6) {
          __s = auStack_30;
          __n = 0x30;
          bVar5 = 0;
        }
        else {
          lVar1 = param_1 + 0x368;
          bVar5 = 0;
          uVar15 = param_2;
          do {
            uVar14 = uVar15 + 0x30;
            __n = __arch_copy_from_user(auStack_30,uVar15,0x30);
            if (__n != 0) {
              __s = &uStack0000000000000000 + -__n;
              goto LAB_0010a458;
            }
            mutex_lock(lVar1);
            uVar13 = (ulong)local_8;
            lVar11 = uVar13 * 0x1e8;
            lVar2 = lVar1 + lVar11 + 0x1a0;
            iVar4 = *(int *)(lVar1 + lVar11 + 0x1b8);
            *(undefined4 *)(lVar1 + lVar11 + 0x1f8) = uVar8;
            while (iVar4 != 0) {
              mutex_unlock(lVar1);
              kbase_js_sched(lVar12,(1 << (ulong)(*(byte *)(lVar12 + 0x2783) & 0x1f)) + -1);
              if (*(int *)(lVar1 + lVar11 + 0x1b8) == 0) {
LAB_0010a538:
                mutex_lock(lVar1);
                iVar4 = *(int *)(lVar1 + lVar11 + 0x1b8);
              }
              else {
                init_wait_entry(auStack_58,0);
                while (lVar9 = prepare_to_wait_event(lVar2,auStack_58,0x82),
                      *(int *)(lVar1 + lVar11 + 0x1b8) != 0) {
                  if (lVar9 != 0) {
                    if ((int)lVar9 == 0) goto LAB_0010a538;
                    goto LAB_0010a49c;
                  }
                  schedule();
                }
                finish_wait(lVar2,auStack_58);
                mutex_lock(lVar1);
                iVar4 = *(int *)(lVar1 + lVar11 + 0x1b8);
              }
            }
            bVar7 = jd_submit_atom(param_1,auStack_30,lVar1 + uVar13 * 0x1e8 + 0xb0);
            bVar5 = bVar7 | bVar5;
            kbase_disjoint_event_potential(lVar12);
            mutex_unlock(lVar1);
            if (uVar14 == param_2 + ((ulong)(param_3 - 1) + 1) * 0x30) {
              uVar10 = 0;
              goto LAB_0010a46c;
            }
            lVar2 = sp_el0;
            bVar6 = 0xffffffffffffffcf < uVar14;
            uVar13 = uVar15 + 0x60;
            uVar3 = 0;
            if (!bVar6 || uVar13 == 0) {
              uVar3 = *(ulong *)(lVar2 + 8);
            }
            if (bVar6) {
              uVar13 = 0xffffffffffffffff;
            }
            uVar15 = uVar14;
          } while (!CARRY8(uVar13,~uVar3) && !CARRY8(uVar13 + ~uVar3,(ulong)bVar6) ||
                   uVar13 == uVar3 + !bVar6);
          __s = auStack_30;
          __n = 0x30;
        }
LAB_0010a458:
        uVar10 = 0xffffffea;
        memset(__s,0,__n);
LAB_0010a46c:
        if (bVar5 != 0) {
          kbase_js_sched(lVar12,(1 << (ulong)(*(byte *)(lVar12 + 0x2783) & 0x1f)) + -1);
        }
      }
    }
    else {
      uVar10 = 0xffffffea;
      dev_err(*(undefined8 *)(lVar12 + 0x20),"Stride passed to job_submit doesn\'t match kernel");
    }
  }
  else {
    uVar10 = 0xffffffea;
    dev_err(*(undefined8 *)(lVar12 + 0x20),
            "Attempt to submit to a context that has SUBMIT_DISABLED set on it");
  }
  return uVar10;
}

