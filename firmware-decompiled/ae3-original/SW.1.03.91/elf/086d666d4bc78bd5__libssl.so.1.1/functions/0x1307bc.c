// 功能：功能未能确认；可见对 strlen、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_001307bc
// address: 0x1307bc
// body: available
// range: 0x1307bc-0x13092f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001307bc(char *param_1,long param_2,byte *param_3,long param_4,byte *param_5,long param_6)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  byte *pbVar4;
  size_t sVar5;
  char *__dest;
  undefined8 uVar6;
  char *pcVar7;
  
  sVar5 = strlen(param_1);
  lVar1 = sVar5 + (param_4 + param_6) * 2 + 3;
  __dest = CRYPTO_malloc((int)lVar1,"ssl/ssl_lib.c",0x141b);
  if (__dest == (char *)0x0) {
    FUN_0014345c(param_2,0x50,500,0x41,"ssl/ssl_lib.c",0x141d);
    uVar6 = 0;
  }
  else {
    strcpy(__dest,param_1);
    __dest[sVar5] = ' ';
    pcVar2 = __dest + sVar5 + 1;
    lVar3 = param_4 * 2 + 1;
    pcVar7 = pcVar2;
    do {
      sprintf(pcVar7,"%02x",(ulong)*param_3);
      pcVar7 = pcVar7 + 2;
      param_3 = param_3 + 1;
    } while (pcVar7 != __dest + lVar3 + sVar5);
    pbVar4 = param_5 + param_6;
    pcVar2[param_4 * 2] = ' ';
    pcVar7 = pcVar2 + lVar3;
    for (; param_5 != pbVar4; param_5 = param_5 + 1) {
      sprintf(pcVar7,"%02x",(ulong)*param_5);
      pcVar7 = pcVar7 + 2;
    }
    (pcVar2 + lVar3)[param_6 * 2] = '\0';
    (**(code **)(*(long *)(param_2 + 0x5a0) + 0x3a0))(param_2,__dest);
    CRYPTO_clear_free(__dest,lVar1,"ssl/ssl_lib.c",0x1432);
    uVar6 = 1;
  }
  return uVar6;
}

