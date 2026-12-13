// 功能：功能未能确认；可见对 mbrtoc32、towlower 的调用。
// rea decompile_all
// name: FUN_001ab148
// address: 0x1ab148
// body: available
// range: 0x1ab148-0x1ab61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab148(undefined8 *param_1,int *param_2,long *param_3,void *param_4)

{
  char cVar1;
  long *plVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  byte *pbVar11;
  char *__s;
  long lVar10;
  undefined1 *puVar9;
  undefined1 *puVar8;
  wchar_t wVar12;
  ulong uVar13;
  size_t sVar14;
  undefined1 *puVar15;
  ulong uVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  long *plVar22;
  void *pvVar23;
  ulong uVar24;
  long *plVar25;
  int iVar26;
  long lVar27;
  uint uVar28;
  undefined1 auStack_210 [128];
  mbstate_t local_108;
  mbstate_t local_100 [32];
  
  puVar7 = auStack_210 + 0x80;
  plVar25 = (long *)*param_1;
  uVar28 = 0;
  if (*(int *)((long)plVar25 + 0xa4) == 1) {
    uVar28 = (uint)param_1[3] >> 0x16 & 1;
  }
  iVar21 = *param_2;
  if (0 < iVar21) {
    puVar6 = PTR_00246f08;
    lVar5 = tpidr_el0;
    lVar27 = 0;
    plVar2 = (long *)(puVar6 + lVar5);
    do {
      while( true ) {
        uVar3 = *(uint *)(*param_3 + lVar27 * 4);
        uVar24 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
        plVar22 = (long *)(*plVar25 + uVar24);
        bVar4 = *(byte *)(plVar22 + 1);
        iVar26 = (int)lVar27;
        if (bVar4 != 1) break;
        uVar13 = (ulong)*(byte *)(*plVar25 + uVar24);
        *(undefined1 *)((long)param_4 + uVar13) = 1;
        if (uVar28 != 0) {
          *(undefined1 *)((long)param_4 + (long)*(int *)(*plVar2 + uVar13 * 4)) = 1;
        }
        if ((((uint)param_1[3] >> 0x16 & 1) != 0) && (1 < *(int *)((long)plVar25 + 0xa4))) {
          lVar19 = -((long)*(int *)((long)plVar25 + 0xa4) + 0x1eU & 0xfffffffffffffff0);
          puVar8 = puVar7 + lVar19;
          puVar9 = puVar7 + lVar19;
          lVar10 = (long)puVar7 + lVar19;
          __s = puVar7 + lVar19;
          pbVar11 = puVar7 + lVar19;
          puVar18 = puVar7 + lVar19 + 1;
          puVar7[lVar19] = *(undefined1 *)(*plVar25 + uVar24);
          if (((ulong)(long)(int)(uVar3 + 1) < (ulong)plVar25[2]) &&
             (puVar15 = (undefined1 *)(*plVar25 + uVar24 + 0x10),
             (*(uint *)(puVar15 + 8) & 0x2000ff) == 0x200001)) {
            lVar20 = uVar24 + 0x20;
            puVar17 = puVar18;
            do {
              puVar18 = puVar17 + 1;
              *puVar17 = *puVar15;
              if ((undefined1 *)plVar25[2] <=
                  puVar17 + ((long)(int)(uVar3 + 1) - ((long)puVar7 + lVar19))) break;
              puVar15 = (undefined1 *)(*plVar25 + lVar20);
              lVar20 = lVar20 + 0x10;
              puVar17 = puVar18;
            } while ((*(uint *)(puVar15 + 8) & 0x2000ff) == 0x200001);
          }
          local_100[0].__count = 0;
          local_100[0].__value.__wch = 0;
          sVar14 = mbrtoc32(&local_108.__count,puVar7 + lVar19,(long)puVar18 - lVar10,local_100);
          puVar7 = puVar7 + lVar19;
          if ((long)puVar18 - lVar10 == sVar14) {
            wVar12 = towlower(local_108.__count);
            sVar14 = c32rtomb(__s,wVar12,local_100);
            puVar7 = puVar8;
            if (sVar14 != 0xffffffffffffffff) {
              *(undefined1 *)((long)param_4 + (ulong)*pbVar11) = 1;
              iVar21 = *param_2;
              puVar7 = puVar9;
              goto LAB_001ab1dc;
            }
          }
        }
LAB_001ab318:
        iVar21 = *param_2;
        lVar27 = lVar27 + 1;
        if (iVar21 <= iVar26 + 1) {
          return;
        }
      }
      if (bVar4 == 3) {
        lVar19 = 0;
        lVar20 = 0;
        pvVar23 = param_4;
        while( true ) {
          uVar13 = 0;
          uVar16 = *(ulong *)(*plVar22 + lVar20);
          do {
            if ((uVar16 >> (uVar13 & 0x3f) & 1) != 0) {
              *(undefined1 *)((long)pvVar23 + uVar13) = 1;
              if (uVar28 != 0) {
                *(undefined1 *)((long)param_4 + (long)*(int *)(*plVar2 + (lVar19 + uVar13) * 4)) = 1
                ;
              }
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != 0x40);
          lVar19 = lVar19 + 0x40;
          lVar20 = lVar20 + 8;
          pvVar23 = (void *)((long)pvVar23 + 0x40);
          if (lVar19 == 0x100) break;
          plVar22 = (long *)(*plVar25 + uVar24);
        }
        goto LAB_001ab318;
      }
      if (bVar4 == 6) {
        puVar6 = PTR_00246d90;
        plVar22 = (long *)*plVar22;
        if ((*(int *)(*(long *)(*(long *)(puVar6 + lVar5) + 0x18) + 0x40) != 0) &&
           (((int)plVar22[7] != 0 || ((int)plVar22[8] != 0)))) {
          lVar20 = *(long *)(*(long *)(*(long *)(puVar6 + lVar5) + 0x18) + 0x50);
          lVar19 = 0;
          do {
            if ((*(int *)(lVar20 + lVar19 * 4) < 0) &&
               (*(undefined1 *)((long)param_4 + lVar19) = 1, uVar28 != 0)) {
              *(undefined1 *)((long)param_4 + (long)*(int *)(*plVar2 + lVar19 * 4)) = 1;
            }
            lVar19 = lVar19 + 1;
          } while (lVar19 != 0x100);
        }
        if ((*(int *)((long)plVar25 + 0xa4) < 2) ||
           ((((*(int *)((long)plVar22 + 0x44) == 0 && ((*(byte *)(plVar22 + 6) & 1) == 0)) &&
             ((int)plVar22[8] == 0)) && (*(int *)((long)plVar22 + 0x3c) == 0)))) {
          if (0 < *(int *)((long)plVar22 + 0x34)) {
            lVar19 = 0;
            iVar21 = 0;
            do {
              local_108.__count = 0;
              local_108.__value.__wch = 0;
              iVar21 = iVar21 + 1;
              sVar14 = c32rtomb((char *)local_100,*(wchar_t *)(*plVar22 + lVar19),&local_108);
              if (sVar14 != 0xffffffffffffffff) {
                *(undefined1 *)((long)param_4 + (ulong)(uint)local_100[0].__count) = 1;
                if (uVar28 != 0) {
                  *(undefined1 *)
                   ((long)param_4 + (long)*(int *)(*plVar2 + (ulong)(uint)local_100[0].__count * 4))
                       = 1;
                }
              }
              if ((((uint)param_1[3] >> 0x16 & 1) != 0) && (1 < *(int *)((long)plVar25 + 0xa4))) {
                wVar12 = towlower(*(wint_t *)(*plVar22 + lVar19));
                sVar14 = c32rtomb((char *)local_100,wVar12,&local_108);
                if (sVar14 != 0xffffffffffffffff) {
                  *(undefined1 *)((long)param_4 + (ulong)(uint)local_100[0].__count) = 1;
                }
              }
              lVar19 = lVar19 + 4;
            } while (iVar21 < *(int *)((long)plVar22 + 0x34));
          }
        }
        else {
          local_108 = (mbstate_t)((ulong)local_108 & 0xffffffffffffff00);
          do {
            local_100[0].__count = 0;
            local_100[0].__value.__wch = 0;
            sVar14 = mbrtoc32((wchar_t *)0x0,(char *)&local_108,1,local_100);
            if (sVar14 == 0xfffffffffffffffe) {
              *(undefined1 *)((long)param_4 + (ulong)(uint)local_108.__count) = 1;
            }
            cVar1 = (char)local_108.__count + '\x01';
            local_108.__count._0_1_ = cVar1;
          } while (cVar1 != '\0');
        }
        goto LAB_001ab318;
      }
      if ((bVar4 & 0xfd) == 5) {
        memset(param_4,1,0x100);
        if (bVar4 != 2) {
          return;
        }
LAB_001ab5bc:
        *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 1;
        return;
      }
      if (bVar4 == 2) {
        memset(param_4,1,0x100);
        goto LAB_001ab5bc;
      }
LAB_001ab1dc:
      lVar27 = lVar27 + 1;
    } while (iVar26 + 1 < iVar21);
  }
  return;
}

