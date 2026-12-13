// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001586e8
// address: 0x1586e8
// body: available
// range: 0x1586e8-0x1589d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001586e8(long param_1,long *param_2,long param_3,uint param_4,int param_5)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  void *__dest;
  void *__src;
  uint local_10;
  int local_c;
  long local_8;
  
  __src = *(void **)(param_1 + 0x110);
  uVar1 = *(undefined8 *)(param_1 + 0x50);
  if (param_4 == 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x58);
  }
  iVar3 = FUN_00114074(uVar1,*param_2,&local_10);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_00112b10(uVar1,__src,*(undefined4 *)(param_1 + 0xbc),*param_2 + 4);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(param_1 + 0xbc);
  lVar4 = *param_2 + (long)(int)(iVar3 + 4 + param_4 * 4);
  *param_2 = lVar4;
  if (local_10 != 0) {
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = DAT_001cb868 / iVar3;
    }
    if (local_10 != iVar2 + 1U) {
      if (*(uint *)(param_1 + 0x1c) < local_10) {
        return 0;
      }
      iVar3 = FUN_0011d368(param_3);
      if (iVar3 != 0) {
        return 0;
      }
      if (param_4 != 0) {
        iVar3 = FUN_00114074(uVar1,lVar4 + -4,&local_c);
        if (iVar3 != 0) {
          return iVar3;
        }
        if (param_5 == 0) {
          iVar3 = *(int *)(param_1 + 0x34);
          for (lVar4 = (long)(*(int *)(param_1 + 0xbc) + -200); 0 < (int)lVar4; lVar4 = lVar4 + -200
              ) {
            iVar3 = iVar3 + (uint)*(byte *)((long)__src + lVar4);
          }
          if (local_c != iVar3) {
            return 0x65;
          }
        }
      }
      if ((param_3 != 0) && (iVar3 = FUN_00126df4(param_3,local_10), iVar3 != 0)) {
        return iVar3;
      }
      if ((local_10 == 1) && (*(ushort *)(param_1 + 0xb2) != (ushort)*(byte *)((long)__src + 0x14)))
      {
        *(ushort *)(param_1 + 0xb2) = (ushort)*(byte *)((long)__src + 0x14);
      }
      if (*(long *)(param_1 + 0x120) == 0) {
        local_8 = FUN_00128fac(param_1 + 0x118);
      }
      else {
        local_8 = 0;
      }
      if (param_4 == 0) {
        if (local_8 == 0) {
          uVar5 = 1;
        }
        else {
          uVar5 = (uint)(((ulong)*(ushort *)(local_8 + 0x34) ^ 8) >> 3) & 1;
        }
      }
      else if (*(char *)(param_1 + 0xb) == '\0') {
        uVar5 = (uint)(*param_2 <= *(long *)(param_1 + 0x68));
      }
      else {
        uVar5 = param_4;
      }
      if (((**(long **)(param_1 + 0x48) == 0) || ((byte)(*(char *)(param_1 + 0x14) - 1U) < 3)) ||
         (uVar5 == 0)) {
        uVar5 = (param_4 ^ 1) & 1;
        if (local_8 != 0) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          iVar3 = 0;
        }
        else {
          *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 2;
          iVar3 = FUN_00114268(param_1,local_10,&local_8,1);
          *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xfd;
          if (iVar3 != 0) {
            return iVar3;
          }
          FUN_00113d00(local_8);
          iVar3 = 0;
        }
      }
      else {
        iVar3 = FUN_00112b1c(*(long **)(param_1 + 0x48),__src,*(undefined4 *)(param_1 + 0xbc),
                             (ulong)(local_10 - 1) * (long)*(int *)(param_1 + 0xbc));
        if (*(uint *)(param_1 + 0x24) < local_10) {
          *(uint *)(param_1 + 0x24) = local_10;
        }
        if (*(long *)(param_1 + 0x70) != 0) {
          FUN_0015865c(*(long *)(param_1 + 0x70),local_10,__src);
        }
      }
      if (local_8 == 0) {
        return iVar3;
      }
      __dest = *(void **)(local_8 + 8);
      memcpy(__dest,__src,(long)*(int *)(param_1 + 0xbc));
      (**(code **)(param_1 + 0x100))(local_8);
      if (local_10 == 1) {
        uVar1 = *(undefined8 *)((long)__dest + 0x20);
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)((long)__dest + 0x18);
        *(undefined8 *)(param_1 + 0x90) = uVar1;
      }
      FUN_00113c7c(local_8);
      return iVar3;
    }
  }
  return 0x65;
}

