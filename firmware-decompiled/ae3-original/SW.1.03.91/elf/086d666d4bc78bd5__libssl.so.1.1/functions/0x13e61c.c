// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0013e61c
// address: 0x13e61c
// body: available
// range: 0x13e61c-0x13e7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e61c(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_8;
  undefined4 uStack_4;
  
  lVar3 = *(long *)(*(long *)(param_1 + 0xa8) + 0x388);
  lVar2 = *(long *)(*(long *)(param_1 + 0xa8) + 0x3d0);
  uVar7 = lVar3 + lVar2;
  if ((uVar7 == 0) || ((lVar3 != 0 && (lVar2 != 0)))) {
    iVar1 = FUN_0013ca60(param_2,&local_8);
    if (iVar1 == 0) {
      uVar5 = 0x4dd;
      uVar4 = 0x150;
      uVar6 = 0x32;
LAB_0013e778:
      FUN_0014345c(param_1,uVar6,0x1c0,uVar4,"ssl/statem/extensions_clnt.c",uVar5);
      return 0;
    }
    if (*(ulong *)(param_2 + 8) == (ulong)local_8) {
      if (uVar7 == *(ulong *)(param_2 + 8)) {
        iVar1 = FUN_0013c974(param_2,&local_8,*(undefined8 *)(*(long *)(param_1 + 0xa8) + 0x388));
        if (iVar1 != 0) {
          lVar2 = *(long *)(param_1 + 0xa8);
          iVar1 = memcmp((void *)CONCAT44(uStack_4,local_8),(void *)(lVar2 + 0x348),
                         *(size_t *)(lVar2 + 0x388));
          if (iVar1 == 0) {
            iVar1 = FUN_0013c974(param_2,&local_8,*(undefined8 *)(lVar2 + 0x3d0));
            if (iVar1 != 0) {
              lVar2 = *(long *)(param_1 + 0xa8);
              iVar1 = memcmp((void *)CONCAT44(uStack_4,local_8),(void *)(lVar2 + 0x390),
                             *(size_t *)(lVar2 + 0x3d0));
              if (iVar1 == 0) {
                *(undefined4 *)(lVar2 + 0x3d8) = 1;
                return 1;
              }
            }
            uVar5 = 0x4fb;
            uVar4 = 0x151;
            uVar6 = 0x2f;
            goto LAB_0013e778;
          }
        }
        uVar6 = 0x4f3;
      }
      else {
        uVar6 = 0x4eb;
      }
      uVar5 = 0x151;
      uVar4 = 0x2f;
    }
    else {
      uVar6 = 0x4e4;
      uVar5 = 0x150;
      uVar4 = 0x32;
    }
  }
  else {
    uVar6 = 0x4d6;
    uVar5 = 0x44;
    uVar4 = 0x50;
  }
  FUN_0014345c(param_1,uVar4,0x1c0,uVar5,"ssl/statem/extensions_clnt.c",uVar6);
  return 0;
}

