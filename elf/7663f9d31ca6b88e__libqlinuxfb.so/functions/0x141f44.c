// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_00141f44
// address: 0x141f44
// body: available
// range: 0x141f44-0x14207b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00141f44(long *param_1,int param_2,long param_3)

{
  undefined2 *puVar1;
  char *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined2 extraout_var;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  int iVar7;
  ulong uVar8;
  char *pcVar9;
  ulong uVar10;
  char cVar11;
  undefined2 local_a;
  char *local_8;
  
  puVar6 = (undefined8 *)FUN_00140e04();
  pcVar9 = (char *)puVar6[2];
  local_8 = (char *)*puVar6;
  if (pcVar9 <= local_8) {
    uVar8 = 0;
    goto LAB_0014203c;
  }
  if (*local_8 == '[') {
    cVar11 = ']';
LAB_00141f9c:
    local_8 = local_8 + 1;
  }
  else {
    if (*local_8 == '{') {
      cVar11 = '}';
      goto LAB_00141f9c;
    }
    cVar11 = '\0';
  }
  uVar10 = 0;
  do {
    uVar8 = uVar10 & 0xffffffff;
    if (pcVar9 <= local_8) break;
    FUN_00140bf8(&local_8,pcVar9);
    pcVar2 = local_8;
    if (pcVar9 <= local_8) break;
    if (*local_8 == cVar11) {
      local_8 = local_8 + 1;
      break;
    }
    bVar3 = false;
    bVar4 = false;
    bVar5 = false;
    if (param_3 != 0) {
      iVar7 = (int)uVar8;
      bVar5 = SBORROW4(param_2,iVar7);
      bVar3 = param_2 - iVar7 < 0;
      bVar4 = param_2 == iVar7;
    }
    if (bVar4 || bVar3 != bVar5) break;
    FUN_00141afc(&local_8,extraout_x1,0);
    puVar1 = &local_a;
    if (param_3 != 0) {
      puVar1 = (undefined2 *)(param_3 + uVar10 * 2);
    }
    *puVar1 = extraout_var;
    if (pcVar2 == local_8) {
      uVar8 = 0xffffffff;
      break;
    }
    uVar8 = (ulong)((int)uVar10 + 1);
    uVar10 = uVar10 + 1;
  } while (cVar11 != '\0');
LAB_0014203c:
  *param_1 = (long)local_8;
  return uVar8 & 0xffffffff;
}

