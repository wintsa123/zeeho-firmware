// 功能：功能未能确认；可见对 strrchr、curl_maprintf 的调用。
// rea decompile_all
// name: FUN_00117a50
// address: 0x117a50
// body: available
// range: 0x117a50-0x117f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x117f14 to 0x11695c FUN_0011695c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00117a50(long *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char *__s;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  *param_2 = '\0';
  *(undefined1 *)((long)param_1 + 0x5c9) = 0;
  if (*(char *)(*param_1 + 0x1594) < '\0') {
LAB_00117aa0:
    lVar10 = *param_1;
    switch(*(undefined4 *)(lVar10 + 0x1598)) {
    case 0:
    case 6:
    case 7:
      if (*(code **)(lVar10 + 0x15d8) != (code *)0x0) {
        (**(code **)(lVar10 + 0x15d8))(*(undefined8 *)(lVar10 + 0x15d0));
      }
    default:
switchD_00117ac4_default:
      uVar9 = 0;
      goto LAB_00117c90;
    case 1:
      lVar6 = *(long *)(lVar10 + 0x1e8);
      __s = *(char **)(lVar6 + 0x10);
      pcVar3 = strrchr(__s,0x2f);
      if (pcVar3 == (char *)0x0) {
        if (*__s == '\0') goto LAB_00117af0;
        lVar11 = (*(code *)PTR_strdup_00161b30)(__s);
        *(long *)(lVar10 + 0x15a8) = lVar11;
        if (lVar11 != 0) {
          *__s = '\0';
          goto LAB_00117b4c;
        }
LAB_00117b20:
        uVar9 = 0x1b;
      }
      else if (pcVar3[1] == '\0') {
LAB_00117af0:
        *(undefined4 *)(lVar10 + 0x1598) = 4;
        uVar9 = FUN_001154d0(param_1);
        uVar9 = uVar9 & 0xffffffff;
      }
      else {
        lVar11 = (*(code *)PTR_strdup_00161b30)(pcVar3 + 1);
        *(long *)(lVar10 + 0x15a8) = lVar11;
        if (lVar11 == 0) goto LAB_00117b20;
        pcVar3[1] = '\0';
LAB_00117b4c:
        plVar4 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x18);
        if (plVar4 == (long *)0x0) {
          uVar9 = 0x1b;
        }
        else {
          lVar11 = FUN_00122d78();
          *plVar4 = lVar11;
          if (lVar11 == 0) {
LAB_00117f34:
            uVar9 = 0x1b;
          }
          else {
            *(long **)(lVar10 + 0x15d0) = plVar4;
            *(code **)(lVar10 + 0x15d8) = FUN_00115494;
            if (*(int *)(*param_1 + 0xbf8) == 2) {
              *(undefined4 *)(*param_1 + 0xbf8) = 1;
            }
            uVar2 = FUN_001154d0(param_1);
            uVar9 = (ulong)uVar2;
            if (uVar2 == 0) {
              lVar6 = (*(code *)PTR_strdup_00161b30)(*(undefined8 *)(lVar6 + 0x10));
              *(long *)(lVar10 + 0x15a0) = lVar6;
              if (lVar6 != 0) {
                lVar6 = *param_1;
                plVar4[1] = *(long *)(lVar6 + 0x700);
                *(code **)(lVar6 + 0x700) = FUN_00122ddc;
                plVar4[2] = *(long *)(lVar6 + 0x688);
                *(long **)(lVar6 + 0x688) = param_1;
                goto LAB_00117b24;
              }
              goto LAB_00117f34;
            }
          }
          FUN_00122d90(plVar4);
          (*(code *)PTR_free_00161b20)(plVar4);
        }
        (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar10 + 0x15a8));
        *(undefined8 *)(lVar10 + 0x15a8) = 0;
        *(undefined8 *)(lVar10 + 0x15d0) = 0;
        *(undefined8 *)(lVar10 + 0x15d8) = 0;
      }
