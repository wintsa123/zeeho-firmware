// 功能：功能未能确认；可见对 OBJ_nid2sn、EVP_get_cipherbyname 的调用。
// rea decompile_all
// name: FUN_0012d49c
// address: 0x12d49c
// body: available
// range: 0x12d49c-0x12d6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012d49c(void)

{
  int iVar1;
  char *pcVar2;
  EVP_MD *md;
  undefined8 uVar3;
  EVP_CIPHER *pEVar4;
  long lVar5;
  
  lVar5 = 0;
  DAT_0017d4f0 = 0;
  FUN_001284ec();
  do {
    if (*(int *)((long)&DAT_0015ad18 + lVar5) == 0) {
      *(undefined8 *)((long)&DAT_0017d4f8 + lVar5) = 0;
    }
    else {
      pcVar2 = OBJ_nid2sn(*(int *)((long)&DAT_0015ad18 + lVar5));
      pEVar4 = EVP_get_cipherbyname(pcVar2);
      *(EVP_CIPHER **)((long)&DAT_0017d4f8 + lVar5) = pEVar4;
      if (pEVar4 == (EVP_CIPHER *)0x0) {
        DAT_0017d4f0 = *(uint *)((long)&DAT_0015ad14 + lVar5) | DAT_0017d4f0;
      }
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0xb0);
  lVar5 = 0;
  DAT_0017d5a8 = 0;
  do {
    pcVar2 = OBJ_nid2sn(*(int *)((long)&DAT_0015adc8 + lVar5));
    md = EVP_get_digestbyname(pcVar2);
    *(EVP_MD **)((long)&DAT_0017d5b0 + lVar5) = md;
    if (md == (EVP_MD *)0x0) {
      DAT_0017d5a8 = *(uint *)((long)&DAT_0015adc4 + lVar5) | DAT_0017d5a8;
    }
    else {
      iVar1 = EVP_MD_size(md);
      if (iVar1 < 0) goto LAB_0012d660;
      *(long *)((long)&DAT_0017d610 + lVar5) = (long)iVar1;
    }
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x60);
  if ((DAT_0017d5b0 == 0) || (DAT_0017d5b8 == 0)) {
LAB_0012d660:
    uVar3 = 0;
  }
  else {
    DAT_0017d670 = 0;
    DAT_0017d674 = 0;
    DAT_0017d388 = FUN_0012c92c("gost-mac");
    if (DAT_0017d388 == 0) {
      DAT_0017d5a8 = DAT_0017d5a8 | 8;
    }
    else {
      DAT_0017d628 = 0x20;
    }
    DAT_0017d398 = FUN_0012c92c("gost-mac-12");
    if (DAT_0017d398 == 0) {
      DAT_0017d5a8 = DAT_0017d5a8 | 0x100;
    }
    else {
      DAT_0017d648 = 0x20;
    }
    iVar1 = FUN_0012c92c("gost2001");
    if (iVar1 == 0) {
      DAT_0017d674 = DAT_0017d674 | 0xa0;
    }
    iVar1 = FUN_0012c92c("gost2012_256");
    if (iVar1 == 0) {
      DAT_0017d674 = DAT_0017d674 | 0x80;
    }
    iVar1 = FUN_0012c92c("gost2012_512");
    if (iVar1 == 0) {
      DAT_0017d674 = DAT_0017d674 | 0x80;
    }
    if ((DAT_0017d674 & 0xa0) == 0xa0) {
      DAT_0017d670 = DAT_0017d670 | 0x10;
    }
    uVar3 = 1;
  }
  return uVar3;
}

