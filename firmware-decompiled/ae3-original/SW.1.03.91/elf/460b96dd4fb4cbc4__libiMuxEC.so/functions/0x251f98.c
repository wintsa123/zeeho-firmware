// 功能：功能未能确认；可见对 ASN1_get_object、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_00251f98
// address: 0x251f98
// body: available
// range: 0x251f98-0x252223 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00251f98(long *param_1,int *param_2,undefined1 *param_3,byte *param_4,byte *param_5,
            long *param_6,long param_7,int param_8,int param_9,char param_10,char *param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uchar *puVar4;
  int local_18;
  int local_14;
  long local_10;
  uchar *local_8;
  
  puVar4 = (uchar *)*param_6;
  local_8 = puVar4;
  if (param_11 == (char *)0x0) {
    uVar1 = ASN1_get_object(&local_8,&local_10,&local_18,&local_14,param_7);
    if ((uVar1 >> 7 & 1) != 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      return 0;
    }
  }
  else {
    if (*param_11 == '\0') {
      uVar1 = ASN1_get_object(&local_8,&local_10,&local_18,&local_14,param_7);
      iVar2 = (int)local_8 - (int)puVar4;
      *param_11 = '\x01';
      *(uint *)(param_11 + 4) = uVar1;
      *(long *)(param_11 + 8) = local_10;
      *(int *)(param_11 + 0x10) = local_18;
      *(int *)(param_11 + 0x14) = local_14;
      *(int *)(param_11 + 0x18) = iVar2;
      if (((uVar1 & 0x81) == 0) && (param_7 < local_10 + iVar2)) {
        ERR_put_error(0xd,0x68,0x9b,"tasn_dec.c",0x4b0);
        *param_11 = '\0';
        return 0;
      }
    }
    else {
      uVar1 = *(uint *)(param_11 + 4);
      local_18 = *(int *)(param_11 + 0x10);
      local_14 = *(int *)(param_11 + 0x14);
      local_8 = puVar4 + *(int *)(param_11 + 0x18);
      local_10 = *(long *)(param_11 + 8);
    }
    if ((uVar1 >> 7 & 1) != 0) {
      ERR_put_error(0xd,0x68,0x66,"tasn_dec.c",0x4b8);
      *param_11 = '\0';
      return 0;
    }
  }
  if (-1 < param_8) {
    if ((local_18 != param_8) || (local_14 != param_9)) {
      if (param_10 == '\0') {
        if (param_11 != (char *)0x0) {
          *param_11 = '\0';
        }
        uVar3 = 0;
        ERR_put_error(0xd,0x68,0xa8,"tasn_dec.c",0x4c4);
      }
      else {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
    if (param_11 != (char *)0x0) {
      *param_11 = '\0';
    }
  }
  if ((uVar1 & 1) != 0) {
    local_10 = param_7 - ((long)local_8 - (long)puVar4);
  }
  if (param_4 != (byte *)0x0) {
    *param_4 = (byte)uVar1 & 1;
  }
  if (param_5 != (byte *)0x0) {
    *param_5 = (byte)uVar1 & 0x20;
  }
  if (param_1 != (long *)0x0) {
    *param_1 = local_10;
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = (char)local_14;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_18;
  }
  *param_6 = (long)local_8;
  return 1;
}

