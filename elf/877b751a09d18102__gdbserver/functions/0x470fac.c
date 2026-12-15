// 功能：功能未能确认；函数体调用了 FUN_0047012c、FUN_0047115c。
// rea decompile_all
// name: FUN_00470fac
// address: 0x470fac
// body: available
// range: 0x470fac-0x4710db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00470fac(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  local_48 = param_4;
  uStack_40 = param_5;
  local_38 = param_3;
  local_30 = param_2;
  local_28 = param_1;
  do {
    local_8 = (local_30 + -1) / 2;
    if (local_38 < local_30) {
      uVar3 = FUN_0047012c(&local_28,local_8);
      cVar2 = FUN_0047115c(param_6,uVar3,&local_48);
      if (cVar2 == '\0') goto LAB_00471028;
      bVar1 = true;
    }
    else {
LAB_00471028:
      bVar1 = false;
    }
    if (!bVar1) {
      puVar4 = (undefined8 *)FUN_0047016c(&local_48);
      local_10 = FUN_0047012c(&local_28,local_30);
      puVar5 = (undefined8 *)FUN_0046f448(&local_10);
      uVar3 = puVar4[1];
      *puVar5 = *puVar4;
      puVar5[1] = uVar3;
      return;
    }
    local_20 = FUN_0047012c(&local_28,local_8);
    FUN_0046f448(&local_20);
    puVar4 = (undefined8 *)FUN_0047016c();
    local_18 = FUN_0047012c(&local_28,local_30);
    puVar5 = (undefined8 *)FUN_0046f448(&local_18);
    uVar3 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar3;
    local_30 = local_8;
  } while( true );
}

