// 功能：功能未能确认；可见对 OPENSSL_die 的调用。
// rea decompile_all
// name: FUN_0022f000
// address: 0x22f000
// body: available
// range: 0x22f000-0x22f22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022f000(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if (param_1 != (undefined8 *)0x0) {
    if ((param_1 < DAT_00310a40) || ((undefined8 *)((long)DAT_00310a40 + DAT_00310a48) <= param_1))
    {
      OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)","crypto/mem_sec.c",0x259);
    }
    uVar3 = FUN_0022ef88();
    iVar2 = FUN_0022ee40(param_1,uVar3 & 0xffffffff,DAT_00310a68);
    if (iVar2 == 0) {
      OPENSSL_die("assertion failed: sh_testbit(ptr, list, sh.bittable)","crypto/mem_sec.c",0x25e);
    }
    lVar6 = uVar3 * 8;
    FUN_0022ecd0(param_1,uVar3 & 0xffffffff,DAT_00310a70);
    FUN_0022ebe8(DAT_00310a50 + lVar6,param_1);
    do {
      lVar6 = lVar6 + -8;
      puVar4 = (undefined8 *)FUN_0022ea94(param_1,uVar3 & 0xffffffff);
      if (puVar4 == (undefined8 *)0x0) {
        return;
      }
      auVar7 = FUN_0022ea94(puVar4,uVar3 & 0xffffffff);
      if (param_1 != auVar7._0_8_) {
        auVar7 = OPENSSL_die("assertion failed: ptr == sh_find_my_buddy(buddy, list)",
                             "crypto/mem_sec.c",0x264);
      }
      if (param_1 == (undefined8 *)0x0) {
        auVar7 = OPENSSL_die("assertion failed: ptr != NULL","crypto/mem_sec.c",0x265);
      }
      iVar2 = FUN_0022ee40(auVar7._0_8_,auVar7._8_8_,DAT_00310a70);
      if (iVar2 != 0) {
        OPENSSL_die("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)","crypto/mem_sec.c",
                    0x266);
      }
      FUN_0022ecd0(param_1,uVar3 & 0xffffffff,DAT_00310a68);
      FUN_0022eefc(param_1);
      iVar2 = FUN_0022ee40(param_1,uVar3 & 0xffffffff,DAT_00310a70);
      if (iVar2 != 0) {
        OPENSSL_die("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)","crypto/mem_sec.c",
                    0x269);
      }
      uVar5 = uVar3 & 0xffffffff;
      uVar3 = uVar3 - 1;
      FUN_0022ecd0(puVar4,uVar5,DAT_00310a68);
      FUN_0022eefc(puVar4);
      puVar1 = param_1;
      if (param_1 < puVar4) {
        puVar1 = puVar4;
      }
      if (puVar4 < param_1) {
        param_1 = puVar4;
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar2 = FUN_0022ee40(param_1,uVar3 & 0xffffffff,DAT_00310a70);
      if (iVar2 != 0) {
        OPENSSL_die("assertion failed: !sh_testbit(ptr, list, sh.bitmalloc)","crypto/mem_sec.c",
                    0x274);
      }
      FUN_0022eb04(param_1,uVar3 & 0xffffffff,DAT_00310a68);
      FUN_0022ebe8(DAT_00310a50 + lVar6,param_1);
    } while (*(undefined8 **)(DAT_00310a50 + lVar6) == param_1);
    OPENSSL_die("assertion failed: sh.freelist[list] == ptr","crypto/mem_sec.c",0x277);
  }
  return;
}

