// 功能：功能未能确认；可见将 0 写入 param_2 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00491f04
// address: 0x491f04
// body: available
// range: 0x491f04-0x492073 inclusive
// range: 0x492078-0x49209b inclusive
// range: 0x4920a0-0x4920ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00491f04(undefined *param_1,long *param_2,char param_3)

{
  undefined *puVar1;
  char cVar2;
  long lVar3;
  undefined *puVar4;
  char local_18 [4];
  undefined4 local_14;
  long *local_10;
  long *plStack_8;
  
  local_18[0] = param_3;
  local_10 = param_2;
  if (param_3 == '\0') {
    plStack_8 = param_2 + (ulong)*(uint *)(param_2 + 1) * 2 + 2;
    if (*(long *)(param_1 + 0x128) != 0) goto LAB_00491f50;
LAB_00491fe4:
    local_14 = 0;
    puVar4 = param_1;
    do {
      lVar3 = *(long *)(puVar4 + 0x318);
      if (lVar3 != -1) {
        if (lVar3 == 0) {
          cVar2 = FUN_00491388(puVar4,puVar4 + 0x318,0xf,"RPATH");
          if (cVar2 == '\0') goto LAB_00492010;
          lVar3 = *(long *)(puVar4 + 0x318);
        }
        FUN_00490aa8(local_18,lVar3);
      }
LAB_00492010:
      puVar1 = PTR_DAT_005267d0;
      puVar4 = *(undefined **)(puVar4 + 0x2d8);
    } while (puVar4 != (undefined *)0x0);
    if (((*(long *)(param_1 + 0x30) == 0) && (PTR_DAT_005267d0 != (undefined *)0x0)) &&
       ((PTR_DAT_005267d0[0x314] & 3) != 2 && param_1 != PTR_DAT_005267d0)) {
      lVar3 = *(long *)(PTR_DAT_005267d0 + 0x318);
      if (lVar3 != -1) {
        if (lVar3 == 0) {
          cVar2 = FUN_00491388(PTR_DAT_005267d0,PTR_DAT_005267d0 + 0x318,0xf,"RPATH");
          if (cVar2 == '\0') goto LAB_00491f54;
          lVar3 = *(long *)(puVar1 + 0x318);
        }
        FUN_00490aa8(local_18,lVar3);
      }
    }
  }
  else {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    plStack_8 = param_2 + 2;
    if (*(long *)(param_1 + 0x128) == 0) goto LAB_00491fe4;
LAB_00491f50:
    local_14 = 0;
  }
LAB_00491f54:
  FUN_00490aa8(local_18,DAT_00525120);
  lVar3 = *(long *)(param_1 + 0x3a8);
  if (lVar3 != -1) {
    if (lVar3 == 0) {
      cVar2 = FUN_00491388(param_1,param_1 + 0x3a8,0x1d,"RUNPATH");
      if (cVar2 == '\0') goto LAB_00491f84;
      lVar3 = *(long *)(param_1 + 0x3a8);
    }
    FUN_00490aa8(local_18,lVar3);
  }
LAB_00491f84:
  if ((*(uint *)(param_1 + 0x3d4) >> 0xb & 1) == 0) {
    FUN_00490aa8(local_18,DAT_00525110);
  }
  if (param_3 != '\0') {
    *param_2 = *param_2 + ((ulong)*(uint *)(param_2 + 1) + 1) * 0x10;
  }
  return;
}

