// 功能：功能未能确认；可见对 ASN1_get_object、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00252224
// address: 0x252224
// body: available
// range: 0x252224-0x252227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00252224(long *param_1,int *param_2,undefined1 *param_3,byte *param_4,byte *param_5,
            long *param_6,long param_7,undefined8 param_8,char *param_9)

{
  uint uVar1;
  int iVar2;
  uchar *puVar3;
  int iStack_18;
  int iStack_14;
  long lStack_10;
  uchar *puStack_8;
  
  puVar3 = (uchar *)*param_6;
  puStack_8 = puVar3;
  if (param_9 == (char *)0x0) {
    uVar1 = ASN1_get_object(&puStack_8,&lStack_10,&iStack_18,&iStack_14,param_7);
    if ((uVar1 >> 7 & 1) != 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      return 0;
    }
  }
  else {
    if (*param_9 == '\0') {
      uVar1 = ASN1_get_object(&puStack_8,&lStack_10,&iStack_18,&iStack_14,param_7);
      iVar2 = (int)puStack_8 - (int)puVar3;
      *param_9 = '\x01';
      *(uint *)(param_9 + 4) = uVar1;
      *(long *)(param_9 + 8) = lStack_10;
      *(int *)(param_9 + 0x10) = iStack_18;
      *(int *)(param_9 + 0x14) = iStack_14;
      *(int *)(param_9 + 0x18) = iVar2;
      if (((uVar1 & 0x81) == 0) && (param_7 < lStack_10 + iVar2)) {
        ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
        *param_9 = '\0';
        return 0;
      }
    }
    else {
      uVar1 = *(uint *)(param_9 + 4);
      iStack_18 = *(int *)(param_9 + 0x10);
      iStack_14 = *(int *)(param_9 + 0x14);
      puStack_8 = puVar3 + *(int *)(param_9 + 0x18);
      lStack_10 = *(long *)(param_9 + 8);
    }
    if ((uVar1 >> 7 & 1) != 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      *param_9 = '\0';
      return 0;
    }
  }
  if ((uVar1 & 1) != 0) {
    lStack_10 = param_7 - ((long)puStack_8 - (long)puVar3);
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = (byte)uVar1 & 1;
  }
  if (param_5 != (byte *)0x0) {
    *param_5 = (byte)uVar1 & 0x20;
  }
  if (param_1 != (long *)0x0) {
    *param_1 = lStack_10;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)iStack_14;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iStack_18;
  }
  *param_6 = (long)puStack_8;
  return 1;
}

