// 功能：功能未能确认；可见对 printf、memset 的调用。
// rea decompile_all
// name: prepareForCrop
// address: 0x10aa98
// body: available
// range: 0x10aa98-0x10aeab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 prepareForCrop(void *param_1,void *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined1 local_20 [20];
  int local_c;
  uint local_8;
  uint local_4;
  
  if (((param_1 == (void *)0x0) || (param_2 == (void *)0x0)) || (param_3 == (uint *)0x0)) {
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: in param error: %p, %p, %p\n",___gmon_start__,"cedarc",
             "prepareForCrop",0x573,param_1,param_2,param_3);
    }
    uVar7 = 0xffffffff;
  }
  else {
    local_4 = *(int *)((long)param_2 + 4) << 3;
    local_8 = *(int *)((long)param_2 + 8) << 3;
    local_c = *(int *)((long)param_2 + 0x14) << 4;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: inW&H = %d, %d, stride = %d; crop: %d, %d, %d, %d\n",_BitStreamReset,
             "cedarc","prepareForCrop",0x57e,local_4,local_8,local_c,param_3[1],*param_3,param_3[2],
             param_3[3]);
    }
    if ((param_3[2] != local_4) || (param_3[3] != local_8)) {
      if (((((int)local_4 < (int)(*param_3 + param_3[2])) ||
           (((int)local_8 < (int)(param_3[1] + param_3[3]) || ((int)param_3[2] < 0x20)))) ||
          ((int)param_3[3] < 0x20)) ||
         (((int)local_4 < (int)*param_3 || ((int)local_8 < (int)param_3[1])))) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: crop param error! crop_start=[%d,%d],crop_size=[%d,%d],src_sizet=[%d,%d]\n\n"
                 ,___gmon_start__,"cedarc","prepareForCrop",0x58c,*param_3,param_3[1],param_3[2],
                 param_3[3],local_4,local_8);
        }
        return 0xffffffff;
      }
      memset(local_20,0,0x10);
      uVar2 = *param_3;
      uVar3 = param_3[1];
      uVar4 = param_3[2];
      uVar5 = param_3[3];
      *(uint *)((long)param_2 + 0x50) = uVar2 & 0xf;
      *(uint *)((long)param_2 + 0x54) = uVar3 & 0xf;
      *(int *)((long)param_2 + 4) = (int)(uVar4 & 0xfffffff0) >> 3;
      *(int *)((long)param_2 + 8) = (int)(uVar5 & 0xfffffff0) >> 3;
      *(long *)((long)param_2 + 0x28) =
           *(long *)((long)param_2 + 0x28) + (long)(int)((uVar3 & 0xfffffff0) * local_c) +
           (long)(int)(uVar2 & 0xfffffff0);
      iVar6 = (uVar3 & 0xfffffff0) * local_c;
      iVar1 = iVar6 + 3;
      if (-1 < iVar6) {
        iVar1 = iVar6;
      }
      *(long *)((long)param_2 + 0x30) =
           *(long *)((long)param_2 + 0x30) + (long)(iVar1 >> 2) +
           (long)((int)((uVar2 & 0xfffffff0) - ((int)uVar2 >> 0x1f)) >> 1);
      local_c = (uVar3 & 0xfffffff0) * local_c;
      iVar1 = local_c + 3;
      if (-1 < local_c) {
        iVar1 = local_c;
      }
      *(long *)((long)param_2 + 0x38) =
           *(long *)((long)param_2 + 0x38) + (long)(iVar1 >> 2) +
           (long)((int)((uVar2 & 0xfffffff0) - ((int)uVar2 >> 0x1f)) >> 1);
    }
    uVar7 = 0;
  }
  return uVar7;
}

