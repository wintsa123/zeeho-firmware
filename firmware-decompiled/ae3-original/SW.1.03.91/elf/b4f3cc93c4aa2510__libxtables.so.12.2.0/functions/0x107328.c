// 功能：功能未能确认；可见对 strdup、strsep 的调用。
// rea decompile_all
// name: FUN_00107328
// address: 0x107328
// body: available
// range: 0x107328-0x1074eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10744c to 0x103570 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107328(undefined8 *param_1)

{
  ulong uVar1;
  uint uVar2;
  char *__ptr;
  undefined8 uVar3;
  byte extraout_w1;
  byte bVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  uint uVar8;
  undefined8 *puVar9;
  char *local_8;
  
  puVar9 = (undefined8 *)param_1[2];
  __ptr = strdup((char *)*param_1);
  local_8 = __ptr;
  if (__ptr == (char *)0x0) {
    __ptr = (char *)(**(code **)(xt_params + 0x28))(4,"strdup");
  }
  uVar8 = (uint)((ulong)puVar9[4] >> 1);
  if (uVar8 == 0) {
    uVar8 = 2;
  }
  if ((puVar9[4] & 1) == 0) goto LAB_001073bc;
  pcVar6 = "xtopt_parse_mport";
  pcVar5 = "%s: memory block does not have proper size\n";
  pcVar7 = *(code **)(xt_params + 0x28);
  uVar3 = 1;
LAB_001073b8:
  (*pcVar7)(uVar3,pcVar5,pcVar6);
LAB_001073bc:
  *(undefined1 *)((long)param_1 + 0x25) = 0;
  *(undefined4 *)(param_1 + 5) = 0xffff0000;
  do {
    pcVar6 = strsep(&local_8,":");
    bVar4 = *(byte *)((long)param_1 + 0x25);
    if (pcVar6 == (char *)0x0) {
      if (bVar4 == 1) {
        *(undefined2 *)((long)param_1 + 0x2a) = *(undefined2 *)(param_1 + 5);
        *(undefined1 *)((long)param_1 + 0x25) = 2;
      }
      if ((*(uint *)(puVar9 + 3) >> 3 & 1) != 0) {
        uVar1 = (ulong)uVar8;
        if (*(byte *)((long)param_1 + 0x25) <= uVar8) {
          uVar1 = (ulong)*(byte *)((long)param_1 + 0x25);
        }
        memcpy((void *)(param_1[3] + (ulong)*(uint *)(param_1[2] + 0x1c)),param_1 + 5,uVar1 << 1);
      }
      free(__ptr);
      return;
    }
    if (bVar4 == uVar8) {
      (**(code **)(xt_params + 0x28))
                (2,"%s: Too many components for option \"--%s\" (max: %u)\n",param_1[1],*puVar9,
                 uVar8);
      bVar4 = extraout_w1;
    }
    if (*pcVar6 != '\0') {
      uVar2 = FUN_001072a0();
      if ((int)uVar2 < 0) break;
      if ((*(uint *)(puVar9 + 3) >> 4 & 1) != 0) {
        uVar2 = ((uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8) & 0xffff;
      }
      bVar4 = *(byte *)((long)param_1 + 0x25);
      if (bVar4 < 2) {
        *(short *)((long)param_1 + (long)(int)(uint)bVar4 * 2 + 0x28) = (short)uVar2;
      }
    }
    *(byte *)((long)param_1 + 0x25) = bVar4 + 1;
  } while( true );
  pcVar5 = "Port \"%s\" does not resolve to anything.\n";
  pcVar7 = *(code **)(xt_params + 0x28);
  uVar3 = 2;
  goto LAB_001073b8;
}

