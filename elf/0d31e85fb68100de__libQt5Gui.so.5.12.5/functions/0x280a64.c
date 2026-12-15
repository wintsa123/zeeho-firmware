// 功能：功能未能确认；可见对 QMessageLogger::debug 的调用。
// rea decompile_all
// name: FUN_00280a64
// address: 0x280a64
// body: available
// range: 0x280a64-0x280bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00280a64(long param_1,uint *param_2,QString *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  char local_20 [24];
  undefined8 uStack_8;
  
  uVar7 = 0xffff;
  uVar9 = 0;
  uVar8 = 0;
  do {
    iVar5 = (int)uVar8;
    if (*(int *)(param_1 + 8) <= (int)uVar9) {
LAB_00280b38:
      lVar4 = FUN_0027e5c4();
      cVar2 = FUN_002850bc(lVar4 + 0x10);
      if (cVar2 != '\0') {
        lVar4 = FUN_0027e5c4();
        uStack_8 = *(undefined8 *)(lVar4 + 8);
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        QMessageLogger::debug(local_20,"          best style has distance 0x%x",(ulong)uVar7);
      }
      return *(undefined8 *)(*(long *)(param_1 + 0x10) + (long)iVar5 * 8);
    }
    puVar10 = *(uint **)(*(long *)(param_1 + 0x10) + uVar9 * 8);
    if ((*(int *)(*(long *)param_3 + 4) != 0) &&
       (cVar2 = operator==(param_3,(QString *)(puVar10 + 4)), cVar2 != '\0')) {
      uVar7 = 0;
      iVar5 = (int)uVar9;
      goto LAB_00280b38;
    }
    uVar1 = (int)(char)(((ulong)(ushort)*param_2 << 0x36) >> 0x38) -
            (int)(char)(((ulong)(ushort)*puVar10 << 0x36) >> 0x38);
    uVar3 = -uVar1;
    if (-1 < (int)uVar1) {
      uVar3 = uVar1;
    }
    iVar5 = (int)((long)((ulong)*param_2 << 0x2a) >> 0x34);
    if ((iVar5 != 0) && (iVar6 = (int)((long)((ulong)*puVar10 << 0x2a) >> 0x34), iVar6 != 0)) {
      iVar5 = iVar5 - iVar6;
      iVar6 = -iVar5;
      if (-1 < iVar5) {
        iVar6 = iVar5;
      }
      uVar3 = uVar3 + iVar6;
    }
    if ((((byte)*param_2 ^ (byte)*puVar10) & 3) != 0) {
      if ((((byte)*param_2 & 3) == 0) || (((byte)*puVar10 & 3) == 0)) {
        uVar3 = uVar3 + 0x1000;
      }
      else {
        uVar3 = uVar3 + 1;
      }
    }
    if ((int)uVar3 < (int)uVar7) {
      uVar8 = uVar9 & 0xffffffff;
      uVar7 = uVar3;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

