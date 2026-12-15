// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: kbasep_js_add_job
// address: 0x10cdd8
// body: available
// range: 0x10cdd8-0x10d013 inclusive
// range: 0x10d018-0x10d0cb inclusive
// range: 0x10d0d0-0x10d113 inclusive
// range: 0x10d118-0x10d173 inclusive
// range: 0x10d178-0x10d183 inclusive
// range: 0x10d188-0x10d193 inclusive
// range: 0x10d198-0x10d1ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char kbasep_js_add_job(long param_1,long param_2)

{
  short sVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  bool bVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  
  _mcount();
  lVar16 = *(long *)(param_1 + 8);
  lVar3 = lVar16 + 0x2fb0;
  lVar2 = lVar16 + 0x470;
  mutex_lock(lVar16 + 0x498);
  mutex_lock(param_1 + 0x390);
  mutex_lock(lVar2);
  *(int *)(param_1 + 0x3b8) = *(int *)(param_1 + 0x3b8) + 1;
  uVar13 = _raw_spin_lock_irqsave(lVar3);
  lVar17 = param_1 + (long)*(int *)(param_2 + 0xe8) * 2;
  sVar1 = *(short *)(lVar17 + 0x208d8) + 1;
  *(short *)(lVar17 + 0x208d8) = sVar1;
  if (sVar1 == 1) {
    kbase_js_update_ctx_priority(param_1);
  }
  lVar17 = *(long *)(param_1 + 8);
  iVar10 = FUN_0010c0e8(lVar17,*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xdc),
                        param_2 + 0xe0);
  iVar12 = *(int *)(param_2 + 0xe8);
  bVar5 = false;
  bVar6 = false;
  plVar15 = (long *)(param_2 + 0x80);
  do {
    lVar14 = *plVar15;
    if (lVar14 == 0) goto LAB_0010cf2c;
    iVar11 = FUN_0010c0e8(lVar17,*(undefined4 *)(lVar14 + 0xc0),*(undefined4 *)(lVar14 + 0xdc),
                          lVar14 + 0xe0);
    if ((*(uint *)(lVar14 + 0x110) & 0x1000) == 0 || *(int *)(lVar14 + 0xe8) != iVar12) {
LAB_0010d024:
      cVar8 = '\0';
      *(int *)(param_1 + 0x3b8) = *(int *)(param_1 + 0x3b8) + -1;
      *(undefined4 *)(param_2 + 0x108) = 1;
      lVar17 = param_1 + (long)*(int *)(param_2 + 0xe8) * 2;
      *(short *)(lVar17 + 0x208d8) = *(short *)(lVar17 + 0x208d8) + -1;
      _raw_spin_unlock_irqrestore(lVar3,uVar13);
      mutex_unlock(lVar2);
      goto LAB_0010d068;
    }
    if (iVar10 == iVar11) {
      if ((bVar6) || (*(long *)(lVar14 + 0x130) != 0)) goto LAB_0010d024;
      bVar6 = true;
    }
    else {
      if (((((bVar5) || (*(long *)(lVar14 + 0x140) != 0)) || (*(int *)(lVar14 + 0x118) != 0)) ||
          (*(int *)(lVar14 + 0x108) != 2)) ||
         (((int)*(undefined8 *)(lVar17 + 0x29c0) < 0 && (iVar10 == 2 || iVar11 == 2))))
      goto LAB_0010d024;
      bVar5 = true;
    }
LAB_0010cf2c:
    plVar15 = plVar15 + 2;
  } while (plVar15 != (long *)(param_2 + 0xa0));
  plVar15 = (long *)(param_2 + 0x60);
  do {
    lVar14 = plVar15[4];
    if (lVar14 != 0) {
      iVar12 = FUN_0010c0e8(lVar17,*(undefined4 *)(lVar14 + 0xc0),*(undefined4 *)(lVar14 + 0xdc),
                            lVar14 + 0xe0);
      if (iVar10 == iVar12) {
        if ((char)plVar15[5] == '\x01') {
          *(long *)(param_2 + 0x128) = lVar14;
          *(long *)(lVar14 + 0x130) = param_2;
        }
      }
      else if (1 < *(int *)(lVar14 + 0x108) - 3U && *(int *)(lVar14 + 0x108) != 0) {
        *(long *)(param_2 + 0x138) = lVar14;
        *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 0x80;
        *(long *)(lVar14 + 0x140) = param_2;
        if ((char)plVar15[5] == '\x01') {
          *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) | 0x100;
        }
      }
      lVar14 = *plVar15;
      plVar4 = (long *)plVar15[1];
      *(long **)(lVar14 + 8) = plVar4;
      *plVar4 = lVar14;
      *(undefined1 *)(plVar15 + 5) = 0;
      *plVar15 = (long)&DAT_dead000000000100;
      plVar15[1] = (long)&DAT_dead000000000200;
      plVar15[4] = 0;
    }
    plVar15 = plVar15 + 2;
  } while (plVar15 != (long *)(param_2 + 0x80));
  cVar8 = kbase_js_dep_resolved_submit(param_1,param_2);
  kbasep_js_ctx_attr_ctx_retain_atom(lVar16,param_1,param_2);
  if (cVar8 == '\0') {
    _raw_spin_unlock_irqrestore(lVar3,uVar13);
  }
  else {
    cVar9 = FUN_0010bbf8(param_1,*(undefined4 *)(param_2 + 0x10c),0);
    if (cVar9 == '\0') {
      cVar9 = FUN_0010b830(lVar16,param_1,*(undefined4 *)(param_2 + 0x10c));
    }
    else {
      cVar9 = FUN_0010b708();
    }
    if (param_1 == *(long *)(lVar16 + (long)(int)*(uint *)(param_2 + 0x10c) * 8 + 0x2d00)) {
      kbase_jm_try_kick(lVar16,1 << (ulong)(*(uint *)(param_2 + 0x10c) & 0x1f));
    }
    _raw_spin_unlock_irqrestore(lVar3,uVar13);
    if (cVar9 != '\0') {
      kbase_backend_ctx_count_changed(lVar16);
    }
  }
  mutex_unlock(lVar2);
  if ((*(uint *)(param_1 + 0xd8) >> 8 & 1) == 0) {
    if ((*(uint *)(param_1 + 0xd8) >> 9 & 1) == 0) {
      if ((*(int *)(param_1 + 0x3b8) == 1) && (cVar8 == '\0')) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0x10d114);
        (*pcVar7)();
      }
    }
    else if ((*(uint *)(param_1 + 0xd8) >> 9 & 1) != 0) {
      FUN_0010c178(param_1);
    }
  }
LAB_0010d068:
  mutex_unlock(param_1 + 0x390);
  mutex_unlock(lVar16 + 0x498);
  return cVar8;
}

