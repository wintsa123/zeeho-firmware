// 功能：功能未能确认；可见对 open64、read 的调用。
// rea decompile_all
// name: FUN_00135d98
// address: 0x135d98
// body: available
// range: 0x135d98-0x135ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00135d98(undefined8 param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  ssize_t sVar4;
  ulong uVar5;
  int extraout_w1;
  uint uVar6;
  uint local_4;
  
  uVar3 = 0x2b;
  do {
    if (param_3 == 0) {
      return uVar3;
    }
    uVar1 = param_3;
    if (4 < param_3) {
      uVar1 = 4;
    }
    uVar3 = thunk_FUN_00145ae4(param_1,&local_4,4);
    if ((int)uVar3 == 4) {
      if (DAT_00161cc8 == '\0') {
        iVar2 = open64("/dev/urandom",0);
        if (-1 < iVar2) {
          sVar4 = read(iVar2,&DAT_00161ccc,4);
          if (sVar4 == 4) {
            DAT_00161cc8 = '\x01';
          }
          close(iVar2);
        }
        if (DAT_00161cc8 == '\0') {
          iVar2 = FUN_0010af94();
          DAT_00161ccc = (((iVar2 + extraout_w1 + DAT_00161ccc) * 0x41c64e6d + 0x3039) * 0x41c64e6d
                         + 0x3039) * 0x41c64e6d + 0x3039;
          DAT_00161cc8 = '\x01';
        }
      }
      DAT_00161ccc = DAT_00161ccc * 0x41c64e6d + 0x3039;
      local_4 = DAT_00161ccc >> 0x10 | DAT_00161ccc * 0x10000;
    }
    else if ((int)uVar3 != 0) {
      return uVar3;
    }
    uVar5 = 0;
    uVar6 = local_4;
    do {
      *(char *)(param_2 + uVar5) = (char)uVar6;
      uVar5 = uVar5 + 1;
      uVar6 = uVar6 >> 8;
    } while (uVar1 != uVar5);
    param_2 = param_2 + uVar1;
    param_3 = param_3 - uVar1;
    uVar3 = 0;
  } while( true );
}

