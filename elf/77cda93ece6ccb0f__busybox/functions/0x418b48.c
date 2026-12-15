// 功能：功能未能确认；检查 bVar5 与掩码 0xbf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00418b48
// address: 0x418b48
// body: available
// range: 0x418b48-0x418bab inclusive
// range: 0x418bb0-0x418c4b inclusive
// range: 0x418c50-0x418cab inclusive
// range: 0x418cb0-0x418d13 inclusive
// range: 0x418d18-0x418d9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00418b48(byte *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,long *param_6)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  *param_6 = 0;
  *param_2 = param_1;
  bVar5 = *param_1;
  if (((bVar5 & 0xbf) != 0 && bVar5 != 0x5f) && (bVar5 != 0x2e)) {
    pbVar3 = param_1;
LAB_00418bbc:
    pbVar6 = pbVar3 + 1;
    bVar5 = *pbVar6;
    if (bVar5 != 0 && bVar5 != 0x5f) goto LAB_00418bb0;
    if (param_1 == pbVar6) goto LAB_00418d38;
    if (bVar5 == 0x5f) {
      pbVar2 = pbVar3 + 2;
      *pbVar6 = 0;
      *param_4 = pbVar2;
      bVar5 = pbVar3[2];
      if ((bVar5 & 0xbf) != 0 && bVar5 != 0x2e) {
        do {
          pbVar2 = pbVar2 + 1;
          bVar5 = *pbVar2;
        } while ((bVar5 & 0xbf) != 0 && bVar5 != 0x2e);
      }
      uVar8 = 4;
      goto joined_r0x00418cc0;
    }
    goto LAB_00418cb8;
  }
LAB_00418d38:
  uVar7 = 0;
  pbVar3 = (byte *)FUN_0043b290(param_1,0);
  bVar5 = *pbVar3;
LAB_00418cc4:
  uVar8 = uVar7;
  if (bVar5 == 0x40) {
    *pbVar3 = 0;
    *param_3 = pbVar3 + 1;
    uVar8 = uVar7 | 8;
    if (pbVar3[1] == 0) {
      uVar8 = uVar7;
    }
  }
  uVar7 = uVar8;
  if (((char *)*param_4 != (char *)0x0) && (uVar7 = uVar8 & 0xfffffffb, *(char *)*param_4 != '\0'))
  {
    uVar7 = uVar8;
  }
  if ((char *)*param_5 == (char *)0x0) {
    return uVar7;
  }
  uVar8 = uVar7 & 0xfffffffd;
  if (*(char *)*param_5 != '\0') {
    uVar8 = uVar7;
  }
  return uVar8;
LAB_00418bb0:
  pbVar3 = pbVar6;
  if (bVar5 == 0x40 || bVar5 == 0x2e) goto LAB_00418cb0;
  goto LAB_00418bbc;
LAB_00418cb0:
  if (param_1 != pbVar6) {
LAB_00418cb8:
    uVar8 = 0;
    pbVar2 = pbVar6;
joined_r0x00418cc0:
    pbVar3 = pbVar2;
    uVar7 = uVar8;
    if (bVar5 == 0x2e) {
      pbVar3 = pbVar2 + 1;
      *pbVar2 = 0;
      *param_5 = pbVar3;
      bVar5 = pbVar2[1];
      if ((bVar5 & 0xbf) == 0) {
        uVar7 = uVar8 | 2;
      }
      else {
        pbVar6 = pbVar3;
        while (pbVar2 = pbVar6 + 1, (pbVar6[1] & 0xbf) != 0) {
          pbVar6 = pbVar2;
        }
        uVar7 = uVar8 | 2;
        if (pbVar3 == pbVar2) {
          pbVar3 = pbVar2;
        }
        else {
          lVar4 = FUN_00418a28(pbVar3,(long)pbVar2 - (long)pbVar3);
          *param_6 = lVar4;
          if (lVar4 == 0) {
            return 0xffffffff;
          }
          iVar1 = FUN_00400fc0(*param_5,lVar4);
          if (iVar1 == 0) {
            FUN_00437fd0(lVar4);
            bVar5 = pbVar6[1];
            pbVar3 = pbVar2;
          }
          else {
            uVar7 = uVar8 | 3;
            bVar5 = pbVar6[1];
            pbVar3 = pbVar2;
          }
        }
      }
    }
    goto LAB_00418cc4;
  }
  goto LAB_00418d38;
}

