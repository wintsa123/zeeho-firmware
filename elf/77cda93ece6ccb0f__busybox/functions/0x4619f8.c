// 功能：功能未能确认；函数体调用了 FUN_004618a8、FUN_00437870。
// rea decompile_all
// name: FUN_004619f8
// address: 0x4619f8
// body: available
// range: 0x4619f8-0x461a4b inclusive
// range: 0x461a50-0x461b2b inclusive
// range: 0x461b30-0x461b9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004619f8(undefined8 param_1,long *param_2,code *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  
  if (param_2 != (long *)0x0) {
    lVar3 = *param_2;
    if (lVar3 != 0) {
      *(byte *)(lVar3 + 0x18) = *(byte *)(lVar3 + 0x18) & 0xfe;
      plVar1 = param_2;
      param_2 = (long *)0x0;
      plVar7 = (long *)0x0;
      iVar2 = 0;
      iVar8 = 0;
      while( true ) {
        iVar6 = iVar2;
        plVar5 = param_2;
        param_2 = plVar1;
        puVar4 = (undefined8 *)*param_2;
        plVar1 = puVar4 + 2;
        if (puVar4 == (undefined8 *)0x0) break;
        iVar2 = (*param_3)(param_1,*puVar4);
        if (iVar2 == 0) {
          return puVar4;
        }
        FUN_004618a8(*param_2,plVar5,plVar7,iVar6,iVar8,0);
        if (iVar2 < 0) {
          lVar3 = puVar4[1];
          plVar1 = puVar4 + 1;
        }
        else {
          lVar3 = puVar4[2];
        }
        if (lVar3 == 0) {
          puVar4 = (undefined8 *)FUN_00437870(0x20);
          if (puVar4 == (undefined8 *)0x0) {
            return (undefined8 *)0x0;
          }
          *plVar1 = (long)puVar4;
          *puVar4 = param_1;
          puVar4[1] = 0;
          puVar4[2] = 0;
          *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 1;
          if (param_2 != plVar1) {
            FUN_004618a8(*plVar1,param_2,plVar5,iVar2,iVar6,1);
          }
          return puVar4;
        }
        plVar7 = plVar5;
        iVar8 = iVar6;
      }
    }
    puVar4 = (undefined8 *)FUN_00437870(0x20);
    if (puVar4 != (undefined8 *)0x0) {
      *param_2 = (long)puVar4;
      *puVar4 = param_1;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 1;
      return puVar4;
    }
  }
  return (undefined8 *)0x0;
}

