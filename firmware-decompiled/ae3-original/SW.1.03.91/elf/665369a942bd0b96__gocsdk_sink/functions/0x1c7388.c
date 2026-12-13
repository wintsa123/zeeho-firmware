// 功能：功能未能确认；可见对 SUB81 的调用。
// rea decompile_all
// name: FUN_001c7388
// address: 0x1c7388
// body: available
// range: 0x1c7388-0x1c7717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c7388(long param_1)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  ostream aoStack_5a0 [360];
  ostream aoStack_438 [360];
  ostream aoStack_2d0 [360];
  ostream aoStack_168 [360];
  
  *(undefined4 *)(param_1 + 0x20) = 0xff;
  *(undefined4 *)(param_1 + 0x24) = 0xc;
  *(undefined4 *)(param_1 + 0x28) = 7;
  *(undefined4 *)(param_1 + 0x2c) = 7;
  *(undefined4 *)(param_1 + 0x30) = 0x40e00000;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  iVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x20))(*(long **)(param_1 + 8),2);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8),2);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x40))(*(long **)(param_1 + 8),7);
      if (iVar2 == 0) {
        uVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x50))(*(long **)(param_1 + 8),1);
        if ((int)uVar3 != 0) {
          cVar1 = FUN_001e86a4(4);
          if (cVar1 == '\0') {
            uVar3 = 0xffffffff;
          }
          else {
            FUN_001e84fc(aoStack_168,
                         "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                         ,0xb7,4);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,"enable_limiter",0xe);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_168," failed",7);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,": ",2);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,"true",4);
            std::__ostream_insert<char,std::char_traits<char>>(aoStack_168,"=",1);
            std::ostream::_M_insert<bool>(SUB81(aoStack_168,0));
            FUN_001e86d0(aoStack_168);
            uVar3 = 0xffffffff;
          }
        }
      }
      else {
        cVar1 = FUN_001e86a4(4);
        if (cVar1 == '\0') {
          uVar3 = 0xffffffff;
        }
        else {
          FUN_001e84fc(aoStack_2d0,
                       "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                       ,0xb3,4);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_2d0,"set_compression_gain_db",0x17);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_2d0," failed",7);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_2d0,": ",2);
          std::__ostream_insert<char,std::char_traits<char>>
                    (aoStack_2d0,"kDefaultCompressionGain",0x17);
          std::__ostream_insert<char,std::char_traits<char>>(aoStack_2d0,"=",1);
          std::ostream::operator<<(aoStack_2d0,7);
          FUN_001e86d0(aoStack_2d0);
          uVar3 = 0xffffffff;
        }
      }
    }
    else {
      cVar1 = FUN_001e86a4(4);
      if (cVar1 == '\0') {
        uVar3 = 0xffffffff;
      }
      else {
        FUN_001e84fc(aoStack_438,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                     ,0xaf,4);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_438,"set_target_level_dbfs",0x15)
        ;
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_438," failed",7);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_438,": ",2);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_438,"2",1);
        std::__ostream_insert<char,std::char_traits<char>>(aoStack_438,"=",1);
        std::ostream::operator<<(aoStack_438,2);
        FUN_001e86d0(aoStack_438);
        uVar3 = 0xffffffff;
      }
    }
  }
  else {
    cVar1 = FUN_001e86a4(4);
    if (cVar1 == '\0') {
      uVar3 = 0xffffffff;
    }
    else {
      FUN_001e84fc(aoStack_5a0,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/agc_manager_direct.cc"
                   ,0xab,4);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_5a0,"set_mode",8);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_5a0," failed",7);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_5a0,": ",2);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_5a0,"GainControl::kFixedDigital",0x1a);
      std::__ostream_insert<char,std::char_traits<char>>(aoStack_5a0,"=",1);
      std::ostream::operator<<(aoStack_5a0,2);
      FUN_001e86d0(aoStack_5a0);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}

