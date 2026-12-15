// 功能：读取 pkt。
// rea decompile_all
// name: get_pkt
// address: 0x4ec440
// body: available
// range: 0x4ec440-0x4ec563 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * get_pkt(undefined1 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  
  if (*(short *)(param_2 + 0x40) != 0) {
    *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 0x30);
    uVar5 = read_uint8();
    uVar2 = uVar5 & 0x3f;
    *param_1 = (char)uVar2;
    if (uVar2 < 0x1f) {
      lVar1 = (long)(int)uVar2 * 0x10;
      if ((*(long *)(att_handlers + lVar1 + 8) != 0) &&
         ((((uVar5 & 0xff) >> 6 & 1) == 0 || (att_handlers[lVar1 + 2] != '\0')))) {
        iVar7 = 0;
        if ((char)uVar5 < '\0') {
          if ((uVar5 & 0xff) != 0xd2) {
            return (undefined1 *)0x0;
          }
          iVar7 = 0xc;
          *(ushort *)(param_2 + 0x18) = *(ushort *)(param_2 + 0x18) ^ 0x40;
        }
        lVar6 = (long)(int)uVar2 * 0x10;
        uVar4 = *(ushort *)(param_2 + 0x40);
        if ((uint)(byte)att_handlers[lVar6] + iVar7 <= (uint)uVar4) {
          bVar3 = att_handlers[lVar6 + 1];
          if ((bVar3 != 0) && (uVar2 = (uint)uVar4 + iVar7, uVar2 != bVar3 && bVar3 <= uVar2)) {
            return (undefined1 *)0x0;
          }
          if ((char)uVar5 < '\0') {
            if ((*(ushort *)(param_2 + 0x18) >> 6 & 1) == 0) {
              *(ushort *)(param_2 + 0x40) = uVar4 - 0xc;
              return att_handlers + lVar1;
            }
            att_dm_sm_data_sign_req(param_2,1,uVar4 - 0xc,*(undefined8 *)(param_2 + 0x30));
          }
          return att_handlers + lVar1;
        }
      }
    }
  }
  return (undefined1 *)0x0;
}

