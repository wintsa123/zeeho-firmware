// 功能：功能未能确认；可见对 OBJ_NAME_init、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_00220d5c
// address: 0x220d5c
// body: available
// range: 0x220d5c-0x220d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00220d5c(undefined8 param_1,uint param_2,undefined8 param_3)

{
  _LHASH *lh;
  int iVar1;
  uint *data;
  int *ptr;
  void *pvVar2;
  undefined8 uVar3;
  
  if (((DAT_0035e988 == (_LHASH *)0x0) && (iVar1 = OBJ_NAME_init(), iVar1 == 0)) ||
     (data = CRYPTO_malloc(0x18,"o_names.c",0xbf), data == (uint *)0x0)) {
    uVar3 = 0;
  }
  else {
    *data = param_2 & 0xffff7fff;
    data[1] = param_2 & 0x8000;
    lh = DAT_0035e988;
    *(undefined8 *)(data + 2) = param_1;
    *(undefined8 *)(data + 4) = param_3;
    ptr = lh_insert(lh,data);
    if (ptr != (int *)0x0) {
      if (DAT_0035e980 != (_STACK *)0x0) {
        iVar1 = sk_num(DAT_0035e980);
        if (*ptr < iVar1) {
          pvVar2 = sk_value(DAT_0035e980,*ptr);
          (**(code **)((long)pvVar2 + 0x10))(*(undefined8 *)(ptr + 2),*ptr,*(undefined8 *)(ptr + 4))
          ;
        }
      }
      CRYPTO_free(ptr);
      return 1;
    }
    uVar3 = 1;
    if (DAT_0035e988->error != 0) {
      CRYPTO_free(data);
      uVar3 = 0;
    }
  }
  return uVar3;
}

