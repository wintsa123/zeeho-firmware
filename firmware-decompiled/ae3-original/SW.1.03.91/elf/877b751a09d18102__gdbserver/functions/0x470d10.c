// 功能：功能未能确认；函数体调用了 FUN_0047012c、FUN_00470568。
// rea decompile_all
// name: FUN_00470d10
// address: 0x470d10
// body: available
// range: 0x470d10-0x470eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00470d10(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,
                 undefined8 param_5,undefined1 param_6)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined4 unaff_w20;
  undefined1 local_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  ulong local_58;
  long local_50;
  undefined8 local_48 [2];
  undefined1 auStack_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  long local_8;
  
  local_70[0] = param_6;
  local_68 = param_4;
  uStack_60 = param_5;
  local_58 = param_3;
  local_48[0] = param_1;
  local_10 = param_2;
  local_8 = param_2;
  while (local_50 = local_8, local_8 < (long)(local_58 - 1) / 2) {
    local_8 = (local_8 + 1) * 2;
    uVar2 = FUN_0047012c(local_48,local_8);
    uVar3 = FUN_0047012c(local_48,local_8 + -1);
    cVar1 = FUN_00470568(local_70,uVar2,uVar3);
    if (cVar1 != '\0') {
      local_8 = local_8 + -1;
    }
    local_30 = FUN_0047012c(local_48,local_8);
    FUN_0046f448(&local_30);
    puVar4 = (undefined8 *)FUN_0047016c();
    local_28 = FUN_0047012c(local_48,local_50);
    puVar5 = (undefined8 *)FUN_0046f448(&local_28);
    uVar2 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar2;
  }
  if (((local_58 & 1) == 0) && (local_8 == (long)(local_58 - 2) / 2)) {
    local_8 = (local_8 + 1) * 2;
    local_20 = FUN_0047012c(local_48,local_8 + -1);
    FUN_0046f448(&local_20);
    puVar4 = (undefined8 *)FUN_0047016c();
    local_18 = FUN_0047012c(local_48,local_50);
    puVar5 = (undefined8 *)FUN_0046f448(&local_18);
    uVar2 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar2;
    local_50 = local_8 + -1;
  }
  FUN_00470cfc(local_70);
  FUN_0046eea0(auStack_38,unaff_w20);
  puVar4 = (undefined8 *)FUN_0047016c(&local_68);
  FUN_00470fac(local_48[0],local_50,local_10,*puVar4,puVar4[1],auStack_38);
  return;
}

