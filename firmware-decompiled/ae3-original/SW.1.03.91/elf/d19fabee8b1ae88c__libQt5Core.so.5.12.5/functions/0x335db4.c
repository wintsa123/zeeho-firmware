// 功能：功能未能确认；检查 param_2 与掩码 0x20 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00335db4
// address: 0x335db4
// body: available
// range: 0x335db4-0x33605b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x335e80 to 0x335944 FUN_00335944 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00335db4(uint *param_1,uint param_2,int param_3,ulong param_4,ulong param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  
  uVar4 = param_2 & 3;
  uVar5 = (ulong)uVar4;
  uVar6 = param_2 << 0x1e;
  if ((param_2 >> 4 & 1) == 0) {
    uVar2 = 0x400000;
    if ((param_2 & 0x20) != 0) {
      uVar2 = 0x800000;
    }
    uVar6 = uVar6 | uVar2;
  }
  uVar2 = (uint)param_4 & 0x3f;
  if ((param_4 & 0x3f00) == 0) {
    if ((param_4 & 0x3f) == 0) {
      iVar3 = FUN_00335a68(param_1,param_6,(long)~(0xfff << (ulong)uVar4) & param_5);
      if (iVar3 != 0) goto LAB_00335ea8;
      uVar4 = (uint)(((long)param_5 >> uVar5 & 0xfffU) << 10);
      bVar1 = (&DAT_004470c0)[param_6];
LAB_00335f1c:
      uVar4 = uVar4 | (uint)bVar1 << 5;
      uVar2 = (byte)(&DAT_004470c0)[param_3] | 0x39000000;
    }
    else {
      if ((-1 < (long)param_5) && (((long)((1 << (ulong)uVar4) + -1) & param_5) == 0)) {
        if ((long)param_5 >> uVar5 < 0x1000) {
          bVar1 = (&DAT_004470c0)[(int)uVar2];
          uVar4 = (uint)(param_5 << ((ulong)(10 - uVar4) & 0x3f));
          goto LAB_00335f1c;
        }
        if ((long)param_5 < 0x1000000) {
          bVar1 = (&DAT_004470c0)[param_6];
          iVar3 = FUN_00335944(param_1,(uint)(((long)param_5 >> 0xc) << 10) |
                                       (uint)(byte)(&DAT_004470c0)[(int)uVar2] << 5 |
                                       bVar1 | 0x91400000);
          if (iVar3 != 0) goto LAB_00335ea8;
          uVar4 = (uint)bVar1 << 5 | (int)((long)(param_5 & 0xfff) >> uVar5) << 10 |
                  (byte)(&DAT_004470c0)[param_3] | 0x39000000;
          goto LAB_00335ed4;
        }
      }
      if (0x1ff < param_5 + 0x100) {
        iVar3 = FUN_00335a68(param_1,param_6,param_5);
        if (iVar3 != 0) {
LAB_00335ea8:
          return (ulong)*param_1;
        }
        uVar4 = (uint)(byte)(&DAT_004470c0)[param_6] << 0x10 |
                (uint)(byte)(&DAT_004470c0)[(int)uVar2] << 5 |
                (byte)(&DAT_004470c0)[param_3] | 0x38206800;
        goto LAB_00335ed4;
      }
      uVar4 = ((uint)param_5 & 0x1ff) << 0xc | (uint)(byte)(&DAT_004470c0)[(int)uVar2] << 5;
      uVar2 = (byte)(&DAT_004470c0)[param_3] | 0x38000000;
    }
    uVar4 = uVar4 | uVar2;
  }
  else {
    param_5 = param_5 & 3;
    if ((param_5 == 0) || (uVar5 == param_5)) {
      uVar4 = uVar6 | (uint)(param_5 != 0) << 0xc |
              (byte)(&DAT_004470c0)[param_3] | 0x38206800 |
              (uint)(byte)(&DAT_004470c0)[(int)uVar2] << 5 |
              (uint)(byte)(&DAT_004470c0)[param_4 >> 8 & 0x3f] << 0x10;
      goto LAB_00335e68;
    }
    bVar1 = (&DAT_004470c0)[param_6];
    iVar3 = FUN_00335944(param_1,(uint)(byte)(&DAT_004470c0)[(int)uVar2] << 5 | (int)param_5 << 10 |
                                 bVar1 | 0x8b000000 |
                                 (uint)(byte)(&DAT_004470c0)[param_4 >> 8 & 0x3f] << 0x10);
    if (iVar3 != 0) goto LAB_00335ea8;
    uVar6 = uVar6 | (uint)bVar1 << 5;
    uVar4 = (byte)(&DAT_004470c0)[param_3] | 0x39000000;
  }
LAB_00335ed4:
  uVar4 = uVar4 | uVar6;
LAB_00335e68:
  uVar5 = FUN_00335944(param_1,uVar4);
  return uVar5;
}

