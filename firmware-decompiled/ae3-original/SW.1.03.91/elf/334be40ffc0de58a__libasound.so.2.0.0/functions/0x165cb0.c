// 功能：功能未能确认；可见对 memcpy、ioctl 的调用。
// rea decompile_all
// name: FUN_00165cb0
// address: 0x165cb0
// body: available
// range: 0x165cb0-0x165e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00165cb0(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  uint uVar5;
  undefined4 local_100;
  undefined4 local_fc [3];
  undefined1 auStack_f0 [144];
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  
  memset(local_fc,0,0xfc);
  local_100 = *param_3;
  uVar5 = 0;
  lVar2 = 0;
  puVar3 = param_3;
  do {
    local_fc[lVar2] = puVar3[1];
    lVar4 = 2;
    do {
      if (puVar3[lVar4] != 0) {
        uVar5 = uVar5 | 1 << (ulong)((uint)lVar2 & 0x1f);
        break;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 9);
    lVar2 = lVar2 + 1;
    puVar3 = puVar3 + 8;
    if (lVar2 == 3) {
      memcpy(auStack_f0,param_3 + 0x41,0x90);
      local_60 = (uint)param_3[0x80] >> 5 & 0x7fffff8 | param_3[0x80] & 7;
      local_5c = (uint)param_3[0x81] >> 5 & 0x7fffff8 | param_3[0x81] & 7;
      local_58 = param_3[0x82];
      local_54 = param_3[0x83];
      local_50 = param_3[0x84];
      local_4c = param_3[0x85];
      local_48 = *(undefined8 *)(param_3 + 0x86);
      iVar1 = ioctl(param_1,(ulong)param_2,&local_100);
      memset(param_3,0,0x260);
      *param_3 = local_100;
      param_3[1] = local_fc[0];
      param_3[9] = local_fc[1];
      param_3[0x11] = local_fc[2];
      memcpy(param_3 + 0x41,auStack_f0,0x90);
      param_3[0x80] = (local_60 & 0x7fffff8) << 5 | local_60 & 7;
      param_3[0x82] = local_58;
      param_3[0x83] = local_54;
      param_3[0x84] = local_50;
      param_3[0x85] = local_4c;
      *(undefined8 *)(param_3 + 0x86) = local_48;
      param_3[0x81] = (local_5c & 0x7fffff8) << 5 | local_5c & 7 | uVar5;
      return iVar1;
    }
  } while( true );
}

