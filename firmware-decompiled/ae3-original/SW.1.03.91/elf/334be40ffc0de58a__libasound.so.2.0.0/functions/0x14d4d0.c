// 功能：功能未能确认；根据 local_1c 分派处理分支。
// rea decompile_all
// name: FUN_0014d4d0
// address: 0x14d4d0
// body: available
// range: 0x14d4d0-0x14d643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014d4d0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  undefined4 local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar5 = *(long *)(param_1 + 0x20);
  lVar2 = FUN_0014d46c(lVar5);
  if (lVar2 == -1) {
    return -2;
  }
  iVar1 = (**(code **)(*(long *)(lVar5 + 0xf0) + 0x28))
                    (lVar5,lVar2,&local_1c,param_2 + 0x44,param_2 + 0x48);
  if (iVar1 < 0) goto LAB_0014d588;
  lVar3 = *(long *)(lVar5 + 0xf0);
  *(undefined4 *)(param_2 + 0x40) = local_1c;
  switch(local_1c) {
  case 1:
    *(undefined8 *)(param_2 + 0x50) = 0;
    *(undefined8 *)(param_2 + 0x58) = 1;
  default:
    iVar1 = 0;
    goto LAB_0014d588;
  case 2:
    if (*(code **)(lVar3 + 0x30) != (code *)0x0) {
      iVar1 = (**(code **)(lVar3 + 0x30))(lVar5,lVar2,param_2 + 0x50,param_2 + 0x58,param_2 + 0x60);
      goto LAB_0014d588;
    }
    break;
  case 3:
    if (*(code **)(lVar3 + 0x40) != (code *)0x0) {
      iVar1 = (**(code **)(lVar3 + 0x40))(lVar5,lVar2,param_2 + 0x50);
      (**(code **)(*(long *)(lVar5 + 0xf0) + 0x48))
                (lVar5,lVar2,*(undefined4 *)(param_2 + 0x54),param_2 + 0x58,0x40);
      goto LAB_0014d588;
    }
    break;
  case 6:
    if (*(code **)(lVar3 + 0x38) != (code *)0x0) {
      iVar1 = (**(code **)(lVar3 + 0x38))(lVar5,lVar2,&local_18,&local_10,&local_8);
      *(undefined8 *)(param_2 + 0x50) = local_18;
      *(undefined8 *)(param_2 + 0x58) = local_10;
      *(undefined8 *)(param_2 + 0x60) = local_8;
      goto LAB_0014d588;
    }
  }
  iVar1 = -0x16;
LAB_0014d588:
  pcVar4 = *(code **)(*(long *)(lVar5 + 0xf0) + 0x20);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(lVar5,lVar2);
  }
  return iVar1;
}

