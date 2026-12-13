// 功能：功能未能确认；可见对 strchr、inet_aton 的调用。
// rea decompile_all
// name: gnutls_x509_crt_check_hostname2
// address: 0x1ad2a4
// body: available
// range: 0x1ad2a4-0x1ad653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_crt_check_hostname2(undefined8 param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  undefined8 uVar8;
  in_addr *__inp;
  long lVar9;
  int iVar10;
  ulong uVar11;
  in_addr aiStack_120 [2];
  ulong local_118;
  char *local_110 [2];
  in_addr local_100 [64];
  
  if ((param_3 >> 1 & 1) == 0) {
    pcVar6 = strchr(param_2,0x3a);
    if (pcVar6 == (char *)0x0) {
      __inp = aiStack_120;
      iVar5 = inet_aton(param_2,__inp);
      if (iVar5 != 0) {
        uVar8 = 4;
LAB_001ad644:
        uVar11 = FUN_001ad1f0(param_1,__inp,uVar8);
        return uVar11;
      }
    }
    else {
      __inp = local_100;
      iVar5 = inet_pton(10,param_2,__inp);
      if (iVar5 != 0) {
        uVar8 = 0x10;
        goto LAB_001ad644;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","hostname-verify.c","gnutls_x509_crt_check_hostname2",
                    0xb4);
      }
    }
  }
  sVar7 = strlen(param_2);
  iVar5 = gnutls_idna_map(param_2,sVar7 & 0xffffffff,local_110,0);
  if (iVar5 < 0) {
    pcVar6 = param_2;
    if (1 < _gnutls_log_level) {
      _gnutls_log(2,"unable to convert hostname %s to IDNA format\n",param_2);
      bVar2 = false;
      bVar3 = false;
      goto LAB_001ad34c;
    }
  }
  else {
    pcVar6 = local_110[0];
  }
  bVar2 = false;
  iVar10 = 0;
  bVar3 = false;
  while (-1 < iVar5) {
    local_118 = 0x100;
    iVar5 = gnutls_x509_crt_get_subject_alt_name(param_1,iVar10,local_100,&local_118,0);
    if (iVar5 == 1) {
      sVar7 = strlen((char *)local_100);
      uVar11 = local_118;
      if (sVar7 == (local_118 & 0xffffffff)) {
        lVar9 = 0;
        do {
          if ((uint)uVar11 <= (uint)lVar9) {
            iVar5 = FUN_0015dc80(local_100,uVar11,pcVar6,param_3);
            uVar11 = 1;
            if (iVar5 != 0) goto LAB_001ad358;
            bVar3 = true;
            iVar5 = 0;
            goto LAB_001ad470;
          }
          cVar4 = FUN_0017deac(*(char *)((long)&local_100[0].s_addr + lVar9));
          lVar9 = lVar9 + 1;
        } while (cVar4 != '\0');
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"invalid (non-ASCII) name in certificate %.*s\n",uVar11 & 0xffffffff,
                      local_100);
        }
      }
      else {
        bVar3 = true;
        if (_gnutls_log_level < 2) goto LAB_001ad470;
        _gnutls_log(2,"certificate has %s with embedded null in name\n",local_100);
      }
      bVar3 = true;
    }
    else if (iVar5 == 4) {
      bVar2 = true;
    }
LAB_001ad470:
    iVar10 = iVar10 + 1;
  }
LAB_001ad34c:
  if ((!bVar3 && !bVar2) && (iVar5 = FUN_001b0480(param_1,"1.3.6.1.5.5.7.3.1",0), iVar5 != 0)) {
    local_118 = 0x100;
    iVar5 = gnutls_x509_crt_get_dn_by_oid(param_1,"2.5.4.3",1,0,local_100,&local_118);
    if (iVar5 == -0x38) {
      local_118 = 0x100;
      iVar5 = gnutls_x509_crt_get_dn_by_oid(param_1,"2.5.4.3",0,0,local_100,&local_118);
      if (-1 < iVar5) {
        sVar7 = strlen((char *)local_100);
        uVar11 = local_118;
        if (sVar7 == (local_118 & 0xffffffff)) {
          lVar9 = 0;
          do {
            if ((uint)uVar11 <= (uint)lVar9) {
              iVar5 = FUN_0015dc80(local_100,uVar11,pcVar6,param_3);
              uVar11 = (ulong)(iVar5 != 0);
              goto LAB_001ad358;
            }
            pcVar1 = (char *)((long)&local_100[0].s_addr + lVar9);
            lVar9 = lVar9 + 1;
            cVar4 = FUN_0017deac(*pcVar1);
          } while (cVar4 != '\0');
          if (1 < _gnutls_log_level) {
            _gnutls_log(2,"invalid (non-ASCII) name in certificate CN %.*s\n",uVar11 & 0xffffffff,
                        local_100);
          }
        }
        else if (1 < _gnutls_log_level) {
          _gnutls_log(2,"certificate has CN %s with embedded null in name\n",local_100);
        }
      }
    }
  }
  uVar11 = 0;
LAB_001ad358:
  if (pcVar6 != param_2) {
    (*(code *)gnutls_free)(pcVar6);
  }
  return uVar11;
}

