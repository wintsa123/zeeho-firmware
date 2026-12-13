// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: iconv
// address: 0x11fd78
// body: available
// range: 0x11fd78-0x11ff6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x11ff68 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t iconv(iconv_t __cd,char **__inbuf,size_t *__inbytesleft,char **__outbuf,
            size_t *__outbytesleft)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  size_t local_8;
  
  if (__outbuf == (char **)0x0) {
    if ((__inbuf == (char **)0x0) || (pcVar5 = *__inbuf, pcVar5 == (char *)0x0)) {
LAB_0011ff30:
      iVar3 = FUN_00120430(__cd,0,0,0,0,&local_8);
      goto LAB_0011fe00;
    }
    pcVar6 = (char *)0x0;
    pcVar4 = _GLIBC_2_25;
LAB_0011fdb4:
    iVar3 = FUN_00120430(__cd,__inbuf,pcVar5 + *__inbytesleft,__outbuf,pcVar4 + *__outbytesleft,
                         &local_8);
    *__inbytesleft = *__inbytesleft - ((long)*__inbuf - (long)pcVar5);
    if (pcVar6 == (char *)0x0) goto LAB_0011fe00;
  }
  else {
    pcVar6 = *__outbuf;
    if ((__inbuf != (char **)0x0) && (pcVar5 = *__inbuf, pcVar5 != (char *)0x0)) {
      pcVar4 = pcVar6;
      goto LAB_0011fdb4;
    }
    if (pcVar6 == (char *)0x0) goto LAB_0011ff30;
    iVar3 = FUN_00120430(__cd,0,0,__outbuf,pcVar6 + *__outbytesleft,&local_8);
  }
  *__outbytesleft = *__outbytesleft - ((long)*__outbuf - (long)pcVar6);
LAB_0011fe00:
  if (iVar3 == 5) {
    puVar2 = PTR_00246e40;
    lVar1 = tpidr_el0;
    *(undefined4 *)(puVar2 + lVar1) = 7;
    return 0xffffffffffffffff;
  }
  if (iVar3 < 6) {
    if ((iVar3 == 0) || (iVar3 == 4)) {
      return local_8;
    }
  }
  else {
    if (iVar3 == 7) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x16;
      return 0xffffffffffffffff;
    }
    if (iVar3 < 7) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 0x54;
      return 0xffffffffffffffff;
    }
    if (iVar3 == 8) {
      puVar2 = PTR_00246e40;
      lVar1 = tpidr_el0;
      *(undefined4 *)(puVar2 + lVar1) = 9;
      return 0xffffffffffffffff;
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("!\"Nothing like this should happen\"","iconv.c",0x5b,"iconv");
}

