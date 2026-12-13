// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0018083c
// address: 0x18083c
// body: available
// range: 0x18083c-0x181073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018083c(long *param_1,long param_2,long param_3)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  ushort uVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  void *__s;
  long lVar22;
  int local_88;
  int local_80;
  int local_7c;
  int local_60;
  ushort local_5c;
  int local_50;
  int iStack_4c;
  long local_48;
  long *local_40;
  long *local_38;
  long lStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar16 = *param_1;
  local_50 = 0;
  iStack_4c = 0;
  local_48 = 0;
  local_40 = (long *)0x0;
  if ((((int)param_1[6] == 0) && (*(char *)(lVar16 + 0x61) == '\0')) &&
     (plVar8 = (long *)FUN_0017c4bc(), plVar8 != (long *)0x0)) {
    lVar9 = FUN_00124160(param_1,plVar8,0x75,0,0);
    lVar10 = plVar8[3];
    if (lVar9 == 0) {
      iVar4 = FUN_001244c8(*param_1,plVar8,0,0);
      uVar17 = (ushort)(iVar4 != 0);
    }
    else {
      uVar17 = 1;
    }
    iVar4 = FUN_00173640(param_1,plVar8);
    if ((iVar4 == 0) && (iVar4 = FUN_00147020(param_1,plVar8,lVar9 != 0), iVar4 == 0)) {
      uVar11 = FUN_0011ecc4(lVar16,plVar8[0xe]);
      uVar21 = uVar11 & 0xffffffff;
      iVar4 = FUN_001455f8(param_1,9,*plVar8,0,
                           *(undefined8 *)
                            (*(long *)(lVar16 + 0x20) +
                            (-(uVar11 >> 0x1f & 1) & 0xffffffe000000000 | (uVar11 & 0xffffffff) << 5
                            )));
      if (iVar4 != 1) {
        iVar1 = *(int *)((long)param_1 + 0x34);
        lVar19 = plVar8[2];
        *(int *)((long)param_1 + 0x34) = iVar1 + 1;
        *(int *)(param_2 + 0x48) = iVar1;
        iVar7 = 0;
        while (lVar19 != 0) {
          iVar7 = iVar7 + 1;
          lVar19 = *(long *)(lVar19 + 0x28);
          *(int *)((long)param_1 + 0x34) = *(int *)((long)param_1 + 0x34) + 1;
        }
        if (lVar10 != 0) {
          local_48 = param_1[0x2a];
          param_1[0x2a] = *plVar8;
          local_40 = param_1;
        }
        lVar19 = FUN_0013a18c(param_1);
        if (lVar19 != 0) {
          if (*(char *)((long)param_1 + 0x1e) == '\0') {
            *(byte *)(lVar19 + 0xc1) = *(byte *)(lVar19 + 0xc1) | 0x20;
          }
          FUN_00162c44(param_1,uVar17,uVar21);
          if (lVar10 != 0) {
            FUN_00173464(param_1,plVar8,param_3,iVar1);
            local_50 = iVar1;
            iStack_4c = iVar1;
          }
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          local_10 = 0;
          local_8 = 0;
          local_38 = param_1;
          lStack_30 = param_2;
          iVar5 = FUN_001459ec(&local_38,param_3);
          if (iVar5 == 0) {
            if ((((*(uint *)(lVar16 + 0x30) >> 7 & 1) == 0) ||
                (*(char *)((long)param_1 + 0x1e) != '\0')) || (param_1[0x15] != 0)) {
              iVar5 = 0;
            }
            else {
              iVar5 = (int)param_1[7] + 1;
              *(int *)(param_1 + 7) = iVar5;
              FUN_0013a0f4(lVar19,0x46,0,iVar5);
            }
            if (((iVar4 == 0 && param_3 == 0) && (uVar17 == 0)) &&
               (*(int *)((long)plVar8 + 0x54) == 0)) {
              FUN_00139d54(param_1,uVar21,(int)plVar8[7],1,*plVar8);
              if ((*(uint *)(plVar8 + 8) >> 5 & 1) == 0) {
                iVar4 = iVar5;
                if (iVar5 == 0) {
                  iVar4 = -1;
                }
                FUN_0013a214(lVar19,0x8a,(int)plVar8[7],uVar21,iVar4,*plVar8);
              }
              for (lVar9 = plVar8[2]; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x28)) {
                FUN_0013a0f4(lVar19,0x8a,*(undefined4 *)(lVar9 + 0x58),uVar21);
              }
              __s = (void *)0x0;
            }
            else {
              if (((ushort)local_10 >> 6 & 1) == 0) {
                local_5c = (uVar17 ^ 1) << 3;
              }
              else {
                local_5c = 0;
              }
              local_5c = local_5c | 0x414;
              iVar18 = (int)param_1[7];
              iVar4 = iVar18 + 1;
              if ((*(uint *)(plVar8 + 8) >> 5 & 1) == 0) {
                *(int *)(param_1 + 7) = iVar4;
                iVar20 = 1;
                FUN_0013a0f4(lVar19,0x49,0,iVar4);
                local_7c = 0;
                local_60 = 0;
                lVar14 = 0;
                iVar18 = 0;
                local_80 = iVar4;
              }
              else {
                lVar14 = FUN_0011ea28(plVar8[2]);
                sVar3 = *(short *)(lVar14 + 0x5e);
                iVar20 = (int)sVar3;
                local_60 = *(int *)((long)param_1 + 0x34);
                *(int *)(param_1 + 7) = sVar3 + iVar18;
                *(int *)((long)param_1 + 0x34) = local_60 + 1;
                local_7c = FUN_0013a0f4(lVar19,0x71,local_60,(int)sVar3);
                FUN_0014791c(param_1,lVar14);
                local_80 = 0;
                iVar18 = iVar4;
              }
              lVar12 = FUN_0016f124(param_1,param_2,param_3,0,0,local_5c,iVar1 + 1);
              if (lVar12 == 0) goto LAB_0018087c;
              lVar13 = *(long *)(lVar12 + 0x2c);
              cVar2 = *(char *)(lVar12 + 0x45);
              if (cVar2 != '\x01') {
                FUN_00115bd4(param_1);
              }
              if (iVar5 != 0) {
                FUN_0013a0f4(lVar19,0x53,iVar5,1);
              }
              iVar4 = (int)((ulong)lVar13 >> 0x20);
              if (lVar14 == 0) {
                iVar18 = (int)param_1[7] + 1;
                *(int *)(param_1 + 7) = iVar18;
                FUN_0014dca4(lVar19,plVar8,iVar1,0xffffffff,iVar18);
                if (cVar2 != '\0') goto LAB_00180c90;
                FUN_0013a0f4(lVar19,0x95,local_80,iVar18);
                iVar20 = 1;
LAB_00180da0:
                __s = (void *)0x0;
                FUN_0013a934(lVar12);
                local_7c = 0;
                if (lVar10 == 0) {
LAB_00180db8:
                  uVar6 = 0;
                  goto LAB_00180e48;
                }
LAB_00180f78:
                if (lVar14 == 0) {
                  iVar7 = FUN_0013a098(lVar19,0x29,local_80,0,iVar18);
                }
                else {
                  iVar7 = FUN_0013a76c(lVar19,0x24,local_60);
                  if (*(int *)((long)plVar8 + 0x54) == 0) {
                    FUN_0013a0f4(lVar19,0x80,local_60,iVar18);
                  }
                  else {
                    FUN_0013a098(lVar19,0x5a,local_60,0,iVar18);
                  }
                }
              }
              else {
                for (lVar22 = 0; (int)lVar22 < iVar20; lVar22 = lVar22 + 1) {
                  FUN_0014dca4(lVar19,plVar8,iVar1,
                               (long)*(short *)(*(long *)(lVar14 + 8) + lVar22 * 2),
                               iVar18 + (int)lVar22);
                }
                if (cVar2 == '\0') {
                  iVar7 = (int)param_1[7] + 1;
                  *(int *)(param_1 + 7) = iVar7;
                  uVar15 = FUN_0012c00c(*param_1,lVar14);
                  FUN_0013a214(lVar19,0x66,iVar18,iVar20,iVar7,uVar15,iVar20);
                  FUN_0013a1cc(lVar19,0x85,local_60,iVar7,iVar18,iVar20);
                  iVar18 = iVar7;
                  iVar20 = 0;
                  goto LAB_00180da0;
                }
LAB_00180c90:
                __s = (void *)FUN_00125068(lVar16,(long)(iVar7 + 2));
                if (__s == (void *)0x0) {
                  FUN_0013a934(lVar12);
                  goto LAB_00180880;
                }
                memset(__s,1,(long)(iVar7 + 1));
                local_88 = (int)lVar13;
                *(undefined1 *)((long)__s + (long)iVar7 + 1) = 0;
                if (-1 < local_88) {
                  *(undefined1 *)((long)__s + (long)(local_88 - iVar1)) = 0;
                }
                if (-1 < lVar13) {
                  *(undefined1 *)((long)__s + (long)(iVar4 - iVar1)) = 0;
                }
                if (local_7c != 0) {
                  FUN_0012875c(lVar19,local_7c);
                }
                local_7c = FUN_00139e74(*(undefined8 *)(lVar19 + 0x18));
                if (lVar10 == 0) {
                  if (cVar2 != '\x02') goto LAB_00180db8;
                  uVar6 = FUN_0013a1bc(lVar19,0x11);
LAB_00180e48:
                  FUN_00147a18(param_1,plVar8,0x6e,8,iVar1,__s,&local_50,&iStack_4c);
                  if (cVar2 == '\x02') {
                    FUN_00124204(lVar19,uVar6);
                  }
                  else if (cVar2 == '\0') goto LAB_00180f78;
                }
                if (*(int *)((long)plVar8 + 0x54) == 0) {
                  iVar7 = 0;
                  if (*(char *)((long)__s + (long)(local_50 - iVar1)) != '\0') {
                    FUN_0013a1cc(lVar19,0x1c,local_50,local_7c,iVar18,iVar20);
                  }
                }
                else {
                  iVar7 = 0;
                }
              }
              if (*(int *)((long)plVar8 + 0x54) == 0) {
                FUN_00180504(param_1,plVar8,lVar9,local_50,iStack_4c,iVar18,iVar20,
                             *(char *)((long)param_1 + 0x1e) == '\0',0xb,cVar2,iVar4);
              }
              else {
                uVar15 = FUN_0011ee18(lVar16,plVar8[0xc]);
                FUN_00150104(param_1,plVar8);
                FUN_00115bec(param_1);
                if ((cVar2 == '\x01') && (FUN_0013a76c(lVar19,0x75,iVar1), param_1[0x14] == 0)) {
                  *(undefined1 *)(param_1 + 4) = 0;
                }
                FUN_0013a214(lVar19,10,0,1,iVar18,uVar15,0xfffffff4);
                FUN_00114b84(lVar19,2);
              }
              if (cVar2 == '\0') {
                if (lVar14 == 0) {
                  FUN_0013a828(lVar19,iVar7);
                }
                else {
                  FUN_0013a0f4(lVar19,5,local_60,iVar7 + 1);
                }
                FUN_00124204(lVar19,iVar7);
              }
              else {
                FUN_00114b68(lVar19,local_7c);
                FUN_0013a934(lVar12);
              }
            }
            if ((*(char *)((long)param_1 + 0x1e) == '\0') && (param_1[0x15] == 0)) {
              FUN_0010fb90(param_1);
            }
            if (iVar5 != 0) {
              FUN_0013a0f4(lVar19,0x51,iVar5,1);
              FUN_00129094(lVar19,1);
              FUN_00139198(lVar19,0,0,"rows deleted",0);
            }
            goto LAB_00180880;
          }
        }
      }
    }
  }
LAB_0018087c:
  __s = (void *)0x0;
LAB_00180880:
  if (local_40 != (long *)0x0) {
    local_40[0x2a] = local_48;
    local_40 = (long *)0x0;
  }
  FUN_0012d900(lVar16,param_2);
  FUN_0012d1c4(lVar16,param_3);
  FUN_001269e8(lVar16,__s);
  return;
}

