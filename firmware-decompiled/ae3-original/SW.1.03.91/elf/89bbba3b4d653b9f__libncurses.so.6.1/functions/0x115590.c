// 功能：功能未能确认；检查 uVar5 与掩码 0xff00 按位与的结果是否为零。
// rea decompile_all
// name: wchgat
// address: 0x115590
// body: available
// range: 0x115590-0x11567f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 wchgat(short *param_1,int param_2,uint param_3,short param_4,long param_5)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  
  if (param_5 == 0) {
    if (param_1 == (short *)0x0) {
      return 0xffffffff;
    }
    uVar5 = (int)param_4 << 8;
    plVar6 = (long *)(*(long *)(param_1 + 0x14) + (long)*param_1 * 0x10);
    if ((uVar5 & 0xff00) == 0) goto LAB_001155c8;
  }
  else {
    if (param_1 == (short *)0x0) {
      return 0xffffffff;
    }
    plVar6 = (long *)(*(long *)(param_1 + 0x14) + (long)*param_1 * 0x10);
    uVar5 = 0xffffff00;
  }
  param_3 = param_3 & 0xffff00ff;
LAB_001155c8:
  uVar8 = (ulong)param_1[1];
  sVar1 = param_1[3];
  uVar4 = -(uVar8 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar8 & 0xffffffff) << 2;
  do {
    iVar7 = (int)uVar8;
    if (sVar1 < iVar7) {
      return 0;
    }
    if (param_2 != -1) {
      if (param_2 < 1) {
        return 0;
      }
      param_2 = param_2 + -1;
    }
    *(uint *)(*plVar6 + uVar4) =
         (uint)*(byte *)(*plVar6 + uVar4) | param_3 & 0xffff00ff | uVar5 & 0xffff;
    sVar2 = (short)plVar6[1];
    uVar3 = (undefined2)uVar8;
    if (sVar2 == -1) {
      *(undefined2 *)(plVar6 + 1) = uVar3;
      *(undefined2 *)((long)plVar6 + 10) = uVar3;
    }
    else if (sVar2 == iVar7 || sVar2 < iVar7) {
      if (*(short *)((long)plVar6 + 10) < iVar7) {
        *(undefined2 *)((long)plVar6 + 10) = uVar3;
      }
    }
    else {
      *(undefined2 *)(plVar6 + 1) = uVar3;
    }
    uVar8 = (ulong)(iVar7 + 1);
    uVar4 = uVar4 + 4;
  } while( true );
}

