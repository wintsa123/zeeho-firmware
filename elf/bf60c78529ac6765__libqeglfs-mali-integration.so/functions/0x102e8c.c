// 功能：功能未能确认；可见对 QEglFSDeviceIntegration::platformInit、open64 的调用。
// rea decompile_all
// name: FUN_00102e8c
// address: 0x102e8c
// body: available
// range: 0x102e8c-0x102fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1cb3655e36d6ebf5ad6239f07700bbd3c8367a9b78319622d1570e819b4f5216
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102e8c(void)

{
  int __fd;
  int iVar1;
  int *piVar2;
  char local_c0 [24];
  char *local_a8;
  char local_a0 [24];
  char *local_88;
  undefined8 local_80;
  undefined8 local_74;
  undefined8 local_68;
  undefined8 local_5c;
  
  QEglFSDeviceIntegration::platformInit();
  do {
    __fd = open64("/dev/fb0",0x80002,0);
    if (__fd != -1) goto LAB_00102f04;
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  local_a0[0] = '\x02';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
  local_a0[8] = '\0';
  local_a0[9] = '\0';
  local_a0[10] = '\0';
  local_a0[0xb] = '\0';
  local_a0[0xc] = '\0';
  local_a0[0xd] = '\0';
  local_a0[0xe] = '\0';
  local_a0[0xf] = '\0';
  local_a0[0x10] = '\0';
  local_a0[0x11] = '\0';
  local_a0[0x12] = '\0';
  local_a0[0x13] = '\0';
  local_a0[0x14] = '\0';
  local_a0[0x15] = '\0';
  local_a0[0x16] = '\0';
  local_a0[0x17] = '\0';
  local_88 = "default";
  QMessageLogger::warning(local_a0,"Failed to open fb to detect screen resolution!");
LAB_00102f04:
  memset(local_a0,0,0xa0);
  iVar1 = ioctl(__fd,0x4600,local_a0);
  if (iVar1 == -1) {
    local_c0[0] = '\x02';
    local_c0[1] = '\0';
    local_c0[2] = '\0';
    local_c0[3] = '\0';
    local_c0[4] = '\0';
    local_c0[5] = '\0';
    local_c0[6] = '\0';
    local_c0[7] = '\0';
    local_c0[8] = '\0';
    local_c0[9] = '\0';
    local_c0[10] = '\0';
    local_c0[0xb] = '\0';
    local_c0[0xc] = '\0';
    local_c0[0xd] = '\0';
    local_c0[0xe] = '\0';
    local_c0[0xf] = '\0';
    local_c0[0x10] = '\0';
    local_c0[0x11] = '\0';
    local_c0[0x12] = '\0';
    local_c0[0x13] = '\0';
    local_c0[0x14] = '\0';
    local_c0[0x15] = '\0';
    local_c0[0x16] = '\0';
    local_c0[0x17] = '\0';
    local_a8 = "default";
    QMessageLogger::warning(local_c0,"Could not get variable screen info");
  }
  local_88 = (char *)CONCAT44(local_88._4_4_,0x20);
  local_68 = 0x800000000;
  local_74 = 0x800000008;
  local_80 = 0x800000010;
  local_5c = 0x800000018;
  iVar1 = ioctl(__fd,0x4601,local_a0);
  if (iVar1 == -1) {
    piVar2 = __errno_location();
    qErrnoWarning(*piVar2,"Unable to set double buffer mode!");
  }
  do {
    iVar1 = close(__fd);
    if (iVar1 != -1) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}

