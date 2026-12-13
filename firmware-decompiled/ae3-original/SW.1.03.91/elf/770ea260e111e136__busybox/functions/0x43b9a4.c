// 功能：功能未能确认；可见对 strchr、strpbrk 的调用。
// rea decompile_all
// name: FUN_0043b9a4
// address: 0x43b9a4
// body: available
// range: 0x43b9a4-0x43bde3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043b9a4(long param_1,long param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined8 *puVar10;
  ulong uVar11;
  char *pcVar12;
  size_t sVar13;
  int iVar14;
  long *plVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  long *plVar18;
  char *__s;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  int local_2c;
  void *local_10;
  int local_8;
  
  lVar6 = DAT_004be058;
  DAT_004bddc8 = *(undefined8 *)(param_1 + 0x18);
  DAT_004bde98 = *(undefined8 *)(DAT_004be058 + 8);
  FUN_0043ab00(*(undefined8 *)(param_1 + 0x10),param_3);
  lVar7 = FUN_004367fc(0,DAT_004bde98);
  DAT_004bde98 = lVar7 + -1;
  if (param_2 == 0) goto LAB_0043bb1c;
  pbVar8 = (byte *)FUN_00433ef4(lVar7 - *(long *)(lVar6 + 8));
  DAT_004bde90 = (long *)&DAT_004bde88;
  if ((param_3 & 1) == 0) {
    plVar18 = (long *)FUN_004350e0(0x10);
    plVar18[1] = (long)pbVar8;
    *DAT_004bde90 = (long)plVar18;
    DAT_004bde90 = plVar18;
  }
  else {
    if (DAT_004bded8 == 0) {
LAB_0043bab4:
      if (*pbVar8 != 0) goto LAB_0043babc;
    }
    else {
      if ((*(uint *)(DAT_004be050 + 0x168) >> 5 & 1) == 0) {
        pcVar12 = (char *)(*(long *)(DAT_004be050 + 0x170) + 4);
      }
      else {
        pcVar12 = " \t\n";
      }
      puVar16 = &DAT_004bdec0;
      local_2c = 0;
      pbVar17 = pbVar8;
      do {
        iVar14 = *(int *)(puVar16 + 2);
        pbVar20 = pbVar8 + *(int *)(puVar16 + 1);
        if (iVar14 == 0) {
          __s = pcVar12;
        }
        else {
          __s = (char *)(DAT_004be048 + 0x54);
        }
        uVar19 = 0;
        while (pbVar20 < pbVar8 + *(int *)((long)puVar16 + 0xc)) {
          pbVar1 = pbVar20;
          if (*pbVar20 == 0x81) {
            pbVar1 = pbVar20 + 1;
          }
          pbVar21 = pbVar1 + 1;
          bVar3 = *pbVar1;
          pcVar9 = strchr(__s,(uint)bVar3);
          if (pcVar9 != (char *)0x0) {
            if (iVar14 == 0 && local_2c == 0) {
              pcVar9 = strchr(" \t\n",(uint)bVar3);
              uVar19 = (uint)(pcVar9 != (char *)0x0);
            }
            uVar2 = uVar19;
            if (pbVar20 != pbVar17) {
              uVar2 = 0;
            }
            if (uVar2 == 0) {
              *pbVar20 = 0;
              puVar10 = (undefined8 *)FUN_004350e0(0x10);
              puVar10[1] = pbVar17;
              *DAT_004bde90 = (long)puVar10;
              DAT_004bde90 = puVar10;
              if (iVar14 == 0) {
                iVar4 = *(int *)((long)puVar16 + 0xc);
                while (pbVar21 < pbVar8 + iVar4) {
                  uVar11 = (ulong)(*pbVar21 == 0x81);
                  bVar3 = pbVar21[uVar11];
                  pcVar9 = strchr(__s,(uint)bVar3);
                  if (pcVar9 == (char *)0x0) break;
                  pcVar9 = strchr(" \t\n",(uint)bVar3);
                  if (pcVar9 == (char *)0x0) {
                    if (uVar19 == 0) break;
                    pbVar21 = pbVar21 + uVar11 + 1;
                    uVar19 = 0;
                  }
                  else {
                    pbVar21 = pbVar21 + uVar11 + 1;
                  }
                }
                pbVar17 = pbVar21;
                goto LAB_0043bc38;
              }
            }
            else {
              uVar19 = param_3 & 1;
            }
            pbVar17 = pbVar21;
          }
LAB_0043bc38:
          pbVar20 = pbVar21;
        }
        puVar16 = (undefined8 *)*puVar16;
        local_2c = iVar14;
      } while (puVar16 != (undefined8 *)0x0);
      pbVar8 = pbVar17;
      if (iVar14 == 0) goto LAB_0043bab4;
LAB_0043babc:
      puVar16 = (undefined8 *)FUN_004350e0(0x10);
      puVar16[1] = pbVar8;
      *DAT_004bde90 = (long)puVar16;
      DAT_004bde90 = puVar16;
    }
    *DAT_004bde90 = 0;
    DAT_004bde90 = (long *)&DAT_004bde88;
    plVar18 = DAT_004bde88;
    while( true ) {
      lVar6 = DAT_004be048;
      if (plVar18 == (long *)0x0) break;
      pbVar8 = (byte *)plVar18[1];
      if (*(char *)(DAT_004be048 + 0x56) == '\0') {
LAB_0043bccc:
        pbVar8 = (byte *)strpbrk((char *)pbVar8,&DAT_004a3104);
        if (pbVar8 != (byte *)0x0) {
          bVar3 = *pbVar8;
          if (bVar3 == 0x5c) {
LAB_0043bcbc:
            pbVar17 = pbVar8 + 1;
            pbVar8 = pbVar8 + 1;
            if (*pbVar17 != 0) goto LAB_0043bcc8;
          }
          else {
            if (bVar3 < 0x5d) {
              if ((bVar3 == 0x5b) &&
                 (pcVar12 = strchr((char *)(pbVar8 + 1),0x5d), pcVar12 == (char *)0x0))
              goto LAB_0043bcc8;
            }
            else {
              if (bVar3 == 0x81) goto LAB_0043bcbc;
              pbVar17 = pbVar8;
              if (bVar3 == 0x88) {
                while( true ) {
                  pbVar20 = pbVar17 + 1;
                  pbVar8 = pbVar17 + 1;
                  if (*pbVar20 == 0x88) break;
                  pbVar17 = pbVar17 + 2;
                  if (*pbVar20 != 0x81) {
                    pbVar17 = pbVar8;
                  }
                  if (*pbVar17 == 0) goto LAB_0043bc60;
                }
                goto LAB_0043bcc8;
              }
            }
            plVar5 = DAT_004bde90;
            *(int *)(lVar6 + 0x40) = *(int *)(lVar6 + 0x40) + 1;
            pcVar12 = (char *)FUN_0043641c(plVar18[1],0x13,0);
            sVar13 = strlen(pcVar12);
            local_8 = (int)sVar13 + 0x1000;
            local_10 = (void *)FUN_00408b4c();
            FUN_00437280(&local_10,pcVar12,sVar13 & 0xffffffff,0);
            free(local_10);
            if ((char *)plVar18[1] != pcVar12) {
              free(pcVar12);
            }
            FUN_00432ef4();
            if (plVar5 != DAT_004bde90) {
              *DAT_004bde90 = 0;
              iVar14 = 0;
              for (plVar15 = (long *)*plVar5; plVar15 != (long *)0x0; plVar15 = (long *)*plVar15) {
                iVar14 = iVar14 + 1;
              }
              *plVar5 = (long)DAT_004bde90;
              for (DAT_004bde90 = (long *)FUN_00432aa0(*plVar5,iVar14);
                  (long *)*DAT_004bde90 != (long *)0x0; DAT_004bde90 = (long *)*DAT_004bde90) {
              }
              goto LAB_0043bc7c;
            }
          }
        }
      }
LAB_0043bc60:
      *DAT_004bde90 = (long)plVar18;
      FUN_0043641c(plVar18[1],0,0);
      DAT_004bde90 = plVar18;
LAB_0043bc7c:
      plVar18 = (long *)*plVar18;
    }
  }
  plVar18 = DAT_004bde90;
  *DAT_004bde90 = 0;
  if (DAT_004bde88 != (long *)0x0) {
    **(undefined8 **)(param_2 + 8) = DAT_004bde88;
    *(long **)(param_2 + 8) = plVar18;
  }
LAB_0043bb1c:
  FUN_004330d8();
  return;
LAB_0043bcc8:
  pbVar8 = pbVar8 + 1;
  goto LAB_0043bccc;
}

