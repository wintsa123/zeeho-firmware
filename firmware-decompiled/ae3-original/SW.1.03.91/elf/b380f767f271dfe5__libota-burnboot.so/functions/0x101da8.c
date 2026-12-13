// 功能：功能未能确认；可见对 checkBoot0Sum、open 的调用。
// rea decompile_all
// name: burnSpinorBoot0
// address: 0x101da8
// body: available
// range: 0x101da8-0x101f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8a5b839dedf2dd8477b45d875e8e62e50a9fe865328420f9469b33c27ea4a95b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 burnSpinorBoot0(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  ssize_t sVar3;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  
  local_4 = 0xffffffff;
  local_8 = 0;
  iVar1 = checkBoot0Sum(param_1);
  if (iVar1 == 0) {
    local_8 = FUN_00101b98("/dev/mtdblock0",&local_18);
    if (local_8 == 0) {
      printf("The part size: %u \n",local_18);
      printf("The boot0 offset: %u \n",local_14);
      printf("The uboot offset: %u \n",local_10);
      printf("The mbr offset: %u \n",local_c);
      local_4 = open("/dev/mtdblock0",0x101002);
      if (local_4 < 0) {
        printf("cant open %s \n","/dev/mtdblock0");
        uVar2 = 0xffffffff;
      }
      else if ((long)(ulong)(local_10 - local_14) < (long)param_1[1]) {
        puts("boot0 img size > boot0 part size ,will not burn");
        uVar2 = 0xffffffff;
      }
      else {
        lseek(local_4,(ulong)local_14,0);
        sVar3 = write(local_4,(void *)*param_1,param_1[1]);
        local_8 = (int)sVar3;
        system("sync");
        system("sync");
        system("sync");
        uVar2 = 0;
      }
    }
    else {
      puts("this part is not boot part ");
      uVar2 = 0xffffffff;
    }
  }
  else {
    puts("ota-boot:[error]:wrong boot0 binary file!");
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

