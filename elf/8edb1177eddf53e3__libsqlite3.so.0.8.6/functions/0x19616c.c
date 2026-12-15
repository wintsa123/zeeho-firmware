// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0019616c
// address: 0x19616c
// body: available
// range: 0x19616c-0x1964eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0019616c(long *param_1)

{
  void *__s2;
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  ulong extraout_x15;
  ulong extraout_x15_00;
  ulong extraout_x15_01;
  int extraout_w18;
  size_t __n;
  long lVar9;
  long lVar10;
  uint local_10 [2];
  undefined8 local_8;
  
  lVar9 = *param_1;
  iVar2 = *(int *)(param_1[7] + 0x18);
  param_1[0xb] = param_1[0xb] + 1;
  local_10[0] = 0;
  if (*(int *)(lVar9 + 0x38) == 2) {
    iVar2 = *(int *)(param_1[7] + 0x5c);
    lVar9 = param_1[4];
    do {
      if ((iVar2 != 1) &&
         (iVar4 = FUN_001210f8(*(undefined8 *)(lVar9 + 8),*(undefined4 *)(lVar9 + 0x10),
                               param_1 + 0xf,param_1 + 0xe), iVar4 == 0)) {
        return 0;
      }
      param_1[0xe] = 0;
      *(undefined4 *)(param_1 + 0xf) = 0;
      uVar6 = FUN_001960ec(param_1[4]);
      if ((int)uVar6 != 0) break;
      uVar6 = FUN_0013274c(param_1);
      if (iVar2 == 1) {
        return uVar6;
      }
    } while ((int)uVar6 == 0);
    *(undefined4 *)(param_1 + 3) = 1;
    return uVar6;
  }
  if (*(int *)(lVar9 + 0x38) == 0) {
    iVar4 = (int)param_1[8];
    do {
      *(int *)(param_1 + 8) = iVar4 + 1;
      iVar4 = (int)param_1[8];
      if (iVar2 <= iVar4) goto LAB_0019623c;
    } while (*(long *)(param_1[10] + (long)iVar4 * 8) == 0);
  }
  else {
LAB_0019623c:
    lVar7 = param_1[4];
    if (*(char *)(lVar7 + 0x14) == '\0') {
      iVar4 = (int)param_1[5];
      lVar7 = lVar7 + (ulong)*(ushort *)(*(long *)(lVar7 + 0x60) + 4) * 0x78;
      iVar3 = *(int *)(lVar7 + 200) + -1;
      __s2 = (void *)(*(long *)(lVar7 + 0xc0) + 1);
      if (-1 < iVar4) {
        iVar5 = iVar4;
        if (iVar3 < iVar4) {
          iVar5 = iVar3;
        }
        iVar5 = memcmp((void *)param_1[6],__s2,(long)iVar5);
        if ((iVar5 < 0) || ((iVar5 == 0 && (iVar4 < iVar3)))) {
          *(undefined4 *)(param_1 + 3) = 1;
          return 0;
        }
      }
      FUN_00132744(local_10,param_1 + 0xc,iVar3,__s2);
      __n = (long)iVar2 << 3;
      puVar1 = local_10 + 1;
      memset((void *)param_1[9],0,__n);
      memset((void *)param_1[10],0,__n);
      *(undefined4 *)(param_1 + 8) = 0;
LAB_0019635c:
      if (local_10[0] != 0) {
        return (ulong)local_10[0];
      }
      local_10[1] = 0;
      uVar6 = (ulong)*(uint *)(param_1[4] + 0x10);
      uVar8 = *(undefined8 *)(param_1[4] + 8);
      local_8 = 0;
      iVar4 = *(int *)(param_1[7] + 0x5c);
      if (*(int *)(lVar9 + 0x38) == 0) {
        if (iVar4 == 0) {
          while (iVar4 = FUN_001210f8(uVar8,uVar6 & 0xffffffff,puVar1,&local_8), iVar4 == 0) {
            lVar7 = (long)local_8._4_4_ * 8;
            *(long *)(param_1[9] + lVar7) = *(long *)(param_1[9] + lVar7) + 1;
            uVar8 = extraout_x14_00;
            uVar6 = extraout_x15_00;
            if (extraout_w18 != local_8._4_4_) {
              if (iVar2 <= local_8._4_4_) goto LAB_00196434;
              *(long *)(param_1[10] + lVar7) = *(long *)(param_1[10] + lVar7) + 1;
            }
          }
        }
        else {
          if (iVar4 != 2) goto LAB_00196394;
          while (iVar4 = FUN_001210f8(uVar8,uVar6 & 0xffffffff,puVar1,&local_8), iVar4 == 0) {
            if (iVar2 <= local_8) goto LAB_00196434;
            *(long *)(param_1[10] + local_8 * 8) = *(long *)(param_1[10] + local_8 * 8) + 1;
            uVar8 = extraout_x14_01;
            uVar6 = extraout_x15_01;
          }
        }
      }
      else if (*(int *)(lVar9 + 0x38) == 1) {
        if (iVar4 == 0) {
          while (iVar4 = FUN_001210f8(uVar8,uVar6 & 0xffffffff,puVar1,&local_8), iVar4 == 0) {
            *(long *)param_1[9] = *(long *)param_1[9] + 1;
            uVar8 = extraout_x14;
            uVar6 = extraout_x15;
          }
        }
LAB_00196394:
        *(long *)param_1[10] = *(long *)param_1[10] + 1;
      }
      goto LAB_00196438;
    }
    *(undefined4 *)(param_1 + 3) = 1;
  }
LAB_001962cc:
  if (local_10[0] != 0) {
    return (ulong)local_10[0];
  }
  if (((int)param_1[3] == 0) && (*(int *)(lVar9 + 0x38) == 0)) {
    while (*(long *)(param_1[10] + (long)(int)param_1[8] * 8) == 0) {
      *(int *)(param_1 + 8) = (int)param_1[8] + 1;
    }
  }
  return 0;
LAB_00196434:
  local_10[0] = 0x10b;
LAB_00196438:
  if (local_10[0] == 0) {
    local_10[0] = FUN_001960ec(param_1[4]);
  }
  if (*(int *)(lVar9 + 0x38) == 2) goto LAB_001962cc;
  if (local_10[0] == 0) {
    lVar10 = param_1[4];
    lVar7 = lVar10 + (ulong)*(ushort *)(*(long *)(lVar10 + 0x60) + 4) * 0x78;
    if ((((int)param_1[0xd] != *(int *)(lVar7 + 200) + -1) ||
        (iVar4 = memcmp((void *)(*(long *)(lVar7 + 0xc0) + 1),(void *)param_1[0xc],
                        (long)(int)param_1[0xd]), iVar4 != 0)) || (*(char *)(lVar10 + 0x14) != '\0')
       ) goto LAB_001962cc;
  }
  goto LAB_0019635c;
}

