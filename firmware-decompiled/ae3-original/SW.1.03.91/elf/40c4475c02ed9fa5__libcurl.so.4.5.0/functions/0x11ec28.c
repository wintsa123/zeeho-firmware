// 功能：功能未能确认；可见对 curl_msnprintf、strlen 的调用。
// rea decompile_all
// name: FUN_0011ec28
// address: 0x11ec28
// body: available
// range: 0x11ec28-0x11ee9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011ec28(long *param_1)

{
  undefined1 *puVar1;
  ulong uVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  ssize_t sVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined1 local_900;
  undefined1 auStack_8ff [127];
  undefined1 local_880;
  undefined1 auStack_87f [127];
  undefined1 auStack_800 [2048];
  
  local_900 = 0;
  memset(auStack_8ff,0,0x7f);
  local_880 = 0;
  memset(auStack_87f,0,0x7f);
  lVar9 = *param_1;
  lVar10 = *(long *)(lVar9 + 0x1e8);
  FUN_0011ebb4(lVar9,0x3c,lVar10 + 0x1cb8,
               (*(long *)(lVar10 + 0x1ec0) - *(long *)(lVar10 + 0x1eb8)) + 2);
  pcVar5 = *(char **)(lVar10 + 0x1eb8);
  *(char **)(lVar10 + 0x1eb8) = pcVar5 + 1;
  cVar3 = *pcVar5;
  if (cVar3 == '#') {
    pcVar5 = (char *)(lVar10 + 0x1c28);
  }
  else {
    if (cVar3 == '\'') {
      curl_msnprintf(auStack_800,0x800,"%c%c%c%c",0xff,0xfa,0x27,0);
      puVar12 = *(undefined8 **)(lVar10 + 0x1cb0);
      uVar11 = 4;
      while( true ) {
        puVar1 = auStack_800 + uVar11;
        if (puVar12 == (undefined8 *)0x0) break;
        pcVar5 = (char *)*puVar12;
        sVar6 = strlen(pcVar5);
        uVar2 = uVar11 + 1 + sVar6;
        if (uVar2 < 0x7fa) {
          iVar4 = __isoc99_sscanf(pcVar5,"%127[^,],%127s",&local_900,&local_880);
          if (iVar4 != 0) {
            curl_msnprintf(puVar1,0x800 - uVar11,"%c%s%c%s",0,&local_900,1,&local_880);
            uVar11 = uVar2;
          }
        }
        puVar12 = (undefined8 *)puVar12[1];
      }
      curl_msnprintf(puVar1,0x800 - uVar11,"%c%c",0xff,0xf0);
      sVar7 = send((int)param_1[0x4b],auStack_800,uVar11 + 2,0x4000);
      if (sVar7 < 0) {
        piVar8 = __errno_location();
        FUN_00113d60(lVar9,"Sending data failed (%d)",*piVar8);
      }
      goto LAB_0011ed50;
    }
    if (cVar3 != '\x18') {
      return;
    }
    pcVar5 = (char *)(lVar10 + 0x1c08);
  }
  sVar6 = strlen(pcVar5);
  curl_msnprintf(auStack_800,0x800,"%c%c%c%c%s%c%c",0xff,0xfa,cVar3,0,pcVar5,0xff,0xf0);
  sVar7 = send((int)param_1[0x4b],auStack_800,sVar6 + 6,0x4000);
  if (sVar7 < 0) {
    piVar8 = __errno_location();
    FUN_00113d60(lVar9,"Sending data failed (%d)",*piVar8);
  }
  uVar11 = sVar6 + 4;
LAB_0011ed50:
  FUN_0011ebb4(lVar9,0x3e,auStack_800 + 2,uVar11);
  return;
}

