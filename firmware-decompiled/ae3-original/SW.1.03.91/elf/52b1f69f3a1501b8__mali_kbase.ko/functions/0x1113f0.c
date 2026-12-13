// 功能：功能未能确认；可见对 _mcount、memcpy 的调用。
// rea decompile_all
// name: FUN_001113f0
// address: 0x1113f0
// body: available
// range: 0x1113f0-0x1116cb inclusive
// range: 0x1116d0-0x111803 inclusive
// range: 0x111808-0x11180b inclusive
// range: 0x111810-0x111833 inclusive
// range: 0x11185c-0x11187b inclusive
// range: 0x111880-0x1118c7 inclusive
// range: 0x1118e8-0x1118eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001113f0(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  byte bVar2;
  undefined8 *puVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  long local_20;
  long *local_10;
  
  _mcount();
  if (param_1 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x11187c);
    (*pcVar6)();
  }
  if (param_2 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x111804);
    (*pcVar6)();
  }
  if (param_3 == (long *)0x0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x11180c);
    (*pcVar6)();
  }
  if ((param_4 != (long *)0x0) && (*param_4 != *(long *)*param_1)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0x111454);
    (*pcVar6)();
  }
  if (param_5 == (long *)0x0) {
    if ((char)param_1[8] == '\0') goto LAB_00111830;
    bVar2 = *(byte *)(param_1 + 0xd);
    memcpy((void *)param_1[0xf],(void *)param_1[0xc],*(size_t *)(param_1[0xe] + 0x10));
    bVar7 = false;
    uVar11 = _raw_spin_lock_irqsave(param_1 + 1);
    iVar23 = (int)param_1[10];
  }
  else {
    if (*param_5 != *(long *)*param_1) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x111470);
      (*pcVar6)();
    }
    if ((char)param_1[8] == '\0') {
LAB_00111830:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0x111834);
      (*pcVar6)();
    }
    bVar2 = *(byte *)(param_1 + 0xd);
    memcpy((void *)param_1[0xf],(void *)param_1[0xc],*(size_t *)(param_1[0xe] + 0x10));
    lVar20 = *(long *)*param_5;
    if (lVar20 != 0) {
      lVar21 = 0;
      plVar18 = (long *)(((long *)*param_5)[1] + 8);
      do {
        if (*plVar18 != 0) {
          lVar19 = 0;
          plVar17 = (long *)(plVar18[1] + 8);
          do {
            if (*plVar17 != 0) {
              lVar22 = 0;
              uVar15 = plVar17[2] + plVar17[1] + 0x3fU >> 6;
              puVar16 = (ulong *)(param_5[1] + (plVar18[2] + plVar17[3]) * 8);
LAB_00111500:
              if (uVar15 != 0) {
                uVar12 = 1;
                bVar7 = false;
                uVar10 = plVar17[2] + plVar17[1];
                puVar14 = puVar16;
                do {
                  uVar13 = 0xffffffffffffffff;
                  if (uVar10 < 0x40) {
                    uVar13 = (1L << (uVar10 & 0x3f)) - 1;
                  }
                  if (bVar7) {
                    if (uVar15 <= uVar12) goto LAB_00111558;
                  }
                  else {
                    bVar7 = (uVar13 & *puVar14) != 0;
                    if (uVar15 <= uVar12) goto LAB_00111690;
                  }
                  uVar12 = uVar12 + 1;
                  puVar14 = puVar14 + 1;
                  uVar10 = uVar10 - 0x40;
                } while( true );
              }
              goto LAB_00111694;
            }
LAB_001116a4:
            lVar19 = lVar19 + 1;
            plVar17 = plVar17 + 9;
          } while (*plVar18 != lVar19);
        }
        lVar21 = lVar21 + 1;
        plVar18 = plVar18 + 6;
      } while (lVar20 != lVar21);
    }
    bVar7 = false;
