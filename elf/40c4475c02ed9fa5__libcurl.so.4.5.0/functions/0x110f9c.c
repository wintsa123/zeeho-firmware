// 功能：功能未能确认；可见对 strchr、curl_strnequal 的调用。
// rea decompile_all
// name: FUN_00110f9c
// address: 0x110f9c
// body: available
// range: 0x110f9c-0x1112db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00110f9c(long *param_1,char param_2,undefined8 param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  lVar7 = *param_1;
  if (param_2 == '\0') {
    local_10[0] = *(undefined8 *)(lVar7 + 0x800);
    if ((*(ushort *)((long)param_1 + 0x39c) & 0x4020) == 0x20) {
      iVar9 = 1;
      if ((*(byte *)(lVar7 + 0xf20) >> 4 & 1) != 0) {
        iVar9 = 2;
        local_10[1] = *(undefined8 *)(lVar7 + 0x808);
      }
      goto LAB_00111008;
    }
  }
  else {
    if ((*(byte *)(lVar7 + 0xf20) >> 4 & 1) == 0) {
      local_10[0] = *(undefined8 *)(lVar7 + 0x800);
    }
    else {
      local_10[0] = *(undefined8 *)(lVar7 + 0x808);
    }
  }
  iVar9 = 1;
LAB_00111008:
  lVar10 = 0;
  local_18 = param_3;
  do {
    for (plVar8 = (long *)local_10[lVar10]; plVar8 != (long *)0x0; plVar8 = (long *)plVar8[1]) {
      pcVar5 = (char *)*plVar8;
      pcVar3 = strchr(pcVar5,0x3a);
      if (pcVar3 != (char *)0x0) {
        lVar4 = 0;
        goto LAB_00111130;
      }
      pcVar3 = strchr(pcVar5,0x3b);
      pcVar5 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        do {
          pcVar1 = pcVar5;
          pcVar5 = pcVar1 + 1;
          if (*pcVar5 == '\0') break;
          iVar2 = FUN_0013d090();
        } while (iVar2 != 0);
        if (*pcVar5 == '\0') {
          if (*pcVar1 == ';') {
            lVar4 = (*(code *)PTR_strdup_00161b30)(*plVar8);
            if (lVar4 == 0) {
              FUN_0011078c(&local_18);
              return 0x1b;
            }
            pcVar1[lVar4 - *plVar8] = ':';
            pcVar3 = pcVar1 + (lVar4 - *plVar8);
            if (pcVar3 == (char *)0x0) goto LAB_00111088;
          }
          else {
            lVar4 = 0;
          }
LAB_00111130:
          do {
            pcVar3 = pcVar3 + 1;
            if (*pcVar3 == '\0') break;
            iVar2 = FUN_0013d090();
          } while (iVar2 != 0);
          if (*pcVar3 == '\0') {
            if (lVar4 == 0) goto LAB_00111088;
LAB_00111144:
            lVar6 = lVar4;
          }
          else {
            if (lVar4 != 0) goto LAB_00111144;
            lVar6 = *plVar8;
          }
          if (((((param_1[0x85] == 0) || (iVar2 = curl_strnequal("Host:",lVar6,5), iVar2 == 0)) &&
               ((*(int *)(lVar7 + 0xa30) != 3 ||
                (iVar2 = curl_strnequal("Content-Type:",lVar6,0xd), iVar2 == 0)))) &&
              (((*(int *)(lVar7 + 0xa30) != 4 ||
                (iVar2 = curl_strnequal("Content-Type:",lVar6,0xd), iVar2 == 0)) &&
               ((-1 < *(char *)((long)param_1 + 0x39d) ||
                (iVar2 = curl_strnequal("Content-Length:",lVar6,0xf), iVar2 == 0)))))) &&
             ((((param_1[0x88] == 0 || (iVar2 = curl_strnequal("Connection:",lVar6,0xb), iVar2 == 0)
                ) && (((int)param_1[0x46] != 0x14 ||
                      (iVar2 = curl_strnequal("Transfer-Encoding:",lVar6,0x12), iVar2 == 0)))) &&
              (((((iVar2 = curl_strnequal("Authorization:",lVar6,0xe), iVar2 == 0 &&
                  (iVar2 = curl_strnequal("Cookie:",lVar6,7), iVar2 == 0)) ||
                 ((*(byte *)(lVar7 + 0x1594) >> 1 & 1) == 0)) ||
                ((*(long *)(lVar7 + 0x1128) == 0 || ((*(byte *)(lVar7 + 0xf22) >> 4 & 1) != 0)))) ||
               (iVar2 = FUN_00121f5c(*(long *)(lVar7 + 0x1128),param_1[0x1a]), iVar2 != 0)))))) {
            iVar2 = FUN_00110bbc(&local_18,"%s\r\n",lVar6);
            if (lVar4 != 0) {
LAB_00111290:
              (*(code *)PTR_free_00161b20)(lVar4);
            }
            if (iVar2 != 0) {
              return iVar2;
            }
          }
          else {
            iVar2 = 0;
            if (lVar4 != 0) goto LAB_00111290;
          }
        }
      }
LAB_00111088:
    }
    lVar10 = lVar10 + 1;
    if (iVar9 <= (int)lVar10) {
      return 0;
    }
  } while( true );
}

