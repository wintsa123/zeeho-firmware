// 功能：功能未能确认；可见对 rawmemchr、strcmp 的调用。
// rea decompile_all
// name: FUN_0012ec98
// address: 0x12ec98
// body: available
// range: 0x12ec98-0x12eee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0012ec98(byte *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  char *__s2;
  byte bVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_2 = param_1;
  bVar4 = *param_1;
  if ((bVar4 != 0x5f && (bVar4 & 0xbf) != 0) && (bVar4 != 0x2e)) {
    pbVar3 = param_1;
LAB_0012ecf0:
    bVar4 = pbVar3[1];
    pbVar5 = pbVar3 + 1;
    if (bVar4 != 0x5f && bVar4 != 0) goto code_r0x0012ed04;
    if (param_1 == pbVar5) goto LAB_0012ed94;
    if (bVar4 == 0x5f) {
      *pbVar5 = 0;
      pbVar5 = pbVar3 + 2;
      *param_4 = pbVar5;
      bVar4 = pbVar3[2];
      if (bVar4 != 0x2e && (bVar4 & 0xbf) != 0) {
        do {
          pbVar5 = pbVar5 + 1;
          bVar4 = *pbVar5;
        } while (bVar4 != 0x2e && (bVar4 & 0xbf) != 0);
      }
      uVar7 = 4;
      goto joined_r0x0012ee04;
    }
    goto LAB_0012ed1c;
  }
LAB_0012ed94:
  uVar6 = 0;
  pbVar3 = rawmemchr(param_1,0);
  bVar4 = *pbVar3;
LAB_0012ed28:
  uVar7 = uVar6;
  if (bVar4 == 0x40) {
    *pbVar3 = 0;
    *param_3 = pbVar3 + 1;
    uVar7 = uVar6 | 8;
    if (pbVar3[1] == 0) {
      uVar7 = uVar6;
    }
  }
  uVar6 = uVar7;
  if (((char *)*param_4 != (char *)0x0) && (uVar6 = uVar7 & 0xfffffffb, *(char *)*param_4 != '\0'))
  {
    uVar6 = uVar7;
  }
  uVar7 = uVar6;
  if (((char *)*param_5 != (char *)0x0) && (uVar7 = uVar6 & 0xfffffffd, *(char *)*param_5 != '\0'))
  {
    uVar7 = uVar6;
  }
  return uVar7;
code_r0x0012ed04:
  pbVar3 = pbVar5;
  if (bVar4 == 0x2e || bVar4 == 0x40) goto code_r0x0012ed14;
  goto LAB_0012ecf0;
code_r0x0012ed14:
  if (param_1 != pbVar5) {
LAB_0012ed1c:
    uVar7 = 0;
joined_r0x0012ee04:
    pbVar3 = pbVar5;
    uVar6 = uVar7;
    if (bVar4 == 0x2e) {
      uVar6 = uVar7 | 2;
      pbVar3 = pbVar5 + 1;
      *pbVar5 = 0;
      *param_5 = pbVar3;
      bVar4 = pbVar5[1];
      if ((bVar4 & 0xbf) != 0) {
        pbVar5 = pbVar3;
        while (pbVar1 = pbVar5 + 1, (pbVar5[1] & 0xbf) != 0) {
          pbVar5 = pbVar1;
        }
        if (pbVar3 == pbVar1) {
          pbVar3 = pbVar1;
        }
        else {
          __s2 = (char *)FUN_0012eb50(pbVar3,(long)pbVar1 - (long)pbVar3);
          *param_6 = __s2;
          if (__s2 == (char *)0x0) {
            return 0xffffffff;
          }
          iVar2 = strcmp((char *)*param_5,__s2);
          if (iVar2 == 0) {
            free(__s2);
            bVar4 = pbVar5[1];
            pbVar3 = pbVar1;
          }
          else {
            bVar4 = pbVar5[1];
            uVar6 = uVar7 | 3;
            pbVar3 = pbVar1;
          }
        }
      }
    }
    goto LAB_0012ed28;
  }
  goto LAB_0012ed94;
}

