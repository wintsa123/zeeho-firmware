// 功能：功能未能确认；可见对 QByteArray::append、QByteArray::prepend 的调用。
// rea decompile_all
// name: FUN_002874b4
// address: 0x2874b4
// body: available
// range: 0x2874b4-0x287613 inclusive
// range: 0x287628-0x28763f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002874b4(long *param_1,QByteArray *param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  char cVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_8;
  
  iVar6 = 0;
  FUN_001e880c(param_2,(*(int *)(*param_1 + 4) * 3) / 2 + *(int *)(*(long *)param_2 + 4));
  do {
    if (*(int *)(*param_1 + 4) <= iVar6) {
      return;
    }
    uVar3 = FUN_001d9994(param_1,iVar6);
    uVar1 = (uint)uVar3;
    uVar5 = (ulong)uVar1;
    if (uVar1 == 0x2f) {
      cVar4 = '\\';
LAB_00287544:
      QByteArray::append(param_2,cVar4);
    }
    else {
      if (((ushort)((uVar3 & 0xffdf) - 0x41) < 0x1a) ||
         ((uVar2 = uVar1 - 0x2d & 0xffff, uVar2 < 0x33 &&
          ((0x4000000001ffbU >> ((ulong)uVar2 & 0x3f) & 1) != 0)))) {
        cVar4 = (char)uVar3;
        goto LAB_00287544;
      }
      if (uVar1 < 0x100) {
        QByteArray::append(param_2,'%');
        QByteArray::append(param_2,"0123456789ABCDEF"[uVar3 >> 4]);
        cVar4 = "0123456789ABCDEF"[uVar5 & 0xf];
        goto LAB_00287544;
      }
      QByteArray::append(param_2,"%U");
      iVar7 = 4;
      local_8 = &QArrayData::shared_null;
      do {
                    /* try { // try from 002875ec to 00287607 has its CatchHandler @ 00287614 */
        QByteArray::prepend((QByteArray *)&local_8,"0123456789ABCDEF"[uVar5 & 0xf]);
        uVar5 = uVar5 >> 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      QByteArray::append(param_2,(QByteArray *)&local_8);
      FUN_00198484((QByteArray *)&local_8);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

