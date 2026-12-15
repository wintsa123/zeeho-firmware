// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0044d240
// address: 0x44d240
// body: available
// range: 0x44d240-0x44d373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0044d240(undefined8 *param_1,int param_2,ushort *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  plVar5 = (long *)param_1[1];
  do {
    puVar6 = plVar5 + -1;
    if (puVar6 == param_1) {
      return (undefined8 *)0x0;
    }
    if (param_2 == *(int *)(plVar5 + 0xb)) {
      return puVar6;
    }
    if (*(int *)((long)plVar5 + 0x5c) != 0) {
      puVar4 = param_3;
      iVar3 = param_4;
      while( true ) {
        if (((iVar3 < 4) || (uVar2 = *puVar4, uVar2 < 4)) || (iVar3 < (int)(uint)uVar2))
        goto LAB_0044d2c0;
        if (puVar4[1] == 3) break;
        uVar1 = uVar2 + 3 & 0xfffffffc;
        iVar3 = iVar3 - uVar1;
        puVar4 = (ushort *)((long)puVar4 + (ulong)uVar1);
      }
      iVar3 = strcmp((char *)(puVar4 + 2),(char *)(plVar5[0x7a] + 0x20));
      if (iVar3 == 0) {
        FUN_00444154(*puVar6);
        FUN_00427ff0(2,"nl80211: Update ifindex for a removed interface");
        iVar3 = FUN_0044c928(puVar6,0,0,0);
        if (-1 < iVar3) {
          return puVar6;
        }
        FUN_00427ff0(2,
                     "nl80211: Found matching own interface, but failed to complete reinitialization"
                    );
        if (param_5 == (undefined4 *)0x0) {
          return puVar6;
        }
        *param_5 = 1;
        return puVar6;
      }
    }
LAB_0044d2c0:
    iVar3 = FUN_00440b18(puVar6,param_2,0xffffffff);
    if (iVar3 != 0) {
      return puVar6;
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

