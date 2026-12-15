// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00417d04
// address: 0x417d04
// body: available
// range: 0x417d04-0x417eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00417d04(long param_1,undefined8 param_2,uint param_3,long param_4,uint param_5)

{
  char cVar1;
  int iVar2;
  int *__ptr;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  int *piVar8;
  
  if (param_4 == 0) {
    iVar2 = 0;
    if (*(byte *)(param_1 + 7) != 0) {
      iVar2 = (int)((uint)*(byte *)(param_1 + 6) - (uint)*(byte *)(param_1 + 5)) /
              (int)(uint)*(byte *)(param_1 + 7);
    }
    param_5 = iVar2 + 1;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 3 || iVar2 == 6) {
    uVar4 = 4;
  }
  else {
    uVar5 = 8;
    if (iVar2 != 5) {
      uVar5 = 1;
    }
    uVar4 = (ulong)uVar5;
  }
  __ptr = (int *)FUN_0041b438((ulong)((param_5 & 0xff) * (int)uVar4 + 1) << 2);
  if (__ptr == (int *)0x0) {
    FUN_004161dc(5,"Beacon Report: Failed to allocate freqs array");
  }
  else {
    piVar8 = __ptr;
    for (lVar6 = 0; uVar5 = (uint)lVar6 & 0xff, uVar5 < (param_5 & 0xff); lVar6 = lVar6 + 1) {
      if (param_4 == 0) {
        uVar5 = (uint)*(byte *)(param_1 + 5) + uVar5 * *(byte *)(param_1 + 7) & 0xff;
      }
      else {
        uVar5 = (uint)*(byte *)(param_4 + lVar6);
      }
      iVar2 = FUN_00417788(param_2,uVar5,*(undefined1 *)(param_1 + 8));
      if (iVar2 != 0) {
        uVar7 = param_3 & 1;
        if (iVar2 != 1) {
          uVar7 = 0;
        }
        if (uVar7 == 0) {
          cVar1 = *(char *)(param_1 + 4);
          uVar7 = uVar5 + ((int)uVar4 * -2 & 0xffU) + 2;
          uVar3 = 0;
          do {
            uVar7 = uVar7 & 0xff;
            iVar2 = FUN_004931b4(0,cVar1,uVar7);
            piVar8[uVar3] = iVar2;
            if ((iVar2 < 0) && ((byte)(cVar1 + 0x80U) < 3)) {
              piVar8[uVar3] = uVar7 * 5 + 5000;
            }
            uVar7 = uVar7 + 4;
            if (piVar8[uVar3] < 0) {
              FUN_004161dc(2,"Beacon Report: Invalid channel %u",uVar5);
              goto LAB_00417eb0;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar4);
          piVar8 = piVar8 + uVar4;
        }
      }
    }
    if (*__ptr == 0) {
LAB_00417eb0:
      free(__ptr);
      __ptr = (int *)0x0;
    }
  }
  return __ptr;
}

