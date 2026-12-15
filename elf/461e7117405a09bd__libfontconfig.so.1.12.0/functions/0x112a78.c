// 功能：功能未能确认；可见对 strcmp、FcUtf16Len 的调用。
// rea decompile_all
// name: FUN_00112a78
// address: 0x112a78
// body: available
// range: 0x112a78-0x112d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_00112a78(short *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 *__ptr;
  char *__s1;
  undefined1 *puVar6;
  long lVar7;
  int local_c;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  lVar5 = 0;
  while( true ) {
    if (((&DAT_00124f04)[lVar5 * 8] == *param_1) &&
       (((&DAT_00124f06)[lVar5 * 8] == -1 || (param_1[1] == (&DAT_00124f06)[lVar5 * 8])))) break;
    lVar5 = lVar5 + 1;
    if (lVar5 == 0xe) goto LAB_00112adc;
  }
  __s1 = "UTF-16BE" + (long)(int)lVar5 * 0x10;
  iVar3 = strcmp(__s1,"MACINTOSH");
  if (iVar3 == 0) {
    uVar2 = param_1[2];
    if (uVar2 == 0) {
      iVar3 = FUN_00112a28(*(undefined8 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
      if (iVar3 != 0) {
        __s1 = "SJIS";
      }
    }
    else if (0xff < uVar2) {
      iVar3 = 0;
      if (uVar2 != 0x411) {
        if (uVar2 != 0x409) goto LAB_00112adc;
        iVar3 = 1;
      }
      __s1 = "SJIS-WIN" + (long)iVar3 * 0xe;
    }
  }
  iVar3 = strcmp(__s1,"UCS-2BE");
  if ((iVar3 == 0) || (iVar3 = strcmp(__s1,"UTF-16BE"), iVar3 == 0)) {
    lVar5 = *(long *)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 8);
    iVar4 = FcUtf16Len(lVar5,0,iVar3,&local_c,auStack_8);
    if ((iVar4 == 0) || (__ptr = malloc((long)(local_c * 6 + 1)), __ptr == (undefined1 *)0x0))
    goto LAB_00112adc;
    puVar6 = __ptr;
    while (iVar4 = FcUtf16ToUcs4(lVar5,0,&local_4,iVar3), 0 < iVar4) {
      iVar3 = iVar3 - iVar4;
      lVar5 = lVar5 + iVar4;
      iVar4 = FcUcs4ToUtf8(local_4,puVar6);
      puVar6 = puVar6 + iVar4;
    }
LAB_00112d0c:
    *puVar6 = 0;
  }
  else {
    iVar3 = strcmp(__s1,"ASCII");
    if ((iVar3 == 0) || (iVar3 = strcmp(__s1,"ISO-8859-1"), iVar3 == 0)) {
      iVar3 = *(int *)(param_1 + 8);
      lVar5 = *(long *)(param_1 + 4);
      __ptr = malloc((long)(iVar3 * 2 + 1));
      if (__ptr != (undefined1 *)0x0) {
        puVar6 = __ptr;
        for (lVar7 = 0; 0 < iVar3 - (int)lVar7; lVar7 = lVar7 + 1) {
          iVar4 = FcUcs4ToUtf8(*(undefined1 *)(lVar5 + lVar7),puVar6);
          puVar6 = puVar6 + iVar4;
        }
        goto LAB_00112d0c;
      }
      goto LAB_00112adc;
    }
    iVar3 = strcmp(__s1,"MACINTOSH");
    if (iVar3 != 0) goto LAB_00112adc;
    iVar3 = *(int *)(param_1 + 8);
    lVar5 = *(long *)(param_1 + 4);
    __ptr = malloc((long)(iVar3 * 3 + 1));
    if (__ptr == (undefined1 *)0x0) goto LAB_00112adc;
    puVar6 = __ptr;
    for (lVar7 = 0; 0 < iVar3 - (int)lVar7; lVar7 = lVar7 + 1) {
      bVar1 = *(byte *)(lVar5 + lVar7);
      uVar2 = (ushort)bVar1;
      if (0x7f < bVar1) {
        uVar2 = *(ushort *)(&DAT_00125000 + (ulong)(bVar1 - 0x80) * 2);
      }
      iVar4 = FcUcs4ToUtf8(uVar2,puVar6);
      puVar6 = puVar6 + iVar4;
    }
    *puVar6 = 0;
  }
  iVar3 = FUN_0011e438(__ptr,&DAT_00130e0d);
  if (iVar3 == 0) {
    free(__ptr);
LAB_00112adc:
    __ptr = (undefined1 *)0x0;
  }
  return __ptr;
}

