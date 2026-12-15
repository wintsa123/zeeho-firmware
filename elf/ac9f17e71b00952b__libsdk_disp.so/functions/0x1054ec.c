// 功能：功能未能确认；可见对 open、__errno_location 的调用。
// rea decompile_all
// name: android::HwDisplay::hwd_init
// address: 0x1054ec
// body: available
// range: 0x1054ec-0x10566f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c87df18a2bde5db423ff3e3dc53ab7fab2d1b2553d263c455ae94646adc79a66
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* android::HwDisplay::hwd_init() */

undefined4 __thiscall android::HwDisplay::hwd_init(HwDisplay *this)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_f8 [80];
  undefined4 local_a8;
  undefined4 local_a4;
  int local_8;
  undefined4 local_4;
  
  printf("(%s %d)\n","hwd_init",0x4eb);
  local_4 = 0;
  if (mInitialized == '\0') {
    iVar1 = open("/dev/disp",2);
    *(int *)(this + 0xa4) = iVar1;
    if (*(int *)(this + 0xa4) < 0) {
      iVar1 = *(int *)(this + 0xa4);
      piVar2 = __errno_location();
      printf("Failed to open disp device, ret:%d, errno: %d\n",iVar1,*piVar2);
      local_4 = 0xffffffff;
    }
    else {
      mInitialized = '\x01';
      *(undefined4 *)(this + 0xac) = 0;
      *(undefined4 *)(this + 0xa8) = 0xffffffff;
      local_8 = open("/dev/fb0",2);
      if (local_8 == -1) {
        puts("open file /dev/fb0 fail. ");
        local_4 = 0;
      }
      else {
        ioctl(local_8,0x4602,auStack_f8);
        iVar1 = ioctl(local_8,0x4600,&local_a8);
        if (iVar1 != 0) {
          printf("Error reading variable information/n");
        }
        *(undefined4 *)this = local_a8;
        *(undefined4 *)(this + 4) = local_a4;
        close(local_8);
      }
    }
  }
  else {
    local_4 = 0xffffffff;
  }
  return local_4;
}

