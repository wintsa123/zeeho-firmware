// 功能：功能未能确认；可见对 curl_maprintf、curl_mime_headers 的调用。
// rea decompile_all
// name: FUN_00130e78
// address: 0x130e78
// body: available
// range: 0x130e78-0x131243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1311bc to 0x130ba4 FUN_00130ba4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00130e78(long *param_1,char *param_2)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  
  lVar4 = *param_1;
  *param_2 = '\0';
  if (*(long *)(lVar4 + 0xc68) != 0) {
    uVar3 = FUN_0011ce40(lVar4,*(long *)(lVar4 + 0xc68),0,*(long *)(lVar4 + 0x1e8) + 8,0,1);
    if (uVar3 != 0) {
      return (ulong)uVar3;
    }
  }
  lVar4 = *param_1;
  *(undefined8 *)(lVar4 + 0xf0) = 0xffffffffffffffff;
  FUN_0010c4d8(lVar4,0);
  FUN_0010c3d8(lVar4,0);
  FUN_0010c504(lVar4,0xffffffffffffffff);
  FUN_0010c4e0(lVar4,0xffffffffffffffff);
  lVar4 = *param_1;
  bVar2 = *(byte *)(lVar4 + 0xf23);
  puVar5 = *(undefined4 **)(lVar4 + 0x1e8);
  if ((bVar2 & 1) != 0) {
    *puVar5 = 1;
  }
  *param_2 = '\0';
  lVar9 = *(long *)(lVar4 + 0xe68);
  *(undefined1 *)(puVar5 + 8) = 1;
  *(long *)(puVar5 + 4) = lVar9;
  *(undefined8 *)(puVar5 + 6) = 2;
  if ((((bVar2 >> 1 & 1) == 0) && (*(int *)(lVar4 + 0x830) == 0)) || (lVar9 == 0)) {
    uVar3 = FUN_00130698(param_1);
    if (uVar3 != 0) {
      return (ulong)uVar3;
    }
LAB_00131188:
    uVar3 = FUN_00130794(param_1,param_2);
    uVar11 = (ulong)uVar3;
    if ((uVar3 == 0) && (*param_2 != '\0')) {
      uVar11 = FUN_00130ba4(*param_1);
      return uVar11;
    }
  }
  else {
    if (*(char **)(lVar4 + 0xdf0) == (char *)0x0) {
      lVar9 = (*(code *)PTR_strdup_00161b30)(&DAT_0014d294);
    }
    else {
      if (**(char **)(lVar4 + 0xdf0) == '<') {
        pcVar12 = "%s";
      }
      else {
        pcVar12 = "<%s>";
      }
      lVar9 = curl_maprintf(pcVar12);
    }
    if (lVar9 != 0) {
      pcVar12 = *(char **)(lVar4 + 0xdf8);
      lVar6 = 0;
      if (pcVar12 == (char *)0x0) {
LAB_00131020:
        if (*(int *)(lVar4 + 0x830) != 0) {
          lVar10 = lVar4 + 0x818;
          *(uint *)(lVar4 + 0x898) = *(uint *)(lVar4 + 0x898) & 0xfffffffd;
          curl_mime_headers(lVar10,*(undefined8 *)(lVar4 + 0x800),0);
          uVar3 = FUN_00139e30(lVar10,0,0,0);
          uVar11 = (ulong)uVar3;
          if (uVar3 != 0) {
LAB_00131100:
            (*(code *)PTR_free_00161b20)(lVar9);
            (*(code *)PTR_free_00161b20)(lVar6);
            return uVar11;
          }
          lVar7 = FUN_00120538(param_1,"Mime-Version");
          if (lVar7 == 0) {
            uVar3 = FUN_00139cd0(lVar4 + 0x868,"Mime-Version: 1.0");
            uVar11 = (ulong)uVar3;
            if (uVar3 != 0) goto LAB_00131100;
          }
          uVar3 = FUN_00139b8c(lVar10);
          uVar11 = (ulong)uVar3;
          if (uVar3 != 0) goto LAB_00131100;
          uVar8 = FUN_00139bac(lVar10);
          *(undefined8 *)(lVar4 + 0x1508) = uVar8;
          *(long *)(lVar4 + 0x1520) = lVar10;
          *(code **)(lVar4 + 0x1518) = FUN_00139b80;
        }
        if ((*(char *)((long)param_1 + 0x5d1) == '\0') || (*(long *)(lVar4 + 0x1508) < 1)) {
          lVar4 = 0;
        }
        else {
          lVar4 = curl_maprintf("%ld");
          if (lVar4 == 0) {
            (*(code *)PTR_free_00161b20)(lVar9);
            goto LAB_00130f84;
          }
        }
        plVar1 = param_1 + 0xa6;
        if (lVar6 != 0 || lVar4 != 0) {
          if (lVar4 != 0 || lVar6 == 0) {
            if (lVar4 != 0 && lVar6 != 0) {
              uVar3 = FUN_00131d54(plVar1,"MAIL FROM:%s AUTH=%s SIZE=%s",lVar9,lVar6,lVar4);
              goto LAB_00131150;
            }
            pcVar12 = "MAIL FROM:%s SIZE=%s";
            lVar10 = lVar4;
          }
          else {
            pcVar12 = "MAIL FROM:%s AUTH=%s";
            lVar10 = lVar6;
          }
          uVar3 = FUN_00131d54(plVar1,pcVar12,lVar9,lVar10);
        }
        else {
          uVar3 = FUN_00131d54(plVar1,"MAIL FROM:%s",lVar9);
        }
LAB_00131150:
        (*(code *)PTR_free_00161b20)(lVar9);
        (*(code *)PTR_free_00161b20)(lVar6);
        (*(code *)PTR_free_00161b20)(lVar4);
        if (uVar3 != 0) {
          return (ulong)uVar3;
        }
        *(undefined4 *)(param_1 + 0xb4) = 8;
        goto LAB_00131188;
      }
      if (*(int *)((long)param_1 + 0x5c4) == 0) {
        lVar6 = 0;
        goto LAB_00131020;
      }
      if (*pcVar12 == '\0') {
        lVar6 = (*(code *)PTR_strdup_00161b30)(&DAT_0014d294);
      }
      else {
        lVar6 = curl_maprintf("%s",pcVar12);
      }
      if (lVar6 != 0) goto LAB_00131020;
      lVar6 = lVar9;
LAB_00130f84:
      (*(code *)PTR_free_00161b20)(lVar6);
    }
    uVar11 = 0x1b;
  }
  return uVar11;
}

