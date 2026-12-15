// 功能：功能未能确认；可见对 isLocalFile 的调用。
// rea decompile_all
// name: QUrl::matches
// address: 0x26c088
// body: available
// range: 0x26c088-0x26c2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::matches(QUrl const&, QUrlTwoFlags<QUrl::UrlFormattingOption,
   QUrl::ComponentFormattingOption>) const */

undefined1 __thiscall QUrl::matches(QUrl *this,long *param_1,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  undefined4 *local_10;
  undefined4 *local_8;
  
  lVar4 = *(long *)this;
  lVar3 = *param_1;
  if (lVar4 == 0) {
    if (lVar3 != 0) {
      lVar4 = lVar3;
      goto LAB_0026c0cc;
    }
LAB_0026c0b0:
    uVar1 = 1;
  }
  else {
    if (lVar3 == 0) {
LAB_0026c0cc:
      uVar1 = FUN_0026f580(lVar4);
      return uVar1;
    }
    cVar2 = isLocalFile(this);
    bVar5 = 0xf7;
    if (cVar2 == '\0') {
      bVar5 = 0xff;
    }
    if ((param_3 & 1) == 0) {
      cVar2 = ::operator==((QString *)(*(long *)this + 8),(QString *)(*param_1 + 8));
      if (cVar2 != '\0') goto LAB_0026c104;
    }
    else {
      bVar5 = bVar5 & 0xfe;
LAB_0026c104:
      if ((param_3 >> 1 & 1) == 0) {
        cVar2 = ::operator==((QString *)(*(long *)this + 0x18),(QString *)(*param_1 + 0x18));
        if (cVar2 == '\0') goto LAB_0026c230;
      }
      else {
        bVar5 = bVar5 & 0xfb;
      }
      if ((param_3 & 6) == 6) {
        bVar5 = bVar5 & 0xfd;
      }
      else {
        cVar2 = ::operator==((QString *)(*(long *)this + 0x10),(QString *)(*param_1 + 0x10));
        if (cVar2 == '\0') goto LAB_0026c230;
      }
      if ((param_3 >> 3 & 1) == 0) {
        if (*(int *)(*(long *)this + 4) != *(int *)(*param_1 + 4)) goto LAB_0026c230;
      }
      else {
        bVar5 = bVar5 & 0xef;
      }
      if ((param_3 & 0x1e) == 0x1e) {
        bVar5 = bVar5 & 0xf7;
      }
      else {
        cVar2 = ::operator==((QString *)(*(long *)this + 0x20),(QString *)(*param_1 + 0x20));
        if (cVar2 == '\0') goto LAB_0026c230;
      }
      if ((param_3 >> 6 & 1) == 0) {
        cVar2 = ::operator==((QString *)(*(long *)this + 0x30),(QString *)(*param_1 + 0x30));
        if (cVar2 == '\0') goto LAB_0026c230;
      }
      else {
        bVar5 = bVar5 & 0xbf;
      }
      if ((param_3 >> 7 & 1) == 0) {
        cVar2 = ::operator==((QString *)(*(long *)this + 0x38),(QString *)(*param_1 + 0x38));
        if (cVar2 == '\0') goto LAB_0026c230;
      }
      else {
        bVar5 = bVar5 & 0x7f;
      }
      if (((*(byte *)(*param_1 + 0x48) ^ *(byte *)(*(long *)this + 0x48)) & bVar5) == 0) {
        if ((param_3 >> 5 & 1) == 0) {
          local_10 = &QArrayData::shared_null;
                    /* try { // try from 0026c20c to 0026c20f has its CatchHandler @ 0026c2c8 */
          FUN_0026f854(*(long *)this,(QString *)&local_10,param_3,0x20);
          local_8 = &QArrayData::shared_null;
                    /* try { // try from 0026c284 to 0026c287 has its CatchHandler @ 0026c2ac */
          FUN_0026f854(*param_1,(QString *)&local_8,param_3,0x20);
          uVar1 = ::operator==((QString *)&local_10,(QString *)&local_8);
          FUN_00198570((QString *)&local_8);
          FUN_00198570((QString *)&local_10);
          return uVar1;
        }
        goto LAB_0026c0b0;
      }
    }
LAB_0026c230:
    uVar1 = 0;
  }
  return uVar1;
}

