// 功能：功能未能确认；可见对 stpcpy、time 的调用。
// rea decompile_all
// name: FUN_004129d0
// address: 0x4129d0
// body: available
// range: 0x4129d0-0x412d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004129d0(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  long lVar8;
  size_t sVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  char *__dest;
  int iVar13;
  int iVar14;
  int iVar15;
  char *__src;
  long lVar16;
  time_t tVar17;
  
  lVar16 = DAT_004be038;
  iVar13 = *(int *)(DAT_004be038 + 0x18);
  cVar2 = *(char *)(DAT_004be038 + 0xd4);
  iVar14 = *(int *)(DAT_004be038 + 0x24);
  if (9999999 < iVar13 + 1U) {
    return;
  }
  if ((DAT_004be484 >> 3 & 1) != 0) {
    iVar14 = iVar14 + -8;
  }
  lVar5 = FUN_00408b4c();
  __dest = (char *)(lVar5 + 4);
  if (cVar2 == '\0') {
    __src = *(char **)(*(long *)(lVar16 + 0x48) + (ulong)*(uint *)(lVar16 + 0x18) * 8);
    pcVar6 = stpcpy(__dest,__src);
    free(__src + -4);
  }
  else {
    *(undefined8 *)(lVar16 + 0x10) = 0;
    *(int *)(lVar16 + 0x18) = *(int *)(lVar16 + 0x18) + 1;
    pcVar6 = __dest;
  }
  iVar15 = 2;
  lVar16 = 0;
  do {
    lVar5 = DAT_004be038;
    *pcVar6 = '\0';
    *(undefined4 *)(lVar5 + 0xd4) = 0;
    while( true ) {
      while( true ) {
        if (*(long *)(lVar5 + 0x38) <= *(long *)(lVar5 + 0x30)) {
          uVar3 = FUN_004084c0(0);
          piVar1 = DAT_004be030;
          tVar17 = lVar16;
          while( true ) {
            *piVar1 = 0;
            uVar7 = FUN_004099b4(0,&DAT_004be068,0x400);
            *(undefined8 *)(lVar5 + 0x28) = uVar7;
            lVar16 = tVar17;
            if ((*piVar1 != 0xb) ||
               ((lVar16 = time((time_t *)0x0), tVar17 != lVar16 &&
                (iVar15 = iVar15 + -1, iVar15 < 0)))) break;
            sched_yield();
            tVar17 = lVar16;
          }
          fcntl(0,4,(ulong)uVar3);
          *(undefined8 *)(lVar5 + 0x30) = 0;
          *(long *)(lVar5 + 0x38) = *(long *)(lVar5 + 0x28);
          if (*(long *)(lVar5 + 0x28) < 1) goto LAB_00412ba8;
          iVar15 = 1;
        }
        lVar11 = *(long *)(lVar5 + 0x30);
        lVar8 = *(long *)(lVar5 + 0x10);
        cVar2 = *(char *)((long)&DAT_004be068 + lVar11);
        if (((cVar2 != '\b') || (lVar8 == 0)) || (pcVar6[-1] == '\t')) break;
        *(long *)(lVar5 + 0x10) = lVar8 + -1;
        *(long *)(lVar5 + 0x30) = lVar11 + 1;
        pcVar6[-1] = '\0';
        pcVar6 = pcVar6 + -1;
      }
      uVar12 = lVar8 + 1;
      if (cVar2 == '\t') {
        uVar12 = lVar8 + 8U & 0xfffffffffffffff8;
      }
      if (iVar14 < (int)uVar12) goto LAB_00412ba8;
      *(ulong *)(lVar5 + 0x10) = uVar12;
      *(long *)(lVar5 + 0x30) = lVar11 + 1;
      if (cVar2 == '\n') break;
      pcVar6[1] = '\0';
      if (cVar2 == '\0') {
        cVar2 = '\n';
      }
      *pcVar6 = cVar2;
      pcVar6 = pcVar6 + 1;
    }
    *(undefined8 *)(lVar5 + 0x10) = 0;
    *(undefined4 *)(lVar5 + 0xd4) = 1;
LAB_00412ba8:
    lVar5 = DAT_004be038;
    uVar7 = FUN_00486e7c(*(undefined8 *)(DAT_004be038 + 0x48),0x808,
                         *(undefined4 *)(DAT_004be038 + 0x18));
    *(undefined8 *)(lVar5 + 0x48) = uVar7;
    sVar9 = strlen(__dest);
    puVar10 = (undefined4 *)FUN_00408b70(__dest + -4,sVar9 + 5);
    *(undefined4 **)(*(long *)(lVar5 + 0x48) + (ulong)*(uint *)(lVar5 + 0x18) * 8) = puVar10 + 1;
    *puVar10 = *(undefined4 *)(lVar5 + 0x1c);
    if (*(int *)(lVar5 + 0xd4) != 0) {
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    }
    if (0x98967e < *(uint *)(lVar5 + 0x18)) {
      *(undefined8 *)(lVar5 + 0x28) = 0;
LAB_00412c18:
      if (*(long *)(lVar5 + 0x28) < 0) {
        if (*DAT_004be030 == 0xb) {
          *(undefined8 *)(lVar5 + 0x28) = 1;
        }
        else {
          FUN_004128fc("read error");
        }
      }
      else if (*(long *)(lVar5 + 0x28) == 0) {
        *(undefined4 *)(lVar5 + 0x70) = *(undefined4 *)(lVar5 + 0x1c);
      }
      FUN_0041292c(iVar13);
      *(undefined4 *)(lVar5 + 0x84) = 0xffffffff;
      return;
    }
    iVar4 = FUN_00412778();
    if (iVar4 == 0) {
      if (*(int *)(lVar5 + 0x88) <= *(int *)(lVar5 + 0x84)) {
        FUN_0041292c(iVar13);
        iVar13 = *(int *)(lVar5 + 0x18);
      }
      if (*(int *)(lVar5 + 0x84) < *(int *)(lVar5 + 0x88)) goto LAB_00412c18;
    }
    if (*(long *)(lVar5 + 0x28) < 1) goto LAB_00412c18;
    *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
    lVar8 = FUN_00408b4c((long)(iVar14 + 5));
    __dest = (char *)(lVar8 + 4);
    *(undefined8 *)(lVar5 + 0x10) = 0;
    pcVar6 = __dest;
  } while( true );
}

