// 功能：功能未能确认；可见对 ASN1_item_ndef_i2d、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_002dd1d0
// address: 0x2dd1d0
// body: available
// range: 0x2dd1d0-0x2dd2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002dd1d0(undefined8 param_1,long *param_2,int *param_3,undefined8 *param_4)

{
  ASN1_VALUE *val;
  ASN1_ITEM *it;
  int iVar1;
  long lVar2;
  long *plVar3;
  uchar *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if (param_4 == (undefined8 *)0x0) {
    return 0;
  }
  param_4 = (undefined8 *)*param_4;
  uStack_10 = param_4[2];
  local_18 = param_4[3];
  local_8 = param_4[4];
  iVar1 = (**(code **)(*(long *)(param_4[1] + 0x20) + 0x18))(0xb,param_4,param_4[1],&local_18);
  if (0 < iVar1) {
    iVar1 = ASN1_item_ndef_i2d((ASN1_VALUE *)*param_4,(uchar **)0x0,(ASN1_ITEM *)param_4[1]);
    local_20 = CRYPTO_malloc(iVar1,"bio_ndef.c",0xeb);
    if (local_20 != (uchar *)0x0) {
      val = (ASN1_VALUE *)*param_4;
      it = (ASN1_ITEM *)param_4[1];
      param_4[5] = local_20;
      *param_2 = (long)local_20;
      iVar1 = ASN1_item_ndef_i2d(val,&local_20,it);
      plVar3 = (long *)param_4[4];
      lVar2 = *plVar3;
      if (lVar2 != 0) {
        *param_2 = lVar2;
        *param_3 = iVar1 - ((int)*plVar3 - (int)param_4[5]);
        return 1;
      }
    }
  }
  return 0;
}

