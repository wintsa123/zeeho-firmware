// 功能：功能未能确认；可见对 OMSRconstruct、strncmp 的调用。
// rea decompile_all
// name: FUN_00101220
// address: 0x101220
// body: available
// range: 0x101220-0x1015eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fe91f11a7b0e6a16aa26b7b0aac6772931084fe7bfeff9b78006c6f4dae3f736
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101220(long *param_1,undefined8 *param_2,long *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  ushort **ppuVar5;
  long lVar6;
  ushort *puVar7;
  byte *local_408;
  byte local_400 [1024];
  
  local_408 = (byte *)*param_1;
  iVar2 = OMSRconstruct(param_3,1);
  pbVar1 = local_408;
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)0x0;
    goto LAB_001013e8;
  }
  iVar2 = strncmp((char *)local_408,":omtesting:",0xb);
  if (iVar2 != 0) {
    puVar4 = (undefined4 *)0x0;
    iVar2 = -0x7d1;
    goto LAB_001013e8;
  }
  local_408 = pbVar1 + 0xb;
  puVar4 = calloc(1,0x58);
  if (puVar4 == (undefined4 *)0x0) {
    iVar2 = -6;
    goto LAB_001013e8;
  }
  *(undefined8 *)(puVar4 + 2) = 1;
  pthread_mutex_init((pthread_mutex_t *)(puVar4 + 10),(pthread_mutexattr_t *)0x0);
  ppuVar5 = __ctype_b_loc();
  puVar7 = *ppuVar5;
  for (lVar6 = 0; ((*local_408 != 0 && ((puVar7[*local_408] >> 0xd & 1) == 0)) && (lVar6 != 0x3ff));
      lVar6 = lVar6 + 1) {
    local_400[lVar6] = *local_408;
    local_408 = local_408 + 1;
  }
  local_400[(int)lVar6] = 0;
  if ((puVar7[*local_408] >> 0xd & 1) != 0) {
    local_408 = local_408 + 1;
  }
  dbgprintf("omtesting command: \'%s\'\n",local_400);
  iVar2 = strcmp((char *)local_400,"sleep");
  if (iVar2 == 0) {
    puVar7 = *ppuVar5;
    lVar6 = 0;
    while( true ) {
      if (((*local_408 == 0) || ((puVar7[*local_408] >> 0xd & 1) != 0)) || (lVar6 == 0x3ff)) break;
      local_400[lVar6] = *local_408;
      lVar6 = lVar6 + 1;
      local_408 = local_408 + 1;
    }
    local_400[(int)lVar6] = 0;
    if ((puVar7[*local_408] >> 0xd & 1) != 0) {
      local_408 = local_408 + 1;
    }
    iVar2 = atoi((char *)local_400);
    lVar6 = 0;
    puVar4[2] = iVar2;
    while( true ) {
      if (((*local_408 == 0) || ((puVar7[*local_408] >> 0xd & 1) != 0)) || (lVar6 == 0x3ff)) break;
      local_400[lVar6] = *local_408;
      lVar6 = lVar6 + 1;
      local_408 = local_408 + 1;
    }
    local_400[(int)lVar6] = 0;
    if ((puVar7[*local_408] >> 0xd & 1) != 0) {
      local_408 = local_408 + 1;
    }
    iVar2 = atoi((char *)local_400);
    *puVar4 = 0;
    puVar4[3] = iVar2;
  }
  else {
    iVar2 = strcmp((char *)local_400,"fail");
    if (iVar2 == 0) {
      puVar7 = *ppuVar5;
      lVar6 = 0;
      while( true ) {
        if (((*local_408 == 0) || ((puVar7[*local_408] >> 0xd & 1) != 0)) || (lVar6 == 0x3ff))
        break;
        local_400[lVar6] = *local_408;
        lVar6 = lVar6 + 1;
        local_408 = local_408 + 1;
      }
      local_400[(int)lVar6] = 0;
      if ((puVar7[*local_408] >> 0xd & 1) != 0) {
        local_408 = local_408 + 1;
      }
      iVar2 = atoi((char *)local_400);
      lVar6 = 0;
      puVar4[5] = iVar2;
      while( true ) {
        if (((*local_408 == 0) || ((puVar7[*local_408] >> 0xd & 1) != 0)) || (lVar6 == 0x3ff))
        break;
        local_400[lVar6] = *local_408;
        lVar6 = lVar6 + 1;
        local_408 = local_408 + 1;
      }
      local_400[(int)lVar6] = 0;
      if ((puVar7[*local_408] >> 0xd & 1) != 0) {
        local_408 = local_408 + 1;
      }
      iVar2 = atoi((char *)local_400);
      puVar4[6] = iVar2;
      uVar3 = 1;
      puVar4[4] = 1;
    }
    else {
      iVar2 = strcmp((char *)local_400,"randfail");
      if (iVar2 == 0) {
        uVar3 = 2;
      }
      else {
        iVar2 = strcmp((char *)local_400,"always_suspend");
        if (iVar2 != 0) {
          dbgprintf("invalid mode \'%s\', doing \'sleep 1 0\' - fix your config\n",local_400);
          goto LAB_001013bc;
        }
        uVar3 = 3;
      }
    }
    *puVar4 = uVar3;
  }
LAB_001013bc:
  lVar6 = *param_3;
  puVar4[1] = DAT_00112140;
  iVar2 = cflineParseTemplateName(&local_408,lVar6,0,0,"RSYSLOG_TraditionalForwardFormat");
LAB_001013e8:
  if ((iVar2 == 0 || iVar2 == -0x88a) || (iVar2 == -0x7d7)) {
    *param_2 = puVar4;
    *param_1 = (long)local_408;
  }
  else {
    if (*param_3 != 0) {
      OMSRdestruct();
      *param_3 = 0;
    }
    if (puVar4 != (undefined4 *)0x0) {
      FUN_001011ec(puVar4);
    }
  }
  return iVar2;
}

