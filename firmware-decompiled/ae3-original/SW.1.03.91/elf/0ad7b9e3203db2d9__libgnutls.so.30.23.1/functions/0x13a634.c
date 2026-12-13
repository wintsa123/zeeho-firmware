// 功能：功能未能确认；可见对 memcpy、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013a634
// address: 0x13a634
// body: available
// range: 0x13a634-0x13a7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013a634(int param_1,long param_2,void *param_3,ulong param_4,undefined8 *param_5)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  size_t __n;
  void *local_10;
  uint local_8;
  
  if (param_4 == 0 || param_3 == (void *)0x0) {
    __n = 0xffffffce;
    if (_gnutls_log_level < 3) goto LAB_0013a698;
    uVar5 = 0x7d;
  }
  else {
    lVar1 = param_2 + 0x120;
    lVar3 = FUN_001397e8(lVar1,&local_10);
    if (lVar3 == 0) {
      __n = 0xffffffc8;
      if (_gnutls_log_level < 3) goto LAB_0013a698;
      uVar5 = 0x87;
    }
    else {
      if (*(int *)(lVar3 + 0x34) == param_1) {
        __n = (ulong)local_8;
        if (param_4 < local_8) {
          __n = param_4;
        }
        if (param_5 != (undefined8 *)0x0) {
          *param_5 = *(undefined8 *)(lVar3 + 0x38);
        }
        memcpy(param_3,local_10,__n);
        FUN_00139850(lVar1,__n);
        goto LAB_0013a698;
      }
      if (*(int *)(param_2 + 0x694) == 1) {
        uVar5 = FUN_001355a8();
        uVar2 = *(undefined4 *)(lVar3 + 0x34);
        uVar4 = FUN_001355a8(param_1);
        FUN_00143184(param_2,"Discarded unexpected %s (%d) packet (expecting: %s (%d))\n",uVar5,
                     uVar2,uVar4,param_1);
      }
      else if (1 < _gnutls_log_level) {
        uVar5 = FUN_001355a8();
        _gnutls_log(2,"received unexpected packet: %s(%d)\n",uVar5,*(undefined4 *)(lVar3 + 0x34));
      }
      FUN_00139850(lVar1,local_8);
      __n = 0xfffffff1;
      if (_gnutls_log_level < 3) goto LAB_0013a698;
      uVar5 = 0x97;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_record_buffer_get",uVar5);
LAB_0013a698:
  return __n & 0xffffffff;
}

