// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: FUN_001001d0
// address: 0x1001d0
// body: available
// range: 0x1001d0-0x10026b inclusive
// range: 0x100270-0x1002ab inclusive
// range: 0x1002b0-0x1002f3 inclusive
// range: 0x1002f8-0x100313 inclusive
// range: 0x100318-0x10032b inclusive
// range: 0x100330-0x100343 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 05546fea1eb1f11695ba90c5c0259f14a7612c37ed40daed4b9ab53a4c83d84d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001001d0(undefined8 *param_1,uint *param_2,uint *param_3,uint *param_4,undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  
  _mcount();
  uVar4 = *param_2;
  if (uVar4 == 0) {
    uVar4 = 0x80008000;
    uVar5 = 0xbbc6;
  }
  else if (uVar4 == 0xb) {
    uVar4 = 0x9000000b;
    *(undefined4 *)((long)param_1 + 0x914) = 1;
    if ((code *)param_1[0x118] == (code *)0x0) {
      dev_err(*param_1,"the definition of sunxi_mmc_oclk_en is missing\n");
      uVar5 = 0xbfc2;
    }
    else {
      (*(code *)param_1[0x118])();
      uVar5 = 0xbfc2;
    }
  }
  else {
    uVar4 = uVar4 & 0x3f | 0x80000000;
    uVar5 = 0xbbc2;
  }
  uVar2 = param_2[6];
  if ((uVar2 & 1) != 0) {
    uVar1 = uVar4 | 0xc0;
    if ((uVar2 & 2) == 0) {
      uVar1 = uVar4 | 0x40;
    }
    uVar4 = uVar1 | 0x100;
    if ((uVar2 & 4) == 0) {
      uVar4 = uVar1;
    }
    if ((uVar2 & 0x60) == 0x20) {
      uVar2 = *(uint *)(*(long *)(param_2 + 0xc) + 0x14);
      if ((uVar2 >> 10 & 1) == 0) {
        uVar4 = uVar4 | 0x2200;
      }
      else {
        uVar5 = uVar5 | 0x4000;
        uVar4 = uVar4 | 0x3a00;
      }
      if ((**(long **)(param_2 + 0xe) == 0) && (*(long *)(*(long *)(param_2 + 0xc) + 0x20) != 0)) {
        uVar5 = uVar5 | 0x4000;
        uVar4 = uVar4 | 0x1000;
      }
      else {
        uVar5 = uVar5 | 8;
      }
      if ((uVar2 >> 8 & 1) == 0) {
        uVar3 = 1;
        if ((uVar2 >> 9 & 1) == 0) {
          dev_err(*param_1,"!!!!!!!Not support cmd->data->flags %x !!!!!!!\n");
          uVar3 = 0;
        }
      }
      else {
        uVar4 = uVar4 | 0x400;
        uVar3 = 0;
      }
      goto LAB_0010024c;
    }
  }
  uVar5 = uVar5 | 4;
  uVar3 = 0;
LAB_0010024c:
  *param_4 = uVar5;
  *param_3 = uVar4;
  *param_5 = uVar3;
  return;
}

