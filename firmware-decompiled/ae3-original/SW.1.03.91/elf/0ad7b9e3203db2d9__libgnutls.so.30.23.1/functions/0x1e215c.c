// 功能：功能未能确认；可见对 _gnutls_log、gnutls_buffer_append_data 的调用。
// rea decompile_all
// name: FUN_001e215c
// address: 0x1e215c
// body: available
// range: 0x1e215c-0x1e23c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001e215c(long param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 auStack_38 [4];
  int local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_20;
  undefined4 local_18;
  long local_10;
  int local_8;
  
  lVar7 = *(long *)(param_1 + 0xf8);
  if (lVar7 == 0) {
    uVar6 = 0xffffffc5;
    if (_gnutls_log_level < 3) goto LAB_001e21b8;
    uVar5 = 0x5d;
  }
  else {
    uVar8 = *(ulong *)(param_2 + 0x18);
    uVar2 = FUN_001e0064();
    uVar6 = uVar2 & 0xffffffff;
    if ((int)uVar2 < 0) goto LAB_001e21b8;
    uVar2 = uVar8 & 0xffffffff;
    local_10 = *(long *)(param_2 + 8) + uVar2;
    local_8 = (int)*(undefined8 *)(param_2 + 0x18) - (int)uVar8;
    lVar3 = FUN_0014d620(param_1,1);
    if (lVar3 == 0) {
      uVar6 = 0xffffffe0;
      if (_gnutls_log_level < 3) goto LAB_001e21b8;
      uVar5 = 0x6c;
    }
    else {
      uVar8 = FUN_001d9b98(param_1,&local_30,auStack_38,&uStack_28);
      uVar6 = uVar8 & 0xffffffff;
      if ((int)uVar8 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001e21b8;
        uVar5 = 0x75;
      }
      else {
        uVar8 = FUN_0015a1f8(param_1,local_30,uStack_28,&local_10,&local_20,&local_34);
        uVar6 = uVar8 & 0xffffffff;
        if (-1 < (int)uVar8) {
          if (*(char *)(lVar7 + 0x1b) == '\0') {
LAB_001e2384:
            iVar1 = FUN_0015e31c(param_2,0x10,local_20,local_18);
            uVar6 = (ulong)iVar1;
            if ((long)uVar6 < 0) {
              if (2 < _gnutls_log_level) {
                uVar5 = 0xa0;
LAB_001e235c:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_rsa.c","gen_srp_cert_server_kx",uVar5);
              }
            }
            else {
              uVar6 = *(long *)(param_2 + 0x18) - uVar2;
            }
          }
          else {
            if (local_34 != 0) {
              puVar4 = (undefined1 *)FUN_001e65a8();
              if (puVar4 != (undefined1 *)0x0) {
                local_40 = *puVar4;
                local_3f = puVar4[1];
                iVar1 = gnutls_buffer_append_data(param_2,&local_40,2);
                uVar6 = (ulong)iVar1;
                if (-1 < (long)uVar6) goto LAB_001e2384;
                if (2 < _gnutls_log_level) {
                  uVar5 = 0x96;
                  goto LAB_001e235c;
                }
                goto LAB_001e2300;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_rsa.c","gen_srp_cert_server_kx",0x8c);
              }
            }
            uVar6 = 0xffffffffffffff97;
          }
LAB_001e2300:
          if (local_20 != 0) {
            (*(code *)gnutls_free)();
          }
          goto LAB_001e21b8;
        }
        if (_gnutls_log_level < 3) goto LAB_001e21b8;
        uVar5 = 0x7d;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_rsa.c","gen_srp_cert_server_kx",uVar5);
LAB_001e21b8:
  return uVar6 & 0xffffffff;
}

