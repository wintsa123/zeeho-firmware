// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00478a94
// address: 0x478a94
// body: available
// range: 0x478a94-0x478c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00478a94(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  char *__ptr;
  char *local_20 [2];
  undefined8 local_10;
  char *local_8;
  
  lVar3 = FUN_0048162c("/etc/inittab",FUN_004860d0);
  if (lVar3 == 0) {
    FUN_004787b8(1,"/etc/init.d/rcS",&DAT_004abdba);
    FUN_004787b8(0x10,&DAT_0049a1fb,&DAT_004abdba);
    FUN_004787b8(0x10,&DAT_0049a1fb,"/dev/tty2");
    FUN_004787b8(0x10,&DAT_0049a1fb,"/dev/tty3");
    FUN_004787b8(0x10,&DAT_0049a1fb,"/dev/tty4");
    FUN_004787b8(0x20,"reboot",&DAT_004abdba);
    FUN_004787b8(0x40,"umount -a -r",&DAT_004abdba);
    FUN_004787b8(0x40,"swapoff -a",&DAT_004abdba);
    FUN_004787b8(0xffffff80,"init",&DAT_004abdba);
  }
  else {
    while (iVar1 = FUN_00481698(lVar3,local_20,0x440004,&DAT_004ab95a), __ptr = local_20[0],
          iVar1 != 0) {
      if (((local_8 == (char *)0x0) || (uVar2 = FUN_00407d98("sysinit",local_10), (int)uVar2 < 0))
         || (*local_8 == '\0')) {
        FUN_0047898c(3,"Bad inittab entry at line %d",*(undefined4 *)(lVar3 + 0x30));
      }
      else {
        if (*__ptr != '\0') {
          uVar4 = FUN_00484f40(__ptr);
          __ptr = (char *)FUN_00407ec4("/dev/",uVar4);
        }
        FUN_004787b8(1 << (ulong)(uVar2 & 0x1f),local_8,__ptr);
        if (*__ptr != '\0') {
          free(__ptr);
        }
      }
    }
    FUN_00481664(lVar3);
  }
  return;
}