LAB_0011155c:
    uVar11 = _raw_spin_lock_irqsave(param_1 + 1);
    iVar23 = (int)param_1[10];
    memcpy((void *)param_1[0xc],(void *)param_5[1],*(size_t *)(param_1[0xb] + 0x10));
    *(bool *)(param_1 + 0xd) = bVar7;
  }
  local_10 = param_1 + 0xe;
  plVar18 = param_1 + 1;
  _raw_spin_unlock_irqrestore(plVar18,uVar11);
  if (iVar23 == 0) {
    return -5;
  }
  bVar8 = iVar23 == 2;
  if ((bVar8 & bVar2) == 0) {
    local_20 = (**(code **)(*param_1 + 0x20))(param_1[9]);
    if ((char)param_1[0x12] == '\0') {
      bVar5 = false;
      bVar4 = false;
      goto LAB_001116f0;
    }
    bVar4 = false;
    if (param_4 != (long *)0x0) goto LAB_001117bc;
    if (!bVar8 || param_5 == (long *)0x0) goto LAB_00111738;
    bVar5 = false;
LAB_00111790:
    if (bVar2 != 0) {
      (**(code **)(*param_1 + 0x38))(param_1[9]);
    }
    if ((bVar7) && (iVar9 = (**(code **)(*param_1 + 0x28))(param_1[9],param_5), iVar9 != 0))
    goto LAB_00111640;
  }
  else {
    lVar20 = sp_el0;
    *(int *)(lVar20 + 0x10) = *(int *)(lVar20 + 0x10) + 1;
    local_20 = (**(code **)(*param_1 + 0x20))(param_1[9]);
    if (param_4 == (long *)0x0) {
      iVar9 = (**(code **)(*param_1 + 0x40))(param_1[9]);
    }
    else {
      iVar9 = (**(code **)(*param_1 + 0x48))(param_1[9]);
    }
    bVar4 = param_4 != (long *)0x0;
    puVar3 = (undefined8 *)sp_el0;
    iVar1 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      preempt_schedule();
    }
    if (iVar9 != 0) goto LAB_00111640;
    bVar5 = false;
    if (((char)param_1[0x12] != '\0') && (param_4 != (long *)0x0)) {
LAB_001117bc:
      kbase_hwcnt_dump_buffer_copy(param_4,param_1 + 0x10,local_10);
      bVar5 = true;
    }
    if (bVar4) {
      if (iVar23 != 2) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1118c8);
        (*pcVar6)();
      }
      iVar9 = (**(code **)(*param_1 + 0x50))(param_1[9]);
      if (iVar9 != 0) goto LAB_00111640;
    }
LAB_001116f0:
    if (bVar8 && param_5 != (long *)0x0) goto LAB_00111790;
  }
  if (param_4 != (long *)0x0) {
    if (bVar4) {
      if (iVar23 != 2) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0x1118ec);
        (*pcVar6)();
      }
      iVar9 = (**(code **)(*param_1 + 0x58))(param_1[9],param_4,local_10,bVar5);
      if (iVar9 != 0) {
LAB_00111640:
        (**(code **)(*param_1 + 0x38))(param_1[9]);
        uVar11 = _raw_spin_lock_irqsave(plVar18);
        *(undefined4 *)(param_1 + 10) = 0;
        _raw_spin_unlock_irqrestore(plVar18,uVar11);
        return iVar9;
      }
    }
    else if (!bVar5) {
      kbase_hwcnt_dump_buffer_zero(param_4,local_10);
    }
  }
LAB_00111738:
  *param_2 = param_1[0x13];
  *param_3 = local_20;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = local_20;
  return 0;
LAB_00111690:
  if ((uVar13 & *puVar14) != 0) {
LAB_00111558:
    bVar7 = true;
    goto LAB_0011155c;
  }
LAB_00111694:
  lVar22 = lVar22 + 1;
  puVar16 = puVar16 + plVar17[4];
  if (*plVar17 == lVar22) goto LAB_001116a4;
  goto LAB_00111500;
}

