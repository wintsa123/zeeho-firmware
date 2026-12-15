// 功能：功能未能确认；可见对 strlen、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_crt_check_email
// address: 0x1c59dc
// body: available
// range: 0x1c59dc-0x1c5cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool gnutls_x509_crt_check_email(undefined8 param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  long lVar10;
  ulong local_118;
  char *local_110 [2];
  char local_100 [256];
  
  sVar7 = strlen(param_2);
  iVar5 = FUN_0015f10c(param_2,sVar7 & 0xffffffff,local_110);
  if (iVar5 < 0) {
    pcVar8 = param_2;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"unable to convert email %s to IDNA format\n",param_2);
    }
  }
  else {
    pcVar8 = local_110[0];
  }
  iVar9 = 0;
  bVar3 = false;
  while (-1 < iVar5) {
    local_118 = 0x100;
    iVar5 = gnutls_x509_crt_get_subject_alt_name(param_1,iVar9,local_100,&local_118,0);
    if (iVar5 == 2) {
      sVar7 = strlen(local_100);
      uVar2 = local_118;
      if (sVar7 == (local_118 & 0xffffffff)) {
        lVar10 = 0;
        do {
          if ((uint)uVar2 <= (uint)lVar10) {
            iVar6 = FUN_0015dc80(local_100,uVar2,pcVar8,0x1000);
            iVar5 = 0;
            if (iVar6 == 0) goto LAB_001c5b64;
            bVar3 = true;
            goto LAB_001c5a70;
          }
          cVar4 = FUN_0017deac(local_100[lVar10]);
          lVar10 = lVar10 + 1;
        } while (cVar4 != '\0');
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"invalid (non-ASCII) email in certificate %.*s\n",uVar2 & 0xffffffff,
                      local_100);
        }
LAB_001c5b64:
        bVar3 = true;
      }
      else {
        bVar3 = true;
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"certificate has %s with embedded null in rfc822name\n",local_100);
        }
      }
    }
    iVar9 = iVar9 + 1;
  }
  if (!bVar3) {
    local_118 = 0x100;
    iVar5 = gnutls_x509_crt_get_dn_by_oid(param_1,"1.2.840.113549.1.9.1",1,0,local_100,&local_118);
    if (iVar5 == -0x38) {
      local_118 = 0x100;
      iVar5 = gnutls_x509_crt_get_dn_by_oid(param_1,"1.2.840.113549.1.9.1",0,0,local_100,&local_118)
      ;
      if (-1 < iVar5) {
        sVar7 = strlen(local_100);
        uVar2 = local_118;
        bVar3 = false;
        if (sVar7 == (local_118 & 0xffffffff)) {
          lVar10 = 0;
          do {
            if ((uint)uVar2 <= (uint)lVar10) {
              iVar5 = FUN_0015dc80(local_100,uVar2,pcVar8,0x1000);
              bVar3 = iVar5 != 0;
              goto LAB_001c5a70;
            }
            pcVar1 = local_100 + lVar10;
            lVar10 = lVar10 + 1;
            cVar4 = FUN_0017deac(*pcVar1);
          } while (cVar4 != '\0');
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,"invalid (non-ASCII) email in certificate DN %.*s\n",uVar2 & 0xffffffff,
                        local_100);
            goto LAB_001c5a70;
          }
        }
        else if (1 < _gnutls_log_level) {
          _gnutls_log(2,"certificate has EMAIL %s with embedded null in name\n",local_100);
          goto LAB_001c5a70;
        }
      }
    }
  }
  bVar3 = false;
LAB_001c5a70:
  if (pcVar8 != param_2) {
    (*(code *)gnutls_free)(pcVar8);
  }
  return bVar3;
}

