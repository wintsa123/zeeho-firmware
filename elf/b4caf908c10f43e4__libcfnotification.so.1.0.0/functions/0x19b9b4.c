// 功能：功能未能确认；可见对 NotificationInfo::NotificationInfo 的调用。
// rea decompile_all
// name: mmi::notification::NotificationInfoSerializer::deserialize
// address: 0x19b9b4
// body: available
// range: 0x19b9b4-0x19ba9f inclusive
// range: 0x19bab4-0x19bac3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c1325c82dd0ba4d9119f07c2c2d0963b8e7599888ad7766bfd8146ce7923b584
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* mmi::notification::NotificationInfoSerializer::deserialize(std::vector<unsigned char,
   std::allocator<unsigned char> > const&) */

void __thiscall
mmi::notification::NotificationInfoSerializer::deserialize
          (NotificationInfoSerializer *this,vector *param_1)

{
  uchar uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  ulong *in_x8;
  ulong local_8;
  
  NotificationInfo::NotificationInfo();
  local_8 = 0;
                    /* try { // try from 0019b9f4 to 0019ba8f has its CatchHandler @ 0019baa0 */
  uVar4 = read<unsigned_long>((vector *)this,&local_8);
  *in_x8 = uVar4;
  uVar4 = read<unsigned_long>((vector *)this,&local_8);
  in_x8[1] = uVar4;
  uVar3 = read<unsigned_int>((vector *)this,&local_8);
  *(uint *)(in_x8 + 2) = uVar3;
  uVar3 = read<unsigned_int>((vector *)this,&local_8);
  *(uint *)((long)in_x8 + 0x14) = uVar3;
  uVar1 = read<unsigned_char>((vector *)this,&local_8);
  *(uchar *)(in_x8 + 3) = uVar1;
  bVar2 = read<bool>((vector *)this,&local_8);
  *(bool *)(in_x8 + 0xc) = bVar2;
  bVar2 = read<bool>((vector *)this,&local_8);
  *(bool *)((long)in_x8 + 0x61) = bVar2;
  bVar2 = read<bool>((vector *)this,&local_8);
  *(bool *)((long)in_x8 + 0x62) = bVar2;
  return;
}

