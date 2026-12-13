// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00462be0
// address: 0x462be0
// body: available
// range: 0x462be0-0x462e3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00462be0(long param_1,long *param_2,int param_3,int param_4)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_5c [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38 [7];
  
  lVar12 = 0;
  lVar11 = *(long *)(param_1 + 0x890);
  iVar9 = 0;
  iVar3 = FUN_00462950(*(undefined8 *)(param_1 + 0x18),auStack_5c);
  FUN_00427ff0(2,"DFS new chan checking %d channels",iVar3);
  iVar10 = 0;
  do {
    if (*(int *)(lVar11 + 4) <= iVar10) {
      return iVar9;
    }
    psVar2 = (short *)(*(long *)(lVar11 + 8) + lVar12);
    if ((*(int *)(*(long *)(param_1 + 0x18) + 300) != 0) &&
       (*(int *)(*(long *)(param_1 + 0x18) + 0x130) != 0)) {
      memcpy(local_38,&DAT_0048d284,0x34);
      local_50 = 0x3400000024;
      uStack_48 = 0x7400000064;
      local_40 = 0x9500000084;
      local_58 = 0x6400000024;
      if (iVar3 == 4) {
        uVar8 = 6;
        puVar5 = &local_50;
      }
      else if (iVar3 == 8) {
        puVar5 = &local_58;
        uVar8 = 2;
      }
      else {
        if (iVar3 == 2) {
          uVar8 = 0xd;
        }
        else {
          FUN_00427ff0(2,"Unknown width for %d channels",iVar3);
          uVar8 = 0;
        }
        puVar5 = local_38;
      }
      lVar7 = 0;
      do {
        if (uVar8 <= (uint)lVar7) goto LAB_00462cdc;
        lVar7 = lVar7 + 1;
      } while ((int)*psVar2 != *(int *)((long)puVar5 + lVar7 * 4 + -4));
    }
    if (iVar3 + iVar10 <= *(int *)(lVar11 + 4)) {
      lVar7 = *(long *)(lVar11 + 8) + lVar12;
      for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
        lVar6 = lVar7;
        iVar1 = iVar10;
        while( true ) {
          if (*(int *)(lVar11 + 4) <= iVar1) goto LAB_00462cdc;
          if (*(int *)(lVar7 + 4) + iVar4 * 0x14 == *(int *)(lVar6 + 4)) break;
          iVar1 = iVar1 + 1;
          lVar6 = lVar6 + 0x50;
        }
        uVar8 = *(uint *)(lVar6 + 8);
        if ((((param_4 != 0) && ((uVar8 >> 3 & 1) != 0)) && ((uVar8 & 0x300) != 0x300)) ||
           (((uVar8 & 1) != 0 || ((uVar8 & 0x308) == 0x208)))) goto LAB_00462cdc;
      }
      if ((*(int *)(*(long *)(param_1 + 0x18) + 0x30) == 0) ||
         (iVar4 = FUN_00427680(*(long *)(param_1 + 0x18) + 0x28,(long)*psVar2), iVar4 != 0)) {
        if (param_2 != (long *)0x0 && iVar9 == param_3) {
          FUN_00427ff0(2,"Selected ch. #%d",(long)*psVar2);
          *param_2 = (long)psVar2;
          return param_3;
        }
        iVar9 = iVar9 + 1;
        FUN_00427ff0(2,"Adding channel: %d",(long)*psVar2);
      }
    }
LAB_00462cdc:
    iVar10 = iVar10 + 1;
    lVar12 = lVar12 + 0x50;
  } while( true );
}

