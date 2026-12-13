// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0042b720
// address: 0x42b720
// body: available
// range: 0x42b720-0x42b8af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042b720(undefined8 param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  
  lVar7 = FUN_00401240();
  puVar5 = PTR_DAT_00525948;
  puVar8 = PTR_DAT_00525948;
  if ((*(uint *)PTR_DAT_00525948 >> 0xf & 1) == 0) {
    piVar10 = *(int **)(PTR_DAT_00525948 + 0x88);
    lVar9 = tpidr_el0;
    if (lVar9 + -0x6f0 != *(long *)(piVar10 + 2)) {
      do {
        iVar6 = *piVar10;
        if (iVar6 != 0) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar6 != 0) {
        FUN_00463408(piVar10);
      }
      puVar8 = PTR_DAT_00525948;
      piVar10 = *(int **)(puVar5 + 0x88);
      *(long *)(piVar10 + 2) = lVar9 + -0x6f0;
    }
    piVar10[1] = piVar10[1] + 1;
    iVar6 = *(int *)(puVar8 + 0xc0);
    if (iVar6 == 0) goto LAB_0042b80c;
LAB_0042b7a8:
    if (iVar6 == -1) goto LAB_0042b814;
  }
  else {
    iVar6 = *(int *)(PTR_DAT_00525948 + 0xc0);
    if (iVar6 != 0) goto LAB_0042b7a8;
LAB_0042b80c:
    *(undefined4 *)(puVar8 + 0xc0) = 0xffffffff;
LAB_0042b814:
                    /* try { // try from 0042b824 to 0042b89f has its CatchHandler @ 0042b8b0 */
    lVar9 = (**(code **)(*(long *)(puVar8 + 0xd8) + 0x38))(puVar8,param_1,lVar7);
    if (lVar7 == lVar9) {
      puVar1 = *(undefined1 **)(PTR_DAT_00525948 + 0x28);
      if (puVar1 < *(undefined1 **)(PTR_DAT_00525948 + 0x30)) {
        *(undefined1 **)(PTR_DAT_00525948 + 0x28) = puVar1 + 1;
        *puVar1 = 10;
      }
      else {
        iVar6 = FUN_00431788(PTR_DAT_00525948,10);
        if (iVar6 == -1) goto LAB_0042b7b4;
      }
      uVar11 = lVar7 + 1;
      if (0x7fffffff < uVar11) {
        uVar11 = 0x7fffffff;
      }
      uVar2 = *(uint *)puVar5;
      goto joined_r0x0042b864;
    }
  }
LAB_0042b7b4:
  uVar11 = 0xffffffff;
  uVar2 = *(uint *)puVar5;
joined_r0x0042b864:
  if ((uVar2 >> 0xf & 1) == 0) {
    piVar10 = *(int **)(puVar5 + 0x88);
    iVar6 = piVar10[1];
    piVar10[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      piVar10[2] = 0;
      piVar10[3] = 0;
      do {
        iVar6 = *piVar10;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar10,0x10);
        if (bVar4) {
          *piVar10 = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (1 < iVar6) {
        CallSupervisor(0);
      }
    }
  }
  return uVar11 & 0xffffffff;
}

