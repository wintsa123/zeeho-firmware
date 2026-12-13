// 功能：功能未能确认；可见对 att_conn_find、att_pkt_create 的调用。
// rea decompile_all
// name: FUN_004ebab8
// address: 0x4ebab8
// body: available
// range: 0x4ebab8-0x4ebbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_004ebab8(undefined8 param_1,char param_2,undefined4 param_3,uint param_4,short *param_5,
                   ushort param_6)

{
  long lVar1;
  ulong uVar2;
  ushort uVar3;
  short *psVar5;
  short *psVar4;
  uint uVar6;
  
  uVar6 = param_4 & 0xffff;
  lVar1 = att_conn_find(param_1,param_3);
  if (lVar1 == 0) {
    return 0xff7b;
  }
  uVar3 = *(ushort *)(lVar1 + 0x18) & 0x1f;
  if ((*(ushort *)(lVar1 + 0x18) & 0x1f) == 0) {
    if (*param_5 == 0) {
      uVar3 = 1;
    }
    else {
      if (0x200 < param_6) {
        return 7;
      }
      uVar2 = att_pkt_create(lVar1,param_2);
      if (((uint)(uVar2 >> 1) & 0x7fff) <= (param_4 & 0xffff)) {
        uVar2 = att_pkt_create(lVar1,param_2);
        uVar6 = (uint)(uVar2 >> 1) & 0x7fff;
      }
      if (uVar6 != 0) {
        psVar4 = param_5;
        do {
          psVar5 = psVar4 + 1;
          write_uint16(lVar1 + 0x58,*psVar4);
          psVar4 = psVar5;
        } while (psVar5 != param_5 + (ulong)(ushort)((short)uVar6 - 1) + 1);
      }
      if (param_2 == '\f') {
        write_uint16(lVar1 + 0x58,param_6);
      }
      att_pkt_send(lVar1);
    }
  }
  else {
    uVar3 = 0xff75;
  }
  return uVar3;
}

