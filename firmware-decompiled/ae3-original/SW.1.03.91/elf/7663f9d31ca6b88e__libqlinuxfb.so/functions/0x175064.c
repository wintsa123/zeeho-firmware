// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00175064
// address: 0x175064
// body: available
// range: 0x175064-0x175203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00175064(long param_1,ulong param_2,long param_3,ulong param_4)

{
  void *__dest;
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  size_t __n;
  long lVar7;
  
  puVar6 = *(undefined8 **)(param_1 + 0x18);
  uVar2 = puVar6[0x21e];
  if (param_2 < uVar2) {
    if ((ulong)(puVar6[0x21f] - (long)(puVar6 + 0x1e)) < uVar2 - param_2) {
      iVar1 = FUN_0012c804(*puVar6,0);
      if (iVar1 != 0) {
        return 0;
      }
      FUN_00174ab4(puVar6 + 3);
      puVar6[0x21e] = 0;
      puVar6[0x21f] = puVar6 + 0x21e;
      puVar6[0x220] = puVar6 + 0x21e;
    }
    else {
      puVar6[0x21e] = param_2;
      puVar6[0x21f] = puVar6[0x21f] + (param_2 - uVar2);
    }
  }
  uVar2 = puVar6[0x21e];
  if (uVar2 < param_2) {
    param_2 = param_2 - uVar2;
    uVar4 = puVar6[0x220] - puVar6[0x21f];
    uVar5 = param_2;
    if (uVar4 < param_2) {
      uVar5 = uVar4;
    }
    puVar6[0x21e] = uVar2 + uVar5;
    puVar6[0x21f] = puVar6[0x21f] + uVar5;
    for (param_2 = param_2 - uVar5; param_2 != 0; param_2 = param_2 - uVar2) {
      uVar2 = param_2;
      if (0xfff < param_2) {
        uVar2 = 0x1000;
      }
      uVar5 = FUN_00174cf0(puVar6 + 3,0,uVar2);
      if (uVar5 < uVar2) {
        return 0;
      }
      puVar6[0x21e] = puVar6[0x21e] + uVar2;
    }
  }
  if (param_4 == 0) {
    return 0;
  }
  lVar7 = 0;
  while( true ) {
    __dest = (void *)(param_3 + lVar7);
    __n = puVar6[0x220] - (long)puVar6[0x21f];
    if (param_4 < __n) {
      __n = param_4;
    }
    lVar7 = lVar7 + __n;
    memcpy(__dest,(void *)puVar6[0x21f],__n);
    param_4 = param_4 - __n;
    puVar6[0x21f] = puVar6[0x21f] + __n;
    puVar6[0x21e] = puVar6[0x21e] + __n;
    if (param_4 == 0) break;
    puVar6[0x21f] = puVar6 + 0x1e;
    lVar3 = FUN_00174cf0(puVar6 + 3,puVar6 + 0x1e,0x1000);
    puVar6[0x220] = puVar6[0x21f] + lVar3;
    if (lVar3 == 0) {
      return lVar7;
    }
  }
  return lVar7;
}

