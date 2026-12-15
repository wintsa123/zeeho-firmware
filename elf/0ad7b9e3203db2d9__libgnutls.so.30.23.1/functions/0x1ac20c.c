// 功能：功能未能确认；可见对 _gnutls_log、asn1_delete_structure2 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_import_pkcs8
// address: 0x1ac20c
// body: available
// range: 0x1ac20c-0x1ac43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_import_pkcs8
              (long param_1,undefined8 *param_2,int param_3,undefined8 param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_1 == 0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar4 = 0x5f7;
LAB_001ac240:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","gnutls_x509_privkey_import_pkcs8",uVar4);
    return iVar2;
  }
  local_8 = *(undefined4 *)(param_2 + 1);
  local_10 = *param_2;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if (param_3 == 1) {
    iVar2 = FUN_0014b800("PRIVATE KEY",local_10,local_8,&local_10);
    if (iVar2 < 0) {
      iVar2 = FUN_0014b800("ENCRYPTED PRIVATE KEY",*param_2,*(undefined4 *)(param_2 + 1),&local_10);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 0x610;
        goto LAB_001ac240;
      }
    }
    else if (param_5 == 0) {
      param_5 = 1;
      bVar1 = true;
      goto LAB_001ac30c;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
LAB_001ac30c:
  if (*(int *)(param_1 + 0x1d8) != 0) {
    FUN_001a5948(param_1);
  }
  *(undefined4 *)(param_1 + 0x1d8) = 1;
  if ((param_5 & 1) == 0) {
    iVar2 = FUN_001ab79c(&local_10,param_4,param_1);
    if (iVar2 < 0) goto LAB_001ac360;
LAB_001ac3e4:
    if ((PTR_FUN_00282d08 == (undefined *)0x0) ||
       (iVar2 = (*(code *)PTR_FUN_00282d08)(*(undefined4 *)(param_1 + 0x1d0),0,param_1), -1 < iVar2)
       ) {
      if (bVar1) {
        FUN_001a9b8c(&local_10);
      }
      return 0;
    }
    if (_gnutls_log_level < 3) goto LAB_001ac39c;
    uVar4 = 0x636;
  }
  else {
    iVar2 = FUN_001aa764(&local_10,param_1);
    if (-1 < iVar2) goto LAB_001ac3e4;
    iVar3 = FUN_001ab79c(&local_10,&DAT_00200366,param_1,0);
    if (iVar3 == 0) {
      iVar2 = -0x18;
    }
LAB_001ac360:
    if (_gnutls_log_level < 3) goto LAB_001ac39c;
    uVar4 = 0x62d;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey_pkcs8.c","gnutls_x509_privkey_import_pkcs8",uVar4);
LAB_001ac39c:
  asn1_delete_structure2(param_1 + 0x1e0,1);
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  if (bVar1) {
    FUN_001a9b8c(&local_10);
  }
  return iVar2;
}

