// 功能：功能未能确认；可见对 strtok、strnlen 的调用。
// rea decompile_all
// name: FUN_0042e7cc
// address: 0x42e7cc
// body: available
// range: 0x42e7cc-0x42eaa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042e7cc(char *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  size_t sVar7;
  undefined4 *puVar8;
  ulong uVar9;
  byte *pbVar10;
  byte local_18;
  undefined1 local_17;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 auStack_c [3];
  
  pcVar4 = strtok(param_1," \t=:");
  if (pcVar4 == (char *)0x0) {
switchD_0042e8a0_default:
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0040a420(pcVar4,0,0);
    if ((*DAT_004be030 == 0) && (uVar2 < 0xff)) {
      pbVar10 = &local_18;
      local_18 = 9;
      local_17 = (char)uVar2;
    }
    else {
      uVar9 = FUN_0042e358(pcVar4,param_4);
      pbVar10 = (byte *)(param_3 + (uVar9 & 0xffffffff) * 2);
    }
    uVar2 = 0;
    do {
      if (*pbVar10 == 9) {
        pcVar4 = strtok((char *)0x0,"");
        FUN_00485060();
      }
      else {
        pcVar4 = strtok((char *)0x0,", \t");
      }
      if (pcVar4 == (char *)0x0) {
        return uVar2;
      }
      uVar9 = (ulong)(byte)(&DAT_004a2660)[(int)(*pbVar10 & 0xf)];
      pcVar5 = pcVar4;
      switch(*pbVar10 & 0xf) {
      case 1:
        puVar8 = &local_10;
        break;
      case 2:
        iVar3 = FUN_0042e794(pcVar4,&local_10);
        pcVar4 = strtok((char *)0x0,", \t/-");
        if ((pcVar4 == (char *)0x0) || (iVar3 == 0)) goto switchD_0042e8a0_default;
        puVar8 = auStack_c;
        break;
      case 3:
      case 4:
switchD_0042e8a0_caseD_3:
        sVar7 = strnlen(pcVar5,0xfe);
        uVar9 = sVar7 & 0xffffffff;
        pcVar4 = pcVar5;
        if (0 < (int)sVar7) goto LAB_0042eaa0;
        goto switchD_0042e8a0_default;
      case 5:
        uVar1 = FUN_0040a420(pcVar4,0,0);
        local_10 = CONCAT31(local_10._1_3_,uVar1);
        goto LAB_0042e924;
      case 6:
        uVar2 = FUN_0040a420(pcVar4,0,0);
        local_10 = CONCAT22(local_10._2_2_,
                            (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff00ff) << 8));
        goto LAB_0042e924;
      case 7:
        uVar2 = FUN_0040a420(pcVar4,0,0);
        goto LAB_0042e9a0;
      case 8:
        uVar2 = FUN_0040a4a8(pcVar4,0,0);
LAB_0042e9a0:
        uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
        local_10 = uVar2 >> 0x10 | uVar2 << 0x10;
LAB_0042e924:
        uVar2 = (uint)(*DAT_004be030 == 0);
        goto LAB_0042e934;
      case 9:
        if (*pcVar4 == '\"' || *pcVar4 == '\'') {
          pcVar5 = pcVar4 + 1;
          puVar6 = (undefined1 *)FUN_00407fcc(pcVar5);
          if (puVar6 != (undefined1 *)0x0) {
            *puVar6 = 0;
            local_18 = 3;
            goto switchD_0042e8a0_caseD_3;
          }
        }
LAB_0042eaa0:
        uVar2 = 1;
        goto LAB_0042e93c;
      case 10:
        pcVar5 = strchr(pcVar4,0x2f);
        if (pcVar5 == (char *)0x0) goto switchD_0042e8a0_default;
        *pcVar5 = '\0';
        iVar3 = FUN_0042e794(pcVar4,(long)&local_10 + 1);
        uVar2 = FUN_0040a420(pcVar5 + 1,0,10);
        local_10 = CONCAT31(local_10._1_3_,(char)uVar2);
        pcVar4 = strtok((char *)0x0,", \t/-");
        if (((0x20 < uVar2 || pcVar4 == (char *)0x0) || (*DAT_004be030 != 0)) || (iVar3 == 0))
        goto switchD_0042e8a0_default;
        uVar9 = (ulong)((uVar2 + 7 >> 3) + 5);
        puVar8 = (undefined4 *)((long)auStack_c + (uVar9 - 8));
        break;
      default:
        goto switchD_0042e8a0_default;
      }
      uVar2 = FUN_0042e794(pcVar4,puVar8);
LAB_0042e934:
      if (uVar2 == 0) goto switchD_0042e8a0_default;
      pcVar4 = (char *)&local_10;
LAB_0042e93c:
      FUN_0042e614(param_2,pbVar10,pcVar4,uVar9);
    } while ((*pbVar10 >> 5 & 1) != 0);
  }
  return uVar2;
}

