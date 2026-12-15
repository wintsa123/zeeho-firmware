// 功能：功能未能确认；可见对 istream::sentry::sentry、locale::locale 的调用。
// rea decompile_all
// name: std::operator>>
// address: 0x1a8c48
// body: available
// range: 0x1a8c48-0x1a8ef3 inclusive
// range: 0x1a8fa8-0x1a8faf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::TEMPNAMEPLACEHOLDERVALUE(std::istream&, char*) */

istream * std::operator>>(istream *param_1,char *param_2)

{
  ushort uVar1;
  size_t __n;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ctype *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  void *__src;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  char *pcVar14;
  long lVar15;
  sentry local_10 [8];
  locale alStack_8 [8];
  
  istream::sentry::sentry(local_10,param_1,false);
  if (local_10[0] == (sentry)0x0) {
    lVar15 = *(long *)param_1;
    uVar2 = 4;
  }
  else {
    lVar15 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x10);
    if (lVar15 < 1) {
      lVar15 = 0x7fffffffffffffff;
    }
    locale::locale(alStack_8,(locale *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xd0));
                    /* try { // try from 001a8cb0 to 001a8cb3 has its CatchHandler @ 001a8f88 */
    pcVar5 = use_facet<std::ctype<char>>(alStack_8);
    locale::~locale(alStack_8);
    plVar11 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0xe8);
    if ((byte *)plVar11[2] < (byte *)plVar11[3]) {
      uVar2 = (uint)*(byte *)plVar11[2];
    }
    else {
                    /* try { // try from 001a8e80 to 001a8e83 has its CatchHandler @ 001a8ef4 */
      uVar2 = (**(code **)(*plVar11 + 0x48))(plVar11);
    }
    lVar12 = 0;
LAB_001a8cf0:
    uVar3 = uVar2;
    if (lVar12 < lVar15 + -1) {
      while( true ) {
        lVar13 = lVar12;
        pcVar14 = param_2;
        if (uVar3 == 0xffffffff) goto LAB_001a8ea4;
        lVar10 = *(long *)(pcVar5 + 0x30);
        if ((*(ushort *)(lVar10 + (ulong)(uVar3 & 0xff) * 2) >> 0xd & 1) != 0) goto LAB_001a8da0;
        __src = (void *)plVar11[2];
        lVar8 = (lVar15 - lVar12) + -1;
        lVar9 = plVar11[3] - (long)__src;
        if (lVar9 < lVar8) {
          lVar8 = lVar9;
        }
        if (lVar8 < 2) break;
        pbVar6 = (byte *)((long)__src + 1);
        if (pbVar6 < (byte *)((long)__src + lVar8)) {
          uVar1 = *(ushort *)(lVar10 + (ulong)*(byte *)((long)__src + 1) * 2);
          while (((uVar1 >> 0xd & 1) == 0 &&
                 (pbVar6 = pbVar6 + 1, pbVar6 < (byte *)((long)__src + lVar8)))) {
            uVar1 = *(ushort *)(lVar10 + (ulong)*pbVar6 * 2);
          }
        }
        __n = (long)pbVar6 - (long)__src;
        if (__n == 0) {
          plVar11[2] = (long)__src;
          if ((void *)plVar11[3] <= __src) goto LAB_001a8e60;
        }
        else {
          memcpy(param_2,__src,__n);
          pcVar14 = param_2 + __n;
          __src = (void *)plVar11[2];
          lVar13 = lVar12 + __n;
          plVar11[2] = (long)__src + __n;
          if ((ulong)plVar11[3] <= (long)__src + __n) goto LAB_001a8e60;
        }
        param_2 = param_2 + __n;
        lVar12 = lVar12 + __n;
        uVar3 = (uint)*(byte *)((long)__src + __n);
        uVar2 = (uint)*(byte *)((long)__src + __n);
        if (lVar15 + -1 <= lVar12) goto LAB_001a8d98;
      }
      *param_2 = (char)uVar3;
      lVar13 = lVar12 + 1;
      pcVar14 = param_2 + 1;
      pbVar6 = (byte *)plVar11[3];
      if ((byte *)plVar11[2] < pbVar6) {
        pbVar7 = (byte *)plVar11[2] + 1;
        plVar11[2] = (long)pbVar7;
      }
      else {
                    /* try { // try from 001a8e98 to 001a8e9b has its CatchHandler @ 001a8f2c */
        iVar4 = (**(code **)(*plVar11 + 0x50))(plVar11);
        if (iVar4 == -1) goto LAB_001a8ea4;
        pbVar7 = (byte *)plVar11[2];
        pbVar6 = (byte *)plVar11[3];
      }
      if (pbVar7 < pbVar6) {
        uVar2 = (uint)*pbVar7;
        lVar12 = lVar13;
        param_2 = pcVar14;
        goto LAB_001a8cf0;
      }
LAB_001a8e60:
                    /* try { // try from 001a8e6c to 001a8e6f has its CatchHandler @ 001a8f2c */
      uVar2 = (**(code **)(*plVar11 + 0x48))(plVar11);
      lVar12 = lVar13;
      param_2 = pcVar14;
      goto LAB_001a8cf0;
    }
LAB_001a8d98:
    lVar13 = lVar12;
    pcVar14 = param_2;
    if (uVar2 == 0xffffffff) {
LAB_001a8ea4:
      *pcVar14 = '\0';
      lVar15 = *(long *)param_1;
      uVar2 = 6;
      if (lVar13 != 0) {
        uVar2 = 2;
      }
      *(undefined8 *)(param_1 + *(long *)(lVar15 + -0x18) + 0x10) = 0;
    }
    else {
LAB_001a8da0:
      *param_2 = '\0';
      lVar15 = *(long *)param_1;
      *(undefined8 *)(param_1 + *(long *)(lVar15 + -0x18) + 0x10) = 0;
      if (lVar12 != 0) {
        return param_1;
      }
      uVar2 = 4;
    }
  }
  ios::clear((ios *)(param_1 + *(long *)(lVar15 + -0x18)),
             uVar2 | *(uint *)((ios *)(param_1 + *(long *)(lVar15 + -0x18)) + 0x20));
  return param_1;
}