LAB_00117b24:
      if (*(int *)(lVar10 + 0x1598) != 4) {
        iVar1 = 6;
        if ((int)uVar9 == 0) {
          iVar1 = 2;
        }
        goto LAB_00117b40;
      }
      goto LAB_00117c90;
    case 2:
      goto switchD_00117ac4_caseD_2;
    case 3:
      lVar11 = *(long *)(lVar10 + 0x1e8);
      puVar8 = (undefined8 *)**(undefined8 **)(lVar10 + 0x15b0);
      lVar6 = curl_maprintf("%s%s",*(undefined8 *)(lVar10 + 0x15a0),*puVar8);
      if (lVar6 == 0) {
        uVar9 = 0x1b;
        goto LAB_00117c90;
      }
      (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar11 + 0x18));
      lVar7 = *param_1;
      *(long *)(lVar11 + 0x10) = lVar6;
      *(long *)(lVar11 + 0x18) = lVar6;
      if (*(long *)(lVar7 + 0xe80) == 0) {
LAB_00117d5c:
        if (*(int *)(puVar8 + 1) == 0) {
          if ((*(uint *)(puVar8 + 0xc) >> 6 & 1) != 0) {
            param_1[0xc1] = puVar8[5];
          }
          uVar2 = FUN_001154d0(param_1);
          uVar9 = (ulong)uVar2;
          if (uVar2 == 0) {
            FUN_001252f0(lVar10 + 0x15b0,*(undefined8 *)(lVar10 + 0x15b0),0);
            if (*(long *)(lVar10 + 0x15c8) == 0) {
              iVar1 = 4;
              goto LAB_00117b40;
            }
            goto switchD_00117ac4_default;
          }
          goto LAB_00117c90;
        }
      }
      else {
        FUN_00128824(lVar7,1);
        lVar6 = (**(code **)(*param_1 + 0xe80))
                          (puVar8,*(undefined8 *)(lVar10 + 0x15e0),*(undefined4 *)(lVar10 + 0x15c8))
        ;
        FUN_00128824(*param_1,0);
        if (lVar6 == 1) {
          uVar9 = 0x58;
          goto LAB_00117c90;
        }
        if (lVar6 != 2) goto LAB_00117d5c;
      }
      iVar1 = 5;
      goto LAB_00117c74;
    case 4:
      if (*(undefined8 **)(lVar10 + 0x15d0) == (undefined8 *)0x0) {
        uVar9 = 0;
        iVar1 = 7;
      }
      else {
        uVar2 = FUN_00122dd4(**(undefined8 **)(lVar10 + 0x15d0));
        uVar9 = (ulong)uVar2;
        iVar1 = (uVar2 == 0) + 6;
      }
LAB_00117b40:
      *(int *)(lVar10 + 0x1598) = iVar1;
      goto LAB_00117c90;
    case 5:
      if (*(long *)(lVar10 + 0xe88) != 0) {
        FUN_00128824(lVar10,1);
        (**(code **)(*param_1 + 0xe88))(*(undefined8 *)(*param_1 + 0x15e0));
        FUN_00128824(*param_1,0);
      }
      FUN_001252f0(lVar10 + 0x15b0,*(undefined8 *)(lVar10 + 0x15b0),0);
      iVar1 = (*(long *)(lVar10 + 0x15c8) == 0) + 3;
LAB_00117c74:
      *(int *)(lVar10 + 0x1598) = iVar1;
      goto LAB_00117aa0;
    }
  }
  uVar9 = FUN_001154d0();
  uVar9 = uVar9 & 0xffffffff;
LAB_00117e68:
  if ((int)uVar9 != 0) {
    return uVar9;
  }
  lVar10 = *param_1;
  *(undefined8 *)(lVar10 + 0xf0) = 0xffffffffffffffff;
  FUN_0010c4d8(lVar10,0);
  FUN_0010c3d8(lVar10,0);
  FUN_0010c504(lVar10,0xffffffffffffffff);
  FUN_0010c4e0(lVar10,0xffffffffffffffff);
  *(undefined1 *)((long)param_1 + 0x5c1) = 1;
  if ((*(byte *)(*param_1 + 0xf23) & 1) != 0) {
    *(undefined4 *)(*(long *)(*param_1 + 0x1e8) + 0x20) = 1;
  }
  *param_2 = '\0';
  uVar2 = FUN_00115e30(param_1,1,0xc);
  if ((uVar2 != 0) || (uVar2 = FUN_00114798(param_1,param_2), uVar2 != 0)) {
    FUN_001144b8(param_1 + 0xa6);
    return (ulong)uVar2;
  }
  if (*param_2 == '\0') {
    return 0;
  }
  uVar9 = FUN_0011695c(param_1,*(undefined1 *)((long)param_1 + 0x39b));
  return uVar9;
switchD_00117ac4_caseD_2:
  puVar8 = *(undefined8 **)(lVar10 + 0x15d0);
  *(undefined8 *)(lVar10 + 0x700) = puVar8[1];
  *(undefined8 *)(lVar10 + 0x688) = puVar8[2];
  puVar8[1] = 0;
  puVar8[2] = 0;
  uVar5 = *puVar8;
  *(undefined4 *)(lVar10 + 0x1598) = 3;
  iVar1 = FUN_00122dd4(uVar5);
  if (iVar1 != 0) {
    iVar1 = 4;
    goto LAB_00117c74;
  }
  if (*(long *)(lVar10 + 0x15c8) == 0) goto code_r0x00117c84;
  goto LAB_00117aa0;
code_r0x00117c84:
  *(undefined4 *)(lVar10 + 0x1598) = 4;
  uVar9 = 0x4e;
LAB_00117c90:
  if ((*(uint *)(*param_1 + 0x1598) & 0xfffffffd) == 5) {
    return 0;
  }
  goto LAB_00117e68;
}

