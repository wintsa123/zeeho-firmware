// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001899a8
// address: 0x1899a8
// body: available
// range: 0x1899a8-0x189b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_001899a8(long param_1,long *param_2,undefined8 param_3,undefined8 *param_4,undefined1 param_5,
            undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  int line;
  char local_12;
  char local_11;
  long local_10;
  long local_8;
  
  if (param_1 != 0) {
    local_8 = *param_2;
    if (((uint)*param_4 >> 4 & 1) == 0) {
      uVar3 = FUN_001896a4();
      return uVar3;
    }
    iVar2 = FUN_00188448(&local_10,0,0,&local_12,&local_11,&local_8,param_3,
                         *(undefined4 *)(param_4 + 1),(uint)*param_4 & 0xc0,param_5,param_6);
    lVar1 = local_8;
    if (iVar2 == 0) {
      iVar2 = 0x1d1;
LAB_00189a34:
      ERR_put_error(0xd,0x84,0x3a,"crypto/asn1/tasn_dec.c",iVar2);
      return 0;
    }
    if (iVar2 == -1) {
      return 0xffffffff;
    }
    if (local_11 == '\0') {
      line = 0x1d7;
      iVar2 = 0x78;
    }
    else {
      iVar2 = FUN_001896a4(param_1,&local_8,local_10,param_4,0,param_6,param_7);
      if (iVar2 == 0) {
        iVar2 = 0x1dd;
        goto LAB_00189a34;
      }
      local_10 = local_10 - (local_8 - lVar1);
      if (local_12 == '\0') {
        if (local_10 == 0) goto LAB_00189b14;
        line = 0x1ee;
        iVar2 = 0x77;
      }
      else {
        if ((1 < local_10) && (iVar2 = FUN_0018865c(&local_8), iVar2 != 0)) {
LAB_00189b14:
          *param_2 = local_8;
          return 1;
        }
        line = 0x1e5;
        iVar2 = 0x89;
      }
    }
    ERR_put_error(0xd,0x84,iVar2,"crypto/asn1/tasn_dec.c",line);
  }
  return 0;
}

