// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00417788
// address: 0x417788
// body: available
// range: 0x417788-0x41795b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004177cc) */
/* WARNING: Removing unreachable block (ram,0x0041780c) */
/* WARNING: Removing unreachable block (ram,0x004177d0) */
/* WARNING: Type propagation algorithm not settling */

char FUN_00417788(undefined8 param_1,undefined1 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int extraout_w9;
  ulong extraout_x9;
  int extraout_w10;
  int extraout_w11;
  int extraout_w11_00;
  int *extraout_x12;
  int *piVar4;
  int *extraout_x12_00;
  int extraout_w13;
  uint local_4;
  
  iVar2 = FUN_00417614(param_1,param_2);
  iVar3 = (int)extraout_x9;
  if (extraout_w11 == 2) {
    return '\0';
  }
  if (extraout_w11 == 1) {
    return '\0';
  }
  if (extraout_w11 != 3) {
    if (extraout_w11 == 5) {
      if ((*extraout_x12 == 2) && (0x23 < iVar3)) {
        if (iVar3 < 0x41) {
          iVar2 = 0x32;
        }
        else {
          if (0x1c < (iVar3 - 100U & 0xff)) goto LAB_00417848;
          iVar2 = 0x72;
        }
        uVar1 = iVar2 - 0xe;
        piVar4 = extraout_x12;
        do {
          iVar2 = FUN_00417614(piVar4,uVar1 & 0xff,&local_4);
          if (iVar2 == 0) goto LAB_00417848;
          if (extraout_w9 == 0) {
            uVar1 = local_4 >> 0x14;
          }
          else if (extraout_w9 == 1) {
            uVar1 = local_4 >> 0x15;
          }
          else if (extraout_w9 == 2) {
            uVar1 = local_4 >> 0x16;
          }
          else if (extraout_w9 == 3) {
            uVar1 = local_4 >> 0x17;
          }
          else if (extraout_w9 == 4) {
            uVar1 = local_4 >> 0x18;
          }
          else if (extraout_w9 == 5) {
            uVar1 = local_4 >> 0x19;
          }
          else if (extraout_w9 == 6) {
            uVar1 = local_4 >> 0x1a;
          }
          else {
            uVar1 = local_4 >> 0x1b;
          }
          if ((uVar1 & 1) == 0) goto LAB_00417848;
          uVar1 = extraout_w10 + 4;
          iVar2 = extraout_w11_00;
          if ((local_4 & 2) != 0) {
            iVar2 = extraout_w13;
          }
          piVar4 = extraout_x12_00;
        } while (extraout_w9 != 7);
        if (iVar2 == 0) {
          iVar2 = 2;
        }
        else {
          iVar2 = 1;
        }
      }
      else {
LAB_00417848:
        iVar2 = 0;
      }
      goto LAB_004177dc;
    }
    if (extraout_w11 != 6) goto LAB_004177dc;
  }
  iVar2 = FUN_0041768c(extraout_x12,extraout_x9 & 0xffffffff);
LAB_004177dc:
  if (iVar2 == 0) {
    return '\0';
  }
  return (iVar2 != 1) + '\x01';
}

