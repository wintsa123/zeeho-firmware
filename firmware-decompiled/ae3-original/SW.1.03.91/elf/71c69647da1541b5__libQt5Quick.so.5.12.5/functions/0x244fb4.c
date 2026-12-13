// 功能：功能未能确认；函数体调用了 FUN_00246c1c、FUN_0024686c。
// rea decompile_all
// name: FUN_00244fb4
// address: 0x244fb4
// body: available
// range: 0x244fb4-0x245137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00244fb4(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4)

{
  short sVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  short *psVar7;
  long *local_20;
  int local_18;
  int iStack_14;
  long **local_10;
  short *local_8;
  
  iStack_14 = 0;
  lVar3 = *param_3;
  lVar6 = *(long *)(lVar3 + 0x10);
  lVar4 = *param_2;
  while( true ) {
    psVar7 = (short *)*param_2;
    sVar1 = *psVar7;
    if (sVar1 == 0) {
      return;
    }
    local_18 = (int)(lVar4 - (lVar3 + lVar6) >> 1);
    local_20 = param_3;
    if (sVar1 == 0x3b) break;
    iStack_14 = iStack_14 + 1;
    if (sVar1 == 0x20) {
      local_18 = local_18 + -1;
      local_10 = &local_20;
      local_8 = psVar7;
      FUN_00246c1c(param_4,&local_10);
      return;
    }
    *param_2 = (long)(psVar7 + 1);
  }
  FUN_0024686c(&local_10,&DAT_003c4e3d);
  cVar2 = operator==(local_10,local_8,&local_20);
  if (cVar2 == '\0') {
    FUN_0024686c(&local_10,"lt");
    cVar2 = operator==(local_10,local_8,&local_20);
    if (cVar2 == '\0') {
      FUN_0024686c(&local_10,&DAT_003c4e40);
      cVar2 = operator==(local_10,local_8,&local_20);
      if (cVar2 == '\0') {
        FUN_0024686c(&local_10,&DAT_003c4e44);
        cVar2 = operator==(local_10,local_8,&local_20);
        if (cVar2 == '\0') {
          FUN_0024686c(&local_10,&DAT_003c4e49);
          cVar2 = operator==(local_10,local_8,&local_20);
          if (cVar2 == '\0') {
            return;
          }
          uVar5 = 0xa0;
        }
        else {
          uVar5 = 0x22;
        }
      }
      else {
        uVar5 = 0x26;
      }
    }
    else {
      uVar5 = 0x3c;
    }
  }
  else {
    uVar5 = 0x3e;
  }
  FUN_002468a8(param_4,uVar5);
  return;
}

