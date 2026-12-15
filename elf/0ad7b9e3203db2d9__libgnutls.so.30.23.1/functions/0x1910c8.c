// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001910c8
// address: 0x1910c8
// body: available
// range: 0x1910c8-0x19131b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19115c to 0x142d80 FUN_00142d80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001910c8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 local_9c;
  undefined8 local_98;
  void *local_90;
  uint local_88;
  undefined1 auStack_80 [128];
  
  local_90 = (void *)0x0;
  local_88 = 0;
  iVar2 = asn1_create_element(DAT_00282fa0,"GNUTLS.ProvableSeed",&local_98);
  if (iVar2 != 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_decode_provable_seed",0x5c);
    }
    uVar5 = FUN_00142d80(iVar2);
    return uVar5;
  }
  local_9c = *(undefined4 *)(param_2 + 1);
  iVar2 = asn1_der_decoding2(&local_98,*param_2,&local_9c,6,0);
  if (iVar2 == 0) {
    uVar3 = FUN_00180694(local_98,"seed",&local_90);
    uVar1 = local_88;
    uVar5 = (ulong)uVar3;
    if ((int)uVar3 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_decode_provable_seed",0x69);
      }
      goto LAB_0019122c;
    }
    if (0x100 < local_88) {
      uVar5 = 0;
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"%s: ignoring ProvableSeed due to very long params\n",
                    "_x509_decode_provable_seed");
      }
      goto LAB_0019122c;
    }
    memcpy((void *)(param_1 + 0xbc),local_90,(ulong)local_88);
    *(uint *)(param_1 + 0xb8) = uVar1;
    iVar2 = asn1_read_value(local_98,"algorithm",auStack_80);
    if (iVar2 == 0) {
      uVar4 = gnutls_oid_to_digest(auStack_80);
      *(undefined4 *)(param_1 + 0x1bc) = uVar4;
      *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 1;
      uVar5 = 0;
      goto LAB_0019122c;
    }
    if (2 < _gnutls_log_level) {
      uVar6 = 0x79;
      goto LAB_001911a0;
    }
  }
  else if (2 < _gnutls_log_level) {
    uVar6 = 0x62;
LAB_001911a0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","prov-seed.c","_x509_decode_provable_seed",uVar6);
  }
  uVar5 = FUN_00142d80(iVar2);
  uVar5 = uVar5 & 0xffffffff;
LAB_0019122c:
  (*(code *)gnutls_free)(local_90);
  asn1_delete_structure2(&local_98,1);
  return uVar5;
}

