// 功能：功能未能确认；可见对 asn1_create_element、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_001a55e4
// address: 0x1a55e4
// body: available
// range: 0x1a55e4-0x1a58db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a55e4(undefined8 *param_1,long param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 local_9c;
  undefined8 local_98;
  void *local_90;
  uint local_88;
  undefined1 auStack_80 [128];
  
  local_90 = (void *)0x0;
  local_88 = 0;
  iVar3 = asn1_create_element(DAT_00282fa0,"GNUTLS.DSAPrivateKey",&local_98);
  if (iVar3 != 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","decode_dsa_key",0x168);
    return 0;
  }
  FUN_00153b68(param_2);
  local_9c = *(undefined4 *)(param_1 + 1);
  iVar3 = asn1_der_decoding2(&local_98,*param_1,&local_9c,6,0);
  if (iVar3 == 0) {
    iVar3 = FUN_00152a78(local_98,"p",param_2);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001a56e4;
      uVar5 = 0x17a;
    }
    else {
      *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
      iVar3 = FUN_00152a78(local_98,"q",param_2 + 8);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a56e4;
        uVar5 = 0x182;
      }
      else {
        *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
        iVar3 = FUN_00152a78(local_98,"g",param_2 + 0x10);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) goto LAB_001a56e4;
          uVar5 = 0x18a;
        }
        else {
          *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
          iVar3 = FUN_00152a78(local_98,"Y",param_2 + 0x18);
          if (iVar3 < 0) {
            if (_gnutls_log_level < 3) goto LAB_001a56e4;
            uVar5 = 0x192;
          }
          else {
            *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
            iVar3 = FUN_00152a80(local_98,&DAT_00206cd5,param_2 + 0x20);
            if (-1 < iVar3) {
              *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
              *(undefined4 *)(param_2 + 0x1d0) = 2;
              iVar3 = asn1_read_value(local_98,"seed.algorithm",auStack_80);
              if (iVar3 == 0) {
                uVar4 = gnutls_oid_to_digest(auStack_80);
                *(undefined4 *)(param_2 + 0x1bc) = uVar4;
                iVar3 = FUN_00180694(local_98,"seed.seed",&local_90);
                uVar2 = local_88;
                pvVar1 = local_90;
                if (iVar3 == 0) {
                  if (local_88 < 0x101) {
                    memcpy((void *)(param_2 + 0xbc),local_90,(ulong)local_88);
                    *(uint *)(param_2 + 0xb8) = uVar2;
                  }
                  (*(code *)gnutls_free)(pvVar1);
                }
              }
              return local_98;
            }
            if (_gnutls_log_level < 3) goto LAB_001a56e4;
            uVar5 = 0x19a;
          }
        }
      }
    }
  }
  else {
    if (_gnutls_log_level < 3) goto LAB_001a56e4;
    uVar5 = 0x173;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","decode_dsa_key",uVar5);
LAB_001a56e4:
  asn1_delete_structure2(&local_98,1);
  FUN_00153bdc(param_2);
  FUN_00153b74(param_2);
  return 0;
}

