// 功能：功能未能确认；可见使用内存屏障、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_0049d4b4
// address: 0x49d4b4
// body: available
// range: 0x49d4b4-0x49d4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_0049d4b4(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 *param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long lStack_8;
  
  lVar17 = param_1[0x65];
  if (lVar17 == 0) {
    *param_5 = 0xffffffffffffffff;
    pcVar15 = (code *)FUN_0049d2f0();
    return pcVar15;
  }
  lVar16 = ((param_2 & 0xffffffff) / 0x18) * 0x20;
  pcVar15 = *(code **)(lVar17 + lVar16);
  if (pcVar15 != (code *)0x0) goto LAB_0049d5e8;
  lVar14 = *(long *)(param_1[0xe] + 8);
  lVar7 = *(long *)(param_1[0xd] + 8);
  uVar9 = *(ulong *)(*(long *)(param_1[0x1f] + 8) + (param_2 & 0xffffffff) + 8);
  uVar10 = uVar9 >> 0x20;
  lVar11 = uVar10 * 0x18;
  lStack_8 = lVar11 + lVar14;
  if ((int)uVar9 != 0x402) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("((reloc->r_info) & 0xffffffff) == 1026","dl-runtime.c",0xcb,"_dl_profile_fixup");
  }
  if ((*(byte *)(lStack_8 + 5) & 3) == 0) {
    if (param_1[0x39] == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = param_1[0x5c] +
               (ulong)(*(ushort *)(*(long *)(param_1[0x39] + 8) + uVar10 * 2) & 0x7fff) * 0x18;
      if (*(int *)(lVar12 + 8) == 0) {
        lVar12 = 0;
      }
    }
    lVar6 = tpidr_el0;
    uVar13 = 1;
    if (*(int *)(lVar6 + -0x6f0) != 0) {
      *(undefined4 *)(lVar6 + -0x6ec) = 1;
      uVar13 = 5;
      DataMemoryBarrier(2,3);
    }
    plVar8 = (long *)FUN_00492c00(lVar7 + (ulong)*(uint *)(lVar11 + lVar14),param_1,&lStack_8,
                                  param_1[0x70],lVar12,1,uVar13,0);
    if (*(int *)(lVar6 + -0x6f0) != 0) {
      piVar1 = (int *)(lVar6 + -0x6ec);
      do {
        iVar3 = *piVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (iVar3 == 2) {
        CallSupervisor(0);
      }
    }
    if (lStack_8 != 0) {
      if (plVar8 == (long *)0x0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *plVar8;
      }
      bVar2 = *(byte *)(lStack_8 + 4);
      pcVar15 = (code *)(lVar7 + *(long *)(lStack_8 + 8));
      goto joined_r0x0049d638;
    }
  }
  else {
    bVar2 = *(byte *)(lStack_8 + 4);
    pcVar15 = (code *)(*param_1 + *(long *)(lStack_8 + 8));
joined_r0x0049d638:
    if ((bVar2 & 0xf) == 10) {
      pcVar15 = (code *)(*pcVar15)(DAT_00528d48);
    }
  }
  if (DAT_00529e3c == 0) {
    *(code **)(lVar17 + lVar16) = pcVar15;
  }
LAB_0049d5e8:
  *param_5 = 0xffffffffffffffff;
  FUN_004965c8(param_3,pcVar15);
  return pcVar15;
}

