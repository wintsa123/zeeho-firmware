// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: FUN_001d1aa4
// address: 0x1d1aa4
// body: available
// range: 0x1d1aa4-0x1d1bf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d1aa4(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 *local_8;
  
  if (param_2 == 0) {
    iVar5 = FUN_0014cd68(param_1,1,&local_8);
    if (iVar5 < 0) {
      return 0;
    }
    if (*(int *)(local_8 + 1) == 0) {
      return 0;
    }
    iVar5 = *(int *)(local_8 + 1) + 4;
    lVar7 = 4;
    if (*(int *)(param_1 + 0x694) == 1) {
      lVar7 = 0xc;
    }
    lVar7 = FUN_0013994c(lVar7 + iVar5);
    if (lVar7 == 0) {
      FUN_001d1570(local_8);
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","status_request.c",
                    "_gnutls_send_server_certificate_status",0x170);
      }
      return 0xffffffe7;
    }
    lVar2 = 4;
    if (*(int *)(param_1 + 0x694) == 1) {
      lVar2 = 0xc;
    }
    *(int *)(lVar7 + 0x20) = iVar5 + (int)*(long *)(lVar7 + 0x10) + (int)lVar2;
    *(int *)(lVar7 + 0x30) = (int)lVar2;
    lVar2 = lVar2 + *(long *)(lVar7 + 0x10);
    lVar1 = *(long *)(lVar7 + 0x18) + lVar2;
    *(undefined1 *)(*(long *)(lVar7 + 0x18) + lVar2) = 1;
    uVar3 = *(uint *)(local_8 + 1);
    uVar4 = uVar3 & 0xff00ff;
    *(char *)(lVar1 + 1) = (char)(uVar4 >> 0x10);
    *(char *)(lVar1 + 2) = (char)(uVar3 >> 8);
    *(char *)(lVar1 + 3) = (char)uVar4;
    memcpy((void *)(lVar1 + 4),(void *)*local_8,(ulong)*(uint *)(local_8 + 1));
    FUN_001d1570(local_8);
    if (iVar5 != 0) goto LAB_001d1bb4;
  }
  lVar7 = 0;
LAB_001d1bb4:
  uVar6 = FUN_0013d558(param_1,lVar7,0x16);
  return uVar6;
}

