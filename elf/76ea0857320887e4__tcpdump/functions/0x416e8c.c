// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00416e8c
// address: 0x416e8c
// body: available
// range: 0x416e8c-0x4170c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00416e8c(long param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  
  puVar6 = param_2;
  if (7 < param_3) {
    if ((*(ulong *)(param_1 + 0x80) < 2) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < param_2)) goto LAB_00416ec0;
    (**(code **)(param_1 + 0x98))(param_1,"\n\tBuffer Count: %u",CONCAT11(*param_2,param_2[1]));
    if ((*(ulong *)(param_1 + 0x80) < 2) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 2) < param_2 + 2)) goto LAB_00416ec0;
    (**(code **)(param_1 + 0x98))(param_1,", Firmware Version: %u",CONCAT11(param_2[2],param_2[3]));
    if ((*(long *)(param_1 + 0x80) == 0) ||
       ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 4)) goto LAB_00416ec0;
    (**(code **)(param_1 + 0x98))(param_1,", Sector Count: %u",param_2[4]);
    if ((*(long *)(param_1 + 0x80) == 0) ||
       ((undefined1 *)(*(long *)(param_1 + 0x80) + -1) < param_2 + 5)) goto LAB_00416ec0;
    pcVar7 = *(code **)(param_1 + 0x98);
    bVar1 = param_2[5];
    uVar4 = FUN_0046c6ac(&DAT_00475ef0,"Unknown (0x02x)",bVar1 & 0xf);
    (*pcVar7)(param_1,", AoE: %u, CCmd: %s",bVar1 >> 4,uVar4);
    uVar5 = *(ulong *)(param_1 + 0x80);
    if ((uVar5 < 2) || ((undefined1 *)(uVar5 - 2) < param_2 + 6)) goto LAB_00416ec0;
    puVar6 = param_2 + 8;
    uVar2 = (uint)CONCAT11(param_2[6],param_2[7]);
    if ((uVar2 < 0x401) && (uVar2 + 8 <= param_3)) {
      if ((uVar2 <= uVar5) && (puVar6 <= (undefined1 *)(uVar5 - uVar2))) {
        if (uVar2 == 0) {
          return;
        }
        (**(code **)(param_1 + 0x98))(param_1,"\n\tConfig String (length %u): ",uVar2);
        iVar3 = FUN_0046c14c(param_1,puVar6,uVar2,*(undefined8 *)(param_1 + 0x80));
        if (iVar3 == 0) {
          return;
        }
      }
      goto LAB_00416ec0;
    }
  }
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094," (invalid)");
  uVar5 = (long)(param_2 + param_3) - (long)puVar6;
  if ((((0 < (long)uVar5) || (param_2 + param_3 == puVar6)) && (uVar5 <= *(ulong *)(param_1 + 0x80))
      ) && (puVar6 <= (undefined1 *)(*(ulong *)(param_1 + 0x80) - uVar5))) {
    return;
  }
LAB_00416ec0:
                    /* WARNING: Could not recover jumptable at 0x00416ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_00475e58);
  return;
}

