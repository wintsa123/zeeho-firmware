// 功能：功能未能确认；可见对 strtok_r 的调用。
// rea decompile_all
// name: FUN_003325e0
// address: 0x3325e0
// body: available
// range: 0x3325e0-0x332aef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003325e0(char *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  char *__s;
  char *pcVar5;
  long lVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  char *local_518 [2];
  char *local_508;
  undefined1 auStack_500 [256];
  undefined1 auStack_400 [1024];
  
  lVar6 = *param_2;
  local_518[0] = param_1;
  FUN_00332548(param_2);
  cVar7 = '\0';
  cVar8 = '\0';
LAB_00332648:
  if (*local_518[0] != '\0') goto LAB_003326f8;
LAB_00332650:
  cVar1 = FUN_00331bd0(local_518[0],auStack_500,auStack_400,local_518);
  do {
    if (cVar1 == '\0') {
      if ((lVar6 != 0) && ((*(byte *)((long)param_2 + 0x3c) & 1) == 0)) {
        return 0x3d;
      }
      uVar3 = 0;
      if (*param_2 == 0) {
        uVar3 = 0x3d;
      }
      return uVar3;
    }
    iVar2 = FUN_003447b8(auStack_500,"nonce");
    if (iVar2 != 0) {
      (*(code *)PTR_free_004f1838)(*param_2);
      lVar4 = (*(code *)PTR_strdup_004f1848)(auStack_400);
      *param_2 = lVar4;
      goto joined_r0x00332a08;
    }
    iVar2 = FUN_003447b8(auStack_500,"stale");
    if (iVar2 != 0) {
      iVar2 = FUN_003447b8(auStack_400,"true");
      if (iVar2 != 0) {
        *(undefined4 *)(param_2 + 7) = 1;
        *(byte *)((long)param_2 + 0x3c) = *(byte *)((long)param_2 + 0x3c) | 1;
      }
      goto LAB_003326ac;
    }
    iVar2 = FUN_003447b8(auStack_500,"realm");
    if (iVar2 == 0) {
      iVar2 = FUN_003447b8(auStack_500,"opaque");
      if (iVar2 != 0) {
        (*(code *)PTR_free_004f1838)(param_2[4]);
        lVar4 = (*(code *)PTR_strdup_004f1848)(auStack_400);
        param_2[4] = lVar4;
        goto joined_r0x00332a08;
      }
      iVar2 = FUN_003447b8(auStack_500,&DAT_00429b28);
      if (iVar2 != 0) {
        local_508 = (char *)0x0;
        __s = (char *)(*(code *)PTR_strdup_004f1848)(auStack_400);
        if (__s == (char *)0x0) {
          return 0x1b;
        }
        pcVar5 = strtok_r(__s,",",&local_508);
        while (pcVar5 != (char *)0x0) {
          iVar2 = FUN_003447b8(pcVar5,&DAT_00417868);
          cVar9 = cVar1;
          if ((iVar2 == 0) && (iVar2 = FUN_003447b8(pcVar5,"auth-int"), cVar9 = cVar8, iVar2 != 0))
          {
            cVar7 = cVar1;
          }
          pcVar5 = strtok_r((char *)0x0,",",&local_508);
          cVar8 = cVar9;
        }
        (*(code *)PTR_free_004f1838)(__s);
        if (cVar8 == '\0') {
          if (cVar7 == '\0') goto LAB_003326ac;
          (*(code *)PTR_free_004f1838)(param_2[5]);
          lVar4 = (*(code *)PTR_strdup_004f1848)("auth-int");
          param_2[5] = lVar4;
        }
        else {
          (*(code *)PTR_free_004f1838)(param_2[5]);
          lVar4 = (*(code *)PTR_strdup_004f1848)(&DAT_00417868);
          param_2[5] = lVar4;
        }
        goto joined_r0x00332a08;
      }
      iVar2 = FUN_003447b8(auStack_500,"algorithm");
      if (iVar2 == 0) {
        iVar2 = FUN_003447b8(auStack_500,"userhash");
        if ((iVar2 != 0) && (iVar2 = FUN_003447b8(auStack_400,"true"), iVar2 != 0)) {
          *(byte *)((long)param_2 + 0x3c) = *(byte *)((long)param_2 + 0x3c) | 2;
        }
      }
      else {
        (*(code *)PTR_free_004f1838)(param_2[6]);
        lVar4 = (*(code *)PTR_strdup_004f1848)(auStack_400);
        param_2[6] = lVar4;
        if (lVar4 == 0) {
          return 0x1b;
        }
        iVar2 = FUN_003447b8(auStack_400,"MD5-sess");
        if (iVar2 == 0) {
          iVar2 = FUN_003447b8(auStack_400,&DAT_00429b50);
          if (iVar2 == 0) {
            iVar2 = FUN_003447b8(auStack_400,"SHA-256");
            if (iVar2 == 0) {
              iVar2 = FUN_003447b8(auStack_400,"SHA-256-SESS");
              if (iVar2 == 0) {
                iVar2 = FUN_003447b8(auStack_400,"SHA-512-256");
                if (iVar2 == 0) {
                  iVar2 = FUN_003447b8(auStack_400,"SHA-512-256-SESS");
                  if (iVar2 == 0) {
                    return 0x3d;
                  }
                  *(undefined4 *)(param_2 + 3) = 5;
                }
                else {
                  *(undefined4 *)(param_2 + 3) = 4;
                }
              }
              else {
                *(undefined4 *)(param_2 + 3) = 3;
              }
            }
            else {
              *(undefined4 *)(param_2 + 3) = 2;
            }
          }
          else {
            *(undefined4 *)(param_2 + 3) = 0;
          }
        }
        else {
          *(undefined4 *)(param_2 + 3) = 1;
        }
      }
    }
    else {
      (*(code *)PTR_free_004f1838)(param_2[2]);
      lVar4 = (*(code *)PTR_strdup_004f1848)(auStack_400);
      param_2[2] = lVar4;
joined_r0x00332a08:
      if (lVar4 == 0) {
        return 0x1b;
      }
    }
LAB_003326ac:
    cVar1 = *local_518[0];
    while( true ) {
      if (cVar1 == '\0') goto LAB_00332648;
      iVar2 = FUN_00331388();
      if (iVar2 == 0) break;
      cVar1 = local_518[0][1];
      local_518[0] = local_518[0] + 1;
    }
    if (*local_518[0] != ',') goto LAB_00332648;
    do {
      local_518[0] = local_518[0] + 1;
      if (*local_518[0] == '\0') goto LAB_00332650;
LAB_003326f8:
      iVar2 = FUN_00331388();
    } while (iVar2 != 0);
    cVar1 = FUN_00331bd0(local_518[0],auStack_500,auStack_400,local_518);
  } while( true );
}

