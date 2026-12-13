// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0017fe14
// address: 0x17fe14
// body: available
// range: 0x17fe14-0x180463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017fe14(long *param_1,long param_2,long param_3,undefined4 param_4,long param_5,
                 undefined4 param_6)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  int iVar7;
  long *plVar8;
  void *__src;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined1 *puVar19;
  undefined8 local_68;
  long local_50;
  long local_48;
  char *local_40;
  undefined4 local_38;
  undefined *local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  void *local_10;
  int local_8;
  
  plVar8 = (long *)FUN_00115c04(param_2);
  uVar5 = 0x76;
  if (param_3 == 0) {
    uVar5 = 0x75;
  }
  do {
    if (plVar8 == (long *)0x0) {
      return;
    }
    if ((param_5 == 0) || (iVar7 = FUN_00115c14(param_2,plVar8,param_5,param_6), iVar7 != 0)) {
      lVar14 = *param_1;
      bVar4 = param_3 != 0;
      cVar2 = *(char *)((long)plVar8 + (long)(int)(uint)bVar4 + 0x2d);
      if ((cVar2 != '\a') || ((*(uint *)(lVar14 + 0x30) >> 0x13 & 1) == 0)) {
        lVar18 = plVar8[(ulong)bVar4 + 6];
        if (cVar2 == '\0' || lVar18 != 0) {
          if (lVar18 != 0) {
LAB_0018042c:
            FUN_0017fd44(param_1,lVar18,param_2,param_4,2,0);
          }
        }
        else {
          local_50 = 0;
          local_48 = 0;
          iVar7 = FUN_001470bc(param_1,param_2,plVar8,&local_50);
          if (iVar7 == 0) {
            lVar15 = 0;
            uVar17 = 0;
            uVar16 = 0;
            for (lVar18 = 0; (int)lVar18 < (int)plVar8[5]; lVar18 = lVar18 + 1) {
              local_40 = "old";
              local_30 = &DAT_001b28dd;
              local_38 = 3;
              local_28 = 3;
              if (local_48 == 0) {
                uVar1 = *(uint *)(plVar8 + 8);
              }
              else {
                uVar1 = *(uint *)(local_48 + lVar18 * 4);
              }
              if (local_50 == 0) {
                sVar3 = *(short *)(param_2 + 0x44);
              }
              else {
                sVar3 = *(short *)(*(long *)(local_50 + 8) + lVar18 * 2);
              }
              local_10 = *(void **)(*(long *)(param_2 + 8) + (long)sVar3 * 0x20);
              local_8 = FUN_0011a6a4();
              uVar11 = -(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5;
              local_20 = *(undefined8 *)(*(long *)(*plVar8 + 8) + uVar11);
              local_18 = FUN_0011a6a4();
              uVar9 = FUN_00125584(lVar14,0x3b,&local_40,0);
              uVar10 = FUN_00125584(lVar14,0x3b,&local_10,0);
              uVar9 = FUN_00145c6c(param_1,0x82,uVar9,uVar10);
              uVar10 = FUN_00125584(lVar14,0x3b,&local_20,0);
              uVar9 = FUN_00145c6c(param_1,0x35,uVar9,uVar10);
              uVar16 = FUN_0012e248(lVar14,uVar16,uVar9);
              if (param_3 == 0) {
                if ((cVar2 != '\a') && (cVar2 != '\n')) {
LAB_0018031c:
                  if ((cVar2 == '\t') &&
                     (lVar13 = *(long *)(*(long *)(*plVar8 + 8) + uVar11 + 8), lVar13 != 0)) {
                    uVar9 = FUN_0012a48c(lVar14,lVar13,0);
                  }
                  else {
                    uVar9 = FUN_00125584(lVar14,0x6e,0,0);
                  }
                  goto LAB_0018039c;
                }
              }
              else {
                uVar9 = FUN_00125584(lVar14,0x3b,&local_40,0);
                uVar10 = FUN_00125584(lVar14,0x3b,&local_10,0);
                uVar9 = FUN_00145c6c(param_1,0x82,uVar9,uVar10);
                uVar10 = FUN_00125584(lVar14,0x3b,&local_30,0);
                uVar12 = FUN_00125584(lVar14,0x3b,&local_10,0);
                uVar10 = FUN_00145c6c(param_1,0x82,uVar10,uVar12);
                uVar9 = FUN_00145c6c(param_1,0x2d,uVar9,uVar10);
                lVar15 = FUN_0012e248(lVar14,lVar15,uVar9);
                if (cVar2 != '\a') {
                  if (cVar2 != '\n') goto LAB_0018031c;
                  uVar9 = FUN_00125584(lVar14,0x3b,&local_30,0);
                  uVar10 = FUN_00125584(lVar14,0x3b,&local_10,0);
                  uVar9 = FUN_00145c6c(param_1,0x82,uVar9,uVar10);
LAB_0018039c:
                  uVar17 = FUN_0013b714(*param_1,uVar17,uVar9);
                  FUN_001259ac(param_1,uVar17,&local_20,0);
                }
              }
            }
            FUN_001269e8(lVar14);
            __src = *(void **)*plVar8;
            iVar7 = FUN_0011a6a4();
            if (cVar2 == '\a') {
              local_10 = __src;
              local_8 = iVar7;
              lVar18 = FUN_0012575c(lVar14,0x47,"FOREIGN KEY constraint failed");
              if (lVar18 != 0) {
                *(undefined1 *)(lVar18 + 1) = 2;
              }
              uVar9 = FUN_0013b714(*param_1,0,lVar18);
              uVar10 = FUN_0013b3e4(lVar14,0,&local_10,0);
              local_68 = FUN_0013ba44(param_1,uVar9,uVar10,uVar16,0,0,0,0,0);
              uVar16 = 0;
            }
            else {
              local_68 = 0;
            }
            *(int *)(lVar14 + 0x160) = *(int *)(lVar14 + 0x160) + 1;
            lVar18 = FUN_0012584c(lVar14,(long)iVar7 + 0xa1);
            if (lVar18 == 0) {
              puVar19 = (undefined1 *)0x0;
            }
            else {
              puVar19 = (undefined1 *)(lVar18 + 0x48);
              *(undefined1 **)(lVar18 + 0x38) = puVar19;
              *(void **)(lVar18 + 0x60) = (void *)(lVar18 + 0xa0);
              memcpy((void *)(lVar18 + 0xa0),__src,(long)iVar7);
              uVar9 = FUN_0012a48c(lVar14,uVar16,1);
              *(undefined8 *)(lVar18 + 0x68) = uVar9;
              uVar9 = FUN_0012a4a0(lVar14,uVar17,1);
              *(undefined8 *)(lVar18 + 0x70) = uVar9;
              uVar9 = FUN_0012a934(lVar14,local_68,1);
              *(undefined8 *)(lVar18 + 0x58) = uVar9;
              if (lVar15 != 0) {
                lVar15 = FUN_00145c6c(param_1,0x13,lVar15,0);
                uVar9 = FUN_0012a48c(lVar14,lVar15,1);
                *(undefined8 *)(lVar18 + 0x18) = uVar9;
              }
            }
            *(int *)(lVar14 + 0x160) = *(int *)(lVar14 + 0x160) + -1;
            FUN_0012d1c4(lVar14,uVar16);
            FUN_0012d1c4(lVar14,lVar15);
            FUN_0012d23c(lVar14,uVar17);
            FUN_0012da98(lVar14,local_68);
            if (*(char *)(lVar14 + 0x61) != '\x01') {
              if (cVar2 == '\a') {
                uVar6 = 0x7f;
              }
              else if ((cVar2 == '\n') && (param_3 == 0)) {
                uVar6 = 0x75;
              }
              else {
                uVar6 = 0x76;
              }
              *puVar19 = uVar6;
              uVar16 = *(undefined8 *)(param_2 + 0x70);
              *(long *)(puVar19 + 8) = lVar18;
              *(undefined8 *)(lVar18 + 0x28) = uVar16;
              *(undefined8 *)(lVar18 + 0x30) = uVar16;
              plVar8[(ulong)bVar4 + 6] = lVar18;
              *(undefined1 *)(lVar18 + 0x10) = uVar5;
              goto LAB_0018042c;
            }
            if (lVar18 != 0) {
              FUN_0012d6e0(lVar14,lVar18);
            }
          }
        }
      }
    }
    plVar8 = (long *)plVar8[3];
  } while( true );
}

