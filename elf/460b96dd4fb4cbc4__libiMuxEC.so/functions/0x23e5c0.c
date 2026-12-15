// 功能：功能未能确认；可见对 CRYPTO_lock、strerror 的调用。
// rea decompile_all
// name: ERR_load_ERR_strings
// address: 0x23e5c0
// body: available
// range: 0x23e5c0-0x23e88b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_ERR_strings(void)

{
  char *__dest;
  undefined **ppuVar1;
  long lVar2;
  char *__src;
  ulong uVar3;
  code *pcVar4;
  long *plVar5;
  ulong *puVar6;
  long lVar7;
  
  if (DAT_0035eb18 == (undefined **)0x0) {
    CRYPTO_lock(9,1,"err.c",0x129);
    if (DAT_0035eb18 == (undefined **)0x0) {
      DAT_0035eb18 = &PTR_FUN_00340988;
    }
    CRYPTO_lock(10,1,"err.c",300);
  }
  plVar5 = &DAT_0035a010;
  lVar2 = DAT_0035a010;
  while (lVar2 != 0) {
    (*(code *)DAT_0035eb18[3])(plVar5);
    plVar5 = plVar5 + 2;
    lVar2 = *plVar5;
  }
  plVar5 = &DAT_0035a1e0;
  lVar2 = DAT_0035a1e0;
  while (lVar2 != 0) {
    (*(code *)DAT_0035eb18[3])(plVar5);
    plVar5 = plVar5 + 2;
    lVar2 = *plVar5;
  }
  puVar6 = &DAT_0035a430;
  uVar3 = DAT_0035a430;
  ppuVar1 = DAT_0035eb18;
  while (DAT_0035eb18 = ppuVar1, uVar3 != 0) {
    *puVar6 = uVar3 | 0x2000000;
    (*(code *)ppuVar1[3])(puVar6);
    puVar6 = puVar6 + 2;
    ppuVar1 = DAT_0035eb18;
    uVar3 = *puVar6;
  }
  CRYPTO_lock(5,1,"err.c",0x249);
  if (DAT_0035a00c == 0) {
    CRYPTO_lock(6,1,"err.c",0x24b);
    uVar3 = DAT_0035eb20;
  }
  else {
    CRYPTO_lock(6,1,"err.c",0x24f);
    CRYPTO_lock(9,1,"err.c",0x250);
    if (DAT_0035a00c == 0) {
      CRYPTO_lock(10,1,"err.c",0x252);
      uVar3 = DAT_0035eb20;
    }
    else {
      plVar5 = &DAT_0035eb28;
      lVar2 = 1;
      do {
        while (plVar5[-1] = lVar2, *plVar5 != 0) {
LAB_0023e704:
          lVar2 = lVar2 + 1;
          plVar5 = plVar5 + 2;
          if (lVar2 == 0x80) goto LAB_0023e768;
        }
        lVar7 = lVar2 * 0x20;
        __dest = (char *)(lVar7 + 0x35f300);
        __src = strerror((int)lVar2);
        if (__src == (char *)0x0) {
          if (*plVar5 == 0) {
            *plVar5 = (long)"unknown";
          }
          goto LAB_0023e704;
        }
        strncpy(__dest,__src,0x20);
        *plVar5 = (long)__dest;
        lVar2 = lVar2 + 1;
        plVar5 = plVar5 + 2;
        *(undefined1 *)(lVar7 + 0x35f31f) = 0;
      } while (lVar2 != 0x80);
LAB_0023e768:
      DAT_0035a00c = 0;
      CRYPTO_lock(10,1,"err.c",0x26e);
      uVar3 = DAT_0035eb20;
    }
  }
  puVar6 = &DAT_0035eb20;
  DAT_0035eb20 = uVar3;
  if (uVar3 == 0) {
    return;
  }
  do {
    pcVar4 = (code *)DAT_0035eb18[3];
    *puVar6 = uVar3 | 0x2000000;
    (*pcVar4)(puVar6);
    puVar6 = puVar6 + 2;
    uVar3 = *puVar6;
  } while (uVar3 != 0);
  return;
}

