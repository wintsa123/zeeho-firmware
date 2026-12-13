// 功能：功能未能确认；可见对 strtok_r 的调用。
// rea decompile_all
// name: FUN_0014202c
// address: 0x14202c
// body: available
// range: 0x14202c-0x14248f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014202c(char *param_1,long *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char *local_518 [2];
  char *local_508;
  undefined1 auStack_500 [256];
  undefined1 auStack_400 [1024];
  
  lVar4 = *param_2;
  cVar8 = '\0';
  cVar9 = '\0';
  local_518[0] = param_1;
  FUN_00141f94(param_2);
  do {
    if ((*local_518[0] != '\0') && (iVar3 = FUN_0013d090(), iVar3 != 0)) goto LAB_001420d8;
    cVar1 = FUN_00141778(local_518[0],auStack_500,auStack_400,local_518);
    if (cVar1 == '\0') {
      if ((lVar4 != 0) && ((*(byte *)((long)param_2 + 0x3c) & 1) == 0)) {
        return 0x3d;
      }
      uVar2 = 0x3d;
      if (*param_2 != 0) {
        uVar2 = 0;
      }
      return uVar2;
    }
    iVar3 = FUN_00121f5c(auStack_500,"nonce");
    if (iVar3 != 0) {
      (*(code *)PTR_free_00161b20)(*param_2);
      lVar5 = (*(code *)PTR_strdup_00161b30)(auStack_400);
      *param_2 = lVar5;
      goto LAB_00142124;
    }
    iVar3 = FUN_00121f5c(auStack_500,"stale");
    if (iVar3 != 0) {
      iVar3 = FUN_00121f5c(auStack_400,"true");
      if (iVar3 != 0) {
        *(byte *)((long)param_2 + 0x3c) = *(byte *)((long)param_2 + 0x3c) | 1;
        *(undefined4 *)(param_2 + 7) = 1;
      }
      goto LAB_00142188;
    }
    iVar3 = FUN_00121f5c(auStack_500,"realm");
    if (iVar3 == 0) {
      iVar3 = FUN_00121f5c(auStack_500,"opaque");
      if (iVar3 != 0) {
        (*(code *)PTR_free_00161b20)(param_2[4]);
        lVar5 = (*(code *)PTR_strdup_00161b30)(auStack_400);
        param_2[4] = lVar5;
        goto LAB_00142124;
      }
      iVar3 = FUN_00121f5c(auStack_500,&DAT_0014e18d);
      if (iVar3 != 0) {
        local_508 = (char *)0x0;
        pcVar6 = (char *)(*(code *)PTR_strdup_00161b30)(auStack_400);
        if (pcVar6 == (char *)0x0) {
          return 0x1b;
        }
        pcVar7 = strtok_r(pcVar6,",",&local_508);
        while (pcVar7 != (char *)0x0) {
          iVar3 = FUN_00121f5c(pcVar7,&DAT_0014e054);
          cVar10 = cVar1;
          if (iVar3 == 0) {
            iVar3 = FUN_00121f5c(pcVar7,"auth-int");
            cVar10 = cVar9;
            if (iVar3 != 0) {
              cVar8 = cVar1;
            }
          }
          pcVar7 = strtok_r((char *)0x0,",",&local_508);
          cVar9 = cVar10;
        }
        (*(code *)PTR_free_00161b20)(pcVar6);
        if (cVar9 == '\0') {
          if (cVar8 == '\0') goto LAB_00142188;
          (*(code *)PTR_free_00161b20)(param_2[5]);
          pcVar6 = "auth-int";
        }
        else {
          (*(code *)PTR_free_00161b20)(param_2[5]);
          pcVar6 = "auth";
        }
        lVar5 = (*(code *)PTR_strdup_00161b30)(pcVar6);
        param_2[5] = lVar5;
        goto LAB_00142124;
      }
      iVar3 = FUN_00121f5c(auStack_500,"algorithm");
      if (iVar3 == 0) {
        iVar3 = FUN_00121f5c(auStack_500,"userhash");
        if ((iVar3 != 0) && (iVar3 = FUN_00121f5c(auStack_400,"true"), iVar3 != 0)) {
          *(byte *)((long)param_2 + 0x3c) = *(byte *)((long)param_2 + 0x3c) | 2;
        }
      }
      else {
        (*(code *)PTR_free_00161b20)(param_2[6]);
        lVar5 = (*(code *)PTR_strdup_00161b30)(auStack_400);
        param_2[6] = lVar5;
        if (lVar5 == 0) {
          return 0x1b;
        }
        iVar3 = FUN_00121f5c(auStack_400,"MD5-sess");
        if (iVar3 == 0) {
          iVar3 = FUN_00121f5c(auStack_400,"MD5");
          if (iVar3 != 0) {
            *(undefined4 *)(param_2 + 3) = 0;
            goto LAB_00142188;
          }
          iVar3 = FUN_00121f5c(auStack_400,"SHA-256");
          if (iVar3 == 0) {
            iVar3 = FUN_00121f5c(auStack_400,"SHA-256-SESS");
            if (iVar3 == 0) {
              iVar3 = FUN_00121f5c(auStack_400,"SHA-512-256");
              if (iVar3 == 0) {
                iVar3 = FUN_00121f5c(auStack_400,"SHA-512-256-SESS");
                if (iVar3 == 0) {
                  return 0x3d;
                }
                uVar2 = 5;
              }
              else {
                uVar2 = 4;
              }
            }
            else {
              uVar2 = 3;
            }
          }
          else {
            uVar2 = 2;
          }
        }
        else {
          uVar2 = 1;
        }
        *(undefined4 *)(param_2 + 3) = uVar2;
      }
    }
    else {
      (*(code *)PTR_free_00161b20)(param_2[2]);
      lVar5 = (*(code *)PTR_strdup_00161b30)(auStack_400);
      param_2[2] = lVar5;
LAB_00142124:
      if (lVar5 == 0) {
        return 0x1b;
      }
    }
LAB_00142188:
    while ((*local_518[0] != '\0' && (iVar3 = FUN_0013d090(), iVar3 != 0))) {
      local_518[0] = local_518[0] + 1;
    }
    if (*local_518[0] == ',') {
LAB_001420d8:
      local_518[0] = local_518[0] + 1;
    }
  } while( true );
}

