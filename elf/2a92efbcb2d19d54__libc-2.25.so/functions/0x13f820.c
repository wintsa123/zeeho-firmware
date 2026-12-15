// 功能：功能未能确认；可见对 strchr、strlen 的调用。
// rea decompile_all
// name: fmtmsg
// address: 0x13f820
// body: available
// range: 0x13f820-0x13fd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fmtmsg(long __classification,char *__label,int __severity,char *__text,char *__action,
          char *__tag)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  char *pcVar11;
  size_t sVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  char *pcVar21;
  undefined4 local_4;
  
  if (DAT_0024c038 == 0) {
    if (DAT_00249440 == 0) {
      FUN_0013f570();
      DAT_00249440 = DAT_00249440 | 2;
    }
  }
  else {
    (*(code *)(DAT_0024bfc0 ^ ___pointer_chk_guard))(&DAT_00249440,FUN_0013f570);
  }
  if ((__label == (char *)0x0) ||
     (((pcVar11 = strchr(__label,0x3a), pcVar11 != (char *)0x0 &&
       ((long)pcVar11 - (long)__label < 0xb)) && (sVar12 = strlen(pcVar11 + 1), sVar12 < 0xf)))) {
    local_4 = 0;
    if (DAT_0024c038 != 0) {
      (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(1,&local_4);
    }
    do {
      iVar7 = DAT_0024943c;
      if (DAT_0024943c != 0) break;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x24943c,0x10);
      if (bVar8) {
        DAT_0024943c = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    piVar6 = (int *)PTR_DAT_00247510;
    if (iVar7 != 0) {
      FUN_001d5870();
      piVar6 = (int *)PTR_DAT_00247510;
    }
    for (; piVar6 != (int *)0x0; piVar6 = *(int **)(piVar6 + 4)) {
      if (*piVar6 == __severity) {
        uVar10 = 0;
        if (((uint)__classification >> 8 & 1) != 0) {
          uVar1 = (uint)(__action != (char *)0x0) & DAT_00249438 >> 3;
          uVar2 = (uint)(__tag != (char *)0x0) & DAT_00249438 >> 4;
          uVar3 = (uint)(__text != (char *)0x0) & DAT_00249438 >> 2;
          uVar10 = DAT_00249438 & 1;
          uVar4 = (uint)(__severity != 0) & DAT_00249438 >> 1;
          if (__label == (char *)0x0) {
            uVar10 = 0;
          }
          pcVar11 = __tag;
          if (uVar10 == 0) {
            pcVar15 = "";
            pcVar16 = "";
LAB_0013fab4:
            if (uVar4 == 0) {
              pcVar14 = "";
              pcVar17 = "";
              goto LAB_0013fac8;
            }
            pcVar14 = *(char **)(piVar6 + 2);
            if ((uVar1 != 0 || uVar2 != 0) || uVar3 != 0) {
              pcVar17 = ": ";
              goto LAB_0013fac8;
            }
            pcVar17 = "";
LAB_0013fb50:
            if (uVar1 == 0) {
              pcVar18 = "";
              if (uVar2 == 0) {
                pcVar19 = "";
                pcVar13 = "";
                pcVar21 = "";
                pcVar20 = "";
                pcVar11 = "";
              }
              else {
                pcVar19 = "";
                pcVar13 = "";
                pcVar21 = "";
                pcVar20 = "";
              }
            }
            else {
              pcVar18 = "";
              pcVar19 = "";
LAB_0013fc44:
              pcVar21 = __action;
              if (uVar2 == 0) {
                pcVar20 = "";
                pcVar13 = "TO FIX: ";
                pcVar11 = "";
              }
              else {
                pcVar13 = "TO FIX: ";
                pcVar20 = "  ";
              }
            }
          }
          else {
            pcVar15 = __label;
            if (uVar4 != 0 || ((uVar1 != 0 || uVar2 != 0) || uVar3 != 0)) {
              pcVar16 = ": ";
              goto LAB_0013fab4;
            }
            pcVar16 = "";
            pcVar14 = "";
            pcVar17 = "";
LAB_0013fac8:
            if (uVar3 == 0) goto LAB_0013fb50;
            pcVar18 = __text;
            if (uVar1 != 0 || uVar2 != 0) {
              if (uVar1 == 0) {
                pcVar13 = "";
                pcVar19 = "\n";
                pcVar21 = "";
                pcVar20 = "";
                goto LAB_0013faf0;
              }
              pcVar19 = "\n";
              goto LAB_0013fc44;
            }
            pcVar19 = "";
            pcVar13 = "";
            pcVar20 = "";
            pcVar21 = "";
            pcVar11 = "";
          }
LAB_0013faf0:
          uVar10 = FUN_0015f0b8(stderr,"%s%s%s%s%s%s%s%s%s%s\n",pcVar15,pcVar16,pcVar14,pcVar17,
                                pcVar18,pcVar19,pcVar13,pcVar21,pcVar20,pcVar11);
          uVar10 = uVar10 >> 0x1f;
        }
        if (((uint)__classification >> 9 & 1) == 0) goto LAB_0013f954;
        bVar8 = __action != (char *)0x0;
        bVar9 = __tag != (char *)0x0;
        if (__label == (char *)0x0) {
          __label = "";
          pcVar11 = "";
LAB_0013fb28:
          if (__severity == 0) {
            pcVar15 = "";
            pcVar16 = "";
            goto LAB_0013f9fc;
          }
          pcVar15 = *(char **)(piVar6 + 2);
          if (__text != (char *)0x0 || (bVar9 || bVar8)) {
            pcVar16 = ": ";
            goto LAB_0013f9fc;
          }
          pcVar16 = "";
LAB_0013fbf4:
          pcVar14 = "";
          pcVar17 = pcVar14;
          __text = pcVar14;
          if (__action == (char *)0x0) {
            if (!bVar9) goto LAB_0013fa0c;
            __action = pcVar14;
          }
          else {
LAB_0013fba4:
            if (__tag != (char *)0x0) {
              syslog(3,"%s%s%s%s%s%s%s%s%s%s\n",__label,pcVar11,pcVar15,pcVar16,__text,pcVar17,
                     "TO FIX: ",__action,&DAT_0021b250,__tag);
              goto LAB_0013f954;
            }
            __tag = "";
            pcVar14 = "TO FIX: ";
          }
        }
        else {
          if ((__text != (char *)0x0 || (bVar9 || bVar8)) || __severity != 0) {
            pcVar11 = ": ";
            goto LAB_0013fb28;
          }
          pcVar11 = "";
          pcVar15 = "";
          pcVar16 = "";
LAB_0013f9fc:
          if (__text == (char *)0x0) goto LAB_0013fbf4;
          if (bVar9 || bVar8) {
            if (__action == (char *)0x0) {
              pcVar14 = "";
              pcVar17 = "\n";
              __action = "";
              goto LAB_0013fa20;
            }
            pcVar17 = "\n";
            goto LAB_0013fba4;
          }
LAB_0013fa0c:
          pcVar14 = "";
          pcVar17 = pcVar14;
          __tag = pcVar14;
          __action = pcVar14;
        }
LAB_0013fa20:
        syslog(3,"%s%s%s%s%s%s%s%s%s%s\n",__label,pcVar11,pcVar15,pcVar16,__text,pcVar17,pcVar14,
               __action,"",__tag);
        goto LAB_0013f954;
      }
    }
    uVar10 = 0xffffffff;
LAB_0013f954:
    do {
      iVar7 = DAT_0024943c;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(0x24943c,0x10);
      if (bVar8) {
        DAT_0024943c = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (1 < iVar7) {
      CallSupervisor(0);
    }
    if (DAT_0024c038 != 0) {
      (*(code *)(DAT_0024bfa8 ^ ___pointer_chk_guard))(local_4,0);
    }
  }
  else {
    uVar10 = 0xffffffff;
  }
  return uVar10;
}

