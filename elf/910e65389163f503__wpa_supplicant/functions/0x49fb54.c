// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0049fb54
// address: 0x49fb54
// body: available
// range: 0x49fb54-0x4a0017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0049fb54(long param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined *puVar8;
  char *pcVar9;
  ulong uVar10;
  undefined1 auStack_30 [24];
  ulong local_18;
  long local_10;
  
  FUN_0041654c(param_1,2,"Association info event");
  if (*(long *)(param_2 + 8) != 0) {
    FUN_004162a8(2,"req_ies",*(long *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
  }
  if (((*(long *)(param_2 + 0x18) != 0) &&
      (FUN_004162a8(2,"resp_ies",*(long *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20)),
      *(int *)(param_1 + 0xe70) == 3)) &&
     (lVar7 = FUN_00493b14(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),
                           0xffffffbf), lVar7 != 0)) {
    *(byte *)(param_1 + 0x122c) = *(byte *)(param_1 + 0x122c) | 1;
  }
  if (*(long *)(param_2 + 0x38) != 0) {
    FUN_004162a8(2,"beacon_ies",*(long *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
  }
  if (*(int *)(param_2 + 0x48) != 0) {
    FUN_0041654c(param_1,2,"freq=%u MHz");
  }
  iVar5 = *(int *)(param_2 + 0x10);
  for (pcVar9 = *(char **)(param_2 + 8); pcVar9 != (char *)0x0 && 1 < iVar5; pcVar9 = pcVar9 + iVar1
      ) {
    bVar2 = pcVar9[1];
    iVar1 = bVar2 + 2;
    if (iVar5 < iVar1) {
      FUN_004162a8(2,"Truncated IE in assoc_info",pcVar9,(long)iVar5);
      break;
    }
    if (*pcVar9 == -0x23) {
      if (bVar2 < 6) {
        if (bVar2 < 4) goto LAB_0049fd1c;
      }
      else {
        iVar6 = memcmp(pcVar9 + 2,&DAT_004fcfa8,6);
        if (iVar6 == 0) goto LAB_0049fcb8;
      }
      iVar6 = memcmp(pcVar9 + 2,&DAT_004fd067,4);
      if (iVar6 == 0) goto LAB_0049fcb8;
    }
    else if ((*pcVar9 == '0') && (1 < bVar2)) {
LAB_0049fcb8:
      iVar5 = FUN_00422464(*(undefined8 *)(param_1 + 0x250),pcVar9,(long)iVar1);
      if (iVar5 == 0) {
        iVar5 = FUN_00422668(*(undefined8 *)(param_1 + 0x250),auStack_30);
        if ((iVar5 < 0) || (local_10 == 0)) goto LAB_0049fd88;
        uVar10 = 0;
        goto LAB_0049fce8;
      }
      break;
    }
LAB_0049fd1c:
    iVar5 = iVar5 - iVar1;
  }
  if (*(long *)(param_2 + 8) != 0) {
    FUN_00422464(*(undefined8 *)(param_1 + 0x250),0,0);
  }
  goto LAB_0049fd88;
LAB_0049fce8:
  if (local_18 <= uVar10) goto code_r0x0049fcf4;
  iVar5 = FUN_00423f20(*(undefined8 *)(param_1 + 0x250),local_10 + uVar10 * 0x10,0,0,0,0,0);
  if (iVar5 == 0) {
    FUN_0045a2b4(*(undefined8 *)(param_1 + 600));
    puVar8 = &DAT_005034e4;
    goto LAB_0049fd74;
  }
  uVar10 = uVar10 + 1;
  goto LAB_0049fce8;
code_r0x0049fcf4:
  puVar8 = &DAT_004d0984;
LAB_0049fd74:
  FUN_0041654c(param_1,2,"RSN: PMKID from assoc IE %sfound from PMKSA cache",puVar8);
LAB_0049fd88:
  if ((*(int *)(param_1 + 0xadc) == 8) &&
     ((iVar5 = FUN_0049fa08(param_1,auStack_30), iVar5 < 0 ||
      (iVar5 = FUN_0041fd40(*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_2 + 0x18),
                            *(undefined8 *)(param_2 + 0x20),auStack_30), iVar5 < 0)))) {
LAB_0049fda4:
    FUN_0041654c(param_1,2,"FT: Validation of Reassociation Response failed");
    FUN_0049a8c8(param_1,0xd);
    return 0xffffffff;
  }
  iVar5 = *(int *)(param_2 + 0x20);
  for (pcVar9 = *(char **)(param_2 + 0x18); pcVar9 != (char *)0x0 && 1 < iVar5;
      pcVar9 = pcVar9 + iVar1) {
    iVar1 = (byte)pcVar9[1] + 2;
    if (iVar5 < iVar1) {
      FUN_004162a8(2,"Truncated IE in assoc_info",pcVar9,(long)iVar5);
      break;
    }
    if ((*pcVar9 == '6') && (1 < (byte)pcVar9[1])) {
      *(undefined4 *)(param_1 + 0xab4) = 1;
      *(undefined2 *)(param_1 + 0xab8) = *(undefined2 *)(pcVar9 + 2);
      break;
    }
    iVar5 = iVar5 - iVar1;
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x3b0) >> 5 & 1) == 0) &&
     (iVar5 = FUN_0041fd0c(*(undefined8 *)(param_1 + 0x250)), iVar5 != 0)) {
    iVar5 = FUN_0049fa08(param_1,auStack_30);
    if ((iVar5 < 0) ||
       (iVar5 = FUN_0041fd40(*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_2 + 0x18),
                             *(undefined8 *)(param_2 + 0x20),auStack_30), iVar5 < 0))
    goto LAB_0049fda4;
    FUN_0041654c(param_1,2,"FT: Reassociation Response done");
  }
  bVar4 = false;
  bVar3 = false;
  FUN_0041f248(*(undefined8 *)(param_1 + 0x250),*(undefined8 *)(param_2 + 0x18),
               *(undefined8 *)(param_2 + 0x20));
  iVar5 = *(int *)(param_2 + 0x40);
  for (pcVar9 = *(char **)(param_2 + 0x38); pcVar9 != (char *)0x0 && 1 < iVar5;
      pcVar9 = pcVar9 + lVar7) {
    iVar1 = (byte)pcVar9[1] + 2;
    if (iVar5 < iVar1) {
      FUN_004162a8(2,"Truncated IE in beacon_ies",pcVar9,(long)iVar5);
      break;
    }
    lVar7 = (long)iVar1;
    if ((((!bVar3) && (*pcVar9 == -0x23)) && (5 < (byte)pcVar9[1])) &&
       (iVar6 = memcmp(pcVar9 + 2,&DAT_004fcfa8,6), iVar6 == 0)) {
      bVar3 = true;
      FUN_00422510(*(undefined8 *)(param_1 + 0x250),pcVar9,lVar7);
    }
    if (((!bVar4) && (*pcVar9 == '0')) && (1 < (byte)pcVar9[1])) {
      bVar4 = true;
      FUN_004225bc(*(undefined8 *)(param_1 + 0x250),pcVar9,lVar7);
    }
    iVar5 = iVar5 - iVar1;
  }
  if (bVar3) {
LAB_0049fef8:
    if (!bVar4) {
      if (*(long *)(param_2 + 0x38) != 0) {
        FUN_004225bc(*(undefined8 *)(param_1 + 0x250),0,0);
      }
      goto LAB_0049ff14;
    }
  }
  else {
    if (*(long *)(param_2 + 0x38) != 0) {
      FUN_00422510(*(undefined8 *)(param_1 + 0x250),0,0);
      goto LAB_0049fef8;
    }
LAB_0049ff14:
    if (!(bool)(bVar3 | bVar4)) goto LAB_0049ff24;
  }
  *(undefined4 *)(param_1 + 0x130) = 1;
LAB_0049ff24:
  if (((*(int *)(param_1 + 0x134) != 0) && (*(int *)(param_2 + 0x48) != 0)) &&
     (*(int *)(param_1 + 0x134) != *(int *)(param_2 + 0x48))) {
    FUN_004161dc(2,"Operating frequency changed from %u to %u MHz");
    FUN_004a7c6c(param_1);
  }
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_2 + 0x48);
  return 0;
}

