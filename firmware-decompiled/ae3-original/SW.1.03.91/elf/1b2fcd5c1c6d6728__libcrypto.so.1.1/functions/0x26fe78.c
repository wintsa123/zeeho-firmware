// 功能：功能未能确认；可见对 strchr、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0026fe78
// address: 0x26fe78
// body: available
// range: 0x26fe78-0x26ffb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026fe78(long param_1,undefined8 param_2,undefined8 param_3,byte *param_4,char *param_5,
                undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  byte *pbVar6;
  
  if (param_4 == (byte *)0x0) {
    iVar1 = 0xa0;
  }
  else {
    pbVar6 = param_4;
    if (param_5 != (char *)0x0) {
      for (; *pbVar6 != 0; pbVar6 = pbVar6 + 1) {
        pcVar4 = strchr(param_5,(uint)*pbVar6);
        if (pcVar4 != (char *)0x0) {
          ERR_put_error(0x28,0x6c,0x68,"crypto/ui/ui_lib.c",0xa7);
        }
      }
      lVar2 = FUN_0026fd28(param_2,param_6,3,param_7,param_8);
      if (lVar2 == 0) {
        return -1;
      }
      if (*(long *)(param_1 + 8) == 0) {
        lVar3 = OPENSSL_sk_new_null();
        *(long *)(param_1 + 8) = lVar3;
        if (lVar3 == 0) {
          FUN_0026fc40(lVar2);
          return -1;
        }
      }
      uVar5 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(lVar2 + 0x28) = param_3;
      *(byte **)(lVar2 + 0x30) = param_4;
      *(char **)(lVar2 + 0x38) = param_5;
      iVar1 = OPENSSL_sk_push(uVar5,lVar2);
      if (iVar1 < 1) {
        FUN_0026fc40(lVar2);
        return iVar1 + -1;
      }
      return iVar1;
    }
    iVar1 = 0xa2;
  }
  ERR_put_error(0x28,0x6c,0x43,"crypto/ui/ui_lib.c",iVar1);
  return -1;
}

