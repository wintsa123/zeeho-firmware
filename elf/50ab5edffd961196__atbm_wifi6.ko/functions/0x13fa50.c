// 功能：功能未能确认；可见对 _mcount、memcmp 的调用。
// rea decompile_all
// name: etf_v2_scan_rx
// address: 0x13fa50
// body: available
// range: 0x13fa50-0x13fb4b inclusive
// range: 0x13fb50-0x13fbe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void etf_v2_scan_rx(undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined2 local_8;
  undefined1 local_6;
  
  _mcount();
  uVar4 = *(int *)(param_2 + 0x78) - 0x24;
  local_8 = 0xaa00;
  local_6 = 0xbb;
  if ((((0x48 < (uVar4 & 0xffff)) &&
       (lVar7 = (ulong)(ushort)uVar4 - 0x24, lVar1 = *(long *)(param_2 + 200) + lVar7,
       *(char *)(*(long *)(param_2 + 200) + lVar7) == -0x23)) &&
      (iVar6 = memcmp((void *)(lVar1 + 2),&local_8,3), iVar6 == 0)) &&
     ((*(char *)(lVar1 + 5) == '\n' && (lVar1 != 0)))) {
    uVar2 = *(uint *)(lVar1 + 0xc);
    uVar4 = uVar2 | 0xffff0000;
    if ((uVar2 & 0x8000) == 0) {
      uVar4 = uVar2;
    }
    if ((*(byte *)(lVar1 + 7) & 1) == 0) {
      iVar6 = (int)(uVar4 * 0x2faf) / 10;
    }
    else {
      iVar6 = (int)(uVar4 * 0x2faf) / 0xa0;
    }
    uVar3 = *(uint *)(lVar1 + 0x14);
    iVar5 = (int)(short)*(undefined4 *)(lVar1 + 0x10);
    uVar2 = (int)(short)uVar3;
    if ((uVar3 & 0x200) != 0) {
      uVar2 = uVar3 | 0xfffffc00;
    }
    if ((int)uVar2 < DAT_002d0db0) {
      printk(&DAT_002bcc70,atbm_log,atbm_test_rx_cnt);
    }
    else if (iVar5 < DAT_002d0d8c) {
      if (atbm_test_rx_cnt == 0) {
        DAT_002d0d68._4_4_ = iVar6;
      }
      else {
        DAT_002d0d68._4_4_ = (DAT_002d0d68._4_4_ * 3 + iVar6) / 4;
      }
      _DAT_002d0d7c = uVar2;
      printk(&DAT_002bccb8,atbm_log,atbm_test_rx_cnt,uVar4,iVar6,uVar2,iVar5);
      txevm_total = txevm_total + iVar5;
      atbm_test_rx_cnt = atbm_test_rx_cnt + 1;
    }
  }
  return;
}

