// 功能：功能未能确认；可见对 dbgprintf、setProtocolVersion 的调用。
// rea decompile_all
// name: FUN_0044a5a8
// address: 0x44a5a8
// body: available
// range: 0x44a5a8-0x44a957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044a5a8(undefined4 *param_1,long param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  ushort **ppuVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ushort uVar10;
  uint uVar11;
  ulong uVar12;
  uint local_40c;
  char *local_408;
  char local_400 [512];
  byte local_200 [512];
  
  if (Debug != 0) {
    dbgprintf("Message will now be parsed by the legacy syslog parser (one size fits all... ;)).\n")
    ;
  }
  local_40c = *(int *)(param_2 + 0x5c) - (int)*(short *)(param_2 + 0x52);
  local_408 = (char *)(*(long *)(param_2 + 0x70) + (long)*(short *)(param_2 + 0x52));
  setProtocolVersion(param_2,0);
  if (*(short *)(param_2 + 0x50) == 0x18) goto LAB_0044a8e8;
  puVar1 = (undefined8 *)(param_2 + 0x124);
  iVar5 = (*DAT_0048a628)(puVar1,&local_408,&local_40c);
  if (iVar5 != 0) {
    iVar5 = (*DAT_0048a630)(puVar1,&local_408,&local_40c,0,*param_1);
    if (iVar5 == 0) {
      if (*(char *)(param_2 + 599) != '\0') {
        applyDfltTZ(puVar1,param_2 + 599);
      }
    }
    else if ((*local_408 == ' ') && (1 < (int)local_40c)) {
      local_408 = local_408 + 1;
      local_40c = local_40c - 1;
      iVar5 = (*DAT_0048a630)(puVar1,&local_408,&local_40c,0,*param_1);
      if (iVar5 != 0) {
        local_408 = local_408 + -1;
        local_40c = local_40c + 1;
      }
    }
  }
  pcVar4 = local_408;
  uVar3 = local_40c;
  uVar11 = *(uint *)(param_2 + 0x58);
  if ((uVar11 >> 2 & 1) != 0) {
    *puVar1 = *(undefined8 *)(param_2 + 0x110);
    *(undefined8 *)(param_2 + 300) = *(undefined8 *)(param_2 + 0x118);
    *(undefined4 *)(param_2 + 0x134) = *(undefined4 *)(param_2 + 0x120);
  }
  if (DAT_0048b810 == 0) {
    if (((uVar11 & 1) == 0) && (Debug != 0)) {
      dbgprintf("HOSTNAME and TAG not parsed by user configuraton.\n");
    }
    goto LAB_0044a8e8;
  }
  if ((uVar11 & 1) != 0) goto LAB_0044a8e8;
  iVar5 = 0;
  if (0 < (int)local_40c) {
    if ((uVar11 >> 5 & 1) != 0) {
      iVar5 = 0;
      if (param_1[1] != 0) {
        if (*local_408 == '[') {
          iVar5 = 1;
          local_200[0] = 0x5b;
        }
        else {
          iVar5 = 0;
        }
      }
      uVar12 = (ulong)iVar5;
      do {
        uVar9 = uVar12 & 0xffffffff;
        uVar11 = (uint)uVar12;
        if ((int)uVar3 <= (int)uVar11) {
          if (uVar3 == uVar11) goto LAB_0044a850;
LAB_0044a7f4:
          if (iVar5 == 0) goto LAB_0044a728;
          uVar10 = 0;
          if (pcVar4[(int)uVar11] != ']') goto LAB_0044a818;
          goto LAB_0044a804;
        }
        ppuVar6 = __ctype_b_loc();
        bVar2 = pcVar4[uVar12];
        if (((((*ppuVar6)[bVar2] >> 3 & 1) == 0) && (bVar2 != 0x5f)) && (1 < (byte)(bVar2 - 0x2d)))
        {
          if (bVar2 == 0x5d) {
            if (iVar5 == 0) {
              if (uVar11 == 0) goto LAB_0044a87c;
              goto LAB_0044a728;
            }
          }
          else if ((bVar2 != 0x2f) || (param_1[2] == 0)) {
            if (uVar11 != 0) goto LAB_0044a7f4;
            goto LAB_0044a87c;
          }
        }
        if (0x1fe < (int)uVar11) goto LAB_0044a7f4;
        local_200[uVar12] = bVar2;
        uVar11 = uVar11 + 1;
        uVar9 = (ulong)uVar11;
        uVar12 = uVar12 + 1;
      } while (pcVar4[uVar12] != ']');
      if (uVar3 == uVar11) {
LAB_0044a850:
        lVar7 = (long)(int)uVar9;
        local_40c = 0;
        lVar8 = lVar7;
      }
      else {
        if (iVar5 == 0) {
LAB_0044a728:
          ppuVar6 = __ctype_b_loc();
          uVar10 = (*ppuVar6)[(byte)pcVar4[(long)(int)uVar9 + -1]] >> 3 & 1;
        }
        else {
LAB_0044a804:
          uVar10 = 1;
          local_200[(int)uVar11] = 0x5d;
          uVar9 = (ulong)(uVar11 + 1);
        }
LAB_0044a818:
        lVar7 = (long)(int)uVar9;
        if ((pcVar4[lVar7] != ' ') || (uVar10 == 0)) goto LAB_0044a87c;
        local_40c = uVar3 - ((int)uVar9 + 1);
        lVar8 = lVar7 + 1;
      }
      local_408 = pcVar4 + lVar8;
      local_200[lVar7] = 0;
      MsgSetHOSTNAME(param_2,local_200,uVar9);
    }
LAB_0044a87c:
    lVar8 = 0;
    while (iVar5 = (int)lVar8, 0 < (int)local_40c) {
      if (*local_408 == ':') {
        local_408 = local_408 + 1;
        local_40c = local_40c - 1;
        local_400[iVar5] = ':';
        iVar5 = iVar5 + 1;
        break;
      }
      if ((*local_408 == ' ') || (lVar8 == 0x1fe)) break;
      local_40c = local_40c - 1;
      local_400[lVar8] = *local_408;
      lVar8 = lVar8 + 1;
      local_408 = local_408 + 1;
    }
  }
  local_400[iVar5] = '\0';
  MsgSetTAG(param_2);
LAB_0044a8e8:
  MsgSetMSGoffs(param_2,(long)local_408 - *(long *)(param_2 + 0x70));
  return 0;
}

