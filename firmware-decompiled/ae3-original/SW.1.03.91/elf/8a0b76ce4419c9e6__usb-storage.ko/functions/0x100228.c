// 功能：功能未能确认；可见对 _mcount、seq_printf 的调用。
// rea decompile_all
// name: FUN_00100228
// address: 0x100228
// body: available
// range: 0x100228-0x10038b inclusive
// range: 0x100390-0x10064b inclusive
// range: 0x100650-0x100663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 87e13ae6a364ec097e3c6690423dfee92a37dba3447eca7f5ca519f4faecd0d1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00100228(undefined8 param_1,long param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined *puVar3;
  
  _mcount();
  seq_printf(param_1,"   Host scsi%d: usb-storage\n",*(undefined4 *)(param_2 + 0x158));
  pcVar2 = *(char **)(*(long *)(param_2 + 0x7b8) + 0x498);
  if ((pcVar2 == (char *)0x0) &&
     (pcVar2 = (char *)**(long **)(param_2 + 0x7c8), pcVar2 == (char *)0x0)) {
    pcVar2 = "Unknown";
  }
  seq_printf(param_1,"       Vendor: %s\n",pcVar2);
  pcVar2 = *(char **)(*(long *)(param_2 + 0x7b8) + 0x490);
  if ((pcVar2 == (char *)0x0) &&
     (pcVar2 = *(char **)(*(long *)(param_2 + 0x7c8) + 8), pcVar2 == (char *)0x0)) {
    pcVar2 = "Unknown";
  }
  seq_printf(param_1,"      Product: %s\n",pcVar2);
  puVar3 = *(undefined **)(*(long *)(param_2 + 0x7b8) + 0x4a0);
  if (puVar3 == (undefined *)0x0) {
    puVar3 = &DAT_00104758;
  }
  seq_printf(param_1,"Serial Number: %s\n",puVar3);
  seq_printf(param_1,"     Protocol: %s\n",*(undefined8 *)(param_2 + 0x800));
  seq_printf(param_1,"    Transport: %s\n",*(undefined8 *)(param_2 + 0x7f8));
  seq_printf(param_1,"       Quirks:");
  uVar1 = (uint)*(ulong *)(param_2 + 2000);
  if ((*(ulong *)(param_2 + 2000) & 1) != 0) {
    seq_printf(param_1," SINGLE_LUN");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    seq_printf(param_1," NEED_OVERRIDE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    seq_printf(param_1," SCM_MULT_TARG");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 3 & 1) != 0) {
    seq_printf(param_1," FIX_INQUIRY");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 4 & 1) != 0) {
    seq_printf(param_1," FIX_CAPACITY");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 5 & 1) != 0) {
    seq_printf(param_1," IGNORE_RESIDUE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    seq_printf(param_1," BULK32");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 7 & 1) != 0) {
    seq_printf(param_1," NOT_LOCKABLE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 8 & 1) != 0) {
    seq_printf(param_1," GO_SLOW");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 9 & 1) != 0) {
    seq_printf(param_1," NO_WP_DETECT");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 10 & 1) != 0) {
    seq_printf(param_1," MAX_SECTORS_64");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    seq_printf(param_1," IGNORE_DEVICE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    seq_printf(param_1," CAPACITY_HEURISTICS");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0xd & 1) != 0) {
    seq_printf(param_1," MAX_SECTORS_MIN");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0xe & 1) != 0) {
    seq_printf(param_1," BULK_IGNORE_TAG");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0xf & 1) != 0) {
    seq_printf(param_1," SANE_SENSE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x10 & 1) != 0) {
    seq_printf(param_1," CAPACITY_OK");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x11 & 1) != 0) {
    seq_printf(param_1," BAD_SENSE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x12 & 1) != 0) {
    seq_printf(param_1," NO_READ_DISC_INFO");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x13 & 1) != 0) {
    seq_printf(param_1," NO_READ_CAPACITY_16");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x14 & 1) != 0) {
    seq_printf(param_1," INITIAL_READ10");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x15 & 1) != 0) {
    seq_printf(param_1," WRITE_CACHE");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x16 & 1) != 0) {
    seq_printf(param_1," NEEDS_CAP16");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x17 & 1) != 0) {
    seq_printf(param_1," IGNORE_UAS");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x18 & 1) != 0) {
    seq_printf(param_1," BROKEN_FUA");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x19 & 1) != 0) {
    seq_printf(param_1," NO_ATA_1X");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x1a & 1) != 0) {
    seq_printf(param_1," NO_REPORT_OPCODES");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x1b & 1) != 0) {
    seq_printf(param_1," MAX_SECTORS_240");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x1c & 1) != 0) {
    seq_printf(param_1," NO_REPORT_LUNS");
    uVar1 = (uint)*(undefined8 *)(param_2 + 2000);
  }
  if ((uVar1 >> 0x1d & 1) != 0) {
    seq_printf(param_1," ALWAYS_SYNC");
  }
  seq_putc(param_1,10);
  return 0;
}

