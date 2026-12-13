// 功能：功能未能确认；可见对 strlen、strrchr 的调用。
// rea decompile_all
// name: FUN_001154d0
// address: 0x1154d0
// body: available
// range: 0x1154d0-0x115883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001154d0(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  size_t sVar8;
  size_t sVar9;
  uint uVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  size_t local_10;
  char *local_8;
  
  lVar12 = *param_1;
  lVar13 = *(long *)(lVar12 + 0x1e8);
  iVar2 = *(int *)(lVar12 + 0xbf8);
  pcVar11 = *(char **)(lVar13 + 0x10);
  *(undefined1 *)((long)param_1 + 0x5c1) = 0;
  *(undefined1 *)(param_1 + 0xb9) = 0;
  if (iVar2 == 2) {
    if ((*pcVar11 != '\0') && (sVar8 = strlen(pcVar11), pcVar11[sVar8 - 1] != '/'))
    goto LAB_00115584;
LAB_00115600:
    param_1[0xb7] = 0;
  }
  else {
    if (iVar2 == 3) {
      if (*pcVar11 == '\0') {
        *(undefined4 *)(param_1 + 0xb6) = 0;
        goto LAB_00115600;
      }
      pcVar4 = strrchr(pcVar11,0x2f);
      if (pcVar4 != (char *)0x0) {
        lVar6 = (long)pcVar4 - (long)pcVar11;
        lVar5 = (*(code *)PTR_calloc_00161b38)(1,8);
        param_1[0xb5] = lVar5;
        if (lVar5 == 0) {
          return 0x1b;
        }
        if (lVar6 == 0) {
          lVar6 = 1;
        }
        iVar2 = FUN_0011ce40(*param_1,pcVar11,lVar6,lVar5,0,1);
        if (iVar2 != 0) goto LAB_001156a0;
        *(undefined4 *)(param_1 + 0xb6) = 1;
        goto LAB_001156b4;
      }
    }
    else {
      param_1[0xb6] = 0x500000000;
      puVar3 = (undefined8 *)(*(code *)PTR_calloc_00161b38)(5,8);
      param_1[0xb5] = (long)puVar3;
      if (puVar3 == (undefined8 *)0x0) {
        return 0x1b;
      }
      iVar2 = strcmp(pcVar11,"/");
      if (iVar2 == 0) {
        uVar7 = (*(code *)PTR_strdup_00161b30)(&DAT_0014d9b2);
        *puVar3 = uVar7;
        *(int *)(param_1 + 0xb6) = (int)param_1[0xb6] + 1;
        pcVar4 = pcVar11;
LAB_001156b4:
        pcVar11 = pcVar4 + 1;
        if (pcVar11 == (char *)0x0) goto LAB_00115600;
      }
      else {
        while (pcVar4 = strchr(pcVar11,0x2f), pcVar4 != (char *)0x0) {
          iVar2 = (int)param_1[0xb6];
          if ((long)pcVar11 - *(long *)(lVar13 + 0x10) < 1) {
            uVar10 = 0;
          }
          else {
            uVar10 = (uint)(iVar2 == 0);
          }
          if (pcVar11 == pcVar4) {
            pcVar11 = pcVar11 + 1;
            if (iVar2 == 0) {
              puVar3 = (undefined8 *)param_1[0xb5];
              uVar7 = (*(code *)PTR_strdup_00161b30)(&DAT_0014d9b2);
              lVar6 = param_1[0xb5];
              *puVar3 = uVar7;
              lVar6 = *(long *)(lVar6 + (long)(int)param_1[0xb6] * 8);
              *(int *)(param_1 + 0xb6) = (int)param_1[0xb6] + 1;
              if (lVar6 == 0) {
                FUN_00113d60(lVar12,"no memory");
LAB_001157c4:
                FUN_001144b8(param_1 + 0xa6);
                return 0x1b;
              }
            }
          }
          else {
            iVar2 = FUN_0011ce40(*param_1,(long)pcVar11 - (long)(int)uVar10,
                                 pcVar4 + ((long)(int)uVar10 - (long)pcVar11),
                                 param_1[0xb5] + (long)iVar2 * 8,0,1);
            if (iVar2 != 0) goto LAB_001156a0;
            uVar10 = *(uint *)((long)param_1 + 0x5b4);
            pcVar11 = pcVar4 + 1;
            iVar2 = (int)param_1[0xb6] + 1;
            *(int *)(param_1 + 0xb6) = iVar2;
            puVar1 = PTR_realloc_00161b28;
            if ((int)uVar10 <= iVar2) {
              *(uint *)((long)param_1 + 0x5b4) = uVar10 << 1;
              lVar6 = (*(code *)puVar1)(param_1[0xb5],
                                        -(ulong)((uVar10 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000
                                        | (ulong)(uVar10 << 1) << 3);
              if (lVar6 == 0) goto LAB_001157c4;
              param_1[0xb5] = lVar6;
            }
          }
        }
      }
    }
LAB_00115584:
    if (*pcVar11 == '\0') goto LAB_00115600;
    iVar2 = FUN_0011ce40(*param_1,pcVar11,0,param_1 + 0xb7,0,1);
    if (iVar2 != 0) goto LAB_001156a0;
  }
  if ((((*(byte *)(lVar12 + 0xf23) >> 1 & 1) != 0) && (param_1[0xb7] == 0)) &&
     (*(int *)(lVar13 + 0x20) == 0)) {
    FUN_00113d60(lVar12,"Uploading to a URL without a file name!");
    return 3;
  }
  *(undefined1 *)((long)param_1 + 0x5c2) = 0;
  if (param_1[0xba] == 0) {
    return 0;
  }
  iVar2 = FUN_0011ce40(*param_1,*(undefined8 *)(lVar13 + 0x10),0,&local_8,&local_10,1);
  if (iVar2 == 0) {
    if ((char *)param_1[0xb7] == (char *)0x0) {
      sVar8 = 0;
    }
    else {
      sVar8 = strlen((char *)param_1[0xb7]);
    }
    pcVar11 = (char *)param_1[0xba];
    sVar8 = local_10 - sVar8;
    local_10 = sVar8;
    sVar9 = strlen(pcVar11);
    if (((sVar8 == sVar9) && (iVar2 = strncmp(local_8,pcVar11,sVar8), iVar2 == 0)) &&
       ((int)param_1[0xbb] == *(int *)(lVar12 + 0xbf8))) {
      *(undefined1 *)((long)param_1 + 0x5c2) = 1;
    }
    (*(code *)PTR_free_00161b20)(local_8);
    return 0;
  }
LAB_001156a0:
  FUN_001144b8(param_1 + 0xa6);
  return iVar2;
}

