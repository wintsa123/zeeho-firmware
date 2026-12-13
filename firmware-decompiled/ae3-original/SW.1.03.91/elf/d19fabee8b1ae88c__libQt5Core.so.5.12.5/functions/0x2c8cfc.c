// 功能：功能未能确认；可见在给定长度内比较字符串、比较两个字符串的操作。
// rea decompile_all
// name: QCoreApplicationPrivate::processCommandLineArguments
// address: 0x2c8cfc
// body: available
// range: 0x2c8cfc-0x2c8e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCoreApplicationPrivate::processCommandLineArguments() */

void __thiscall QCoreApplicationPrivate::processCommandLineArguments(QCoreApplicationPrivate *this)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined8 uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  undefined8 local_8;
  
  uVar6 = (uint)(**(int **)(this + 0x78) != 0);
  uVar8 = 1;
  do {
    puVar3 = *(uint **)(this + 0x78);
    uVar1 = *puVar3;
    iVar7 = (int)uVar8;
    if ((int)uVar1 <= iVar7) {
      if ((int)uVar6 < (int)uVar1) {
        *(undefined8 *)(*(long *)(this + 0x80) + (long)(int)uVar6 * 8) = 0;
        *puVar3 = uVar6;
      }
      return;
    }
    uVar11 = -(uVar8 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3;
    lVar9 = *(long *)(this + 0x80);
    pcVar10 = *(char **)(lVar9 + uVar11);
    if (pcVar10 != (char *)0x0) {
      if (*pcVar10 == '-') {
        pcVar5 = pcVar10;
        if (pcVar10[1] == '-') {
          pcVar5 = pcVar10 + 1;
        }
        iVar2 = strncmp(pcVar5,"-qmljsdebugger=",0xf);
        if (iVar2 == 0) {
          pcVar5 = pcVar5 + 0xf;
        }
        else {
          iVar2 = strcmp(pcVar5,"-qmljsdebugger");
          if ((iVar2 != 0) || ((int)(uVar1 - 1) <= iVar7)) goto LAB_002c8d70;
          uVar8 = (ulong)(iVar7 + 1);
          pcVar5 = *(char **)(lVar9 + uVar11 + 8);
        }
        FUN_0019e758(&local_8,pcVar5,0xffffffff);
        uVar4 = *(undefined8 *)(this + 0xb0);
        *(undefined8 *)(this + 0xb0) = local_8;
        local_8 = uVar4;
        FUN_00198570(&local_8);
      }
      else {
LAB_002c8d70:
        *(char **)(lVar9 + (long)(int)uVar6 * 8) = pcVar10;
        uVar6 = uVar6 + 1;
      }
    }
    uVar8 = (ulong)((int)uVar8 + 1);
  } while( true );
}

