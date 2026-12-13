// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00145f84
// address: 0x145f84
// body: available
// range: 0x145f84-0x14628f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x146144 to 0x12d23c FUN_0012d23c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00145f84(undefined8 *param_1,int *param_2,undefined8 *param_3,int *param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  size_t __n;
  undefined4 *extraout_x8;
  uint uVar5;
  ulong uVar6;
  ulong extraout_x9;
  ulong extraout_x9_00;
  undefined8 uVar7;
  undefined8 extraout_x10;
  int *piVar8;
  long extraout_x11;
  long extraout_x11_00;
  int extraout_w12;
  int extraout_w12_00;
  long lVar9;
  long extraout_x13;
  undefined4 extraout_w14;
  long *plVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  undefined8 uVar14;
  void *__dest;
  undefined1 local_4;
  
  lVar12 = param_1[0x27];
  uVar14 = *param_1;
  if ((lVar12 != 0) && (*(char *)((long)param_1 + 0x10c) != '\x01')) {
    if (param_2 == (int *)0x0) {
      uVar5 = (int)*(short *)(lVar12 + 0x46) - 1;
      if (-1 < (int)uVar5) {
        if (param_4 == (int *)0x0) {
          iVar13 = 1;
        }
        else {
          iVar13 = 1;
          if (*param_4 != 1) {
            FUN_001454c0(param_1,"foreign key on %s should reference only one column of table %T",
                         *(undefined8 *)
                          (*(long *)(lVar12 + 8) +
                          (-(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar5 << 5)),
                         param_3);
            goto LAB_00145fb8;
          }
        }
LAB_0014603c:
        iVar3 = *(int *)(param_3 + 1) + iVar13 * 0x10 + 0x41;
        if (param_4 != (int *)0x0) {
          iVar1 = *param_4;
          for (lVar11 = 0; (int)lVar11 < iVar1; lVar11 = lVar11 + 1) {
            iVar2 = FUN_0011a6a4(*(undefined8 *)(param_4 + lVar11 * 8 + 4));
            iVar3 = iVar3 + iVar2 + 1;
          }
        }
        plVar10 = (long *)FUN_0012584c(uVar14,(long)iVar3);
        if (plVar10 != (long *)0x0) {
          lVar11 = *(long *)(lVar12 + 0x20);
          plVar4 = plVar10 + (long)iVar13 * 2 + 8;
          *plVar10 = lVar12;
          plVar10[1] = lVar11;
          plVar10[2] = (long)plVar4;
          if (1 < *(byte *)((long)param_1 + 0x10c)) {
            FUN_00125954(param_1,plVar4,param_3);
          }
          memcpy(plVar4,(void *)*param_3,(ulong)*(uint *)(param_3 + 1));
          *(undefined1 *)((long)plVar4 + (ulong)*(uint *)(param_3 + 1)) = 0;
          FUN_00112f6c(plVar4);
          uVar5 = *(uint *)(param_3 + 1);
          uVar6 = (ulong)uVar5;
          *(int *)(plVar10 + 5) = iVar13;
          if (param_2 == (int *)0x0) {
            *(int *)(plVar10 + 8) = *(short *)(lVar12 + 0x46) + -1;
          }
          else {
            piVar8 = param_2 + 4;
            for (iVar3 = 0; uVar5 = (uint)uVar6, iVar3 < iVar13; iVar3 = iVar3 + 1) {
              lVar9 = (long)*(short *)(lVar12 + 0x46);
              lVar11 = 0;
              uVar7 = *(undefined8 *)piVar8;
              do {
                if ((int)lVar9 <= (int)lVar11) {
                  FUN_001454c0(param_1,"unknown column \"%s\" in foreign key definition",uVar7);
                  goto LAB_0014610c;
                }
                iVar3 = FUN_00112fe0(*(undefined8 *)(*(long *)(lVar12 + 8) + lVar11 * 0x20),uVar7);
                lVar11 = lVar11 + 1;
                uVar7 = extraout_x10;
                lVar9 = extraout_x13;
              } while (iVar3 != 0);
              *extraout_x8 = extraout_w14;
              uVar6 = extraout_x9;
              lVar11 = extraout_x11;
              iVar3 = extraout_w12;
              if (1 < *(byte *)((long)param_1 + 0x10c)) {
                FUN_0011e8dc(param_1[0x32],extraout_x8,extraout_x10);
                uVar6 = extraout_x9_00;
                lVar11 = extraout_x11_00;
                iVar3 = extraout_w12_00;
              }
              piVar8 = (int *)(lVar11 + 0x20);
            }
          }
          if (param_4 != (int *)0x0) {
            __dest = (void *)((long)plVar4 + (ulong)(uVar5 + 1));
            piVar8 = param_4 + 4;
            for (lVar11 = 0; (int)lVar11 < iVar13; lVar11 = lVar11 + 1) {
              uVar7 = *(undefined8 *)piVar8;
              iVar3 = FUN_0011a6a4(uVar7);
              __n = (size_t)iVar3;
              plVar10[lVar11 * 2 + 9] = (long)__dest;
              if (1 < *(byte *)((long)param_1 + 0x10c)) {
                FUN_0011e8dc(param_1[0x32],__dest,uVar7);
              }
              memcpy(__dest,*(void **)piVar8,__n);
              *(undefined1 *)((long)__dest + __n) = 0;
              __dest = (void *)((long)__dest + __n + 1);
              piVar8 = piVar8 + 8;
            }
          }
          local_4 = (undefined1)param_5;
          *(undefined1 *)((long)plVar10 + 0x2d) = local_4;
          *(undefined1 *)((long)plVar10 + 0x2c) = 0;
          *(char *)((long)plVar10 + 0x2e) = (char)((uint)param_5 >> 8);
          plVar4 = (long *)FUN_00125eb8(*(long *)(lVar12 + 0x70) + 0x50,plVar10[2],plVar10);
          if (plVar10 == plVar4) {
            FUN_0011c490(uVar14);
            goto LAB_0014610c;
          }
          if (plVar4 != (long *)0x0) {
            plVar10[3] = (long)plVar4;
            plVar4[4] = (long)plVar10;
          }
          *(long **)(lVar12 + 0x20) = plVar10;
        }
      }
    }
    else {
      iVar13 = *param_2;
      if ((param_4 == (int *)0x0) || (*param_4 == iVar13)) goto LAB_0014603c;
      FUN_001454c0(param_1,
                   "number of columns in foreign key does not match the number of columns in the referenced table"
                  );
    }
  }
LAB_00145fb8:
  plVar10 = (long *)0x0;
LAB_0014610c:
  FUN_001269e8(uVar14,plVar10);
  FUN_0012d23c(uVar14,param_2);
  FUN_0012d23c(uVar14,param_4);
  return;
}

