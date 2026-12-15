// 功能：功能未能确认；可见对 strlen、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: QMetaEnum::keysToValue
// address: 0x2d1b18
// body: available
// range: 0x2d1b18-0x2d1d7f inclusive
// range: 0x2d1da4-0x2d1dbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMetaEnum::keysToValue(char const*, bool*) const */

uint __thiscall QMetaEnum::keysToValue(QMetaEnum *this,char *param_1,bool *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  ulong uVar9;
  char *pcVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  char *__s1;
  long lVar15;
  uint uVar16;
  undefined8 local_30;
  long local_28;
  long local_20;
  long local_18 [3];
  
  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  if ((*(long *)this == 0) || (param_1 == (char *)0x0)) {
    uVar14 = 0xffffffff;
  }
  else {
    if (param_2 != (bool *)0x0) {
      *param_2 = true;
    }
    sVar7 = strlen(param_1);
    local_30 = QString::fromLatin1_helper(param_1,(int)sVar7);
                    /* try { // try from 002d1b94 to 002d1b97 has its CatchHandler @ 002d1d9c */
    QString::splitRef(&local_28,&local_30,0x7c,0,1);
    iVar2 = *(int *)(local_28 + 4);
    uVar14 = 0;
    if (iVar2 != 0) {
      piVar11 = *(int **)(*(long *)this + 0x10);
      uVar14 = (7 < *piVar11) + 2 + *(int *)(this + 8);
      iVar3 = piVar11[uVar14];
      iVar4 = piVar11[uVar14 + 1];
      lVar8 = *(long *)(local_28 + 0x10);
      uVar14 = 0;
      for (lVar15 = local_28 + lVar8; lVar15 != local_28 + lVar8 + (long)iVar2 * 0x10;
          lVar15 = lVar15 + 0x10) {
                    /* try { // try from 002d1c10 to 002d1c1f has its CatchHandler @ 002d1d80 */
        QStringRef::trimmed();
        QStringRef::toLatin1();
        __s1 = (char *)(local_20 + *(long *)(local_20 + 0x10));
        uVar9 = FUN_001b3718(__s1);
        for (pcVar10 = __s1 + (uVar9 & 0xffffffff); __s1 < pcVar10; pcVar10 = pcVar10 + -1) {
          if (*pcVar10 == ':') {
            if (pcVar10[-1] == ':') {
              iVar5 = (int)pcVar10 - (int)__s1;
              uVar16 = iVar5 - 1;
              __s1 = __s1 + (iVar5 + 1);
              goto LAB_002d1c70;
            }
            break;
          }
        }
        uVar16 = 0;
LAB_002d1c70:
        iVar5 = iVar3;
        while (iVar5 = iVar5 + -1, -1 < iVar5) {
          lVar13 = *(long *)this;
          lVar1 = *(long *)(lVar13 + 0x10);
          local_18[0] = *(long *)(lVar13 + 8) + (long)*(int *)(lVar1 + 4) * 0x18;
          if (uVar16 == 0) {
LAB_002d1cd4:
            lVar12 = (long)(iVar4 + iVar5 * 2);
            pcVar10 = (char *)FUN_002cde70(lVar13,*(undefined4 *)(lVar1 + lVar12 * 4));
            iVar6 = strcmp(__s1,pcVar10);
            if (iVar6 == 0) {
              uVar14 = uVar14 | *(uint *)(*(long *)(*(long *)this + 0x10) + (lVar12 + 1) * 4);
              FUN_00198484(local_18);
              goto LAB_002d1d20;
            }
          }
          else if (uVar16 == *(uint *)(local_18[0] + 4)) {
            iVar6 = strncmp((char *)(local_20 + *(long *)(local_20 + 0x10)),
                            (char *)(local_18[0] + *(long *)(local_18[0] + 0x10)),(ulong)uVar16);
            if (iVar6 == 0) goto LAB_002d1cd4;
          }
          FUN_00198484(local_18);
        }
        if (param_2 != (bool *)0x0) {
          *param_2 = false;
        }
        uVar14 = 0xffffffff;
LAB_002d1d20:
        FUN_00198484(&local_20);
      }
    }
    FUN_001d9d08(&local_28);
    FUN_00198570(&local_30);
  }
  return uVar14;
}

