// 功能：功能未能确认；可见对 isNull、qBadAlloc 的调用。
// rea decompile_all
// name: QByteArray::replace
// address: 0x1b2664
// body: available
// range: 0x1b2664-0x1b2aab inclusive
// range: 0x1b2ac0-0x1b2ad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QByteArray::replace(char const*, int, char const*, int) */

QByteArray * __thiscall
QByteArray::replace(QByteArray *this,char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  char *__dest;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  uint uVar15;
  int local_4424;
  int local_4420;
  char *local_4418;
  QByteArrayMatcher aQStack_4410 [1040];
  int local_4000 [4096];
  
  cVar6 = isNull(this);
  if ((cVar6 == '\0') && (param_1 != param_3 || param_2 != param_4)) {
    lVar11 = *(long *)this;
    if ((param_3 < (char *)(lVar11 + *(long *)(lVar11 + 0x10))) ||
       ((char *)(lVar11 + (long)*(int *)(lVar11 + 4) + *(long *)(lVar11 + 0x10)) <= param_3)) {
      local_4418 = param_3;
    }
    else {
      local_4418 = malloc((long)param_4);
      if (local_4418 == (char *)0x0) {
        qBadAlloc();
      }
      memcpy(local_4418,param_3,(long)param_4);
    }
    lVar11 = *(long *)this;
    if ((param_1 < (char *)(lVar11 + *(long *)(lVar11 + 0x10))) ||
       ((char *)(lVar11 + (long)*(int *)(lVar11 + 4) + *(long *)(lVar11 + 0x10)) <= param_1)) {
      __dest = param_1;
    }
    else {
      __dest = malloc((long)param_2);
      if (__dest == (char *)0x0) {
        qBadAlloc();
      }
      memcpy(__dest,param_1,(long)param_2);
    }
    QByteArrayMatcher::QByteArrayMatcher(aQStack_4410,param_1,param_2);
    iVar7 = *(int *)(*(long *)this + 4);
                    /* try { // try from 001b2774 to 001b296b has its CatchHandler @ 001b2aac */
    lVar11 = FUN_001aed88(this);
    if (param_2 == param_4) {
      if (param_2 != 0) {
        iVar7 = 0;
        while (iVar7 = QByteArrayMatcher::indexIn(aQStack_4410,this,iVar7), iVar7 != -1) {
          memcpy((void *)(lVar11 + iVar7),param_3,(long)param_2);
          iVar7 = param_2 + iVar7;
        }
      }
    }
    else {
      if (param_2 <= param_4) {
        iVar5 = param_4 - param_2;
        iVar9 = 0;
        iVar4 = (param_4 - param_2) * 0xfff;
        do {
          lVar11 = 0;
          do {
            local_4420 = (int)lVar11;
            iVar9 = QByteArrayMatcher::indexIn(aQStack_4410,this,iVar9);
            if (iVar9 == -1) {
              if (local_4420 == 0) goto LAB_001b2a5c;
              iVar10 = iVar5 * local_4420;
              iVar9 = -1;
              goto LAB_001b2954;
            }
            local_4000[lVar11] = iVar9;
            iVar9 = iVar9 + param_2;
            lVar11 = lVar11 + 1;
            if (param_2 == 0) {
              iVar9 = iVar9 + 1;
            }
          } while (lVar11 != 0xfff);
          if (iVar9 != -1) {
            iVar9 = iVar9 + iVar4;
          }
          local_4420 = 0xfff;
          iVar10 = iVar4;
LAB_001b2954:
          iVar10 = iVar7 + iVar10;
          if (iVar7 < iVar10) {
            resize(this,iVar10);
          }
          else {
            iVar10 = iVar7;
          }
          lVar11 = 0;
          lVar3 = *(long *)this + *(long *)(*(long *)this + 0x10);
          uVar12 = local_4420 - 1;
          iVar14 = iVar5 * uVar12;
          do {
            iVar1 = local_4000[(ulong)uVar12 - lVar11] + param_2;
            iVar2 = local_4000[(ulong)uVar12 - lVar11] + iVar14;
            memmove((void *)(lVar3 + (param_4 + iVar2)),(void *)(lVar3 + iVar1),
                    (long)(iVar7 - iVar1));
            if (param_4 != 0) {
              memcpy((void *)(lVar3 + iVar2),param_3,(long)param_4);
            }
            lVar11 = lVar11 + 1;
            iVar7 = iVar1 - param_2;
            iVar14 = iVar14 - iVar5;
          } while ((ulong)uVar12 + 1 != lVar11);
          if (iVar9 == -1) goto LAB_001b2a5c;
          iVar7 = iVar10;
        } while( true );
      }
      uVar15 = 0;
      local_4424 = 0;
      uVar12 = 0;
      while (uVar8 = QByteArrayMatcher::indexIn(aQStack_4410,this,uVar15), uVar8 != 0xffffffff) {
        uVar13 = (ulong)uVar8;
        if (local_4424 != 0) {
          iVar9 = uVar8 - uVar15;
          if (iVar9 < 1) {
            uVar13 = (ulong)uVar12;
          }
          else {
            memmove((void *)(lVar11 + (ulong)uVar12),(void *)(lVar11 + (ulong)uVar15),(long)iVar9);
            uVar13 = (ulong)(iVar9 + uVar12);
          }
        }
        uVar12 = (uint)uVar13;
        if (param_4 != 0) {
          memcpy((void *)(lVar11 + uVar13),param_3,(long)param_4);
          uVar12 = uVar12 + param_4;
        }
        uVar15 = param_2 + uVar8;
        local_4424 = local_4424 + 1;
      }
      if (local_4424 != 0) {
        if (0 < (int)(iVar7 - uVar15)) {
          memmove((void *)(lVar11 + (ulong)uVar12),(void *)(lVar11 + (ulong)uVar15),
                  (long)(int)(iVar7 - uVar15));
        }
        resize(this,iVar7 - (param_2 - param_4) * local_4424);
      }
    }
LAB_001b2a5c:
    if (local_4418 != param_3) {
      free(local_4418);
    }
    if (__dest != param_1) {
      free(__dest);
    }
    QByteArrayMatcher::~QByteArrayMatcher(aQStack_4410);
  }
  return this;
}

