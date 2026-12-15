// 功能：功能未能确认；函数体调用了 FUN_00152ff8。
// rea decompile_all
// name: FUN_00153618
// address: 0x153618
// body: available
// range: 0x153618-0x153743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00153618(long param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5,
            int param_6)

{
  ushort *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 *puVar13;
  
  puVar13 = param_2 + 2;
  if ((param_3 < puVar13) ||
     (uVar2 = param_2[1], uVar3 = *param_2, param_3 < puVar13 + (ulong)CONCAT11(uVar3,uVar2) * 4)) {
    uVar12 = 3;
  }
  else {
    lVar11 = *(long *)(param_1 + 0x18);
    uVar7 = *(undefined2 *)(lVar11 + 4);
    uVar8 = *(undefined2 *)(lVar11 + 6);
    uVar5 = *(ushort *)(lVar11 + 8);
    uVar9 = *(undefined2 *)(lVar11 + 10);
    uVar10 = *(undefined2 *)(lVar11 + 0xc);
    uVar6 = *(ushort *)(lVar11 + 0xe);
    do {
      if (puVar13 == param_2 + (ulong)CONCAT11(uVar3,uVar2) * 4 + 2) {
        uVar12 = 0;
        break;
      }
      uVar12 = FUN_00152ff8(param_1,CONCAT11(*puVar13,puVar13[1]),(uint)(byte)puVar13[2] + param_4,
                            (uint)(byte)puVar13[3] + param_5,param_6 + 1,0);
      puVar13 = puVar13 + 4;
    } while ((int)uVar12 == 0);
    puVar1 = *(ushort **)(param_1 + 0x18);
    bVar4 = (*(byte **)(param_1 + 0x10))[4];
    *puVar1 = (ushort)**(byte **)(param_1 + 0x10);
    puVar1[1] = (ushort)bVar4;
    puVar1[2] = (short)(char)uVar7;
    puVar1[3] = (short)(char)uVar8;
    puVar1[4] = uVar5 & 0xff;
    puVar1[5] = (short)(char)uVar9;
    puVar1[6] = (short)(char)uVar10;
    puVar1[7] = uVar6 & 0xff;
  }
  return uVar12;
}

