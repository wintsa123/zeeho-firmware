// 功能：功能未能确认；可见对 strlen、curl_easy_strerror 的调用。
// rea decompile_all
// name: FUN_00117f58
// address: 0x117f58
// body: available
// range: 0x117f58-0x118487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00117f58(long *param_1,uint param_2,char param_3)

{
  long *plVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  size_t sVar7;
  size_t sVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 auVar15 [16];
  int local_20;
  int local_1c;
  long local_18;
  char *local_10;
  undefined1 auStack_8 [8];
  
  lVar10 = *param_1;
  lVar13 = *(long *)(lVar10 + 0x1e8);
  local_10 = (char *)0x0;
  if (lVar13 == 0) {
    return 0;
  }
  plVar1 = param_1 + 0xa6;
  if (param_2 < 0x14) {
    if (0x10 < param_2) goto LAB_00117fb8;
    if (param_2 < 0xb) {
      if ((8 < param_2) || (param_2 == 0)) goto LAB_00117fb8;
    }
    else if (param_2 - 0xc < 2) goto LAB_00117fb8;
LAB_00117fd0:
    *(undefined1 *)((long)param_1 + 0x5c1) = 0;
    *(undefined1 *)(param_1 + 0xb9) = 1;
    FUN_001251b0(param_1,1);
    uVar5 = param_2;
  }
  else {
    if (param_2 != 0x1e) {
      if (param_2 < 0x1f) {
        if (param_2 != 0x17) {
          bVar4 = param_2 == 0x19;
          goto LAB_001181c8;
        }
      }
      else if ((param_2 != 0x3f) && (param_2 != 0x4e)) {
        bVar4 = param_2 == 0x24;
LAB_001181c8:
        if (!bVar4) goto LAB_00117fd0;
      }
    }
LAB_00117fb8:
    if (param_3 != '\0') goto LAB_00117fd0;
    uVar5 = 0;
  }
  (*(code *)PTR_free_00161b20)(param_1[0xba]);
  if (*(char *)(lVar10 + 0x1594) < '\0') {
    if ((*(long *)(lVar10 + 0xe88) != 0) && (param_1[0xb7] != 0)) {
      FUN_00128824(lVar10,1);
      (**(code **)(lVar10 + 0xe88))(*(undefined8 *)(lVar10 + 0x15e0));
      FUN_00128824(lVar10,0);
    }
    param_1[0xc1] = -1;
  }
  if ((uVar5 == 0) &&
     (uVar5 = FUN_0011ce40(lVar10,*(undefined8 *)(lVar13 + 0x10),0,&local_10,0,1), uVar5 == 0)) {
    if ((char *)param_1[0xb7] == (char *)0x0) {
      sVar7 = 0;
    }
    else {
      sVar7 = strlen((char *)param_1[0xb7]);
    }
    pcVar11 = local_10;
    sVar8 = strlen(local_10);
    if ((char)param_1[0xb9] == '\0') {
      iVar2 = *(int *)(lVar10 + 0xbf8);
      *(int *)(param_1 + 0xbb) = iVar2;
      if ((sVar8 - sVar7 == 0) || (iVar2 == 2)) {
        (*(code *)PTR_free_00161b20)(pcVar11);
        lVar12 = (*(code *)PTR_strdup_00161b30)(&DAT_0014e745);
        param_1[0xba] = lVar12;
        if (lVar12 == 0) {
          return 0x1b;
        }
      }
      else {
        param_1[0xba] = (long)pcVar11;
        if (sVar7 != 0) {
          pcVar11[sVar8 - sVar7] = '\0';
        }
      }
    }
    else {
      param_1[0xba] = 0;
      (*(code *)PTR_free_00161b20)(pcVar11);
    }
  }
  else {
    *(undefined1 *)((long)param_1 + 0x5c1) = 0;
    FUN_001251b0(param_1,1);
    param_1[0xba] = 0;
  }
  FUN_001144b8(plVar1);
  if (*(int *)((long)param_1 + 0x25c) != -1) {
    if ((((uVar5 == 0) && ((char)param_1[0xb8] != '\0')) && (0 < *(long *)(lVar10 + 0xf8))) &&
       (uVar5 = FUN_00131d54(plVar1,"%s",&DAT_0014ae88), uVar5 != 0)) {
      uVar6 = curl_easy_strerror();
      FUN_00113d60(lVar10,"Failure sending ABOR command: %s",uVar6);
      *(undefined1 *)((long)param_1 + 0x5c1) = 0;
      FUN_001251b0(param_1,1);
    }
    if ((*(byte *)(param_1 + 0x57) & 1) != 0) {
      thunk_FUN_00144270(param_1,1);
    }
    FUN_001148fc(param_1);
  }
  if (((uVar5 == 0) && (*(int *)(lVar13 + 0x20) == 0)) &&
     ((*(char *)((long)param_1 + 0x5c1) != '\0' && ((char)param_1[0xaa] != '\0')))) {
    if (param_3 != '\0') goto LAB_00118324;
    lVar12 = param_1[0xb0];
    param_1[0xb0] = 60000;
    auVar15 = FUN_0010af94();
    *(undefined1 (*) [16])(param_1 + 0xae) = auVar15;
    uVar5 = FUN_0011637c(&local_18,param_1,&local_20);
    param_1[0xb0] = lVar12;
    if ((local_18 == 0) && (uVar5 == 0x1c)) {
      FUN_00113d60(lVar10,"control connection looks dead");
      *(undefined1 *)((long)param_1 + 0x5c1) = 0;
LAB_00118184:
      FUN_001251b0(param_1,1);
      return uVar5;
    }
    if (uVar5 != 0) {
      return uVar5;
    }
    if ((char)param_1[0xb8] == '\0') {
      if (local_20 != 0xe2 && local_20 != 0xfa) {
        uVar5 = 0x12;
        FUN_00113d60(lVar10,"server did not report OK, got %d");
        goto LAB_00118318;
      }
    }
    else if (0 < *(long *)(lVar10 + 0xf8)) goto LAB_00118184;
  }
  else {
LAB_00118318:
    if (uVar5 != 0 || param_3 != '\0') goto LAB_00118324;
  }
  if ((*(byte *)(lVar10 + 0xf23) >> 1 & 1) == 0) {
    lVar12 = *(long *)(lVar10 + 0xf0);
    if ((((lVar12 == -1) || (lVar9 = *(long *)(lVar10 + 0x100), lVar12 == lVar9)) ||
        (lVar9 == lVar12 + *(long *)(lVar10 + 0x14d8))) || (lVar9 == *(long *)(lVar10 + 0xf8))) {
      if ((((char)param_1[0xb8] == '\0') && (*(long *)(lVar10 + 0x100) == 0)) && (0 < lVar12)) {
        uVar5 = 0x13;
        FUN_00113d60(lVar10,"No data was received!");
        goto LAB_00118324;
      }
      goto LAB_00118458;
    }
    FUN_00113d60(lVar10,"Received only partial file: %ld bytes");
  }
  else {
    if (((*(long *)(lVar10 + 0x1508) == -1) ||
        (*(long *)(lVar10 + 0x1508) == *(long *)(lVar10 + 0x108))) ||
       (((*(byte *)(lVar10 + 0xf20) >> 6 & 1) != 0 || (*(int *)(lVar13 + 0x20) != 0)))) {
LAB_00118458:
      uVar5 = 0;
      goto LAB_00118324;
    }
    FUN_00113d60(lVar10,"Uploaded unaligned file size (%ld out of %ld bytes)",
                 *(undefined8 *)(lVar10 + 0x100));
  }
  uVar5 = 0x12;
LAB_00118324:
  *(undefined4 *)(lVar13 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (((uVar5 == 0 && param_2 == 0) && (uVar5 = 0, param_3 == '\0')) &&
     (puVar14 = *(undefined8 **)(lVar10 + 0x9e0), puVar14 != (undefined8 *)0x0)) {
    do {
      pcVar11 = (char *)*puVar14;
      if (pcVar11 != (char *)0x0) {
        cVar3 = *pcVar11;
        if (cVar3 == '*') {
          pcVar11 = pcVar11 + 1;
        }
        uVar5 = FUN_00131d54(plVar1,"%s",pcVar11);
        if (uVar5 != 0) goto LAB_001183c8;
        auVar15 = FUN_0010af94();
        *(undefined1 (*) [16])(param_1 + 0xae) = auVar15;
        uVar5 = FUN_0011637c(auStack_8,param_1,&local_1c);
        if (uVar5 != 0) goto LAB_001183c8;
        if ((cVar3 != '*') && (399 < local_1c)) {
          FUN_00113d60(*param_1,"QUOT string not accepted: %s",pcVar11);
          uVar5 = 0x15;
          goto LAB_001183c8;
        }
      }
      puVar14 = (undefined8 *)puVar14[1];
    } while (puVar14 != (undefined8 *)0x0);
    uVar5 = 0;
  }
LAB_001183c8:
  (*(code *)PTR_free_00161b20)(*(undefined8 *)(lVar13 + 0x18));
  *(undefined8 *)(lVar13 + 0x18) = 0;
  return uVar5;
}

