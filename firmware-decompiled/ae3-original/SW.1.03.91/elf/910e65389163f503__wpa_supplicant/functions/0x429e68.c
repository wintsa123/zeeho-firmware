// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00429e68
// address: 0x429e68
// body: available
// range: 0x429e68-0x42a0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00429ed8) */
/* WARNING: Removing unreachable block (ram,0x00429f1c) */
/* WARNING: Removing unreachable block (ram,0x00429edc) */
/* WARNING: Type propagation algorithm not settling */

int FUN_00429e68(undefined8 *param_1,undefined4 *param_2,undefined1 param_3,char param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_4;
  
  iVar3 = FUN_00428080(*param_1,param_2,param_3);
  if (param_4 == '\x02') {
    return 0;
  }
  if (param_4 == '\x01') {
    return 0;
  }
  if (param_4 == '\x03') {
    cVar2 = FUN_00429328(*param_2,param_3);
    if ((cVar2 != '\0') && (0x50 < (byte)(cVar2 - 0x3aU))) {
      iVar6 = 2;
      cVar2 = cVar2 + -6;
      iVar5 = 0;
      do {
        iVar4 = FUN_00428080(*param_1,param_2,cVar2,&local_4);
        if (iVar4 == 0) goto LAB_00429f94;
        if (iVar4 == 1) {
          iVar6 = 1;
        }
        if (iVar5 == 0) {
          uVar1 = local_4 >> 0xb;
        }
        else if (iVar5 == 1) {
          uVar1 = local_4 >> 0xc;
        }
        else if (iVar5 == 2) {
          uVar1 = local_4 >> 0xd;
        }
        else {
          uVar1 = local_4 >> 0xe;
        }
        if ((uVar1 & 1) == 0) goto LAB_00429f94;
        iVar5 = iVar5 + 1;
        cVar2 = cVar2 + '\x04';
      } while (iVar5 != 4);
      goto LAB_00429ef0;
    }
  }
  else {
    if (param_4 != '\x05') {
      iVar6 = iVar3;
      goto LAB_00429ef0;
    }
    cVar2 = FUN_00429388(*param_2,param_3);
    if (cVar2 != '\0') {
      iVar6 = 2;
      cVar2 = cVar2 + -0xe;
      iVar5 = 0;
      do {
        iVar4 = FUN_00428080(*param_1,param_2,cVar2,&local_4);
        if (iVar4 == 0) goto LAB_00429f94;
        if (iVar4 == 1) {
          iVar6 = 1;
        }
        if (iVar5 == 0) {
          uVar1 = local_4 >> 0x14;
        }
        else if (iVar5 == 1) {
          uVar1 = local_4 >> 0x15;
        }
        else if (iVar5 == 2) {
          uVar1 = local_4 >> 0x16;
        }
        else if (iVar5 == 3) {
          uVar1 = local_4 >> 0x17;
        }
        else if (iVar5 == 4) {
          uVar1 = local_4 >> 0x18;
        }
        else if (iVar5 == 5) {
          uVar1 = local_4 >> 0x19;
        }
        else if (iVar5 == 6) {
          uVar1 = local_4 >> 0x1a;
        }
        else {
          uVar1 = local_4 >> 0x1b;
        }
        if ((uVar1 & 1) == 0) goto LAB_00429f94;
        iVar5 = iVar5 + 1;
        cVar2 = cVar2 + '\x04';
      } while (iVar5 != 8);
      goto LAB_00429ef0;
    }
  }
LAB_00429f94:
  iVar6 = 0;
LAB_00429ef0:
  if (iVar3 == 0 || iVar6 == 0) {
    return 0;
  }
  if (iVar3 == 1 || iVar6 == 1) {
    iVar3 = 1;
  }
  return iVar3;
}

