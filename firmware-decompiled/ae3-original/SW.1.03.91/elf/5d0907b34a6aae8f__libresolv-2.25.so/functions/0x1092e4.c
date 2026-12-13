// 功能：功能未能确认；可见对 __ctype_b_loc、strchr 的调用。
// rea decompile_all
// name: FUN_001092e4
// address: 0x1092e4
// body: available
// range: 0x1092e4-0x1092e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001092e4(byte *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  uint uVar2;
  ushort **ppuVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  ushort *puVar7;
  ulong uVar8;
  int iVar9;
  
  iVar5 = 0;
  iVar9 = 0;
LAB_00109320:
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      if (iVar9 == 0) {
        return iVar5;
      }
      return -1;
    }
    pbVar6 = param_1 + 1;
    ppuVar3 = __ctype_b_loc();
    puVar7 = *ppuVar3;
    if ((puVar7[bVar1] >> 0xd & 1) == 0) break;
    bVar1 = *pbVar6;
    param_1 = pbVar6;
  }
  if (bVar1 == 0x3d) {
    pbVar6 = param_1 + 2;
    uVar2 = (uint)param_1[1];
    if (iVar9 == 2) {
LAB_001095d4:
      if (uVar2 == 0) {
        return -1;
      }
      while ((puVar7[(int)uVar2] >> 0xd & 1) != 0) {
        uVar2 = (uint)*pbVar6;
        pbVar6 = pbVar6 + 1;
        if (uVar2 == 0) {
          return -1;
        }
      }
      if (uVar2 != 0x3d) {
        return -1;
      }
      uVar2 = (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    else if (iVar9 != 3) {
      return -1;
    }
LAB_001095b8:
    while (uVar2 != 0) {
      if ((puVar7[(int)uVar2] >> 0xd & 1) == 0) {
        return -1;
      }
      uVar2 = (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
    }
    if (param_2 == 0) {
      return iVar5;
    }
    if (*(char *)(param_2 + iVar5) == '\0') {
      return iVar5;
    }
    return -1;
  }
  pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1);
  if (pcVar4 == (char *)0x0) {
    return -1;
  }
  if (iVar9 == 2) {
    param_1 = pbVar6;
    goto LAB_00109420;
  }
  if (iVar9 == 3) goto LAB_00109484;
  if (iVar9 == 1) {
    if (param_2 == 0) goto LAB_001093ec;
    uVar8 = (ulong)iVar5;
    goto LAB_001093c4;
  }
  param_1 = pbVar6;
  do {
    if (param_2 == 0) {
      bVar1 = *param_1;
      pbVar6 = param_1 + 1;
      if (bVar1 == 0) {
        return -1;
      }
      if ((puVar7[bVar1] >> 0xd & 1) != 0) goto LAB_00109560;
      if (bVar1 == 0x3d) {
        return -1;
      }
      pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1
                     );
      if (pcVar4 == (char *)0x0) {
        return -1;
      }
    }
    else {
      uVar8 = (ulong)iVar5;
      if (param_3 <= uVar8) {
        return -1;
      }
      pbVar6 = param_1 + 1;
      *(char *)(param_2 + iVar5) = ((char)pcVar4 + ' ') * '\x04';
      bVar1 = *param_1;
      if (bVar1 == 0) {
        return -1;
      }
      if (((*ppuVar3)[bVar1] >> 0xd & 1) != 0) {
LAB_00109560:
        param_1 = param_1 + 1;
        iVar9 = 1;
        goto LAB_00109320;
      }
      if (bVar1 == 0x3d) {
        return -1;
      }
      pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1
                     );
      if (pcVar4 == (char *)0x0) {
        return -1;
      }
LAB_001093c4:
      if (param_3 <= uVar8 + 1) {
        return -1;
      }
      *(byte *)(param_2 + uVar8) =
           *(byte *)(param_2 + uVar8) | (byte)((long)(pcVar4 + -0x10ece0) >> 4);
      *(char *)(param_2 + uVar8 + 1) = (char)(pcVar4 + -0x10ece0) * '\x10';
    }
LAB_001093ec:
    bVar1 = *pbVar6;
    iVar5 = iVar5 + 1;
    param_1 = pbVar6 + 1;
    if (bVar1 == 0) {
      return -1;
    }
    puVar7 = *ppuVar3;
    if ((puVar7[bVar1] >> 0xd & 1) != 0) {
      iVar9 = 2;
      goto LAB_00109320;
    }
    if (bVar1 == 0x3d) {
      uVar2 = (uint)pbVar6[1];
      pbVar6 = pbVar6 + 2;
      goto LAB_001095d4;
    }
    pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1);
    if (pcVar4 == (char *)0x0) {
      return -1;
    }
LAB_00109420:
    if (param_2 != 0) {
      if (param_3 <= (long)iVar5 + 1U) {
        return -1;
      }
      *(byte *)(param_2 + iVar5) =
           *(byte *)(param_2 + iVar5) | (byte)((long)(pcVar4 + -0x10ece0) >> 2);
      *(char *)(param_2 + (long)iVar5 + 1U) = (char)(pcVar4 + -0x10ece0) * '@';
    }
    bVar1 = *param_1;
    iVar5 = iVar5 + 1;
    pbVar6 = param_1 + 1;
    if (bVar1 == 0) {
      return -1;
    }
    puVar7 = *ppuVar3;
    if ((puVar7[bVar1] >> 0xd & 1) != 0) {
      iVar9 = 3;
      param_1 = pbVar6;
      goto LAB_00109320;
    }
    if (bVar1 == 0x3d) {
      uVar2 = (uint)param_1[1];
      pbVar6 = param_1 + 2;
      goto LAB_001095b8;
    }
    pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1);
    if (pcVar4 == (char *)0x0) {
      return -1;
    }
LAB_00109484:
    if (param_2 != 0) {
      if (param_3 <= (ulong)(long)iVar5) {
        return -1;
      }
      *(byte *)(param_2 + iVar5) = *(byte *)(param_2 + iVar5) | (char)pcVar4 + 0x20U;
    }
    bVar1 = *pbVar6;
    iVar5 = iVar5 + 1;
    param_1 = pbVar6 + 1;
    if (bVar1 == 0) {
      return iVar5;
    }
    puVar7 = *ppuVar3;
    if ((puVar7[bVar1] >> 0xd & 1) != 0) break;
    if (bVar1 == 0x3d) {
      return -1;
    }
    pcVar4 = strchr("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",(uint)bVar1);
    if (pcVar4 == (char *)0x0) {
      return -1;
    }
  } while( true );
  iVar9 = 0;
  goto LAB_00109320;
}

