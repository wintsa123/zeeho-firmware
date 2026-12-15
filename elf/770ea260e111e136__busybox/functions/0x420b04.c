// 功能：功能未能确认；可见对 read、kill 的调用。
// rea decompile_all
// name: FUN_00420b04
// address: 0x420b04
// body: available
// range: 0x420b04-0x420c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x420b44 to 0x4060c0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00420b04(void)

{
  int iVar1;
  ssize_t sVar2;
  undefined8 uVar3;
  byte local_1;
  
  if (DAT_004be478 != 0) {
    FUN_00420a40();
  }
  FUN_0040877c(
              "\r\nConsole escape. Commands are:\r\n\n l\tgo to line mode\r\n c\tgo to character mode\r\n z\tsuspend telnet\r\n e\texit telnet\r\n"
              );
  sVar2 = read(0,&local_1,1);
  if (sVar2 < 1) {
    FUN_00420a64();
    iVar1 = 1;
  }
  else {
    if (local_1 != 0x65) {
      if (local_1 < 0x66) {
        if ((local_1 == 99) && (DAT_004be478 != 0)) {
          DAT_004be068._6_1_ = 0;
          DAT_004be068._7_1_ = DAT_004be068._7_1_ | 3;
          FUN_00420a88();
          FUN_00420a04(0xfd01);
          uVar3 = 0xfd03;
LAB_00420bd4:
          FUN_00420a04(uVar3);
          FUN_004209d8();
          DAT_004be478 = 0;
          return;
        }
      }
      else if (local_1 == 0x6c) {
        if (DAT_004be478 == 0) {
          DAT_004be068._6_1_ = 0;
          DAT_004be068._7_1_ = DAT_004be068._7_1_ & 0xfc;
          FUN_00420a88();
          FUN_00420a04(0xfe01);
          uVar3 = 0xfe03;
          goto LAB_00420bd4;
        }
      }
      else if (local_1 == 0x7a) {
        FUN_00420a64();
        iVar1 = kill(0,0x14);
        FUN_00420a40(iVar1);
      }
      FUN_0040877c("continuing...\r\n");
      if (DAT_004be478 != 0) {
        FUN_00420a64();
      }
      DAT_004be478 = 0;
      return;
    }
    FUN_00420a64();
    iVar1 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar1);
}

