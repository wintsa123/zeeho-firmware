// 功能：功能未能确认；可见对 QStringRef::toUtf8、QQmlPropertyCache::findProperty 的调用。
// rea decompile_all
// name: FUN_002fc030
// address: 0x2fc030
// body: available
// range: 0x2fc030-0x2fc1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_002fc030(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,undefined8 *param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  undefined1 auVar9 [16];
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  uint local_4;
  
  lVar4 = FUN_001c05e8(param_2,0);
  if ((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x78), lVar4 == 0)) {
    if ((param_1 == 0) ||
       (lVar4 = FUN_002fb27c(*(undefined8 *)(param_1 + 8),param_2,0xffffffff), lVar4 == 0)) {
      uVar6 = (**(code **)*param_2)(param_2);
      QStringRef::toUtf8();
      FUN_002f85dc(&local_30,uVar6,&local_10);
      *param_5 = local_30;
      param_5[1] = uStack_28;
      param_5[2] = local_20;
      param_5[3] = uStack_18;
      FUN_001b9960(&local_10);
      if (*(short *)((long)param_5 + 4) == -1) {
        param_5 = (undefined8 *)0x0;
      }
      return param_5;
    }
    lVar5 = FUN_001c05e8(param_2,1);
    FUN_001c0a20(lVar4 + 8);
    *(long *)(lVar5 + 0x78) = lVar4;
  }
  uVar6 = FUN_001f5a98(param_3);
  if (*(int *)(lVar4 + 0x48) == 0) {
    puVar8 = (ulong *)0x0;
  }
  else {
    local_8 = *(undefined4 *)(param_3 + 0xc);
    lVar5 = *(long *)(lVar4 + 0x40);
    local_4 = 0;
    local_10 = uVar6;
    FUN_002ce018(&local_10);
    uVar1 = *(uint *)(lVar4 + 0x48);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = local_4 / uVar1;
    }
    puVar8 = *(ulong **)(lVar5 + (ulong)(local_4 - uVar2 * uVar1) * 8);
  }
  local_10 = FUN_001f5a98(param_3);
  local_8 = *(undefined4 *)(param_3 + 0xc);
  local_4 = 0;
  while ((puVar8 != (ulong *)0x0 && (cVar3 = FUN_002ce078(puVar8,&local_10), cVar3 == '\0'))) {
    puVar8 = (ulong *)(*puVar8 & 0xfffffffffffffffc);
  }
  auVar9 = FUN_002ce27c(lVar4 + 0x40,puVar8);
  puVar7 = (undefined8 *)
           QQmlPropertyCache::findProperty(lVar4,auVar9._0_8_,auVar9._8_8_,param_2,param_4);
  return puVar7;
}

