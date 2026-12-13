// 功能：功能未能确认；可见对 mmi::audio::AudioEffectConfig::AudioEffectConfig、allocator 的调用。
// rea decompile_all
// name: FUN_001ef108
// address: 0x1ef108
// body: available
// range: 0x1ef108-0x1f0363 inclusive
// range: 0x1f0378-0x1f0387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aec079b8d48a438e33437b6991136d6b262e9802144c7fe28b0d5f09bde0af8a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ef108(int param_1,int param_2)

{
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_c48 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_c34 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_c20 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_c0c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_bf8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_be4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_bd0 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_bbc [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_ba8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b94 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b80 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b6c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b58 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b44 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b30 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b1c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_b08 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_af4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_ae0 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_acc [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_ab8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_aa4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a90 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a7c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a68 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a54 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a40 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a2c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a18 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_a04 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_9f0 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_9dc [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_9c8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_9b4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_9a0 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_98c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_978 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_964 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_950 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_93c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_928 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_914 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_900 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_8ec [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_8d8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_8c4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_8b0 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_89c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_888 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_874 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_860 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_84c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_838 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_824 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_810 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_7fc [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_7e8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_7d4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_7c0 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_7ac [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_798 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_784 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_770 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_75c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_748 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_734 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_720 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_70c [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_6f8 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_6e4 [20];
  pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig> apStack_6d0 [22];
  undefined2 local_6ba;
  AudioEffectConfig aAStack_6b8 [22];
  undefined2 local_6a2;
  AudioEffectConfig aAStack_6a0 [22];
  undefined2 local_68a;
  AudioEffectConfig aAStack_688 [22];
  undefined2 local_672;
  AudioEffectConfig aAStack_670 [22];
  undefined2 local_65a;
  AudioEffectConfig aAStack_658 [22];
  undefined2 local_642;
  AudioEffectConfig aAStack_640 [22];
  undefined2 local_62a;
  AudioEffectConfig aAStack_628 [22];
  undefined2 local_612;
  AudioEffectConfig aAStack_610 [22];
  undefined2 local_5fa;
  AudioEffectConfig aAStack_5f8 [22];
  undefined2 local_5e2;
  AudioEffectConfig aAStack_5e0 [22];
  undefined2 local_5ca;
  AudioEffectConfig aAStack_5c8 [22];
  undefined2 local_5b2;
  AudioEffectConfig aAStack_5b0 [22];
  undefined2 local_59a;
  AudioEffectConfig aAStack_598 [22];
  undefined2 local_582;
  AudioEffectConfig aAStack_580 [22];
  undefined2 local_56a;
  AudioEffectConfig aAStack_568 [22];
  undefined2 local_552;
  AudioEffectConfig aAStack_550 [22];
  undefined2 local_53a;
  AudioEffectConfig aAStack_538 [22];
  undefined2 local_522;
  AudioEffectConfig aAStack_520 [22];
  undefined2 local_50a;
  AudioEffectConfig aAStack_508 [22];
  undefined2 local_4f2;
  AudioEffectConfig aAStack_4f0 [22];
  undefined2 local_4da;
  AudioEffectConfig aAStack_4d8 [22];
  undefined2 local_4c2;
  AudioEffectConfig aAStack_4c0 [22];
  undefined2 local_4aa;
  AudioEffectConfig aAStack_4a8 [22];
  undefined2 local_492;
  AudioEffectConfig aAStack_490 [22];
  undefined2 local_47a;
  AudioEffectConfig aAStack_478 [22];
  undefined2 local_462;
  AudioEffectConfig aAStack_460 [22];
  undefined2 local_44a;
  AudioEffectConfig aAStack_448 [22];
  undefined2 local_432;
  AudioEffectConfig aAStack_430 [22];
  undefined2 local_41a;
  AudioEffectConfig aAStack_418 [22];
  undefined2 local_402;
  AudioEffectConfig aAStack_400 [22];
  undefined2 local_3ea;
  AudioEffectConfig aAStack_3e8 [22];
  undefined2 local_3d2;
  AudioEffectConfig aAStack_3d0 [22];
  undefined2 local_3ba;
  AudioEffectConfig aAStack_3b8 [22];
  undefined2 local_3a2;
  AudioEffectConfig aAStack_3a0 [22];
  undefined2 local_38a;
  AudioEffectConfig aAStack_388 [22];
  undefined2 local_372;
  AudioEffectConfig aAStack_370 [22];
  undefined2 local_35a;
  AudioEffectConfig aAStack_358 [22];
  undefined2 local_342;
  AudioEffectConfig aAStack_340 [22];
  undefined2 local_32a;
  AudioEffectConfig aAStack_328 [22];
  undefined2 local_312;
  AudioEffectConfig aAStack_310 [22];
  undefined2 local_2fa;
  AudioEffectConfig aAStack_2f8 [22];
  undefined2 local_2e2;
  AudioEffectConfig aAStack_2e0 [22];
  undefined2 local_2ca;
  AudioEffectConfig aAStack_2c8 [22];
  undefined2 local_2b2;
  AudioEffectConfig aAStack_2b0 [22];
  undefined2 local_29a;
  AudioEffectConfig aAStack_298 [22];
  undefined2 local_282;
  AudioEffectConfig aAStack_280 [22];
  undefined2 local_26a;
  AudioEffectConfig aAStack_268 [22];
  undefined2 local_252;
  AudioEffectConfig aAStack_250 [22];
  undefined2 local_23a;
  AudioEffectConfig aAStack_238 [22];
  undefined2 local_222;
  AudioEffectConfig aAStack_220 [22];
  undefined2 local_20a;
  AudioEffectConfig aAStack_208 [22];
  undefined2 local_1f2;
  AudioEffectConfig aAStack_1f0 [22];
  undefined2 local_1da;
  AudioEffectConfig aAStack_1d8 [22];
  undefined2 local_1c2;
  AudioEffectConfig aAStack_1c0 [22];
  undefined2 local_1aa;
  AudioEffectConfig aAStack_1a8 [22];
  undefined2 local_192;
  AudioEffectConfig aAStack_190 [22];
  undefined2 local_17a;
  AudioEffectConfig aAStack_178 [22];
  undefined2 local_162;
  AudioEffectConfig aAStack_160 [22];
  undefined2 local_14a;
  AudioEffectConfig aAStack_148 [22];
  undefined2 local_132;
  AudioEffectConfig aAStack_130 [22];
  undefined2 local_11a;
  AudioEffectConfig aAStack_118 [22];
  undefined2 local_102;
  AudioEffectConfig aAStack_100 [22];
  undefined2 local_ea;
  AudioEffectConfig aAStack_e8 [22];
  undefined2 local_d2;
  AudioEffectConfig aAStack_d0 [22];
  undefined2 local_ba;
  AudioEffectConfig aAStack_b8 [22];
  undefined2 local_a2;
  AudioEffectConfig aAStack_a0 [22];
  undefined2 local_8a;
  AudioEffectConfig aAStack_88 [22];
  undefined2 local_72;
  AudioEffectConfig aAStack_70 [22];
  undefined2 local_5a;
  AudioEffectConfig aAStack_58 [22];
  undefined2 local_42;
  AudioEffectConfig aAStack_40 [22];
  undefined2 local_2a;
  AudioEffectConfig aAStack_28 [16];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  allocator<std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    local_6ba = 1;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_6b8,0,1,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_c48,(OperateID *)&local_6ba,aAStack_6b8);
    local_6a2 = 2;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_6a0,1,1,0,1,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_c34,(OperateID *)&local_6a2,aAStack_6a0);
    local_68a = 3;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_688,10,2,0,1,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_c20,(OperateID *)&local_68a,aAStack_688);
    local_672 = 4;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_670,7,3,0,1,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_c0c,(OperateID *)&local_672,aAStack_670);
    local_65a = 5;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_658,9,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_bf8,(OperateID *)&local_65a,aAStack_658);
    local_642 = 6;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_640,9,0xd,0,0,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_be4,(OperateID *)&local_642,aAStack_640);
    local_62a = 7;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_628,0xe,0xd,0,0,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_bd0,(OperateID *)&local_62a,aAStack_628);
    local_612 = 8;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_610,10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_bbc,(OperateID *)&local_612,aAStack_610);
    local_5fa = 9;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_5f8,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_ba8,(OperateID *)&local_5fa,aAStack_5f8);
    local_5e2 = 10;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_5e0,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b94,(OperateID *)&local_5e2,aAStack_5e0);
    local_5ca = 0xb;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_5c8,10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b80,(OperateID *)&local_5ca,aAStack_5c8);
    local_5b2 = 0xc;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_5b0,8,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b6c,(OperateID *)&local_5b2,aAStack_5b0);
    local_59a = 0xd;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_598,2,0xb,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b58,(OperateID *)&local_59a,aAStack_598);
    local_582 = 0xe;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_580,2,0xb,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b44,(OperateID *)&local_582,aAStack_580);
    local_56a = 0xf;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_568,2,0xb,0,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b30,(OperateID *)&local_56a,aAStack_568);
    local_552 = 0x10;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_550,4,7,0,1,0,300,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b1c,(OperateID *)&local_552,aAStack_550);
    local_53a = 0x11;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_538,2,0xb,0,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_b08,(OperateID *)&local_53a,aAStack_538);
    local_522 = 0x12;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_520,0xf,7,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_af4,(OperateID *)&local_522,aAStack_520);
    local_50a = 0x13;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_508,8,7,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_ae0,(OperateID *)&local_50a,aAStack_508);
    local_4f2 = 0x14;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_4f0,6,9,0,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_acc,(OperateID *)&local_4f2,aAStack_4f0);
    local_4da = 0x18;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_4d8,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_ab8,(OperateID *)&local_4da,aAStack_4d8);
    local_4c2 = 0x19;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_4c0,0x11,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_aa4,(OperateID *)&local_4c2,aAStack_4c0);
    local_4aa = 0x1a;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_4a8,0xe,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a90,(OperateID *)&local_4aa,aAStack_4a8);
    local_492 = 0x30;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_490,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a7c,(OperateID *)&local_492,aAStack_490);
    local_47a = 0x15;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_478,10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a68,(OperateID *)&local_47a,aAStack_478);
    local_462 = 0x17;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_460,2,0xb,0,1,0,400,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a54,(OperateID *)&local_462,aAStack_460);
    local_44a = 0x1b;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_448,9,0xd,0,0,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a40,(OperateID *)&local_44a,aAStack_448);
    local_432 = 0x1c;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_430,0xc,10,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a2c,(OperateID *)&local_432,aAStack_430);
    local_41a = 0x1d;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_418,0x17,0xc,1,1,1,600,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a18,(OperateID *)&local_41a,aAStack_418);
    local_402 = 0x1e;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_400,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_a04,(OperateID *)&local_402,aAStack_400);
    local_3ea = 0x1f;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_3e8,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_9f0,(OperateID *)&local_3ea,aAStack_3e8);
    local_3d2 = 0x20;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_3d0,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_9dc,(OperateID *)&local_3d2,aAStack_3d0);
    local_3ba = 0x21;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_3b8,0xe,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_9c8,(OperateID *)&local_3ba,aAStack_3b8);
    local_3a2 = 0x22;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_3a0,0x20,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_9b4,(OperateID *)&local_3a2,aAStack_3a0);
    local_38a = 0x23;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_388,0x16,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_9a0,(OperateID *)&local_38a,aAStack_388);
    local_372 = 0x24;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_370,0x14,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_98c,(OperateID *)&local_372,aAStack_370);
    local_35a = 0x25;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_358,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_978,(OperateID *)&local_35a,aAStack_358);
    local_342 = 0x26;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_340,10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_964,(OperateID *)&local_342,aAStack_340);
    local_32a = 0x27;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_328,0x10,8,1,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_950,(OperateID *)&local_32a,aAStack_328);
    local_312 = 0x28;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_310,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_93c,(OperateID *)&local_312,aAStack_310);
    local_2fa = 0x29;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_2f8,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_928,(OperateID *)&local_2fa,aAStack_2f8);
    local_2e2 = 0x2a;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_2e0,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_914,(OperateID *)&local_2e2,aAStack_2e0);
    local_2ca = 0x2b;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_2c8,5,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_900,(OperateID *)&local_2ca,aAStack_2c8);
    local_2b2 = 0x2c;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_2b0,5,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_8ec,(OperateID *)&local_2b2,aAStack_2b0);
    local_29a = 0x2d;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_298,5,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_8d8,(OperateID *)&local_29a,aAStack_298);
    local_282 = 0x2e;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_280,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_8c4,(OperateID *)&local_282,aAStack_280);
    local_26a = 0x2f;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_268,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_8b0,(OperateID *)&local_26a,aAStack_268);
    local_252 = 0x30;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_250,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_89c,(OperateID *)&local_252,aAStack_250);
    local_23a = 0x31;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_238,0x10,9,0,1,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_888,(OperateID *)&local_23a,aAStack_238);
    local_222 = 0x32;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_220,0x10,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_874,(OperateID *)&local_222,aAStack_220);
    local_20a = 0x33;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_208,0x18,9,0,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_860,(OperateID *)&local_20a,aAStack_208);
    local_1f2 = 0x34;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_1f0,0x18,9,1,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_84c,(OperateID *)&local_1f2,aAStack_1f0);
    local_1da = 0x35;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_1d8,0x19,6,0,1,0,800,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_838,(OperateID *)&local_1da,aAStack_1d8);
    local_1c2 = 0x36;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_1c0,0x19,4,0,1,0,0x14a,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_824,(OperateID *)&local_1c2,aAStack_1c0);
    local_1aa = 0x37;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_1a8,0x19,4,0,1,0,0xfa,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_810,(OperateID *)&local_1aa,aAStack_1a8);
    local_192 = 0x38;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_190,5,5,0,1,0,800,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_7fc,(OperateID *)&local_192,aAStack_190);
    local_17a = 0x39;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_178,0xe,0xd,0,1,0,600,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_7e8,(OperateID *)&local_17a,aAStack_178);
    local_162 = 0x3a;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_160,0x12,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_7d4,(OperateID *)&local_162,aAStack_160);
    local_14a = 0x3b;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_148,0x13,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_7c0,(OperateID *)&local_14a,aAStack_148);
    local_132 = 0x3c;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_130,10,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_7ac,(OperateID *)&local_132,aAStack_130);
    local_11a = 0x3d;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_118,0xe,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_798,(OperateID *)&local_11a,aAStack_118);
    local_102 = 0x3e;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_100,0x11,0xd,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_784,(OperateID *)&local_102,aAStack_100);
    local_ea = 0x3f;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_e8,0x19,7,0,1,0,800,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_770,(OperateID *)&local_ea,aAStack_e8);
    local_d2 = 0x40;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_d0,8,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_75c,(OperateID *)&local_d2,aAStack_d0);
    local_ba = 0x41;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_b8,9,9,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_748,(OperateID *)&local_ba,aAStack_b8);
    local_a2 = 0x42;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_a0,0x1e,9,1,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_734,(OperateID *)&local_a2,aAStack_a0);
    local_8a = 0x43;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_88,0x1f,9,1,1,0,1000,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_720,(OperateID *)&local_8a,aAStack_88);
    local_72 = 0x44;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_70,0x21,0xc,1,1,1,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_70c,(OperateID *)&local_72,aAStack_70);
    local_5a = 0x45;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_58,8,4,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_6f8,(OperateID *)&local_5a,aAStack_58);
    local_42 = 0x46;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_40,9,4,0,1,0,0,0);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_6e4,(OperateID *)&local_42,aAStack_40);
    local_2a = 0x47;
    mmi::audio::AudioEffectConfig::AudioEffectConfig(aAStack_28,0x19,4,1,1,0,0xfa,1);
    std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>::
    pair<mmi::audio::OperateID,true>(apStack_6d0,(OperateID *)&local_2a,aAStack_28);
    std::allocator<std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>>::allocator
              ();
                    /* try { // try from 001f0338 to 001f033b has its CatchHandler @ 001f0364 */
    std::
    unordered_map<mmi::audio::OperateID,mmi::audio::AudioEffectConfig,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>>>
    ::unordered_map(mmi::audio::AudioEffectPool::mOperationPool,apStack_c48,0x47,0,auStack_18,
                    auStack_10,aaStack_8);
    std::allocator<std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>>::~allocator
              (aaStack_8);
    __cxa_atexit(std::
                 unordered_map<mmi::audio::OperateID,mmi::audio::AudioEffectConfig,std::hash<mmi::audio::OperateID>,std::equal_to<mmi::audio::OperateID>,std::allocator<std::pair<mmi::audio::OperateID_const,mmi::audio::AudioEffectConfig>>>
                 ::~unordered_map,mmi::audio::AudioEffectPool::mOperationPool,&PTR_LOOP_0023ec10);
  }
  return;
}

