// 功能：功能未能确认；可见对 strlen、__libc_alloca_cutoff 的调用。
// rea decompile_all
// name: iconv_open
// address: 0x11fb48
// body: available
// range: 0x11fb48-0x11fd73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


iconv_t iconv_open(char *__tocode,char *__fromcode)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *puVar7;
  int iVar8;
  size_t sVar9;
  undefined1 *__ptr;
  undefined1 *__ptr_00;
  long lVar10;
  undefined1 auStack_d0 [128];
  iconv_t local_8;
  
  puVar7 = auStack_d0 + 0x80;
  sVar9 = strlen(__tocode);
  uVar1 = sVar9 + 3;
  if ((uVar1 < 0x8001) || (iVar8 = __libc_alloca_cutoff(uVar1), iVar8 != 0)) {
    bVar5 = true;
    lVar10 = -(sVar9 + 0x21 & 0xfffffffffffffff0);
    puVar7 = auStack_d0 + lVar10 + 0x80;
    __ptr = auStack_d0 + lVar10 + 0x80;
  }
  else {
    __ptr = malloc(uVar1);
    bVar5 = false;
    if (__ptr == (undefined1 *)0x0) {
      return (iconv_t)0xffffffffffffffff;
    }
  }
  FUN_0011fa70(__ptr,__tocode);
  if ((__ptr[2] == '\0') && (bVar3 = *__tocode, bVar3 != 0)) {
    lVar10 = 0;
    while( true ) {
      uVar2 = *(uint *)(&LAB_00206e88 + (ulong)bVar3 * 4);
      __ptr[lVar10] = (char)uVar2;
      lVar10 = lVar10 + 1;
      if ((uVar2 & 0xff) == 0) break;
      bVar3 = __tocode[lVar10];
    }
  }
  sVar9 = strlen(__fromcode);
  uVar1 = sVar9 + 3;
  if ((uVar1 < 0x8001) || (iVar8 = __libc_alloca_cutoff(uVar1), iVar8 != 0)) {
    lVar10 = -(sVar9 + 0x21 & 0xfffffffffffffff0);
    __ptr_00 = puVar7 + lVar10;
    FUN_0011fa70((long)puVar7 + lVar10,__fromcode);
    if (puVar7[lVar10 + 2] == '\0') {
      bVar3 = *__fromcode;
      bVar6 = true;
      if (bVar3 != 0) goto LAB_0011fc4c;
    }
    iVar8 = FUN_0011ffb0(__ptr,(long)puVar7 + lVar10,&local_8,0);
    goto joined_r0x0011fc98;
  }
  __ptr_00 = malloc(uVar1);
  if (__ptr_00 == (undefined1 *)0x0) {
    if (bVar5) {
      return (iconv_t)0xffffffffffffffff;
    }
    free(__ptr);
    return (iconv_t)0xffffffffffffffff;
  }
  FUN_0011fa70(__ptr_00,__fromcode);
  if (__ptr_00[2] == '\0') {
    bVar3 = *__fromcode;
    bVar6 = false;
    if (bVar3 == 0) goto LAB_0011fd1c;
LAB_0011fc4c:
    lVar10 = 0;
    while( true ) {
      uVar2 = *(uint *)(&LAB_00206e88 + (ulong)bVar3 * 4);
      __ptr_00[lVar10] = (char)uVar2;
      lVar10 = lVar10 + 1;
      if ((uVar2 & 0xff) == 0) break;
      bVar3 = __fromcode[lVar10];
    }
    iVar8 = FUN_0011ffb0(__ptr,__ptr_00,&local_8,0);
    if (bVar6) goto joined_r0x0011fc98;
  }
  else {
LAB_0011fd1c:
    iVar8 = FUN_0011ffb0(__ptr,__ptr_00,&local_8,0);
  }
  free(__ptr_00);
joined_r0x0011fc98:
  if (!bVar5) {
    free(__ptr);
  }
  if (iVar8 == 0) {
    return local_8;
  }
  if (iVar8 - 1U < 2) {
    puVar4 = PTR_00246e40;
    lVar10 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar10) = 0x16;
  }
  return (iconv_t)0xffffffffffffffff;
}

