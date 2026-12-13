// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0015e2e0
// address: 0x15e2e0
// body: available
// range: 0x15e2e0-0x15e5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0015e2e0(long param_1,uint param_2,int param_3,void *param_4,int param_5)

{
  void *__src;
  int iVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  size_t __n;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  int local_c;
  long local_8;
  
  puVar10 = *(undefined8 **)(param_1 + 0x20);
  lVar11 = *(long *)(param_1 + 0x88);
  FUN_00114920();
  uVar2 = *(ushort *)(param_1 + 0x44);
  lVar9 = *(long *)(param_1 + 0x38);
  if ((ulong)(*(int *)((long)puVar10 + 0x34) - (uint)uVar2) <
      (ulong)(lVar9 - *(long *)(lVar11 + 0x50))) {
    uVar6 = 0x701;
    goto LAB_0015e340;
  }
  uVar6 = (uint)uVar2;
  if (uVar2 < param_2 || uVar6 == param_2) {
    param_2 = param_2 - uVar6;
    iVar4 = 0;
  }
  else {
    iVar1 = uVar6 - param_2;
    if (param_2 + param_3 <= uVar6) {
      iVar1 = param_3;
    }
    __n = (size_t)iVar1;
    if (param_5 == 0) {
      iVar4 = 0;
      memcpy(param_4,(void *)(lVar9 + (ulong)param_2),__n);
    }
    else {
      iVar4 = FUN_00158474(*(undefined8 *)(lVar11 + 0x70));
      if (iVar4 == 0) {
        memcpy((void *)(lVar9 + (ulong)param_2),param_4,__n);
      }
    }
    param_4 = (void *)((long)param_4 + __n);
    param_3 = param_3 - iVar1;
    param_2 = 0;
  }
  if (iVar4 == 0 && param_3 != 0) {
    uVar7 = (uint)*(ushort *)(param_1 + 0x44);
    local_c = FUN_0011349c(lVar9 + (ulong)*(ushort *)(param_1 + 0x44));
    uVar6 = *(int *)((long)puVar10 + 0x34) - 4;
    lVar9 = *(long *)(param_1 + 0x10);
    if ((*(byte *)(param_1 + 1) >> 2 & 1) == 0) {
      uVar3 = 0;
      if (uVar6 != 0) {
        uVar3 = (*(int *)(param_1 + 0x40) + -1 + (uVar6 - uVar7)) / uVar6;
      }
      if ((lVar9 == 0) || (iVar4 = FUN_00112d60(), iVar4 < (int)(uVar3 * 4))) {
        lVar9 = FUN_00124c30(*(undefined8 *)(param_1 + 0x10),
                             -(ulong)((uVar3 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                             (ulong)(uVar3 << 1) << 2);
        if (lVar9 == 0) {
          return 7;
        }
        *(long *)(param_1 + 0x10) = lVar9;
      }
      memset(*(void **)(param_1 + 0x10),0,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
      *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 4;
LAB_0015e46c:
      uVar8 = 0;
    }
    else {
      uVar7 = 0;
      if (uVar6 != 0) {
        uVar7 = param_2 / uVar6;
      }
      uVar8 = (ulong)uVar7;
      if (*(int *)(lVar9 + uVar8 * 4) == 0) goto LAB_0015e46c;
      param_2 = param_2 - uVar7 * uVar6;
      local_c = *(int *)(lVar9 + (long)(int)uVar7 * 4);
    }
    uVar5 = 2;
    if (param_5 != 0) {
      uVar5 = 0;
    }
    uVar8 = -(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2;
    do {
      if (local_c == 0) {
        iVar4 = 0;
        break;
      }
      lVar9 = *(long *)(param_1 + 0x10);
      *(int *)(lVar9 + uVar8) = local_c;
      if (param_2 < uVar6) {
        iVar1 = uVar6 - param_2;
        if (param_2 + param_3 <= uVar6) {
          iVar1 = param_3;
        }
        iVar4 = FUN_00114268(*puVar10,local_c,&local_8,uVar5);
        if (iVar4 == 0) {
          lVar11 = *(long *)(local_8 + 8);
          lVar9 = local_8;
          local_c = FUN_0011349c(lVar11);
          __src = (void *)(lVar11 + (ulong)(param_2 + 4));
          if (param_5 == 0) {
            iVar4 = 0;
            memcpy(param_4,__src,(long)iVar1);
          }
          else {
            iVar4 = FUN_00158474(lVar9);
            if (iVar4 == 0) {
              memcpy(__src,param_4,(long)iVar1);
            }
          }
          param_2 = 0;
          FUN_001142b8(local_8);
        }
        param_3 = param_3 - iVar1;
        if (param_3 == 0) {
          return iVar4;
        }
        param_4 = (void *)((long)param_4 + (long)iVar1);
      }
      else {
        iVar1 = *(int *)(lVar9 + uVar8 + 4);
        if (iVar1 == 0) {
          iVar4 = FUN_00142730(puVar10,local_c,0,&local_c);
        }
        else {
          iVar4 = 0;
          local_c = iVar1;
        }
        param_2 = param_2 - uVar6;
      }
      uVar8 = uVar8 + 4;
    } while (iVar4 == 0);
  }
  if (iVar4 != 0 || param_3 == 0) {
    return iVar4;
  }
  uVar6 = 0x796;
LAB_0015e340:
  iVar4 = FUN_00142210(uVar6 | 0x10000);
  return iVar4;
}

