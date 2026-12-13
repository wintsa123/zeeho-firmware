// 功能：功能未能确认；函数体调用了 FUN_004a2860、FUN_004a3d18。
// rea decompile_all
// name: FUN_004a3718
// address: 0x4a3718
// body: available
// range: 0x4a3718-0x4a3763 inclusive
// range: 0x4a3768-0x4a384b inclusive
// range: 0x4a3850-0x4a38ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x004a3884) */
/* WARNING: Removing unreachable block (ram,0x004a3748) */
/* WARNING: Removing unreachable block (ram,0x004a3798) */

long FUN_004a3718(ulong param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  long local_10;
  undefined4 local_8;
  
  for (puVar9 = DAT_005292b0; puVar9 != (ulong *)0x0; puVar9 = (ulong *)puVar9[5]) {
    if (*puVar9 <= param_1) {
      lVar7 = FUN_004a2860(puVar9,param_1);
      goto joined_r0x004a378c;
    }
  }
  do {
    while( true ) {
      puVar9 = DAT_005292a8;
      if (puVar9 == (ulong *)0x0) {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        local_10 = 0;
        local_8 = 1;
        DAT_005292a8 = puVar9;
        local_30 = param_1;
        iVar5 = FUN_004a3d18(&LAB_004a2ef8,&local_30);
        if (iVar5 < 0) {
          return 0;
        }
        if (local_10 == 0) {
          return 0;
        }
        *param_2 = local_28;
        param_2[1] = local_20;
        param_2[2] = local_18;
        return local_10;
      }
      DAT_005292a8 = (ulong *)puVar9[5];
      lVar7 = FUN_004a2860(puVar9,param_1);
      if ((DAT_005292b0 != (ulong *)0x0) && (puVar8 = DAT_005292b0, *puVar9 <= *DAT_005292b0))
      break;
      puVar9[5] = (ulong)DAT_005292b0;
      DAT_005292b0 = puVar9;
      if (lVar7 != 0) goto LAB_004a3790;
    }
    do {
      puVar1 = puVar8 + 5;
      puVar8 = (ulong *)puVar8[5];
      if (puVar8 == (ulong *)0x0) break;
    } while (*puVar9 <= *puVar8);
    puVar9[5] = (ulong)puVar8;
    *puVar1 = (ulong)puVar9;
joined_r0x004a378c:
  } while (lVar7 == 0);
LAB_004a3790:
  uVar3 = puVar9[4];
  uVar2 = puVar9[2];
  *param_2 = puVar9[1];
  param_2[1] = uVar2;
  if (((byte)uVar3 >> 2 & 1) == 0) {
    uVar4 = (undefined1)((ushort)puVar9[4] >> 3);
  }
  else {
    uVar4 = FUN_004a2138((lVar7 + 4) - (long)*(int *)(lVar7 + 4));
  }
  uVar6 = FUN_004a2248(uVar4,puVar9 + 1,puVar9 + 2);
  FUN_004a2008(uVar4,uVar6,lVar7 + 8,&local_30);
  param_2[2] = local_30;
  return lVar7;
}

