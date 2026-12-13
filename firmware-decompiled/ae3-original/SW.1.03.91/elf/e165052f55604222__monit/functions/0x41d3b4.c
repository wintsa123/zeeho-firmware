// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: md5_crypt
// address: 0x41d3b4
// body: available
// range: 0x41d3b4-0x41d70b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * md5_crypt(byte *param_1,char *param_2,char *param_3,char *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  byte *pbVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_c0 [104];
  undefined1 auStack_58 [88];
  
  sVar2 = strlen((char *)param_1);
  uVar9 = sVar2 & 0xffffffff;
  sVar3 = strlen(param_2);
  iVar1 = strncmp(param_3,param_2,sVar3);
  if (iVar1 == 0) {
    param_3 = param_3 + sVar3;
  }
  for (pcVar6 = param_3; (*pcVar6 != '$' && *pcVar6 != '\0' && (pcVar6 != param_3 + 8));
      pcVar6 = pcVar6 + 1) {
  }
  md5_init(local_c0 + 0x10);
  md5_append(local_c0 + 0x10,param_1,sVar2 & 0xffffffff);
  uVar8 = (long)pcVar6 - (long)param_3;
  sVar3 = strlen(param_2);
  md5_append(local_c0 + 0x10,param_2,sVar3 & 0xffffffff);
  md5_append(local_c0 + 0x10,param_3,uVar8 & 0xffffffff);
  md5_init(auStack_58);
  md5_append(auStack_58,param_1,sVar2 & 0xffffffff);
  md5_append(auStack_58,param_3,uVar8 & 0xffffffff);
  md5_append(auStack_58,param_1,sVar2 & 0xffffffff);
  md5_finish(auStack_58,local_c0);
  uVar10 = sVar2 & 0xffffffff;
  while (iVar1 = (int)uVar10, 0 < iVar1) {
    iVar5 = iVar1;
    if (0x10 < iVar1) {
      iVar5 = 0x10;
    }
    md5_append(local_c0 + 0x10,local_c0,iVar5);
    uVar10 = (ulong)(iVar1 - 0x10);
  }
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  local_c0[4] = 0;
  local_c0[5] = 0;
  local_c0[6] = 0;
  local_c0[7] = 0;
  local_c0[8] = 0;
  local_c0[9] = 0;
  local_c0[10] = 0;
  local_c0[0xb] = 0;
  local_c0[0xc] = 0;
  local_c0[0xd] = 0;
  local_c0[0xe] = 0;
  local_c0[0xf] = 0;
  for (; (int)sVar2 != 0; sVar2 = (size_t)(uint)((int)sVar2 >> 1)) {
    if ((sVar2 & 1) == 0) {
      pbVar4 = param_1;
    }
    else {
      pbVar4 = local_c0;
    }
    md5_append(local_c0 + 0x10,pbVar4,1);
  }
  strncpy(param_4,param_2,(long)param_5);
  strncat(param_4,param_3,(long)(int)uVar8);
  strcat(param_4,"$");
  md5_finish(local_c0 + 0x10,local_c0);
  do {
    uVar7 = (uint)sVar2;
    md5_init(auStack_58);
    if ((sVar2 & 1) == 0) {
      uVar10 = 0x10;
      pbVar4 = local_c0;
    }
    else {
      pbVar4 = param_1;
      uVar10 = uVar9;
    }
    md5_append(auStack_58,pbVar4,uVar10);
    if (uVar7 != (uVar7 / 3) * 3) {
      md5_append(auStack_58,param_3,uVar8 & 0xffffffff);
    }
    if (uVar7 % 7 != 0) {
      md5_append(auStack_58,param_1,uVar9);
    }
    if ((sVar2 & 1) == 0) {
      pbVar4 = param_1;
      uVar10 = uVar9;
    }
    else {
      pbVar4 = local_c0;
      uVar10 = 0x10;
    }
    md5_append(auStack_58,pbVar4,uVar10);
    sVar2 = (size_t)(uVar7 + 1);
    md5_finish(auStack_58,local_c0);
  } while (uVar7 + 1 != 1000);
  sVar2 = strlen(param_4);
  pcVar6 = param_4 + sVar2;
  FUN_0041d388(pcVar6,(uint)local_c0[6] << 8 | (uint)local_c0[0] << 0x10 | (uint)local_c0[0xc],4);
  FUN_0041d388(pcVar6 + 4,(uint)local_c0[7] << 8 | (uint)local_c0[1] << 0x10 | (uint)local_c0[0xd],4
              );
  FUN_0041d388(pcVar6 + 8,(uint)local_c0[8] << 8 | (uint)local_c0[2] << 0x10 | (uint)local_c0[0xe],4
              );
  FUN_0041d388(pcVar6 + 0xc,(uint)local_c0[9] << 8 | (uint)local_c0[3] << 0x10 | (uint)local_c0[0xf]
               ,4);
  FUN_0041d388(pcVar6 + 0x10,(uint)local_c0[10] << 8 | (uint)local_c0[4] << 0x10 | (uint)local_c0[5]
               ,4);
  FUN_0041d388(pcVar6 + 0x14,local_c0[0xb],2);
  pcVar6[0x16] = '\0';
  return param_4;
}

