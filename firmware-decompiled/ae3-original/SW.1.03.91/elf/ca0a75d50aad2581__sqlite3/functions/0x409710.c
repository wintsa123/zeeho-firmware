// 功能：功能未能确认；可见逐字节比较两段内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00409710
// address: 0x409710
// body: available
// range: 0x409710-0x4098d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00409710(long param_1,undefined8 param_2,long *param_3,uint param_4)

{
  long *__src;
  ulong uVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  long local_28;
  undefined1 auStack_20 [17];
  byte local_f;
  byte abStack_e [14];
  
  lVar7 = *(long *)(param_1 + 0x20);
  if ((param_4 >> 8 & 1) == 0) {
    iVar3 = (**(code **)(lVar7 + 0x28))(lVar7);
    return iVar3;
  }
  param_3[1] = 0;
  param_3[2] = 0;
  pcVar6 = *(code **)(lVar7 + 0x28);
  *param_3 = (long)&DAT_0041a7c0;
  __src = param_3 + 3;
  iVar3 = (*pcVar6)(lVar7,param_2,__src);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(param_3[3] + 0x30))(__src,&local_28);
    if (iVar3 == 0) {
      if (((0x1ff < local_28) &&
          (iVar3 = (**(code **)(param_3[3] + 0x10))(__src,auStack_20,0x10,0), iVar3 == 0)) &&
         (iVar3 = memcmp(auStack_20,"SQLite format 3",0x10), iVar3 == 0)) {
        memmove(param_3,__src,(long)*(int *)(lVar7 + 4));
        return 0;
      }
      param_3[2] = 0;
      if (((local_28 < 0x1a) ||
          (iVar3 = (**(code **)(*param_3 + 0x10))(param_3,auStack_20,0x19,local_28 + -0x19),
          iVar3 != 0)) || (iVar3 = memcmp(auStack_20,"Start-Of-SQLite3-",0x11), iVar3 != 0)) {
        param_3[1] = -1;
      }
      else {
        uVar5 = 0x30;
        lVar7 = ((ulong)local_f & 0x7f) << 0x38;
        pbVar4 = abStack_e;
        do {
          uVar1 = uVar5 & 0x3f;
          uVar2 = (int)uVar5 - 8;
          uVar5 = (ulong)uVar2;
          lVar7 = lVar7 + ((ulong)*pbVar4 << uVar1);
          pbVar4 = pbVar4 + 1;
        } while (uVar2 != 0xfffffff8);
        param_3[1] = lVar7;
        if (lVar7 != 0) {
          return 0;
        }
      }
      if ((param_4 >> 2 & 1) == 0) {
        iVar3 = 0xe;
        (**(code **)(param_3[3] + 8))(__src);
      }
      else {
        iVar3 = 0;
      }
      param_3[1] = local_28 + 0xfffU & 0xfffffffffffff000;
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      (**(code **)(param_3[3] + 8))(__src);
    }
  }
  *param_3 = 0;
  return iVar3;
}

