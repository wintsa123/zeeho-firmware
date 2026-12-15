// 功能：功能未能确认；可见对 snprintf、gnutls_sign_get_hash_algorithm 的调用。
// rea decompile_all
// name: FUN_0019d078
// address: 0x19d078
// body: available
// range: 0x19d078-0x19d57b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019d078(long param_1,char *param_2,long *param_3,undefined4 param_4,undefined8 *param_5)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint param4;
  void *local_2e0;
  uint local_2d8;
  void *local_2d0;
  uint local_2c8;
  undefined1 auStack_2c0 [64];
  char acStack_280 [128];
  char acStack_200 [256];
  char acStack_100 [256];
  
  snprintf(acStack_200,0x100,"%s.signedAttrs",param_2);
  iVar4 = FUN_00181070(*(undefined8 *)(param_1 + 0x98),acStack_200,param_5,0);
  if (iVar4 != 0) {
    if ((param_3 == (long *)0x0) || (lVar6 = *param_3, lVar6 == 0)) {
      uVar1 = *(undefined4 *)(param_1 + 0x90);
      lVar6 = *(long *)(param_1 + 0x88);
    }
    else {
      uVar1 = (undefined4)param_3[1];
    }
    iVar4 = FUN_0014df1c(param_5,lVar6,uVar1);
    return iVar4;
  }
  local_2e0 = (void *)0x0;
  local_2d8 = 0;
  local_2d0 = (void *)0x0;
  local_2c8 = 0;
  iVar4 = gnutls_sign_get_hash_algorithm(param_4);
  if (iVar4 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","verify_hash_attr",0x303);
    }
    iVar4 = -0x3b;
  }
  else {
    uVar5 = gnutls_hash_get_len();
    if ((param_3 == (long *)0x0) || (*param_3 == 0)) {
      param_3 = (long *)(param_1 + 0x88);
    }
    if ((int)param_3[1] == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","verify_hash_attr",0x30c);
      }
      iVar4 = -0x19d;
    }
    else {
      iVar4 = gnutls_hash_fast(iVar4,*param_3,(int)param_3[1],auStack_2c0);
      if (iVar4 < 0) {
        if (_gnutls_log_level < 3) goto LAB_0019d118;
        uVar7 = 0x311;
      }
      else {
        bVar2 = false;
        param4 = 0;
        bVar3 = false;
        while( true ) {
          param4 = param4 + 1;
          snprintf(acStack_100,0x100,"%s.signedAttrs.?%u",param_2,param4);
          iVar4 = FUN_0018fc54(*(undefined8 *)(param_1 + 0x98),acStack_100,acStack_280,0x80,
                               &local_2e0,1,0);
          if (iVar4 < 0) break;
          iVar4 = strcmp(acStack_280,"1.2.840.113549.1.9.4");
          if (iVar4 == 0) {
            iVar4 = FUN_001804c8(7,local_2e0,local_2d8,&local_2d0,0);
            if (iVar4 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0019d374;
              uVar7 = 0x327;
              goto LAB_0019d350;
            }
            if ((uVar5 == local_2c8) &&
               (iVar4 = memcmp(auStack_2c0,local_2d0,(ulong)uVar5), iVar4 == 0)) {
              bVar3 = true;
            }
            else if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","verify_hash_attr",0x32f);
            }
          }
          else {
            iVar4 = strcmp(acStack_280,"1.2.840.113549.1.9.3");
            if (iVar4 == 0) {
              if (bVar2) {
                if (2 < _gnutls_log_level) {
                  uVar7 = 0x333;
LAB_0019d468:
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","verify_hash_attr",uVar7);
                }
              }
              else {
                iVar4 = FUN_00181070(*(undefined8 *)(param_1 + 0x98),"encapContentInfo.eContentType"
                                     ,&local_2d0,0);
                if (iVar4 < 0) {
                  if (_gnutls_log_level < 3) goto LAB_0019d374;
                  uVar7 = 0x340;
                  goto LAB_0019d350;
                }
                if ((local_2c8 == local_2d8) &&
                   (iVar4 = memcmp(local_2e0,local_2d0,(ulong)local_2c8), iVar4 == 0)) {
                  bVar2 = true;
                  goto LAB_0019d404;
                }
                if (2 < _gnutls_log_level) {
                  uVar7 = 0x346;
                  goto LAB_0019d468;
                }
              }
              iVar4 = -0x12e;
              goto LAB_0019d374;
            }
          }
LAB_0019d404:
          (*(code *)gnutls_free)(local_2e0);
          local_2e0 = (void *)0x0;
          (*(code *)gnutls_free)(local_2d0);
          local_2d0 = (void *)0x0;
        }
        if (iVar4 == -0x43) {
          if (bVar3) {
            iVar4 = 0;
          }
          else {
            iVar4 = -0x59;
            if (2 < _gnutls_log_level) {
              uVar7 = 0x355;
LAB_0019d350:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","verify_hash_attr",uVar7);
            }
          }
LAB_0019d374:
          (*(code *)gnutls_free)(local_2e0);
          (*(code *)gnutls_free)(local_2d0);
          if (iVar4 == 0) {
            if (*(int *)(param_5 + 1) == 0) {
              return 0;
            }
            *(undefined1 *)*param_5 = 0x31;
            return 0;
          }
          goto LAB_0019d118;
        }
        if (_gnutls_log_level < 3) goto LAB_0019d118;
        uVar7 = 0x31e;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","verify_hash_attr",uVar7);
    }
  }
LAB_0019d118:
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs7.c","figure_pkcs7_sigdata",0x36f);
  }
  return iVar4;
}

