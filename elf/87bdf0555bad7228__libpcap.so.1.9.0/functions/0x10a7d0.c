// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本、复制字符串的操作。
// rea decompile_all
// name: FUN_0010a7d0
// address: 0x10a7d0
// body: available
// range: 0x10a7d0-0x10aa47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0010a7d0(long param_1,code *param_2,undefined8 param_3,long param_4,int param_5,uint param_6,
            uint param_7,ulong param_8,uint param_9,int param_10,ushort param_11,ushort param_12)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined2 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *__src;
  long lVar9;
  undefined8 local_18;
  ulong uStack_10;
  uint local_8;
  int local_4;
  
  lVar9 = *(long *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x14) < param_7 + param_6) {
    snprintf((char *)(param_1 + 0xe0),0x100,
             "corrupted frame on kernel ring mac offset %u + caplen %u > frame len %d",param_6,
             param_7,*(uint *)(param_1 + 0x14));
    return 0xffffffff;
  }
  param_8 = param_8 & 0xffffffff;
  uVar7 = (ulong)(*(int *)(lVar9 + 0x70) + 0xf) & 0xfffffff0;
  __src = (void *)(param_4 + (ulong)param_6);
  lVar1 = param_4 + uVar7;
  uVar4 = param_7;
  if (*(int *)(lVar9 + 0x3c) != 0) {
    if ((void *)((long)__src - 0x10U) < (void *)(param_4 + uVar7 + 0x14)) {
      strcpy((char *)(param_1 + 0xe0),"cooked-mode frame doesn\'t have room for sll header");
      return 0xffffffff;
    }
    if (*(byte *)(lVar1 + 10) < 5) {
      uVar6 = *(undefined2 *)(&DAT_00120fb0 + (ulong)*(byte *)(lVar1 + 10) * 2);
    }
    else {
      uVar6 = 0xffff;
    }
    *(undefined2 *)((long)__src + -0x10) = uVar6;
    *(ushort *)((long)__src + -0xe) = *(ushort *)(lVar1 + 8) >> 8 | *(ushort *)(lVar1 + 8) << 8;
    *(ushort *)((long)__src + -0xc) = (ushort)*(byte *)(lVar1 + 0xb) << 8;
    *(undefined8 *)((long)__src + -10) = *(undefined8 *)(lVar1 + 0xc);
    *(undefined2 *)((long)__src + -2) = *(undefined2 *)(lVar1 + 2);
    __src = (void *)((long)__src - 0x10U);
    uVar4 = param_7 + 0x10;
  }
  if ((*(int *)(lVar9 + 0x28) != 0) && (*(long *)(param_1 + 0xd8) != 0)) {
    local_18 = CONCAT44(local_18._4_4_,CONCAT22(param_11,(undefined2)param_10)) & 0xffffffff0fffffff
    ;
    uVar8 = FUN_0011db1c(*(long *)(param_1 + 0xd8),__src,param_5,uVar4,&local_18);
    if ((int)uVar8 == 0) {
      return uVar8;
    }
  }
  if (*(char *)(lVar1 + 10) == '\x04') {
    if (*(int *)(lVar1 + 4) == *(int *)(*(long *)(param_1 + 0x30) + 0x44)) {
      return 0;
    }
    if ((ushort)(*(short *)(lVar1 + 2) - 0xcU) < 2) {
      if (*(int *)(param_1 + 0xb8) != 2) {
        return 0;
      }
      goto LAB_0010a964;
    }
    bVar5 = *(int *)(param_1 + 0xb8) == 1;
  }
  else {
    bVar5 = *(int *)(param_1 + 0xb8) == 2;
  }
  if (bVar5) {
    return 0;
  }
LAB_0010a964:
  uStack_10 = (ulong)param_9;
  local_8 = param_7;
  local_4 = param_5;
  if (*(int *)(lVar9 + 0x3c) != 0) {
    local_8 = param_7 + 0x10;
    local_4 = param_5 + 0x10;
  }
  uVar4 = local_8;
  local_18 = param_8;
  if (((param_10 != 0) && (uVar2 = *(uint *)(lVar9 + 0x68), uVar2 != 0xffffffff)) &&
     (uVar2 <= param_7)) {
    __src = memmove((void *)((long)__src + -4),__src,(long)(int)uVar2);
    iVar3 = *(int *)(lVar9 + 0x68);
    local_8 = uVar4 + 4;
    *(ushort *)((long)__src + (long)iVar3) = param_12 >> 8 | param_12 << 8;
    *(ushort *)((long)__src + (long)iVar3 + 2) = param_11 >> 8 | param_11 << 8;
    local_4 = local_4 + 4;
  }
  if (*(uint *)(param_1 + 0x60) < local_8) {
    local_8 = *(uint *)(param_1 + 0x60);
  }
  (*param_2)(param_3,&local_18,__src);
  return 1;
}

