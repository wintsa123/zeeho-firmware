// 功能：功能未能确认；函数体调用了 FUN_00120a08、FUN_00120600。
// rea decompile_all
// name: FUN_0013c290
// address: 0x13c290
// body: available
// range: 0x13c290-0x13c44f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0013c290(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,undefined8 param_5)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  iVar2 = FUN_00120a08(param_2,2);
  if ((iVar2 == 0) || (((param_3 & 0x180) != 0 && (iVar2 = FUN_00120600(param_2,2), iVar2 == 0)))) {
    uVar3 = 0x328;
    iVar2 = 0x44;
LAB_0013c2e0:
    FUN_0014345c(param_1,0x50,0x1bf,iVar2,"ssl/statem/extensions.c",uVar3);
  }
  else {
    if ((param_3 >> 7 & 1) != 0) {
      iVar2 = FUN_0014c1d4(param_1,auStack_8,&local_4,0);
      if (iVar2 != 0) {
        uVar3 = 0x330;
        goto LAB_0013c2e0;
      }
      FUN_0013f8a0(*(long *)(param_1 + 0x490) + 0x1e8);
    }
    iVar2 = FUN_0013fa0c(param_1,param_3,param_2,param_4,param_5,local_4);
    if (iVar2 != 0) {
      puVar4 = &DAT_0017833c;
      lVar5 = 0;
      do {
        iVar2 = FUN_0013c21c(param_1,*puVar4,param_3,local_4);
        if (iVar2 != 0) {
          pcVar1 = *(code **)(puVar4 + 7);
          if (*(int *)(param_1 + 0x38) == 0) {
            pcVar1 = *(code **)(puVar4 + 9);
          }
          if (pcVar1 != (code *)0x0) {
            iVar2 = (*pcVar1)(param_1,param_2,param_3,param_4,param_5);
            if (iVar2 == 0) {
              return 0;
            }
            if ((iVar2 == 1) && ((param_3 & 0x6080) != 0)) {
              *(byte *)(param_1 + lVar5 + 0x610) = *(byte *)(param_1 + lVar5 + 0x610) | 2;
            }
          }
        }
        lVar5 = lVar5 + 1;
        puVar4 = puVar4 + 0xe;
      } while (lVar5 != 0x1a);
      iVar2 = FUN_00120668(param_2);
      if (iVar2 == 0) {
        FUN_0014345c(param_1,0x50,0x1bf,0x44,"ssl/statem/extensions.c",0x35c);
        return 0;
      }
      return 1;
    }
  }
  return 0;
}

