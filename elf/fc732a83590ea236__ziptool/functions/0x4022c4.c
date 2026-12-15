// 功能：功能未能确认；可见对 strtoull、zip_stat_index 的调用。
// rea decompile_all
// name: FUN_004022c4
// address: 0x4022c4
// body: available
// range: 0x4022c4-0x40244f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e201021cfaf4507192a1e1a05379fac9258bd437b3dc0756f136c9df0a6860e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004022c4(undefined8 param_1,undefined8 *param_2)

{
  FILE *param0;
  int iVar1;
  ulonglong param2;
  char *param3;
  undefined8 uVar2;
  tm *__tp;
  ulong local_a8;
  char *local_a0;
  ulonglong local_98;
  ulonglong local_90;
  ulonglong local_88;
  time_t tStack_80;
  uint local_78;
  ushort local_74;
  ushort local_72;
  uint local_70;
  char acStack_68 [104];
  
  param2 = strtoull((char *)*param_2,(char **)0x0,10);
  iVar1 = zip_stat_index(DAT_00416738,param2,DAT_004166b4,&local_a8);
  param0 = stderr;
  if (iVar1 < 0) {
    param3 = (char *)zip_strerror(DAT_00416738);
    fprintf(param0,"zip_stat_index failed on \'%llu\' failed: %s\n",param2,param3);
    uVar2 = 0xffffffff;
  }
  else {
    if ((local_a8 & 1) != 0) {
      printf("name: \'%s\'\n",local_a0);
    }
    if (((uint)local_a8 >> 1 & 1) != 0) {
      printf("index: \'%llu\'\n",local_98);
    }
    if (((uint)local_a8 >> 2 & 1) != 0) {
      printf("size: \'%llu\'\n",local_90);
    }
    if (((uint)local_a8 >> 3 & 1) != 0) {
      printf("compressed size: \'%llu\'\n",local_88);
    }
    if (((uint)local_a8 >> 4 & 1) != 0) {
      __tp = localtime(&tStack_80);
      strftime(acStack_68,100,"%a %b %d %Y %H:%M:%S",__tp);
      printf("mtime: \'%s\'\n",acStack_68);
    }
    if (((uint)local_a8 >> 5 & 1) != 0) {
      printf("crc: \'%0x\'\n",local_78);
    }
    if (((uint)local_a8 >> 6 & 1) != 0) {
      printf("compression method: \'%d\'\n",(uint)local_74);
    }
    if (((uint)local_a8 >> 7 & 1) != 0) {
      printf("encryption method: \'%d\'\n",(uint)local_72);
    }
    if (((uint)local_a8 >> 8 & 1) != 0) {
      printf("flags: \'%ld\'\n",(ulong)local_70);
    }
    putchar(10);
    uVar2 = 0;
  }
  return uVar2;
}

