// 功能：功能未能确认；可见对 QFileInfo::isDir、QFileInfo::isSymLink 的调用。
// rea decompile_all
// name: FUN_002564b4
// address: 0x2564b4
// body: available
// range: 0x2564b4-0x25672b inclusive
// range: 0x256740-0x256753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002564b4(long param_1,QString *param_2,QFileInfo *param_3)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  QRegExp *pQVar8;
  QRegExp aQStack_8 [8];
  
  lVar6 = *(long *)param_2;
  iVar1 = *(int *)(lVar6 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  if (*(short *)(lVar6 + *(long *)(lVar6 + 0x10)) == 0x2e) {
    if (iVar1 == 1) {
      uVar7 = 1;
      goto LAB_00256510;
    }
    if (iVar1 == 2) {
      uVar7 = (uint)(*(short *)(lVar6 + *(long *)(lVar6 + 0x10) + 2) == 0x2e);
      goto LAB_00256510;
    }
  }
  uVar7 = 0;
LAB_00256510:
  uVar2 = *(uint *)(param_1 + 0x28);
  if ((((uVar2 >> 0xd & 1) == 0) || (uVar7 == 0 || iVar1 != 1)) &&
     (((uVar2 >> 0xe & 1) == 0 || (uVar7 == 0 || iVar1 != 2)))) {
    if ((*(int *)(*(long *)(param_1 + 0x20) + 0xc) == *(int *)(*(long *)(param_1 + 0x20) + 8)) ||
       (((uVar2 >> 10 & 1) != 0 && (cVar3 = QFileInfo::isDir(param_3), cVar3 != '\0')))) {
LAB_002565b8:
      uVar2 = *(uint *)(param_1 + 0x28) & 0x200;
      if ((((((*(uint *)(param_1 + 0x28) >> 3 & 1) == 0) ||
            (cVar3 = QFileInfo::isSymLink(param_3), cVar3 == '\0')) ||
           ((uVar2 != 0 && (cVar3 = QFileInfo::exists(param_3), cVar3 == '\0')))) &&
          (((((uVar7 ^ 1) & (*(uint *)(param_1 + 0x28) ^ 0x100) >> 8) == 0 ||
            (cVar3 = QFileInfo::isHidden(param_3), cVar3 == '\0')) &&
           ((uVar2 != 0 ||
            ((((cVar3 = QFileInfo::isFile(param_3), cVar3 != '\0' ||
               (cVar3 = QFileInfo::isDir(param_3), cVar3 != '\0')) ||
              (cVar3 = QFileInfo::isSymLink(param_3), cVar3 != '\0')) &&
             ((cVar3 = QFileInfo::exists(param_3), cVar3 != '\0' ||
              (cVar3 = QFileInfo::isSymLink(param_3), cVar3 == '\0')))))))))) &&
         ((((*(uint *)(param_1 + 0x28) & 0x401) != 0 ||
           (cVar3 = QFileInfo::isDir(param_3), cVar3 == '\0')) &&
          (((*(uint *)(param_1 + 0x28) >> 1 & 1) != 0 ||
           (cVar3 = QFileInfo::isFile(param_3), cVar3 == '\0')))))) {
        uVar7 = *(uint *)(param_1 + 0x28);
        if (((uVar7 & 0x70) != 0) && ((uVar7 & 0x70) != 0x70)) {
          if (((uVar7 >> 4 & 1) != 0) && (cVar3 = QFileInfo::isReadable(param_3), cVar3 == '\0')) {
            return 0;
          }
          if (((uVar7 & 0x20) != 0) && (cVar3 = QFileInfo::isWritable(param_3), cVar3 == '\0')) {
            return 0;
          }
          if ((uVar7 & 0x40) != 0) {
            uVar4 = QFileInfo::isExecutable(param_3);
            return uVar4;
          }
        }
        return 1;
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 0x30);
      lVar5 = *(long *)(lVar6 + 0x10);
      iVar1 = *(int *)(lVar6 + 4);
      for (pQVar8 = (QRegExp *)(lVar6 + lVar5);
          pQVar8 != (QRegExp *)(lVar6 + lVar5 + (long)iVar1 * 8); pQVar8 = pQVar8 + 8) {
        QRegExp::QRegExp(aQStack_8,pQVar8);
                    /* try { // try from 00256590 to 00256593 has its CatchHandler @ 0025672c */
        cVar3 = QRegExp::exactMatch(aQStack_8,param_2);
        if (cVar3 != '\0') {
          QRegExp::~QRegExp(aQStack_8);
          goto LAB_002565b8;
        }
        QRegExp::~QRegExp(aQStack_8);
      }
    }
  }
  return 0;
}

