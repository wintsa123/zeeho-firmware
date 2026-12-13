// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0041768c
// address: 0x41768c
// body: available
// range: 0x41768c-0x417787 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0041768c(int *param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int extraout_w9;
  int extraout_w10;
  int *extraout_x11;
  int extraout_w12;
  uint *puVar5;
  uint *extraout_x13;
  int extraout_w14;
  uint local_8;
  undefined2 local_4;
  
  local_8 = 0x7a6a3a2a;
  local_4 = 0x9b8a;
  if (*param_1 == 2) {
    puVar5 = &local_8;
    lVar4 = 0;
    do {
      bVar1 = *(byte *)(lVar4 + (long)puVar5);
      uVar3 = (uint)bVar1;
      if (((int)(bVar1 - 6) <= (int)(param_2 & 0xff)) && ((param_2 & 0xff) <= bVar1 + 6))
      goto LAB_004176ec;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 6);
    uVar3 = 0;
LAB_004176ec:
    if (uVar3 != 0) {
      uVar3 = uVar3 - 6;
      while (iVar2 = FUN_00417614(param_1,uVar3 & 0xff,puVar5), iVar2 != 0) {
        if (extraout_w10 == 0) {
          uVar3 = local_8 >> 0xb;
        }
        else if (extraout_w10 == 1) {
          uVar3 = local_8 >> 0xc;
        }
        else if (extraout_w10 == 2) {
          uVar3 = local_8 >> 0xd;
        }
        else {
          uVar3 = local_8 >> 0xe;
        }
        if ((uVar3 & 1) == 0) {
          return '\0';
        }
        uVar3 = extraout_w9 + 4;
        iVar2 = extraout_w12;
        if ((local_8 & 2) != 0) {
          iVar2 = extraout_w14;
        }
        param_1 = extraout_x11;
        puVar5 = extraout_x13;
        if (extraout_w10 == 3) {
          return (iVar2 == 0) + '\x01';
        }
      }
    }
  }
  return '\0';
}

