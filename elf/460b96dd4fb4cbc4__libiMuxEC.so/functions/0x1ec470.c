// 功能：功能未能确认；可见对 EC_KEY_get0_group、EC_GROUP_method_of 的调用。
// rea decompile_all
// name: tls1_check_ec_tmp_key
// address: 0x1ec470
// body: available
// range: 0x1ec470-0x1ec63b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint tls1_check_ec_tmp_key(long param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  EC_GROUP *pEVar3;
  EC_METHOD *pEVar4;
  char cVar5;
  long lVar6;
  EC_KEY *key;
  undefined2 local_8;
  
  lVar6 = *(long *)(param_1 + 0x100);
  key = *(EC_KEY **)(lVar6 + 0x58);
  if ((*(uint *)(lVar6 + 0x6c) & 0x30000) != 0) {
    if (param_2 == 0x300c02b) {
      local_8._1_1_ = 0x17;
    }
    else {
      if (param_2 != 0x300c02c) {
        return 0;
      }
      local_8._1_1_ = 0x18;
    }
    local_8 = (ushort)local_8._1_1_ << 8;
    iVar2 = FUN_001eb848(param_1);
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(int *)(*(long *)(param_1 + 0x100) + 0x68) != 0) ||
       (*(long *)(*(long *)(param_1 + 0x100) + 0x60) != 0)) {
      return 1;
    }
    if (key == (EC_KEY *)0x0) {
      return 0;
    }
    pEVar3 = EC_KEY_get0_group(key);
    if (pEVar3 == (EC_GROUP *)0x0) {
      return 0;
    }
    pEVar4 = EC_GROUP_method_of(pEVar3);
    if (pEVar4 == (EC_METHOD *)0x0) {
      return 0;
    }
    iVar2 = EC_METHOD_get_field_type(pEVar4);
    if (iVar2 == 0x196) {
      iVar2 = EC_GROUP_get_curve_name(pEVar3);
      iVar2 = tls1_ec_nid2curve_id(iVar2);
      cVar5 = '\x01';
    }
    else {
      iVar2 = EC_GROUP_get_curve_name(pEVar3);
      iVar2 = tls1_ec_nid2curve_id(iVar2);
      cVar5 = '\x02';
    }
    if (iVar2 == 0) {
      local_8._1_1_ = (byte)((ushort)local_8 >> 8);
      return (uint)(local_8._1_1_ == cVar5);
    }
    return 1;
  }
  if (*(int *)(lVar6 + 0x68) != 0) {
    iVar2 = tls1_shared_curve(param_1,0);
    return (uint)(iVar2 != 0);
  }
  if (key == (EC_KEY *)0x0) {
    return (uint)(*(long *)(lVar6 + 0x60) != 0);
  }
  pEVar3 = EC_KEY_get0_group(key);
  if (pEVar3 == (EC_GROUP *)0x0) {
    return 0;
  }
  pEVar4 = EC_GROUP_method_of(pEVar3);
  if (pEVar4 == (EC_METHOD *)0x0) {
    return 0;
  }
  iVar2 = EC_METHOD_get_field_type(pEVar4);
  if (iVar2 == 0x196) {
    iVar2 = EC_GROUP_get_curve_name(pEVar3);
    iVar2 = tls1_ec_nid2curve_id(iVar2);
    if (iVar2 == 0) {
      local_8 = 0x1ff;
      goto LAB_001ec50c;
    }
  }
  else {
    iVar2 = EC_GROUP_get_curve_name(pEVar3);
    iVar2 = tls1_ec_nid2curve_id(iVar2);
    if (iVar2 == 0) {
      local_8 = 0x2ff;
      goto LAB_001ec50c;
    }
  }
  local_8 = (ushort)(byte)iVar2 << 8;
LAB_001ec50c:
  uVar1 = FUN_001eb848(param_1,&local_8);
  return uVar1;
}

