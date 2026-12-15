// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x78 处的操作。
// rea decompile_all
// name: FUN_003b7ca4
// address: 0x3b7ca4
// body: available
// range: 0x3b7ca4-0x3b7dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b7d9c to 0x3bc0c8 FUN_003bc0c8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b7ca4(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  uVar6 = *(uint *)(param_1 + 0x10);
  if (uVar6 == 0x8c18) {
    *(undefined4 *)(param_1 + 0x78) = param_2;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    uVar7 = 0x2802;
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = *(undefined8 *)(param_1 + 0xa0);
    goto LAB_003b7d9c;
  }
  if (uVar6 < 0x8c19) {
    if (uVar6 != 0x806f) {
      if (uVar6 < 0x8070) {
        if (uVar6 == 0xde0) {
LAB_003b7d7c:
          *(undefined4 *)(param_1 + 0x78) = param_2;
          uVar1 = *(undefined4 *)(param_1 + 0x14);
          uVar7 = 0x2802;
          uVar2 = *(undefined4 *)(param_1 + 0x18);
          uVar5 = *(undefined8 *)(param_1 + 0xa0);
          goto LAB_003b7d9c;
        }
        bVar3 = uVar6 == 0xde1;
      }
      else {
        if (uVar6 == 0x84f5) goto LAB_003b7cec;
        uVar4 = 0x8513;
LAB_003b7d2c:
        bVar3 = uVar6 == uVar4;
      }
      if (!bVar3) {
        return;
      }
      goto LAB_003b7cec;
    }
    *(undefined4 *)(param_1 + 0x78) = param_2;
    *(undefined4 *)(param_1 + 0x7c) = param_2;
    *(undefined4 *)(param_1 + 0x80) = param_2;
    FUN_003bc0c8(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),0x806f,
                 *(undefined4 *)(param_1 + 0x14),0x2802,param_2);
    FUN_003bc0c8(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),
                 *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),0x2803,param_2);
    uVar7 = 0x8072;
  }
  else {
    if (uVar6 != 0x9009) {
      if (uVar6 < 0x900a) {
        if (uVar6 != 0x8c1a) {
          if (uVar6 != 0x8c2a) {
            return;
          }
          goto LAB_003b7d7c;
        }
      }
      else if (uVar6 != 0x9100) {
        uVar4 = 0x9102;
        goto LAB_003b7d2c;
      }
    }
LAB_003b7cec:
    *(undefined4 *)(param_1 + 0x78) = param_2;
    *(undefined4 *)(param_1 + 0x7c) = param_2;
    FUN_003bc0c8(*(undefined8 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x18),uVar6,
                 *(undefined4 *)(param_1 + 0x14),0x2802,param_2);
    uVar7 = 0x2803;
  }
  uVar6 = *(uint *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = *(undefined8 *)(param_1 + 0xa0);
LAB_003b7d9c:
  FUN_003bc0c8(uVar5,uVar2,uVar6,uVar1,uVar7,param_2);
  return;
}

