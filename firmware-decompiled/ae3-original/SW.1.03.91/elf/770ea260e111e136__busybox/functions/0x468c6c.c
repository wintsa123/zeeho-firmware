// 功能：功能未能确认；可见对 strlen、strcpy 的调用。
// rea decompile_all
// name: FUN_00468c6c
// address: 0x468c6c
// body: available
// range: 0x468c6c-0x468f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00468c6c(byte *param_1,uint *param_2,undefined8 *param_3)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  char *pcVar6;
  regex_t *__preg;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  char local_20;
  char local_1f;
  char local_1e [6];
  byte *local_18;
  regmatch_t local_10 [2];
  
  sVar5 = strlen((char *)param_1);
  local_18 = (byte *)FUN_00408b94(sVar5 * 2 + 3);
  *param_3 = local_18;
  strcpy((char *)local_18,(char *)param_1);
  lVar7 = DAT_004be038;
  local_20 = (char)*param_2;
  local_1e[0] = '\0';
  local_1e[1] = '\0';
  local_1f = local_20;
  pcVar6 = (char *)FUN_00468be4(*(undefined8 *)(DAT_004be038 + 0x40));
  lVar2 = DAT_004be038;
  if (*pcVar6 == '\0') {
    local_1e[0] = 10;
  }
  if ((*param_2 & 0xff00) == 0x2100) {
    if (*param_1 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
      do {
        sVar5 = strcspn((char *)param_1,local_1e);
        uVar9 = sVar5 & 0xffffffff;
        if (*(int *)(lVar2 + -0x18) == 0) {
          __preg = *(regex_t **)(param_2 + 2);
        }
        else {
          __preg = *(regex_t **)(param_2 + 4);
        }
        iVar3 = regexec(__preg,(char *)param_1,1,local_10,0);
        iVar10 = (int)sVar5;
        if ((iVar3 == 0) && (local_10[0].rm_so <= iVar10)) {
          uVar4 = local_10[0].rm_so;
          if (local_10[0].rm_eo == 0) {
            local_10[0].rm_eo = 1;
            uVar4 = local_10[0].rm_so + 1;
          }
          uVar8 = uVar8 + 1;
          uVar9 = (ulong)uVar4;
        }
        else {
          local_10[0].rm_eo = iVar10;
          if (param_1[iVar10] != 0) {
            local_10[0].rm_eo = iVar10 + 1;
          }
        }
        sVar5 = (size_t)(int)uVar9;
        memcpy(local_18,param_1,sVar5);
        do {
          uVar4 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar4;
          local_18[sVar5] = 0;
          sVar5 = sVar5 + 1;
        } while ((int)uVar4 < local_10[0].rm_eo);
        FUN_00468190(&local_18);
        param_1 = param_1 + local_10[0].rm_eo;
      } while (*param_1 != 0);
    }
  }
  else if (local_20 == '\0') {
    lVar7 = 0;
    while( true ) {
      uVar8 = (uint)lVar7;
      if (param_1[lVar7] == 0) break;
      pbVar1 = local_18 + 1;
      *local_18 = param_1[lVar7];
      local_18 = local_18 + 2;
      *pbVar1 = 0;
      lVar7 = lVar7 + 1;
    }
  }
  else if (local_20 == ' ') {
    uVar8 = 0;
    while ((*param_1 != 0 && (param_1 = (byte *)FUN_00484ef4(param_1), *param_1 != 0))) {
      uVar8 = uVar8 + 1;
      while( true ) {
        if (((*param_1 & 0xdf) == 0) || ((byte)(*param_1 - 9) < 5)) break;
        *local_18 = *param_1;
        param_1 = param_1 + 1;
        local_18 = local_18 + 1;
      }
      *local_18 = 0;
      local_18 = local_18 + 1;
    }
  }
  else {
    if (*(int *)(lVar7 + -0x18) != 0) {
      if ((byte)(local_20 + 0x9fU) < 0x1a) {
        local_20 = local_20 + -0x20;
      }
      if ((byte)(local_1f + 0xbfU) < 0x1a) {
        local_1f = local_1f + ' ';
      }
    }
    uVar8 = (uint)(*local_18 != 0);
    while (pcVar6 = strpbrk((char *)local_18,&local_20), pcVar6 != (char *)0x0) {
      local_18 = (byte *)(pcVar6 + 1);
      uVar8 = uVar8 + 1;
      *pcVar6 = '\0';
    }
  }
  return uVar8;
}

