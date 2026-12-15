// 功能：功能未能确认；可见对 ape_calloc、ape_realloc 的调用。
// rea decompile_all
// name: APEframeDec
// address: 0x1010c0
// body: available
// range: 0x1010c0-0x10126b inclusive
// range: 0x101270-0x1012cb inclusive
// range: 0x1012d0-0x10133b inclusive
// range: 0x101340-0x10139b inclusive
// range: 0x1013a0-0x10149b inclusive
// range: 0x1014a0-0x1015a3 inclusive
// range: 0x1015a8-0x101653 inclusive
// range: 0x101658-0x101693 inclusive
// range: 0x101698-0x1016ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int APEframeDec(long *param_1,int *param_2,int *param_3)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined2 *puVar13;
  char *pcVar15;
  char *pcVar14;
  char *pcVar16;
  char *pcVar17;
  int *piVar18;
  int iVar19;
  undefined4 *puVar20;
  int *piVar21;
  long lVar22;
  int *piVar23;
  int local_8;
  int local_4;
  
  plVar9 = (long *)param_1[2];
  lVar22 = *plVar9;
  local_8 = 0;
  local_4 = 0;
  *param_3 = 0;
  if (lVar22 == 0) {
    return -1;
  }
  if ((int)param_1[3] == 0) {
    local_8 = (**(code **)(*param_1 + 0x60))(param_2,0x10,*param_1);
    if (0xf < local_8) {
      puVar12 = *(undefined8 **)(lVar22 + 0x10);
      uVar3 = *(undefined8 *)(param_2 + 2);
      *puVar12 = *(undefined8 *)param_2;
      puVar12[1] = uVar3;
      local_8 = (*(code *)PTR_FUN_00118d48)(lVar22);
      if (local_8 != 0) {
        printf("(%s),line(%d) : ff_ape_decoder init fail...\n","AllwinnerAlibs",0x73);
        return local_8;
      }
      lVar10 = (*(code *)PTR_FUN_00118d68)(lVar22,1);
      if (lVar10 < 0xf5a) {
        iVar7 = 0;
        printf("(%s),line(%d) : File version less than 3930, alloc huge buffer to decode a whole frame...\n"
               ,"AllwinnerAlibs",0x78);
        plVar9 = (long *)(lVar22 + 0x38);
        if (0 < *(int *)(lVar22 + 0x18)) {
          do {
            lVar10 = ape_calloc(4,0x12000);
            *plVar9 = lVar10;
            if (lVar10 == 0) {
              printf("(%s),line(%d) : Error! No mem for frame buffer[%d]\n","AllwinnerAlibs",0x7e,
                     iVar7 + 1);
              return -1;
            }
            iVar7 = iVar7 + 1;
            plVar9 = plVar9 + 1;
          } while (iVar7 < *(int *)(lVar22 + 0x18));
        }
      }
      else {
        printf("(%s),line(%d) : File version more than 3930, alloc output buffer...\n",
               "AllwinnerAlibs",0x85);
        if (0 < *(int *)(lVar22 + 0x18)) {
          iVar7 = 0;
          plVar9 = (long *)(lVar22 + 0x38);
          do {
            lVar10 = ape_calloc(4,0x1200);
            *plVar9 = lVar10;
            if (lVar10 == 0) {
              printf("(%s),line(%d) : Error! No mem for frame buffer[%d]\n","AllwinnerAlibs",0x8b,
                     iVar7 + 1);
              return -1;
            }
            iVar7 = iVar7 + 1;
            plVar9 = plVar9 + 1;
          } while (iVar7 < *(int *)(lVar22 + 0x18));
        }
      }
      uVar8 = (*(code *)PTR_FUN_00118d68)(lVar22,3);
      iVar7 = *(int *)(lVar22 + 0x20);
      lVar10 = param_1[1];
      *(undefined4 *)(lVar22 + 0xc4) = uVar8;
      if (iVar7 == 0) {
        iVar7 = 0x10;
      }
      plVar9 = (long *)param_1[2];
      *(int *)(lVar10 + 0x38) = iVar7;
      *(undefined4 *)(param_1 + 3) = 1;
      goto LAB_00101104;
    }
LAB_00101254:
    cVar4 = *(char *)(param_1[2] + 0x5c);
joined_r0x0010120c:
    if (cVar4 == '\x01') {
      iVar7 = 5;
    }
    else {
      iVar7 = -2;
    }
    return iVar7;
  }
