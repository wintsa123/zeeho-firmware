// 功能：功能未能确认；可见对 _Temporary_buffer 的调用。
// rea decompile_all
// name: FUN_002b23cc
// address: 0x2b23cc
// body: available
// range: 0x2b23cc-0x2b24db inclusive
// range: 0x2b24f0-0x2b25e7 inclusive
// range: 0x2b25ec-0x2b264b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b23cc(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  _Temporary_buffer<int*,int> *this;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_240;
  undefined8 uStack_238;
  long local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  long local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  long local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  long local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  int local_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  long local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_002b8040(param_2);
    this = (_Temporary_buffer<int*,int> *)&local_30;
    piVar3 = (int *)FUN_002b806c(param_2);
    std::_Temporary_buffer<int*,int>::_Temporary_buffer(this,piVar2,piVar3);
    if (local_20 == 0) {
      FUN_002b234c(piVar2,piVar3);
    }
    else {
      FUN_002baafc(piVar2,piVar3,local_20,local_28,0);
    }
  }
  else {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar5 = *(undefined8 *)(param_1 + 0xa0);
    local_28 = *param_3;
    local_20 = param_3[1];
    local_18 = param_3[2];
    local_10 = uVar5;
    local_8 = uVar4;
    if (*(int *)(param_1 + 0xb8) == 0) {
      piVar2 = (int *)FUN_002b8040(param_2);
      piVar3 = (int *)FUN_002b806c(param_2);
      local_30 = CONCAT44(local_30._4_4_,iVar1);
      this = (_Temporary_buffer<int*,int> *)&local_60;
      uStack_1a8 = local_28;
      local_1b0 = CONCAT44(local_30._4_4_,iVar1);
      local_180 = local_1b0;
      uStack_178 = local_28;
      local_170 = local_20;
      uStack_168 = local_18;
      local_140 = local_20;
      uStack_138 = local_18;
      local_150 = local_30;
      local_148 = local_28;
      local_190 = uVar5;
      uStack_188 = uVar4;
      local_160 = uVar5;
      uStack_158 = uVar4;
      local_130 = uVar5;
      uStack_128 = uVar4;
      std::_Temporary_buffer<int*,int>::_Temporary_buffer(this,piVar2,piVar3);
      local_210 = local_180;
      uStack_208 = uStack_178;
      local_200 = local_170;
      uStack_1f8 = uStack_168;
      local_1f0 = local_160;
      uStack_1e8 = uStack_158;
      if (local_50 == 0) {
                    /* try { // try from 002b24b8 to 002b24d7 has its CatchHandler @ 002b24dc */
        FUN_002b9be0(piVar2,piVar3);
      }
      else {
        FUN_002baebc(piVar2,piVar3,local_50,local_58,&local_210);
      }
    }
    else {
      local_118 = local_28;
      local_110 = local_20;
      local_108 = local_18;
      piVar2 = (int *)FUN_002b8040(param_2);
      piVar3 = (int *)FUN_002b806c(param_2);
      local_60 = CONCAT44(uStack_11c,iVar1);
      uStack_b8 = local_118;
      local_c0 = CONCAT44(uStack_11c,iVar1);
      local_58 = local_118;
      local_28 = local_118;
      this = (_Temporary_buffer<int*,int> *)&local_150;
      local_80 = local_110;
      uStack_78 = local_108;
      local_50 = local_110;
      uStack_48 = local_108;
      local_20 = local_110;
      local_18 = local_108;
      local_90 = local_c0;
      uStack_88 = local_118;
      local_120 = iVar1;
      local_100 = uVar5;
      uStack_f8 = uVar4;
      local_a0 = uVar5;
      uStack_98 = uVar4;
      local_70 = uVar5;
      uStack_68 = uVar4;
      local_40 = uVar5;
      uStack_38 = uVar4;
      local_30 = local_60;
      std::_Temporary_buffer<int*,int>::_Temporary_buffer(this,piVar2,piVar3);
      local_240 = local_90;
      uStack_238 = uStack_88;
      local_230 = local_80;
      uStack_228 = uStack_78;
      local_220 = local_70;
      uStack_218 = uStack_68;
      if (local_140 == 0) {
                    /* try { // try from 002b25a8 to 002b25e3 has its CatchHandler @ 002b25e8 */
        FUN_002b9ea0(piVar2,piVar3);
      }
      else {
        FUN_002bb2ec(piVar2,piVar3,local_140,local_148,&local_240);
      }
    }
  }
  std::_Temporary_buffer<int*,int>::~_Temporary_buffer(this);
  return;
}

