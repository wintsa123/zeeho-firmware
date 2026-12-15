// 功能：功能未能确认；函数体调用了 FUN_004c8f70、FUN_004c48c8。
// rea decompile_all
// name: FUN_004c4bc4
// address: 0x4c4bc4
// body: available
// range: 0x4c4bc4-0x4c4d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c4bc4(void)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *local_20 [2];
  undefined8 local_10;
  char *local_8;
  
  lVar3 = FUN_004c8f70("/etc/inittab",FUN_004a5254);
  if (lVar3 == 0) {
    FUN_004c48c8(1,"/etc/init.d/rcS",&DAT_0050d36e);
    FUN_004c48c8(0x10,&DAT_0050c33c,&DAT_0050d36e);
    FUN_004c48c8(0x10,&DAT_0050c33c,"/dev/tty2");
    FUN_004c48c8(0x10,&DAT_0050c33c,"/dev/tty3");
    FUN_004c48c8(0x10,&DAT_0050c33c,"/dev/tty4");
    FUN_004c48c8(0x20,"reboot",&DAT_0050d36e);
    FUN_004c48c8(0x40,"umount -a -r",&DAT_0050d36e);
    FUN_004c48c8(0x40,"swapoff -a",&DAT_0050d36e);
    FUN_004c48c8(0xffffff80,"init",&DAT_0050d36e);
  }
  else {
    while (iVar1 = FUN_004c8fdc(lVar3,local_20,0x440004,&DAT_0050ea78), pcVar5 = local_20[0],
          iVar1 != 0) {
      if (((local_8 == (char *)0x0) || (uVar2 = FUN_004a490c("sysinit",local_10), (int)uVar2 < 0))
         || (*local_8 == '\0')) {
        FUN_004c4a9c(3,"Bad inittab entry at line %d",*(undefined4 *)(lVar3 + 0x30));
      }
      else {
        if (*pcVar5 != '\0') {
          uVar4 = FUN_004a4e94(pcVar5);
          pcVar5 = (char *)FUN_004a4a3c("/dev/",uVar4);
        }
        FUN_004c48c8(1 << (ulong)(uVar2 & 0x1f),local_8,pcVar5);
        if (*pcVar5 != '\0') {
          FUN_00437fd0(pcVar5);
        }
      }
    }
    FUN_004c8fa8(lVar3);
  }
  return;
}

