// 功能：功能未能确认；函数体调用了 FUN_002b9104、FUN_002b9184。
// rea decompile_all
// name: FUN_002babc8
// address: 0x2babc8
// body: available
// range: 0x2babc8-0x2baebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002babc8(int *param_1,int *param_2,int *param_3,long param_4,long param_5,int *param_6,
                 long param_7,undefined8 *param_8)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar7 = param_5;
  if (param_7 < param_5) {
    lVar7 = param_7;
  }
  if (lVar7 < param_4) {
    if (param_7 < param_5) {
      if (param_5 < param_4) {
        lVar7 = param_4 / 2;
        piVar3 = param_1 + lVar7;
        local_150 = *param_8;
        uStack_148 = param_8[1];
        local_140 = param_8[2];
        uStack_138 = param_8[3];
        local_130 = param_8[4];
        uStack_128 = param_8[5];
        piVar4 = (int *)FUN_002b9104(param_2,param_3,piVar3,&local_150);
        lVar6 = (long)piVar4 - (long)param_2 >> 2;
      }
      else {
        lVar6 = param_5 / 2;
        piVar4 = param_2 + lVar6;
        local_180 = *param_8;
        uStack_178 = param_8[1];
        local_170 = param_8[2];
        uStack_168 = param_8[3];
        local_160 = param_8[4];
        uStack_158 = param_8[5];
        piVar3 = (int *)FUN_002b9184(param_1,param_2,piVar4,&local_180);
        lVar7 = (long)piVar3 - (long)param_1 >> 2;
      }
      piVar5 = std::__rotate_adaptive<int*,int*,long>
                         (piVar3,param_2,piVar4,param_4 - lVar7,lVar6,param_6,param_7);
      local_1b0 = *param_8;
      uStack_1a8 = param_8[1];
      local_1a0 = param_8[2];
      uStack_198 = param_8[3];
      local_190 = param_8[4];
      uStack_188 = param_8[5];
      FUN_002babc8(param_1,piVar3,piVar5,lVar7,lVar6,param_6,param_7,&local_1b0);
      local_1b0 = *param_8;
      uStack_1a8 = param_8[1];
      local_1a0 = param_8[2];
      uStack_198 = param_8[3];
      local_190 = param_8[4];
      uStack_188 = param_8[5];
      FUN_002babc8(piVar5,piVar4,param_3,param_4 - lVar7,param_5 - lVar6,param_6,param_7,&local_1b0)
      ;
    }
    else {
      piVar3 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                         (param_2,param_3,param_6);
      local_30 = *param_8;
      uStack_28 = param_8[1];
      local_20 = param_8[2];
      uStack_18 = param_8[3];
      local_10 = param_8[4];
      uStack_8 = param_8[5];
      if (param_1 == param_2) {
LAB_002bacf8:
        std::move_backward<int*,int*>(param_6,piVar3,param_3);
      }
      else if (piVar3 != param_6) {
        param_2 = param_2 + -1;
        piVar3 = piVar3 + -1;
        while( true ) {
          while( true ) {
            param_3 = param_3 + -1;
            cVar1 = FUN_002b6de4(&local_30,*piVar3,*param_2);
            if (cVar1 == '\0') break;
            *param_3 = *param_2;
            if (param_1 == param_2) {
              piVar3 = piVar3 + 1;
              goto LAB_002bacf8;
            }
            param_2 = param_2 + -1;
          }
          *param_3 = *piVar3;
          if (param_6 == piVar3) break;
          piVar3 = piVar3 + -1;
        }
      }
    }
  }
  else {
    piVar3 = std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                       (param_1,param_2,param_6);
    local_60 = *param_8;
    uStack_58 = param_8[1];
    local_50 = param_8[2];
    uStack_48 = param_8[3];
    local_40 = param_8[4];
    uStack_38 = param_8[5];
    while (piVar3 != param_6 && param_3 != param_2) {
      cVar1 = FUN_002b6de4(&local_60,*param_2,*param_6);
      if (cVar1 == '\0') {
        piVar4 = param_6 + 1;
        iVar2 = *param_6;
      }
      else {
        iVar2 = *param_2;
        param_2 = param_2 + 1;
        piVar4 = param_6;
      }
      *param_1 = iVar2;
      param_1 = param_1 + 1;
      param_6 = piVar4;
    }
    if (piVar3 != param_6) {
      std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<int>
                (param_6,piVar3,param_1);
    }
  }
  return;
}

