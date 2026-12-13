// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00136cac
// address: 0x136cac
// body: available
// range: 0x136cac-0x136e3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00136cac(long param_1)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_40 [64];
  
  lVar1 = param_1 + 0x1408;
  iVar2 = FUN_00173b0c(param_1,"derived",7,0,0,lVar1,lVar1);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar4 = 0x117;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x18);
    pvVar3 = memset(auStack_40,0,(ulong)*(uint *)(lVar5 + 0x1c));
    iVar2 = FUN_00173760(param_1,pvVar3,*(undefined4 *)(lVar5 + 0x1c));
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar4 = 0x11c;
    }
    else {
      iVar2 = FUN_00173b0c(param_1,"exp master",10,*(undefined8 *)(param_1 + 0x160),
                           *(undefined4 *)(param_1 + 0x14c),lVar1,param_1 + 0x158c);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 0x124;
      }
      else {
        FUN_001446b4(param_1,"EXPORTER_SECRET",param_1 + 0x158c,
                     *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x1c));
        *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
        iVar2 = FUN_001599a0(param_1,70000);
        if (-1 < iVar2) {
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return iVar2;
        }
        uVar4 = 0x12d;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","generate_ap_traffic_keys",uVar4);
  return iVar2;
}

