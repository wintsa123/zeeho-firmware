// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_004638f8
// address: 0x4638f8
// body: available
// range: 0x4638f8-0x463953 inclusive
// range: 0x463958-0x463b13 inclusive
// range: 0x463b18-0x463b6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004638f8(long param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong *local_d8 [3];
  undefined1 auStack_c0 [16];
  char *local_b0 [2];
  long local_a0;
  ulong local_98;
  char *local_90;
  long local_88;
  undefined *local_80;
  long local_78 [15];
  
  if (param_2 < 1) {
    return;
  }
  lVar12 = 0;
  do {
    iVar1 = FUN_0046f990(*(undefined8 *)(param_1 + lVar12 * 8),local_b0,local_d8,0);
    if (((iVar1 == 0) || (local_b0[0] == (char *)0x0)) || (*local_b0[0] == '\0')) {
      uVar11 = 3;
      lVar10 = 2;
      lVar9 = 1;
      lVar7 = 0;
    }
    else {
      local_90 = local_b0[0];
      local_88 = FUN_00401240(local_b0[0]);
      if (local_a0 == 0) {
        if (*local_d8[0] == 0) {
          uVar11 = 4;
          lVar10 = 3;
          lVar9 = 2;
          lVar7 = 1;
          goto LAB_00463a44;
        }
        uVar11 = 8;
        lVar10 = 7;
        lVar9 = 6;
        local_80 = &DAT_004f5a98;
        lVar7 = 5;
        lVar8 = 4;
        local_78[0] = 1;
        lVar6 = 3;
        lVar4 = 2;
        local_98 = *local_d8[0];
      }
      else {
        local_78[1] = local_a0;
        uVar11 = 9;
        lVar10 = 8;
        local_80 = &DAT_004f5a98;
        local_78[0] = 1;
        lVar9 = 7;
        local_78[2] = FUN_00401240(local_a0);
        lVar7 = 6;
        lVar8 = 5;
        lVar6 = 4;
        lVar4 = 3;
      }
      uVar5 = *(ulong *)(param_1 + lVar12 * 8);
      if (uVar5 < local_98) {
        lVar2 = local_98 - uVar5;
        local_78[lVar4 * 2 + -3] = (long)&DAT_004f5a80;
      }
      else {
        lVar2 = uVar5 - local_98;
        local_78[lVar4 * 2 + -3] = (long)&DAT_004f5a78;
      }
      (&local_88)[lVar4 * 2] = 3;
      lVar4 = FUN_0047b208(lVar2,local_b0,0x10,0);
      local_78[lVar6 * 2 + -3] = lVar4;
      (&local_88)[lVar6 * 2] = (long)local_b0 - lVar4;
      local_78[lVar8 * 2 + -3] = (long)")";
      (&local_88)[lVar8 * 2] = 1;
    }
LAB_00463a44:
    uVar3 = *(undefined8 *)(param_1 + lVar12 * 8);
    lVar12 = lVar12 + 1;
    local_78[lVar7 * 2 + -3] = (long)&DAT_004f5a88;
    (&local_88)[lVar7 * 2] = 3;
    lVar7 = FUN_0047b208(uVar3,auStack_c0,0x10,0);
    local_78[lVar9 * 2 + -3] = lVar7;
    (&local_88)[lVar9 * 2] = (long)(auStack_c0 + -lVar7);
    local_78[lVar10 * 2 + -3] = (long)&DAT_004f5a90;
    (&local_88)[lVar10 * 2] = 2;
    FUN_00402a00(param_3,&local_90,uVar11);
    if ((ulong)(param_2 - 1) + 1 == lVar12) {
      return;
    }
  } while( true );
}

