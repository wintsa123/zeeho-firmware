// 功能：功能未能确认；可见查找字符串中的字符的操作。
// rea decompile_all
// name: FUN_00339b90
// address: 0x339b90
// body: available
// range: 0x339b90-0x339f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00339b90(long *param_1,char param_2,undefined8 *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  uint local_24;
  undefined8 *local_18;
  long *local_10 [2];
  
  lVar9 = *param_1;
  if (param_2 == '\0') {
    local_10[0] = *(long **)(lVar9 + 0x7f0);
    local_24 = (uint)((*(ushort *)((long)param_1 + 0x38c) & 0x8040) == 0x40);
    if (local_24 == 0) {
      local_24 = 1;
    }
    else if ((*(byte *)(lVar9 + 0xee8) >> 4 & 1) != 0) {
      local_24 = 2;
      local_10[1] = (long *)*(undefined8 *)(lVar9 + 0x7f8);
    }
  }
  else if ((*(byte *)(lVar9 + 0xee8) >> 4 & 1) == 0) {
    local_10[0] = *(long **)(lVar9 + 0x7f0);
    local_24 = 1;
  }
  else {
    local_10[0] = *(long **)(lVar9 + 0x7f8);
    local_24 = 1;
  }
  lVar10 = 0;
  plVar8 = local_10[0];
  local_18 = param_3;
  do {
    while (plVar8 == (long *)0x0) {
      lVar10 = lVar10 + 1;
      if ((int)local_24 <= (int)lVar10) {
        return 0;
      }
      plVar8 = local_10[lVar10];
    }
    pcVar6 = (char *)*plVar8;
    pcVar4 = strchr(pcVar6,0x3a);
    if (pcVar4 == (char *)0x0) {
      pcVar6 = strchr(pcVar6,0x3b);
      if (pcVar6 != (char *)0x0) {
        pcVar4 = pcVar6 + 1;
        cVar1 = pcVar6[1];
        pcVar11 = pcVar4;
        while (cVar1 != '\0') {
          iVar3 = FUN_00331388();
          if (iVar3 == 0) {
            if (*pcVar11 != '\0') goto LAB_00339db8;
            break;
          }
          pcVar11 = pcVar11 + 1;
          cVar1 = *pcVar11;
        }
        if (pcVar11[-1] != ';') {
          cVar1 = pcVar6[1];
          goto joined_r0x00339f90;
        }
        lVar5 = (*(code *)PTR_strdup_004f1848)(*plVar8);
        puVar2 = local_18;
        if (lVar5 == 0) {
          if (local_18 == (undefined8 *)0x0) {
            return 0x1b;
          }
          (*(code *)PTR_free_004f1838)(*local_18);
          (*(code *)PTR_free_004f1838)(puVar2);
          return 0x1b;
        }
        pcVar11[lVar5 + (-1 - *plVar8)] = ':';
        pcVar11 = pcVar11 + lVar5 + (-1 - *plVar8);
        if (pcVar11 == (char *)0x0) goto LAB_00339db8;
        pcVar4 = pcVar11 + 1;
        lVar7 = lVar5;
        if (pcVar11[1] != '\0') goto LAB_00339c6c;
LAB_00339c88:
        if ((param_1[0x83] == 0) || (iVar3 = thunk_FUN_00344888("Host:",lVar5,5), iVar3 == 0)) {
          iVar3 = *(int *)(lVar9 + 0xa20);
          if (iVar3 == 3) {
            iVar3 = thunk_FUN_00344888("Content-Type:",lVar5,0xd);
            if (iVar3 != 0) goto LAB_00339da8;
            iVar3 = *(int *)(lVar9 + 0xa20);
          }
          if (((((iVar3 != 4) || (iVar3 = thunk_FUN_00344888("Content-Type:",lVar5,0xd), iVar3 == 0)
                ) && (((*(byte *)((long)param_1 + 0x38e) & 1) == 0 ||
                      (iVar3 = thunk_FUN_00344888("Content-Length:",lVar5,0xf), iVar3 == 0)))) &&
              (((param_1[0x86] == 0 ||
                (iVar3 = thunk_FUN_00344888("Connection:",lVar5,0xb), iVar3 == 0)) &&
               (((int)param_1[0x47] < 0x14 ||
                (iVar3 = thunk_FUN_00344888("Transfer-Encoding:",lVar5,0x12), iVar3 == 0)))))) &&
             ((((iVar3 = thunk_FUN_00344888("Authorization:",lVar5,0xe), iVar3 == 0 &&
                (iVar3 = thunk_FUN_00344888("Cookie:",lVar5,7), iVar3 == 0)) ||
               ((*(byte *)(lVar9 + 0x15b4) >> 1 & 1) == 0)) ||
              (((*(long *)(lVar9 + 0x10f0) == 0 || ((*(byte *)(lVar9 + 0xeea) >> 3 & 1) != 0)) ||
               (iVar3 = FUN_003447b8(*(long *)(lVar9 + 0x10f0),param_1[0x1a]), iVar3 != 0)))))) {
            iVar3 = FUN_00339700(&local_18,&LAB_004275a8,lVar5);
            if (lVar7 != 0) {
              (*(code *)PTR_free_004f1838)(lVar7);
            }
            if (iVar3 != 0) {
              return iVar3;
            }
            goto LAB_00339db8;
          }
        }
LAB_00339da8:
        if (lVar7 != 0) {
          (*(code *)PTR_free_004f1838)(lVar7);
        }
      }
    }
    else {
      cVar1 = pcVar4[1];
      pcVar4 = pcVar4 + 1;
joined_r0x00339f90:
      lVar7 = 0;
      if (cVar1 != '\0') {
LAB_00339c6c:
        do {
          iVar3 = FUN_00331388();
          lVar5 = lVar7;
          if (iVar3 == 0) {
            if (*pcVar4 != '\0') {
              if (lVar7 == 0) {
                lVar5 = *plVar8;
              }
              goto LAB_00339c88;
            }
            break;
          }
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        if (lVar7 != 0) goto LAB_00339c88;
      }
    }
LAB_00339db8:
    plVar8 = (long *)plVar8[1];
  } while( true );
}

