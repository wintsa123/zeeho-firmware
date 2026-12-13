// 功能：功能未能确认；可见对 strlen、strchr 的调用。
// rea decompile_all
// name: FUN_00419814
// address: 0x419814
// body: available
// range: 0x419814-0x419acf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00419814(byte *param_1,undefined8 param_2,code *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  size_t sVar8;
  uint uVar9;
  byte *pbVar10;
  in_addr local_88 [2];
  char *local_80;
  int local_78 [10];
  size_t local_50 [10];
  
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  local_78[7] = 0;
  local_78[8] = 0;
  local_78[0] = 1;
  local_78[9] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0;
  local_80 = (char *)0x0;
  iVar4 = 1;
  while (pcVar5 = local_80, bVar1 = *param_1, bVar1 != 0) {
    pbVar10 = param_1;
    if (bVar1 == 0x5b) {
      if ((param_1[1] == 0x5b) && (iVar4 < 10)) {
        if (local_80 == (char *)0x0) {
          sVar8 = 0;
        }
        else {
          sVar8 = strlen(local_80);
        }
        local_50[iVar4] = sVar8;
        iVar3 = iVar4 + 1;
        local_78[iVar4] = 1;
LAB_00419958:
        param_1 = param_1 + 2;
        iVar4 = iVar3;
      }
      else {
LAB_004198b8:
        param_1 = pbVar10 + 1;
        FUN_004197a8(&local_80,pbVar10,1);
      }
    }
    else {
      if (0x5b < bVar1) {
        if (bVar1 == 0x5c) {
          if (param_1[1] != 0) {
            param_1 = param_1 + 1;
          }
          pbVar10 = param_1;
        }
        else if (((bVar1 == 0x5d) && (param_1[1] == 0x5d)) && (iVar4 != 1)) {
          iVar3 = iVar4 + -1;
          if (local_78[iVar3] == 0) {
            local_80[local_50[iVar3]] = '\0';
          }
          goto LAB_00419958;
        }
        goto LAB_004198b8;
      }
      if (bVar1 != 0x25) goto LAB_004198b8;
      param_1 = param_1 + 1;
      pcVar5 = strchr((char *)param_1,0x25);
      if (pcVar5 == (char *)0x0) goto LAB_00419980;
      pcVar6 = (char *)FUN_00419704(param_1,(long)pcVar5 - (long)param_1,param_2);
      if (pcVar6 == (char *)0x0) {
        lVar7 = FUN_00407d64(param_1,"bnmask");
        if ((lVar7 == 0) ||
           (pcVar6 = (char *)FUN_00419704("netmask",7,param_2), pcVar6 == (char *)0x0)) {
LAB_00419a78:
          local_78[iVar4 + -1] = 0;
          goto LAB_004199e0;
        }
        iVar3 = inet_aton(pcVar6,local_88);
        if ((iVar3 == 0) ||
           (uVar9 = (local_88[0].s_addr & 0xff00ff00) >> 8 | (local_88[0].s_addr & 0xff00ff) << 8,
           uVar2 = uVar9 >> 0x10 | uVar9 << 0x10, uVar9 = ~uVar2, (-uVar2 & uVar9) != 0)) {
          iVar3 = -1;
        }
        else {
          iVar3 = 0x20;
          for (; uVar9 != 0; uVar9 = uVar9 >> 1) {
            iVar3 = iVar3 + -1;
          }
        }
        param_1 = (byte *)(pcVar5 + 1);
        if (iVar3 == 0) goto LAB_00419a78;
        pcVar5 = (char *)FUN_004085d8();
        sVar8 = strlen(pcVar5);
        FUN_004197a8(&local_80,pcVar5,sVar8);
      }
      else {
        lVar7 = FUN_00407d64(param_1,"hwaddress");
        if (lVar7 != 0) {
          FUN_00484f18(pcVar6);
          pcVar6 = (char *)FUN_00484ef4();
        }
        sVar8 = strlen(pcVar6);
        FUN_004197a8(&local_80,pcVar6,sVar8);
LAB_004199e0:
        param_1 = (byte *)(pcVar5 + 1);
      }
    }
  }
  if ((iVar4 == 1) && (local_78[0] != 0)) {
    if (local_80 != (char *)0x0) {
      iVar4 = 1;
      if (*local_80 != '\0') {
        iVar4 = (*param_3)(local_80);
      }
      free(pcVar5);
      return iVar4 == 1;
    }
  }
  else {
LAB_00419980:
    free(local_80);
  }
  return false;
}

