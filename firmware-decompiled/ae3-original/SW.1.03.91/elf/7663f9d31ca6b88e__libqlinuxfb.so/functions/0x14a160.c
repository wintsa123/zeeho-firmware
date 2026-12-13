// 功能：功能未能确认；可见对 FT_DivFix 的调用。
// rea decompile_all
// name: FUN_0014a160
// address: 0x14a160
// body: available
// range: 0x14a160-0x14a313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014a160(undefined8 param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  int local_4;
  
  puVar5 = (undefined8 *)FUN_0012d5f8(param_1,0xf70,&local_4);
  if (local_4 == 0) {
    uVar2 = *(ushort *)(param_2 + 0x80);
    *puVar5 = param_1;
    *(uint *)(puVar5 + 0x35) = (uint)uVar2;
    bVar1 = *(byte *)(param_2 + 0x84);
    for (lVar6 = 0; lVar6 != (ulong)bVar1 * 2; lVar6 = lVar6 + 2) {
      *(int *)((long)puVar5 + lVar6 * 0xc + 0x1c0) = (int)*(short *)(param_2 + 0x88 + lVar6);
    }
    *(uint *)(puVar5 + 2) = (uint)*(ushort *)(param_2 + 0x82);
    *(uint *)(puVar5 + 0x34) = bVar1 + 1;
    bVar1 = *(byte *)(param_2 + 0x85);
    for (lVar6 = 0; (ulong)bVar1 * 2 != lVar6; lVar6 = lVar6 + 2) {
      *(int *)((long)puVar5 + lVar6 * 0xc + 0x28) = (int)*(short *)(param_2 + 0xa2 + lVar6);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x7c);
    *(uint *)(puVar5 + 1) = bVar1 + 1;
    FUN_00149fcc(puVar5 + 0x67,*(undefined1 *)(param_2 + 8),param_2 + 0xc,
                 *(undefined1 *)(param_2 + 9),param_2 + 0x28,uVar4,0);
    FUN_00149fcc(puVar5 + 0x67,*(undefined1 *)(param_2 + 10),param_2 + 0x3c,
                 *(undefined1 *)(param_2 + 0xb),param_2 + 0x58,*(undefined4 *)(param_2 + 0x7c),1);
    uVar4 = FUN_00149528(*(undefined1 *)(param_2 + 8),param_2 + 0xc,1);
    uVar4 = FUN_00149528(*(undefined1 *)(param_2 + 9),param_2 + 0x28,uVar4);
    uVar4 = FUN_00149528(*(undefined1 *)(param_2 + 10),param_2 + 0x3c,uVar4);
    sVar3 = FUN_00149528(*(undefined1 *)(param_2 + 0xb),param_2 + 0x58,uVar4);
    lVar7 = FT_DivFix(1000,(long)sVar3);
    lVar6 = *(long *)(param_2 + 0x70);
    if (lVar7 < *(long *)(param_2 + 0x70)) {
      lVar6 = lVar7;
    }
    *(undefined4 *)(puVar5 + 0x1ec) = *(undefined4 *)(param_2 + 0x78);
    uVar4 = *(undefined4 *)(param_2 + 0x7c);
    puVar5[0x32] = 0;
    puVar5[0x33] = 0;
    puVar5[0x65] = 0;
    puVar5[0x66] = 0;
    puVar5[0x1eb] = lVar6;
    *(undefined4 *)(puVar5 + 0x1ed) = uVar4;
  }
  *param_3 = puVar5;
  return local_4;
}

