// 功能：功能未能确认；可见对 sqlite3_strlike 的调用。
// rea decompile_all
// name: FUN_00147f5c
// address: 0x147f5c
// body: available
// range: 0x147f5c-0x148543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x148198 to 0x124204 FUN_00124204 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00147f5c(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  uint uVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  int local_20;
  
  iVar7 = (int)param_1[7];
  if ((int)param_1[7] < param_5 + 7) {
    iVar7 = param_5 + 7;
  }
  *(int *)(param_1 + 7) = iVar7;
  lVar20 = *param_1;
  lVar12 = FUN_0013a18c();
  if (((lVar12 != 0 && param_2 != (undefined8 *)0x0) && (*(int *)(param_2 + 7) != 0)) &&
     (iVar7 = sqlite3_strlike(&DAT_001b2016,*param_2,0x5c), iVar7 != 0)) {
    uVar8 = FUN_0011ecc4(lVar20,param_2[0xe]);
    iVar7 = FUN_001455f8(param_1,0x1c,*param_2,0,
                         *(undefined8 *)
                          (*(long *)(lVar20 + 0x20) +
                          (-(ulong)(uVar8 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar8 << 5)));
    if (iVar7 == 0) {
      iVar7 = param_5 + 1;
      iVar1 = param_5 + 2;
      iVar2 = param_5 + 6;
      FUN_00139d54(param_1,uVar8,*(undefined4 *)(param_2 + 7),0,*param_2);
      iVar3 = param_5 + 3;
      iVar4 = param_6 + 1;
      iVar18 = *(int *)((long)param_1 + 0x34);
      if (*(int *)((long)param_1 + 0x34) < param_6 + 2) {
        iVar18 = param_6 + 2;
      }
      *(int *)((long)param_1 + 0x34) = iVar18;
      FUN_00147958(param_1,param_6,uVar8,param_2,0x6d);
      FUN_0013a260(lVar12,param_5 + 4,*param_2);
      bVar6 = true;
      for (puVar16 = (undefined8 *)param_2[2]; puVar16 != (undefined8 *)0x0;
          puVar16 = (undefined8 *)puVar16[5]) {
        if (param_3 == (undefined8 *)0x0 || puVar16 == param_3) {
          if (puVar16[9] == 0) {
            bVar6 = false;
          }
          if (((*(uint *)(param_2 + 8) >> 5 & 1) == 0) || ((*(byte *)((long)puVar16 + 99) & 3) != 2)
             ) {
            uVar17 = (uint)*(ushort *)(puVar16 + 0xc);
            uVar14 = *puVar16;
            uVar5 = uVar17;
            if ((*(byte *)((long)puVar16 + 99) >> 3 & 1) != 0) {
              uVar5 = (uint)*(ushort *)((long)puVar16 + 0x5e);
            }
          }
          else {
            uVar17 = (uint)*(ushort *)((long)puVar16 + 0x5e);
            uVar14 = *param_2;
            uVar5 = uVar17;
          }
          uVar5 = uVar5 - 1;
          FUN_0013a260(lVar12,param_5 + 5,uVar14);
          iVar18 = uVar5 + param_5 + 7;
          uVar9 = *(undefined4 *)(puVar16 + 0xb);
          if (iVar18 < (int)param_1[7]) {
            iVar18 = (int)param_1[7];
          }
          *(int *)(param_1 + 7) = iVar18;
          FUN_0013a098(lVar12,0x6d,iVar4,uVar9,uVar8);
          FUN_0014791c(param_1,puVar16);
          FUN_0013a0f4(lVar12,0x46,uVar17,iVar1);
          FUN_0013a0f4(lVar12,0x46,*(undefined2 *)((long)puVar16 + 0x5e),iVar3);
          FUN_0013a214(lVar12,0x3f,0,iVar1,iVar7,&DAT_001c9508,0xfffffff8);
          FUN_00114b84(lVar12,2);
          uVar9 = FUN_0013a76c(lVar12,0x24,iVar4);
          FUN_0013a0f4(lVar12,0x46,0,iVar1);
          if ((int)uVar5 < 1) {
            local_20 = *(int *)(lVar12 + 0xb8);
          }
          else {
            uVar10 = FUN_00139e74(*(undefined8 *)(lVar12 + 0x18));
            lVar13 = FUN_00125068(lVar20,-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 |
                                         (ulong)uVar5 << 2);
            if (lVar13 == 0) goto LAB_001483a0;
            FUN_0013a1bc(lVar12,0xb);
            local_20 = *(int *)(lVar12 + 0xb8);
            if (((uVar5 == 1) && (*(short *)((long)puVar16 + 0x5e) == 1)) &&
               (*(char *)((long)puVar16 + 0x62) != '\0')) {
              FUN_0013a0f4(lVar12,0x33,param_5 + 7,uVar10);
            }
            uVar19 = 0;
            do {
              uVar14 = FUN_001477a8(param_1,*(undefined8 *)(puVar16[8] + uVar19 * 8));
              FUN_0013a0f4(lVar12,0x46,uVar19 & 0xffffffff,iVar1);
              FUN_0013a098(lVar12,0x5a,iVar4,uVar19 & 0xffffffff,iVar3);
              uVar11 = FUN_0013a214(lVar12,0x34,iVar3,0,param_5 + 7 + (int)uVar19,uVar14,0xfffffffe)
              ;
              *(undefined4 *)(lVar13 + uVar19 * 4) = uVar11;
              uVar19 = uVar19 + 1;
              FUN_00114b84(lVar12,0x80);
            } while ((int)uVar19 < (int)uVar5);
            FUN_0013a0f4(lVar12,0x46,(ulong)uVar5,iVar1);
            uVar19 = 0;
            FUN_0013a828(lVar12,uVar10);
            FUN_00124204(lVar12,local_20 + -1);
            do {
              FUN_00124204(lVar12,*(undefined4 *)(lVar13 + uVar19 * 4));
              uVar15 = uVar19 & 0xffffffff;
              iVar18 = (int)uVar19;
              uVar19 = uVar19 + 1;
              FUN_0013a098(lVar12,0x5a,iVar4,uVar15,param_5 + 7 + iVar18);
            } while ((int)uVar19 < (int)uVar5);
            FUN_00114b68(lVar12,uVar10);
            FUN_001269e8(lVar20,lVar13);
          }
          FUN_0013a214(lVar12,0x3f,1,iVar7,iVar3,&DAT_001c9550,0xfffffff8);
          FUN_00114b84(lVar12,2);
          FUN_0013a0f4(lVar12,5,iVar4,local_20);
          FUN_0013a214(lVar12,0x3f,0,iVar7,iVar2,&DAT_001c9598,0xfffffff8);
          FUN_00114b84(lVar12,1);
          FUN_0013a214(lVar12,0x66,param_5 + 4,3,iVar3,&DAT_001b2020,0);
          FUN_0013a0f4(lVar12,0x79,param_4,param_5);
          FUN_0013a098(lVar12,0x7a,param_4,iVar3,param_5);
          FUN_00114b84(lVar12,8);
          FUN_00124204(lVar12,uVar9);
        }
LAB_001483a0:
      }
      if (param_3 != (undefined8 *)0x0) {
        bVar6 = false;
      }
      if (bVar6) {
        FUN_0013a0f4(lVar12,0x68,param_6,iVar2);
        uVar9 = FUN_0013a76c(lVar12,0x14,iVar2);
        FUN_0013a0f4(lVar12,0x49,0,param_5 + 5);
        FUN_0013a214(lVar12,0x66,param_5 + 4,3,iVar3,&DAT_001b2020,0);
        FUN_0013a0f4(lVar12,0x79,param_4,param_5);
        FUN_0013a098(lVar12,0x7a,param_4,iVar3,param_5);
        FUN_00114b84(lVar12,8);
        FUN_00124204(lVar12,uVar9);
        return;
      }
    }
  }
  return;
}

