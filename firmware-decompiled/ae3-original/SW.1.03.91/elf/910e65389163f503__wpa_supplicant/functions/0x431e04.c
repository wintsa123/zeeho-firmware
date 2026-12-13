// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00431e04
// address: 0x431e04
// body: available
// range: 0x431e04-0x43215b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431e04(long *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  char *__s;
  undefined4 local_8;
  
  lVar7 = *(long *)(*param_1 + 0xb8);
  if ((lVar7 != 0) && (((uint)param_1[0x76] >> 0xb & 1) != 0)) {
    if ((*(uint *)(param_1[0x1c] + 0x214) & 1) != 0) {
      FUN_00437970(lVar7,*(undefined8 *)(param_1[0x1c] + 0xc0));
    }
    if ((*(uint *)(param_1[0x1c] + 0x214) >> 2 & 1) != 0) {
      FUN_00437b34(lVar7,param_1[0x1c] + 0xe8);
    }
    if ((param_1[0x82] != 0) && ((*(uint *)(param_1[0x1c] + 0x214) >> 1 & 1) != 0)) {
      FUN_00437b14(lVar7,*(undefined2 *)(param_1[0x82] + 0x138));
    }
    if ((param_1[0x82] != 0) && ((*(uint *)(param_1[0x1c] + 0x214) >> 4 & 1) != 0)) {
      FUN_00437b20(lVar7,param_1[0x82] + 0x18);
    }
    if ((*(uint *)(param_1[0x1c] + 0x214) >> 8 & 1) != 0) {
      FUN_004379c4(lVar7,*(undefined8 *)(param_1[0x1c] + 200));
      FUN_00437a18(lVar7,*(undefined8 *)(param_1[0x1c] + 0xd0));
      FUN_00437a6c(lVar7,*(undefined8 *)(param_1[0x1c] + 0xd8));
      FUN_00437ac0(lVar7,*(undefined8 *)(param_1[0x1c] + 0xe0));
    }
    lVar4 = param_1[0x1c];
    if ((*(uint *)(lVar4 + 0x214) >> 6 & 1) != 0) {
      FUN_00437b48(lVar7,lVar4 + 0x104,(long)*(int *)(lVar4 + 300));
    }
    if ((*(uint *)(param_1[0x1c] + 0x214) >> 10 & 1) != 0) {
      iVar1 = 0;
      FUN_00437b7c(lVar7);
      do {
        if (*(long *)(param_1[0x1c] + (long)iVar1 * 8 + 400) != 0) {
          FUN_00437bb0(lVar7);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 10);
    }
    lVar4 = param_1[0x1c];
    if ((((*(uint *)(lVar4 + 0x214) >> 5 & 1) != 0) && (*(char *)(lVar4 + 0xfc) != '\0')) &&
       (*(char *)(lVar4 + 0xfd) != '\0')) {
      local_8._0_3_ = CONCAT12(4,CONCAT11(*(char *)(lVar4 + 0xfd),*(char *)(lVar4 + 0xfc)));
      FUN_00437c18(lVar7,&local_8);
    }
    if ((*(uint *)(param_1[0x1c] + 0x214) >> 7 & 1) != 0) {
      __s = *(char **)(param_1[0x1c] + 0x148);
      if (__s == (char *)0x0) {
        sVar2 = 0;
      }
      else {
        sVar2 = strlen(__s);
      }
      FUN_0043d000(lVar7,__s,sVar2);
    }
    if ((*(uint *)(param_1[0x1c] + 0x214) >> 9 & 1) != 0) {
      FUN_0043d254(lVar7,*(undefined4 *)(param_1[0x1c] + 0x154));
    }
    lVar4 = param_1[0x1c];
    if ((*(uint *)(lVar4 + 0x214) >> 0xb & 1) != 0) {
      if ((*(uint *)(lVar4 + 0x130) == 0) || (*(uint *)(lVar4 + 0x134) == 0)) {
        iVar1 = FUN_0041b158(&local_8,4);
        if (iVar1 < 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = (local_8 % 3) * 5 + 1;
        }
        uVar6 = 0;
        uVar3 = 0x51;
      }
      else {
        uVar3 = *(uint *)(lVar4 + 0x130) & 0xff;
        uVar5 = *(uint *)(lVar4 + 0x134) & 0xff;
        uVar6 = 1;
      }
      iVar1 = FUN_0043cf44(lVar7,uVar3,uVar5,uVar6);
      if (iVar1 != 0) {
        FUN_004161dc(5,"P2P: Own listen channel update failed: %d",iVar1);
      }
    }
    lVar4 = param_1[0x1c];
    if ((*(uint *)(lVar4 + 0x214) >> 0xc & 1) != 0) {
      if ((*(uint *)(lVar4 + 0x138) == 0) || (*(uint *)(lVar4 + 0x13c) == 0)) {
        iVar1 = FUN_0041b158(&local_8,4);
        if (iVar1 < 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = (local_8 % 3) * 5 + 1;
        }
        uVar6 = 0;
        uVar3 = 0x51;
      }
      else {
        uVar3 = *(uint *)(lVar4 + 0x138) & 0xff;
        uVar5 = *(uint *)(lVar4 + 0x13c) & 0xff;
        uVar6 = 1;
      }
      iVar1 = FUN_0043d08c(lVar7,uVar3,uVar5,uVar6);
      if (iVar1 != 0) {
        FUN_004161dc(5,"P2P: Own oper channel update failed: %d",iVar1);
      }
    }
    lVar4 = param_1[0x1c];
    if ((*(uint *)(lVar4 + 0x214) >> 0xd & 1) != 0) {
      iVar1 = FUN_00438260(lVar7,*(undefined4 *)(lVar4 + 0x158),*(undefined8 *)(lVar4 + 0x160));
      if (iVar1 < 0) {
        FUN_004161dc(5,"P2P: Preferred channel list update failed");
      }
      iVar1 = FUN_0043d100(lVar7,param_1[0x1c] + 0x168);
      if (iVar1 < 0) {
        FUN_004161dc(5,"P2P: No GO channel list update failed");
      }
    }
    if ((*(uint *)(param_1[0x1c] + 0x214) >> 0x10 & 1) != 0) {
      FUN_0043ee80(lVar7,*(undefined4 *)(param_1[0x1c] + 0x1e8));
    }
  }
  return;
}

