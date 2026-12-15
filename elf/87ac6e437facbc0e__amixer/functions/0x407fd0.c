// 功能：功能未能确认；可见对 snd_ctl_elem_id_sizeof、snd_ctl_elem_info_sizeof 的调用。
// rea decompile_all
// name: FUN_00407fd0
// address: 0x407fd0
// body: available
// range: 0x407fd0-0x40815f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7b44258a71b3f89a18581ae44040f2b7ba9ef605cf91a0ab57506dbfb8d7aa49
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00407fd0(ulong param_1)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  undefined1 auStack_e0 [128];
  undefined8 local_8;
  
  lVar2 = snd_ctl_elem_id_sizeof();
  lVar2 = -(lVar2 + 0x1eU & 0xfffffffffffffff0);
  sVar3 = snd_ctl_elem_id_sizeof();
  memset(auStack_e0 + lVar2 + 0x80,0,sVar3);
  lVar4 = snd_ctl_elem_info_sizeof();
  lVar4 = -(lVar4 + 0x1eU & 0xfffffffffffffff0);
  sVar3 = snd_ctl_elem_info_sizeof();
  memset(auStack_e0 + lVar4 + lVar2 + 0x80,0,sVar3);
  iVar1 = snd_hctl_open(&local_8,s_default_0041a500,0);
  if (iVar1 < 0) {
    uVar5 = snd_strerror();
    pcVar6 = "Control %s open error: %s";
  }
  else {
    iVar1 = snd_hctl_load(local_8);
    if (iVar1 < 0) {
      uVar5 = snd_strerror();
      pcVar6 = "Control %s local error: %s\n";
    }
    else {
      lVar7 = snd_hctl_first_elem(local_8);
      while( true ) {
        if (lVar7 == 0) {
          snd_hctl_close(local_8);
          return 0;
        }
        iVar1 = snd_hctl_elem_info(lVar7,auStack_e0 + lVar4 + lVar2 + 0x80);
        if (iVar1 < 0) break;
        if (((param_1 & 2) != 0) ||
           (iVar1 = snd_ctl_elem_info_is_inactive(auStack_e0 + lVar4 + lVar2 + 0x80), iVar1 == 0)) {
          snd_hctl_elem_get_id(lVar7,auStack_e0 + lVar2 + 0x80);
          FUN_00404eb0(auStack_e0 + lVar2 + 0x80);
          putchar(10);
          if ((param_1 & 1) != 0) {
            FUN_00407508(lVar7,1);
          }
        }
        lVar7 = snd_hctl_elem_next(lVar7);
      }
      uVar5 = snd_strerror();
      pcVar6 = "Control %s snd_hctl_elem_info error: %s\n";
    }
  }
  FUN_00404b74(pcVar6,s_default_0041a500,uVar5);
  return iVar1;
}