LAB_00101104:
  if ((char)plVar9[0xf] == -0x78) {
    (*(code *)PTR_FUN_00118d60)(lVar22);
    *(undefined1 *)(param_1[2] + 0x78) = 0;
    return 1;
  }
  iVar7 = (**(code **)(*param_1 + 0x50))(param_2,1,*param_1);
  if ((iVar7 < 1) && (*(undefined4 *)(lVar22 + 0xc0) = 1, *(int *)(lVar22 + 0xc4) == 0)) {
    cVar4 = *(char *)(param_1[2] + 0x5c);
    goto joined_r0x0010120c;
  }
  lVar10 = (*(code *)PTR_FUN_00118d68)(lVar22,0);
  if (lVar10 == 0) {
    uVar8 = *(undefined4 *)
             (**(long **)(*param_1 + 0x48) +
              (ulong)*(uint *)(*(long **)(*param_1 + 0x48) + 1) * 0x20 + 0x18);
    ape_realloc(lVar22 + 0x98,&local_8,uVar8);
    (**(code **)(*param_1 + 0x60))(*(undefined8 *)(lVar22 + 0x98),uVar8,*param_1);
    *(undefined4 *)(lVar22 + 0xa0) = uVar8;
  }
  local_8 = (*(code *)PTR_FUN_00118d50)(lVar22,lVar22 + 0x30,&local_4,lVar22 + 0x90);
  if ((*(int *)(lVar22 + 0xc0) == 1) && (local_8 == *(int *)(lVar22 + 0xc4) + 8)) goto LAB_00101254;
  if (local_4 != 1) {
    (*(code *)PTR_FUN_00118d60)(lVar22);
    return -1;
  }
  iVar7 = *(int *)(lVar22 + 0x20);
  if (iVar7 == 0x10) {
    lVar10 = 0;
    lVar11 = *(long *)(lVar22 + 0x38);
    puVar13 = *(undefined2 **)(lVar22 + 0x40);
    *param_3 = *(int *)(lVar22 + 0x30) * *(int *)(lVar22 + 0x18) * 2;
    iVar7 = *(int *)(lVar22 + 0x30);
    if (0 < iVar7) {
      do {
        *(undefined2 *)param_2 = *(undefined2 *)(lVar11 + lVar10 * 2);
        if (puVar13 == (undefined2 *)0x0) {
          piVar18 = (int *)((long)param_2 + 2);
        }
        else {
          piVar18 = param_2 + 1;
          uVar5 = *puVar13;
          puVar13 = puVar13 + 1;
          *(undefined2 *)((long)param_2 + 2) = uVar5;
        }
        lVar10 = lVar10 + 1;
        param_2 = piVar18;
      } while ((int)lVar10 < iVar7);
    }
LAB_001013a0:
    lVar10 = param_1[1];
  }
  else {
    if (iVar7 != 0x18) {
      if (iVar7 != 8) {
        iVar7 = *(int *)(lVar22 + 0x30);
        lVar10 = param_1[1];
        goto LAB_001011a8;
      }
      pcVar2 = *(char **)(lVar22 + 0x38);
      pcVar17 = *(char **)(lVar22 + 0x40);
      *param_3 = *(int *)(lVar22 + 0x30) * *(int *)(lVar22 + 0x18) * 2;
      iVar7 = *(int *)(lVar22 + 0x30);
      if (0 < iVar7) {
        pcVar15 = pcVar2;
        do {
          pcVar14 = pcVar15 + 1;
          cVar4 = *pcVar15;
          *(undefined1 *)param_2 = 0;
          *(char *)((long)param_2 + 1) = cVar4 + -0x80;
          if (pcVar17 == (char *)0x0) {
            piVar18 = (int *)((long)param_2 + 2);
            pcVar16 = pcVar17;
          }
          else {
            pcVar16 = pcVar17 + 1;
            cVar4 = *pcVar17;
            piVar18 = param_2 + 1;
            *(undefined1 *)((long)param_2 + 2) = 0;
            *(char *)((long)param_2 + 3) = cVar4 + -0x80;
          }
          iVar7 = *(int *)(lVar22 + 0x30);
          pcVar15 = pcVar14;
          pcVar17 = pcVar16;
          param_2 = piVar18;
        } while ((int)pcVar14 - (int)pcVar2 < iVar7);
      }
      goto LAB_001013a0;
    }
    lVar10 = param_1[1];
    if (*(int *)(lVar10 + 0x30) != 0) {
      piVar21 = *(int **)(lVar22 + 0x38);
      piVar18 = *(int **)(lVar22 + 0x40);
      *param_3 = *(int *)(lVar22 + 0x30) * *(int *)(lVar22 + 0x18) * 4;
      iVar7 = *(int *)(lVar22 + 0x30);
      if (0 < iVar7) {
        iVar19 = 0;
        do {
          *param_2 = *piVar21 << 8;
          if (piVar18 == (int *)0x0) {
            piVar23 = param_2 + 1;
          }
          else {
            iVar7 = *piVar18;
            piVar23 = param_2 + 2;
            piVar18 = piVar18 + 1;
            param_2[1] = iVar7 << 8;
          }
          iVar7 = *(int *)(lVar22 + 0x30);
          iVar19 = iVar19 + 1;
          piVar21 = piVar21 + 1;
          param_2 = piVar23;
        } while (iVar19 < iVar7);
      }
      *(undefined4 *)(lVar10 + 0x38) = 0x20;
      goto LAB_001011a8;
    }
    lVar11 = 0;
    lVar1 = *(long *)(lVar22 + 0x38);
    puVar20 = *(undefined4 **)(lVar22 + 0x40);
    *param_3 = *(int *)(lVar22 + 0x30) * *(int *)(lVar22 + 0x18) * 2;
    iVar7 = *(int *)(lVar22 + 0x30);
    if (0 < iVar7) {
      do {
        *(short *)param_2 = (short)((uint)*(undefined4 *)(lVar1 + lVar11 * 4) >> 8);
        if (puVar20 == (undefined4 *)0x0) {
          piVar18 = (int *)((long)param_2 + 2);
        }
        else {
          uVar8 = *puVar20;
          piVar18 = param_2 + 1;
          puVar20 = puVar20 + 1;
          *(short *)((long)param_2 + 2) = (short)((uint)uVar8 >> 8);
        }
        lVar11 = lVar11 + 1;
        param_2 = piVar18;
      } while ((int)lVar11 < iVar7);
    }
  }
  *(undefined4 *)(lVar10 + 0x38) = 0x10;
LAB_001011a8:
  uVar8 = *(undefined4 *)(lVar22 + 0x18);
  iVar19 = *(int *)(lVar22 + 0x1c);
  iVar7 = iVar7 + *(int *)(lVar10 + 0x1c);
  *(int *)(lVar10 + 0x1c) = iVar7;
  *(int *)(lVar10 + 8) = iVar19;
  *(undefined4 *)(lVar10 + 0x10) = uVar8;
  iVar6 = 0;
  if (iVar19 != 0) {
    iVar6 = (iVar7 * 1000) / iVar19;
  }
  *(int *)(lVar10 + 4) = iVar6;
  return 0;
}

