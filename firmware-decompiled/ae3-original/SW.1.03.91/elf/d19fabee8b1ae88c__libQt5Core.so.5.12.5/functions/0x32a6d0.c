// 功能：功能未能确认；检查条件 *param_1 != 0x78。
// rea decompile_all
// name: FUN_0032a6d0
// address: 0x32a6d0
// body: available
// range: 0x32a6d0-0x32a873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032a6d0(ushort *param_1,uint param_2,long param_3,int param_4,int param_5)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  do {
    puVar4 = (ushort *)FUN_0032a5a8(param_1 + (byte)(&DAT_00448388)[*param_1],0);
    uVar2 = *puVar4;
    uVar6 = uVar2 - 0x89 & 0xffff;
    bVar1 = uVar2 - 0x84 < 2;
    iVar3 = param_4;
    iVar8 = param_5;
    if (!((!bVar1 && uVar6 != 0) && (bVar1 || uVar6 != 1))) goto LAB_0032a7bc;
    uVar6 = (uint)uVar2;
    if (uVar6 - 0x86 < 2 || (uVar6 - 0x8b & 0xffff) < 2) {
      uVar6 = 1 << (ulong)(puVar4[2] & 0x1f);
      if (0x1f < puVar4[2]) {
        uVar6 = 1;
      }
      uVar6 = uVar6 | param_2;
LAB_0032a788:
      uVar5 = FUN_0032a6d0(puVar4,uVar6,param_3,iVar3,iVar8);
      if ((int)uVar5 == 0) {
        return uVar5;
      }
    }
    else {
      if (uVar6 == 0x7e) {
        iVar8 = 1;
LAB_0032a7bc:
        uVar6 = param_2;
        goto LAB_0032a788;
      }
      uVar7 = (uint)uVar2;
      if (uVar6 == 0x88 || uVar7 == 0x8d) {
        if (puVar4[puVar4[1]] != 0x78) {
          return 0;
        }
        goto LAB_0032a7bc;
      }
      if (uVar7 == 0x82) {
        iVar3 = param_4 + 1;
        goto LAB_0032a7bc;
      }
      if ((uVar7 == 0x5e || uVar7 == 0x55) || uVar7 == 0x56) {
        if ((((puVar4[1] != 0xd) || ((param_2 & *(uint *)(param_3 + 0xfc)) != 0)) || (0 < param_4))
           || (param_5 != 0 || *(int *)(param_3 + 0x124) != 0)) {
          return 0;
        }
        if ((*(uint *)(param_3 + 0xcc) >> 0xf & 1) != 0) {
          return 0;
        }
      }
      else if (1 < uVar7 - 1 && uVar7 != 0x1b) {
        return 0;
      }
    }
    param_1 = param_1 + param_1[1];
    if (*param_1 != 0x78) {
      return 1;
    }
  } while( true );
}

