// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0018b09c
// address: 0x18b09c
// body: available
// range: 0x18b09c-0x18b20f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018b09c(long *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 local_8;
  
  lVar7 = *param_1;
  iVar1 = FUN_0017b130();
  if (iVar1 != 0) {
    return;
  }
  if (param_2 == 0) {
    for (iVar1 = 0; iVar1 < *(int *)(lVar7 + 0x28); iVar1 = iVar1 + 1) {
      if (iVar1 != 1) {
        FUN_0018aef8(param_1,iVar1);
      }
    }
    goto LAB_0018b0dc;
  }
  if (*(int *)(param_3 + 8) == 0) {
    uVar2 = FUN_001254d4(lVar7,param_2);
    iVar1 = FUN_00115888(lVar7,uVar2);
    FUN_001269e8(lVar7,uVar2);
    if (-1 < iVar1) {
      FUN_0018aef8(param_1,iVar1);
      goto LAB_0018b0dc;
    }
  }
  uVar3 = FUN_00145748(param_1,param_2,param_3,&local_8);
  if ((int)uVar3 < 0) goto LAB_0018b0dc;
  if (*(int *)(param_3 + 8) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)
             (*(long *)(lVar7 + 0x20) +
             (-(uVar3 >> 0x1f & 1) & 0xffffffe000000000 | (uVar3 & 0xffffffff) << 5));
  }
  lVar4 = FUN_001254d4(lVar7,local_8);
  if (lVar4 == 0) goto LAB_0018b0dc;
  lVar5 = FUN_00115800(lVar7,lVar4,uVar2);
  if (lVar5 == 0) {
    lVar6 = FUN_0017b620(param_1,0,lVar4,uVar2);
    if (lVar6 != 0) {
      lVar5 = 0;
      goto LAB_0018b1cc;
    }
  }
  else {
    lVar6 = *(long *)(lVar5 + 0x18);
LAB_0018b1cc:
    FUN_0018afc8(param_1,lVar6,lVar5);
  }
  FUN_001269e8(lVar7,lVar4);
LAB_0018b0dc:
  if ((*(char *)(lVar7 + 0x6a) == '\0') && (lVar7 = FUN_0013a18c(param_1), lVar7 != 0)) {
    FUN_0013a1bc(lVar7,0x9f);
  }
  return;
}

