// 功能：功能未能确认；可见对 sqlite3_strnicmp 的调用。
// rea decompile_all
// name: FUN_00188ff4
// address: 0x188ff4
// body: available
// range: 0x188ff4-0x1894ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x189098 to 0x12d900 FUN_0012d900 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00188ff4(long *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  undefined8 uVar18;
  
  lVar15 = *param_1;
  if ((*(char *)(lVar15 + 0x61) != '\0') || (iVar2 = FUN_0017b130(), iVar2 != 0)) goto LAB_00189078;
  if (param_4 != 0) {
    *(char *)(lVar15 + 0x65) = *(char *)(lVar15 + 0x65) + '\x01';
  }
  puVar7 = (undefined8 *)FUN_0017b8ac(param_1,param_3,param_2 + 8);
  if (param_4 == 0) {
    if (puVar7 == (undefined8 *)0x0) goto LAB_00189078;
  }
  else {
    *(char *)(lVar15 + 0x65) = *(char *)(lVar15 + 0x65) + -1;
    if (puVar7 == (undefined8 *)0x0) {
      FUN_00162ca0(param_1,*(undefined8 *)(param_2 + 0x10));
      goto LAB_00189078;
    }
  }
  uVar5 = FUN_0011ecc4(lVar15,puVar7[0xe]);
  uVar14 = (ulong)uVar5;
  if ((*(int *)((long)puVar7 + 0x54) != 0) && (iVar2 = FUN_00173640(param_1,puVar7), iVar2 != 0))
  goto LAB_00189078;
  uVar16 = -(ulong)(uVar5 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5;
  uVar18 = *(undefined8 *)(*(long *)(lVar15 + 0x20) + uVar16);
  pcVar11 = "sqlite_master";
  if (uVar5 == 1) {
    pcVar11 = "sqlite_temp_master";
  }
  iVar2 = FUN_001455f8(param_1,9,pcVar11,0,uVar18);
  if (iVar2 != 0) goto LAB_00189078;
  if (param_3 == 0) {
    if (*(int *)((long)puVar7 + 0x54) == 0) {
      uVar4 = 0xb;
      uVar6 = 0xd;
      goto LAB_0018944c;
    }
    lVar8 = FUN_0011ee18(lVar15,puVar7[0xc]);
    uVar4 = 0x1e;
    uVar12 = *(undefined8 *)(*(long *)(lVar8 + 8) + 8);
  }
  else {
    uVar4 = 0x11;
    uVar6 = 0xf;
LAB_0018944c:
    uVar12 = 0;
    if (uVar5 == 1) {
      uVar4 = uVar6;
    }
  }
  iVar2 = FUN_001455f8(param_1,uVar4,*puVar7,uVar12,uVar18);
  if ((iVar2 != 0) || (iVar2 = FUN_001455f8(param_1,9,*puVar7,0,uVar18), iVar2 != 0))
  goto LAB_00189078;
  iVar2 = sqlite3_strnicmp(*puVar7,"sqlite_",7);
  if ((iVar2 == 0) && (iVar2 = sqlite3_strnicmp(*puVar7,"sqlite_stat",0xb), iVar2 != 0)) {
    uVar18 = *puVar7;
    pcVar11 = "table %s may not be dropped";
  }
  else if (param_3 == 0) {
    if (puVar7[3] == 0) goto LAB_0018918c;
    pcVar11 = "use DROP VIEW to delete view %s";
    uVar18 = *puVar7;
  }
  else {
    if (puVar7[3] != 0) {
LAB_0018918c:
      lVar8 = FUN_0013a18c(param_1);
      if (lVar8 != 0) {
        FUN_00162c44(param_1,1,uVar14);
        if (param_3 == 0) {
          FUN_001126a8(param_1,uVar14,&DAT_001b33b0,*puVar7);
          lVar8 = *param_1;
          if (((*(uint *)(lVar8 + 0x30) >> 0xe & 1) != 0) && (*(int *)((long)puVar7 + 0x54) == 0)) {
            lVar9 = FUN_0013a18c(param_1);
            lVar10 = FUN_00115c04(puVar7);
            iVar2 = 0;
            if (lVar10 == 0) {
              for (lVar10 = puVar7[4]; lVar10 != 0; lVar10 = *(long *)(lVar10 + 8)) {
                if ((*(char *)(lVar10 + 0x2c) != '\0') ||
                   ((*(uint *)(lVar8 + 0x30) >> 0x13 & 1) != 0)) {
                  iVar2 = FUN_00139e74(*(undefined8 *)(lVar9 + 0x18));
                  FUN_0013a0f4(lVar9,0x2e,1,iVar2);
                  goto LAB_00189474;
                }
              }
            }
            else {
LAB_00189474:
              *(undefined1 *)((long)param_1 + 0xc2) = 1;
              uVar18 = FUN_0012a77c(lVar8,param_2,0);
              FUN_0018083c(param_1,uVar18,0);
              *(undefined1 *)((long)param_1 + 0xc2) = 0;
              if ((*(uint *)(lVar8 + 0x30) >> 0x13 & 1) == 0) {
                FUN_0013a0f4(lVar9,0x2e,0,*(int *)(lVar9 + 0xb8) + 2);
                FUN_0013a2bc(param_1,0x313,2,0,0xffffffff,4);
              }
              if (iVar2 != 0) {
                FUN_00114b68(lVar9,iVar2);
              }
            }
          }
        }
        lVar8 = *param_1;
        lVar9 = *(long *)(lVar8 + 0x20);
        uVar18 = FUN_0013a18c(param_1);
        FUN_00162c44(param_1,1,uVar14);
        if (*(int *)((long)puVar7 + 0x54) != 0) {
          FUN_0013a1bc(uVar18,0xa1);
        }
        for (lVar10 = FUN_001160f8(param_1,puVar7); lVar10 != 0; lVar10 = *(long *)(lVar10 + 0x40))
        {
          FUN_00188ec0(param_1,lVar10);
        }
        if ((*(uint *)(puVar7 + 8) >> 3 & 1) != 0) {
          FUN_00188d9c(param_1,"DELETE FROM %Q.sqlite_sequence WHERE name=%Q",
                       *(undefined8 *)(lVar9 + uVar16),*puVar7);
        }
        FUN_00188d9c(param_1,"DELETE FROM %Q.%s WHERE tbl_name=%Q and type!=\'trigger\'",
                     *(undefined8 *)(lVar9 + uVar16),"sqlite_master",*puVar7);
        if ((param_3 == 0) && (*(int *)((long)puVar7 + 0x54) == 0)) {
          iVar2 = *(int *)(puVar7 + 7);
          iVar3 = 0;
          while( true ) {
            lVar9 = puVar7[2];
            iVar17 = iVar2;
            if (iVar3 != 0 && iVar3 <= iVar2) {
              iVar17 = 0;
            }
            for (; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x28)) {
              iVar1 = *(int *)(lVar9 + 0x58);
              if ((iVar3 == 0 || iVar1 < iVar3) && (iVar17 < iVar1)) {
                iVar17 = iVar1;
              }
            }
            if (iVar17 == 0) break;
            uVar4 = FUN_0011ecc4(*param_1,puVar7[0xe]);
            FUN_0011275c(param_1,iVar17,uVar4);
            iVar3 = iVar17;
          }
        }
        if (*(int *)((long)puVar7 + 0x54) != 0) {
          FUN_0013a214(uVar18,0xa3,uVar5,0,0,*puVar7,0);
        }
        FUN_0013a214(uVar18,0x91,uVar5,0,0,*puVar7,0);
        FUN_0013a83c(param_1,uVar14);
        lVar9 = *(long *)(*(long *)(lVar8 + 0x20) + uVar16 + 0x18);
        if ((*(ushort *)(lVar9 + 0x72) >> 1 & 1) != 0) {
          for (plVar13 = *(long **)(lVar9 + 0x10); plVar13 != (long *)0x0;
              plVar13 = (long *)*plVar13) {
            lVar9 = plVar13[2];
            if (*(long *)(lVar9 + 0x18) != 0) {
              FUN_0012d3e8(lVar8,lVar9);
              *(undefined8 *)(lVar9 + 8) = 0;
              *(undefined2 *)(lVar9 + 0x46) = 0;
            }
          }
          lVar8 = *(long *)(*(long *)(lVar8 + 0x20) + uVar16 + 0x18);
          *(ushort *)(lVar8 + 0x72) = *(ushort *)(lVar8 + 0x72) & 0xfffd;
        }
      }
      goto LAB_00189078;
    }
    pcVar11 = "use DROP TABLE to delete table %s";
    uVar18 = *puVar7;
  }
  FUN_001454c0(param_1,pcVar11,uVar18);
LAB_00189078:
  FUN_0012d900(lVar15,param_2);
  return;
}

