// 功能：功能未能确认；可见对 BIO_read、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0023ef84
// address: 0x23ef84
// body: available
// range: 0x23ef84-0x23f0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023ef84(BIO *param_1,undefined4 param_2)

{
  int iVar1;
  uint num;
  uint uVar2;
  undefined1 *data;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_34 [4];
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  undefined1 *local_18;
  undefined1 auStack_10 [16];
  
  local_34[0] = param_2;
  iVar1 = BIO_read(param_1,auStack_10,0x10);
  if (iVar1 != 0x10) {
    iVar3 = 0xd3;
    iVar1 = 0x7b;
LAB_0023efc8:
    ERR_put_error(9,0x85,iVar1,"crypto/pem/pvkfmt.c",iVar3);
    return 0;
  }
  local_18 = auStack_10;
  iVar1 = FUN_0023e9a8(&local_18,0x10,auStack_20,&local_24,&local_1c,local_34);
  if (iVar1 < 1) {
    return 0;
  }
  num = FUN_0023e930(local_24,local_1c,local_34[0]);
  if (0x19000 < num) {
    iVar3 = 0xdc;
    iVar1 = 0x80;
    goto LAB_0023efc8;
  }
  data = CRYPTO_malloc(num,"crypto/pem/pvkfmt.c",0xdf);
  if (data == (undefined1 *)0x0) {
    iVar3 = 0xe1;
    iVar1 = 0x41;
  }
  else {
    local_18 = data;
    uVar2 = BIO_read(param_1,data,num);
    if (num == uVar2) {
      if (local_1c == 0) {
        uVar4 = FUN_0023ed6c(&local_18,local_24,local_34[0]);
      }
      else {
        uVar4 = FUN_0023eba8(&local_18);
      }
      goto LAB_0023f070;
    }
    iVar3 = 0xe6;
    iVar1 = 0x7b;
  }
  uVar4 = 0;
  ERR_put_error(9,0x85,iVar1,"crypto/pem/pvkfmt.c",iVar3);
LAB_0023f070:
  CRYPTO_free(data);
  return uVar4;
}

