// 功能：功能未能确认；可见计算字符串长度、查找字符串中的字符的操作。
// rea decompile_all
// name: __gmp_doprnt_integer
// address: 0x1467dc
// body: available
// range: 0x1467dc-0x146b07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int __gmp_doprnt_integer(long param_1,undefined8 param_2,int *param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *pcVar9;
  undefined *puVar10;
  int iVar11;
  int iVar12;
  int local_14;
  int local_8;
  
  cVar1 = (char)param_3[0xb];
  if (*param_4 == '-') {
    param_4 = param_4 + 1;
    cVar1 = '-';
  }
  iVar6 = param_3[7];
  if ((*param_4 == '0') && (iVar6 == 0)) {
    param_4 = param_4 + 1;
  }
  sVar8 = strlen(param_4);
  local_8 = (int)sVar8;
  local_14 = local_8;
  pcVar9 = strchr(param_4,0x2f);
  iVar7 = param_3[8];
  if (iVar7 == 2) {
    puVar10 = (undefined *)0x0;
    iVar11 = 0;
    iVar5 = 0;
  }
  else {
    iVar11 = *param_3;
    if (iVar11 == 8) {
      puVar10 = &DAT_00155255;
      iVar5 = 1;
    }
    else {
      if (iVar11 == 0x10) {
        puVar10 = &UNK_001550ce;
      }
      else {
        if (iVar11 != -0x10) {
          puVar10 = (undefined *)0x0;
          iVar5 = 0;
          goto LAB_00146898;
        }
        puVar10 = &DAT_001550d1;
      }
      iVar5 = 2;
    }
LAB_00146898:
    if (pcVar9 == (char *)0x0) {
      iVar11 = 0;
      if (iVar7 == 3) goto LAB_001468b0;
    }
    else {
      iVar11 = iVar5;
      if (iVar7 == 3) {
        if (pcVar9[1] == '0') {
          iVar11 = 0;
        }
LAB_001468b0:
        if (*param_4 == '0') {
          iVar5 = 0;
        }
      }
    }
  }
  iVar6 = iVar6 - local_8;
  iVar7 = iVar6;
  if (iVar6 < 0) {
    iVar7 = 0;
  }
  iVar2 = (((param_3[0xc] - (uint)(cVar1 != '\0')) - local_8) - (iVar5 + iVar11)) - iVar7;
  if (iVar2 < 1) {
    iVar12 = 0;
  }
  else {
    iVar12 = param_3[6];
    if (iVar12 == 2) {
      iVar3 = (**(code **)(param_1 + 0x10))(param_2,(char)param_3[5],iVar2);
      if (iVar3 == -1) {
        return -1;
      }
      goto LAB_001469b0;
    }
  }
  iVar3 = 0;
LAB_001469b0:
  if (cVar1 != '\0') {
    iVar4 = (**(code **)(param_1 + 0x10))(param_2,cVar1,1);
    if (iVar4 == -1) {
      return -1;
    }
    iVar3 = iVar3 + iVar4;
  }
  if (iVar5 != 0) {
    iVar5 = (**(code **)(param_1 + 8))(param_2,puVar10,iVar5);
    if (iVar5 == -1) {
      return -1;
    }
    iVar3 = iVar3 + iVar5;
  }
  if (0 < iVar6) {
    iVar6 = (**(code **)(param_1 + 0x10))(param_2,0x30,iVar7);
    if (iVar6 == -1) {
      return -1;
    }
    iVar3 = iVar3 + iVar6;
  }
  if (iVar12 == 3) {
    iVar6 = (**(code **)(param_1 + 0x10))(param_2,(char)param_3[5],iVar2);
    if (iVar6 == -1) {
      return -1;
    }
    iVar3 = iVar3 + iVar6;
  }
  if (iVar11 != 0) {
    local_14 = ((int)pcVar9 + 1) - (int)param_4;
    iVar6 = (**(code **)(param_1 + 8))(param_2,param_4,(long)local_14);
    if (iVar6 == -1) {
      return -1;
    }
    param_4 = param_4 + local_14;
    local_14 = local_8 - local_14;
    iVar7 = (**(code **)(param_1 + 8))(param_2,puVar10,iVar11);
    if (iVar7 == -1) {
      return -1;
    }
    iVar3 = iVar3 + iVar6 + iVar7;
  }
  iVar6 = (**(code **)(param_1 + 8))(param_2,param_4,(long)local_14);
  if (iVar6 != -1) {
    if (iVar12 != 1) {
      return iVar3 + iVar6;
    }
    iVar7 = (**(code **)(param_1 + 0x10))(param_2,(char)param_3[5],iVar2);
    if (iVar7 != -1) {
      return iVar3 + iVar6 + iVar7;
    }
  }
  return -1;
}

