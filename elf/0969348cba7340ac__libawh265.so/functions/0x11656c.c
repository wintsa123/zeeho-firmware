// 功能：功能未能确认；可见对 builtin_memcpy 的调用。
// rea decompile_all
// name: HevcScalingListDefaultData
// address: 0x11656c
// body: available
// range: 0x11656c-0x11694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void HevcScalingListDefaultData(HevcScalingList *pSl)

{
  int iVar1;
  HevcScalingList *pSl_local;
  s32 j;
  s32 i;
  
  for (i = 0; i < 6; i = i + 1) {
    memset(pSl->Sl[0] + i,0x10,0x10);
    pSl->SlDc[0][i] = '\x10';
    pSl->SlDc[1][i] = '\x10';
  }
  builtin_memcpy(pSl->Sl[1] + 0,"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 8,"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 0x10,"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 0x18,"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 0x20,"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 0x28,"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 0x30,"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0) + 0x38,"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0x40),"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 8),"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 0x10),"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 0x18),"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 0x20),"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 0x28),"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 0x30),"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 1) + 0x38),"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0x80),"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 8),"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 0x10),"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 0x18),"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 0x20),"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 0x28),"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 0x30),"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 2) + 0x38),"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0xc0),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 3) + 0x38),"\x18\x19\x1c!)6G[",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0x100),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 4) + 0x38),"\x18\x19\x1c!)6G[",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 1) + 0x140),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[1] + 5) + 0x38),"\x18\x19\x1c!)6G[",8);
  builtin_memcpy(pSl->Sl[2] + 0,"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 8,"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 0x10,"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 0x18,"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 0x20,"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 0x28,"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 0x30,"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0) + 0x38,"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0x40),"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 8),"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 0x10),"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 0x18),"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 0x20),"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 0x28),"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 0x30),"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 1) + 0x38),"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0x80),"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 8),"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 0x10),"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 0x18),"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 0x20),"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 0x28),"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 0x30),"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 2) + 0x38),"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0xc0),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 3) + 0x38),"\x18\x19\x1c!)6G[",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0x100),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 4) + 0x38),"\x18\x19\x1c!)6G[",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 2) + 0x140),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[2] + 5) + 0x38),"\x18\x19\x1c!)6G[",8);
  builtin_memcpy(pSl->Sl[3] + 0,"\x10\x10\x10\x10\x11\x12\x15\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 8,"\x10\x10\x10\x10\x11\x13\x16\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 0x10,"\x10\x10\x11\x12\x14\x16\x19\x1d",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 0x18,"\x10\x10\x12\x15\x18\x1b\x1f$",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 0x20,"\x11\x11\x14\x18\x1e#)/",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 0x28,"\x12\x13\x16\x1b#,6A",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 0x30,"\x15\x16\x19\x1f)6FX",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0) + 0x38,"\x18\x19\x1d$/AXs",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl + 3) + 0x40),"\x10\x10\x10\x10\x11\x12\x14\x18",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 8),"\x10\x10\x10\x11\x12\x14\x18\x19",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 0x10),"\x10\x10\x11\x12\x14\x18\x19\x1c",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 0x18),"\x10\x11\x12\x14\x18\x19\x1c!",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 0x20),"\x11\x12\x14\x18\x19\x1c!)",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 0x28),"\x12\x14\x18\x19\x1c!)6",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 0x30),"\x14\x18\x19\x1c!)6G",8);
  builtin_memcpy((u8 *)((long)(pSl->Sl[3] + 1) + 0x38),"\x18\x19\x1c!)6G[",8);
  for (i = 0; i < 4; i = i + 1) {
    j = 0;
    while( true ) {
      if (i == 3) {
        iVar1 = 2;
      }
      else {
        iVar1 = 6;
      }
      if (iVar1 <= j) break;
      pSl->nRefMatrixId[i][j] = (u8)j;
      j = j + 1;
    }
  }
  return;
}

