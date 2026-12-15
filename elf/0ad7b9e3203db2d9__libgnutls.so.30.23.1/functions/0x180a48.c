// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00180a48
// address: 0x180a48
// body: available
// range: 0x180a48-0x180cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00180a48(undefined8 param_1,long param_2,int param_3,long *param_4)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  long local_10;
  uint local_8;
  
  local_10 = 0;
  local_8 = 0;
  if ((param_2 != 0 && param_3 != 0) && (param_2 == 0 || -1 < param_3)) {
    lVar5 = FUN_0017fd2c();
    if (lVar5 == 0) {
LAB_00180ac4:
      iVar3 = FUN_0017fda8(param_2,(long)param_3,param_4);
      if (iVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar8 = 0x1c8;
        goto LAB_00180a88;
      }
    }
    else {
      if (*(long *)(lVar5 + 0x20) == 0) {
        iVar3 = FUN_001804c8(*(undefined4 *)(lVar5 + 0x28),param_2,(long)param_3,&local_10,0);
      }
      else {
        iVar3 = FUN_0018069c(*(long *)(lVar5 + 0x20),param_2,param_3,&local_10);
      }
      if (iVar3 < 0) goto LAB_00180ac4;
      lVar5 = (*(code *)gnutls_malloc)((local_8 + 1) * 2);
      if (lVar5 == 0) {
        iVar3 = -0x19;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","str_escape",0xc0);
        }
      }
      else {
        uVar6 = 0;
        for (uVar7 = 0; uVar4 = (uint)uVar6, uVar7 < local_8; uVar7 = uVar7 + 1) {
          bVar2 = *(byte *)(local_10 + (ulong)uVar7);
          if (bVar2 == 0) {
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","str_escape",0xc5);
            }
            iVar3 = -0x45;
            (*(code *)gnutls_free)(lVar5);
            goto LAB_00180bf0;
          }
          uVar1 = bVar2 - 0x22 & 0xff;
          uVar9 = ~(uint)(0x400000016000601 >> ((ulong)uVar1 & 0x3f)) & 1;
          if (0x3a < uVar1) {
            uVar9 = 1;
          }
          if (((uVar9 == 0) || ((uVar7 == 0 && ((bVar2 == 0x23 || (bVar2 == 0x20)))))) ||
             ((uVar7 == local_8 - 1 && (bVar2 == 0x20)))) {
            *(undefined1 *)(lVar5 + uVar6) = 0x5c;
            uVar4 = uVar4 + 1;
          }
          uVar6 = (ulong)(uVar4 + 1);
          *(undefined1 *)(lVar5 + (ulong)uVar4) = *(undefined1 *)(local_10 + (ulong)uVar7);
        }
        *(undefined1 *)(lVar5 + uVar6) = 0;
        *param_4 = lVar5;
        iVar3 = 0;
        *(uint *)(param_4 + 1) = uVar4;
      }
LAB_00180bf0:
      FUN_0017fce8(&local_10);
      if (iVar3 != 0) {
        if (_gnutls_log_level < 3) {
          return iVar3;
        }
        uVar8 = 0x1e3;
        goto LAB_00180a88;
      }
    }
    iVar3 = 0;
  }
  else {
    iVar3 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar8 = 0x1bf;
LAB_00180a88:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","common.c","_gnutls_x509_dn_to_string",uVar8);
  }
  return iVar3;
}

