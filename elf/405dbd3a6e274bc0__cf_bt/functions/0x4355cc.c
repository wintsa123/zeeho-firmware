// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_004355cc
// address: 0x4355cc
// body: available
// range: 0x4355cc-0x44350b inclusive
// range: 0x446b94-0x446baf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004355cc(int param_1,int param_2)

{
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig> *this;
  allocator aaStack_9dc0 [8];
  allocator aaStack_9db8 [8];
  allocator aaStack_9db0 [8];
  allocator aaStack_9da8 [8];
  allocator aaStack_9da0 [8];
  allocator aaStack_9d98 [8];
  allocator aaStack_9d90 [8];
  allocator aaStack_9d88 [8];
  allocator aaStack_9d80 [8];
  allocator aaStack_9d78 [8];
  allocator aaStack_9d70 [8];
  allocator aaStack_9d68 [8];
  allocator aaStack_9d60 [8];
  allocator aaStack_9d58 [8];
  allocator aaStack_9d50 [8];
  allocator aaStack_9d48 [8];
  allocator aaStack_9d40 [8];
  allocator aaStack_9d38 [8];
  allocator aaStack_9d30 [8];
  allocator aaStack_9d28 [8];
  allocator aaStack_9d20 [8];
  allocator aaStack_9d18 [8];
  allocator aaStack_9d10 [8];
  allocator aaStack_9d08 [8];
  allocator aaStack_9d00 [8];
  allocator aaStack_9cf8 [8];
  allocator aaStack_9cf0 [8];
  allocator aaStack_9ce8 [8];
  allocator aaStack_9ce0 [8];
  allocator aaStack_9cd8 [8];
  allocator aaStack_9cd0 [8];
  allocator aaStack_9cc8 [8];
  allocator aaStack_9cc0 [8];
  allocator aaStack_9cb8 [8];
  allocator aaStack_9cb0 [8];
  allocator aaStack_9ca8 [8];
  allocator aaStack_9ca0 [8];
  allocator aaStack_9c98 [8];
  allocator aaStack_9c90 [8];
  allocator aaStack_9c88 [8];
  allocator aaStack_9c80 [8];
  allocator aaStack_9c78 [8];
  allocator aaStack_9c70 [8];
  allocator aaStack_9c68 [8];
  allocator aaStack_9c60 [8];
  allocator aaStack_9c58 [8];
  allocator aaStack_9c50 [8];
  allocator aaStack_9c48 [8];
  allocator aaStack_9c40 [8];
  allocator aaStack_9c38 [8];
  allocator aaStack_9c30 [8];
  allocator aaStack_9c28 [8];
  allocator aaStack_9c20 [8];
  allocator aaStack_9c18 [8];
  allocator aaStack_9c10 [8];
  allocator aaStack_9c08 [8];
  allocator aaStack_9c00 [8];
  allocator aaStack_9bf8 [8];
  allocator aaStack_9bf0 [8];
  allocator aaStack_9be8 [8];
  allocator aaStack_9be0 [8];
  allocator aaStack_9bd8 [8];
  allocator aaStack_9bd0 [8];
  allocator aaStack_9bc8 [8];
  allocator aaStack_9bc0 [8];
  allocator aaStack_9bb8 [8];
  allocator aaStack_9bb0 [8];
  allocator aaStack_9ba8 [8];
  allocator aaStack_9ba0 [8];
  allocator aaStack_9b98 [8];
  allocator aaStack_9b90 [8];
  allocator aaStack_9b88 [8];
  allocator aaStack_9b80 [8];
  allocator aaStack_9b78 [8];
  allocator aaStack_9b70 [8];
  allocator aaStack_9b68 [8];
  allocator aaStack_9b60 [8];
  allocator aaStack_9b58 [8];
  allocator aaStack_9b50 [8];
  allocator aaStack_9b48 [8];
  allocator aaStack_9b40 [8];
  allocator aaStack_9b38 [8];
  allocator aaStack_9b30 [8];
  allocator aaStack_9b28 [8];
  allocator aaStack_9b20 [8];
  allocator aaStack_9b18 [8];
  allocator aaStack_9b10 [8];
  allocator aaStack_9b08 [8];
  allocator aaStack_9b00 [8];
  allocator aaStack_9af8 [8];
  allocator aaStack_9af0 [8];
  allocator aaStack_9ae8 [8];
  allocator aaStack_9ae0 [8];
  allocator aaStack_9ad8 [8];
  allocator aaStack_9ad0 [8];
  allocator aaStack_9ac8 [8];
  allocator aaStack_9ac0 [8];
  allocator aaStack_9ab8 [8];
  allocator aaStack_9ab0 [8];
  allocator aaStack_9aa8 [8];
  allocator aaStack_9aa0 [8];
  allocator aaStack_9a98 [8];
  allocator aaStack_9a90 [8];
  allocator aaStack_9a88 [8];
  allocator aaStack_9a80 [8];
  allocator aaStack_9a78 [8];
  allocator aaStack_9a70 [8];
  allocator aaStack_9a68 [8];
  allocator aaStack_9a60 [8];
  allocator aaStack_9a58 [8];
  allocator aaStack_9a50 [8];
  allocator aaStack_9a48 [8];
  allocator aaStack_9a40 [8];
  allocator aaStack_9a38 [8];
  allocator aaStack_9a30 [8];
  allocator aaStack_9a28 [8];
  allocator aaStack_9a20 [8];
  allocator aaStack_9a18 [8];
  allocator aaStack_9a10 [8];
  allocator aaStack_9a08 [8];
  allocator aaStack_9a00 [8];
  allocator aaStack_99f8 [8];
  allocator aaStack_99f0 [8];
  allocator aaStack_99e8 [8];
  allocator aaStack_99e0 [8];
  allocator aaStack_99d8 [8];
  allocator aaStack_99d0 [8];
  allocator aaStack_99c8 [8];
  allocator aaStack_99c0 [8];
  allocator aaStack_99b8 [8];
  allocator aaStack_99b0 [8];
  allocator aaStack_99a8 [8];
  allocator aaStack_99a0 [8];
  allocator aaStack_9998 [8];
  allocator aaStack_9990 [8];
  allocator aaStack_9988 [8];
  allocator aaStack_9980 [8];
  allocator aaStack_9978 [8];
  allocator aaStack_9970 [8];
  allocator aaStack_9968 [8];
  allocator aaStack_9960 [8];
  allocator aaStack_9958 [8];
  allocator aaStack_9950 [8];
  allocator aaStack_9948 [8];
  allocator aaStack_9940 [8];
  allocator aaStack_9938 [8];
  allocator aaStack_9930 [8];
  allocator aaStack_9928 [8];
  allocator aaStack_9920 [8];
  allocator aaStack_9918 [8];
  allocator aaStack_9910 [8];
  allocator aaStack_9908 [8];
  allocator aaStack_9900 [8];
  allocator aaStack_98f8 [8];
  allocator aaStack_98f0 [8];
  allocator aaStack_98e8 [8];
  allocator aaStack_98e0 [8];
  allocator aaStack_98d8 [8];
  allocator aaStack_98d0 [8];
  allocator aaStack_98c8 [8];
  allocator aaStack_98c0 [8];
  allocator aaStack_98b8 [8];
  allocator aaStack_98b0 [8];
  allocator aaStack_98a8 [8];
  allocator aaStack_98a0 [8];
  allocator aaStack_9898 [8];
  allocator aaStack_9890 [8];
  allocator aaStack_9888 [8];
  allocator aaStack_9880 [8];
  allocator aaStack_9878 [8];
  allocator aaStack_9870 [8];
  allocator aaStack_9868 [8];
  allocator aaStack_9860 [8];
  allocator aaStack_9858 [8];
  allocator aaStack_9850 [8];
  allocator aaStack_9848 [8];
  allocator aaStack_9840 [8];
  allocator aaStack_9838 [8];
  allocator aaStack_9830 [8];
  allocator aaStack_9828 [8];
  allocator aaStack_9820 [8];
  allocator aaStack_9818 [8];
  allocator aaStack_9810 [8];
  allocator aaStack_9808 [8];
  allocator aaStack_9800 [8];
  allocator aaStack_97f8 [8];
  allocator aaStack_97f0 [8];
  allocator aaStack_97e8 [8];
  allocator aaStack_97e0 [8];
  allocator aaStack_97d8 [8];
  allocator aaStack_97d0 [8];
  allocator aaStack_97c8 [8];
  allocator aaStack_97c0 [8];
  allocator aaStack_97b8 [8];
  allocator aaStack_97b0 [8];
  allocator aaStack_97a8 [8];
  allocator aaStack_97a0 [8];
  allocator aaStack_9798 [8];
  allocator aaStack_9790 [8];
  allocator aaStack_9788 [8];
  allocator aaStack_9780 [8];
  allocator aaStack_9778 [8];
  allocator aaStack_9770 [8];
  allocator aaStack_9768 [8];
  allocator aaStack_9760 [8];
  allocator aaStack_9758 [8];
  allocator aaStack_9750 [8];
  allocator aaStack_9748 [8];
  allocator aaStack_9740 [8];
  allocator aaStack_9738 [8];
  allocator aaStack_9730 [8];
  allocator aaStack_9728 [8];
  allocator aaStack_9720 [8];
  allocator aaStack_9718 [8];
  allocator aaStack_9710 [8];
  allocator aaStack_9708 [8];
  allocator aaStack_9700 [8];
  allocator aaStack_96f8 [8];
  allocator aaStack_96f0 [8];
  allocator aaStack_96e8 [8];
  allocator aaStack_96e0 [8];
  allocator aaStack_96d8 [8];
  allocator aaStack_96d0 [8];
  allocator aaStack_96c8 [8];
  allocator aaStack_96c0 [8];
  allocator aaStack_96b8 [8];
  allocator aaStack_96b0 [8];
  allocator aaStack_96a8 [8];
  allocator aaStack_96a0 [8];
  allocator aaStack_9698 [8];
  allocator aaStack_9690 [8];
  allocator aaStack_9688 [8];
  allocator aaStack_9680 [8];
  allocator aaStack_9678 [8];
  allocator aaStack_9670 [8];
  allocator aaStack_9668 [8];
  allocator aaStack_9660 [8];
  allocator aaStack_9658 [8];
  allocator aaStack_9650 [8];
  allocator aaStack_9648 [8];
  allocator aaStack_9640 [8];
  allocator aaStack_9638 [8];
  allocator aaStack_9630 [8];
  allocator aaStack_9628 [8];
  allocator aaStack_9620 [8];
  allocator aaStack_9618 [8];
  allocator aaStack_9610 [8];
  allocator aaStack_9608 [8];
  allocator aaStack_9600 [8];
  allocator aaStack_95f8 [8];
  allocator aaStack_95f0 [8];
  allocator aaStack_95e8 [8];
  allocator aaStack_95e0 [8];
  allocator aaStack_95d8 [8];
  allocator aaStack_95d0 [8];
  allocator aaStack_95c8 [8];
  allocator aaStack_95c0 [8];
  allocator aaStack_95b8 [8];
  allocator aaStack_95b0 [8];
  allocator aaStack_95a8 [8];
  allocator aaStack_95a0 [8];
  allocator aaStack_9598 [8];
  allocator aaStack_9590 [8];
  allocator aaStack_9588 [8];
  allocator aaStack_9580 [8];
  allocator aaStack_9578 [8];
  allocator aaStack_9570 [8];
  allocator aaStack_9568 [8];
  allocator aaStack_9560 [8];
  allocator aaStack_9558 [8];
  allocator aaStack_9550 [8];
  allocator aaStack_9548 [8];
  allocator aaStack_9540 [8];
  allocator aaStack_9538 [8];
  allocator aaStack_9530 [8];
  allocator aaStack_9528 [8];
  allocator aaStack_9520 [8];
  allocator aaStack_9518 [8];
  allocator aaStack_9510 [8];
  allocator aaStack_9508 [8];
  allocator aaStack_9500 [8];
  allocator aaStack_94f8 [8];
  allocator aaStack_94f0 [8];
  allocator aaStack_94e8 [8];
  allocator aaStack_94e0 [8];
  allocator aaStack_94d8 [8];
  allocator aaStack_94d0 [8];
  allocator aaStack_94c8 [8];
  allocator aaStack_94c0 [8];
  allocator aaStack_94b8 [8];
  allocator aaStack_94b0 [8];
  allocator aaStack_94a8 [8];
  allocator aaStack_94a0 [8];
  allocator aaStack_9498 [8];
  allocator aaStack_9490 [8];
  allocator aaStack_9488 [8];
  allocator aaStack_9480 [8];
  allocator aaStack_9478 [8];
  allocator aaStack_9470 [8];
  allocator aaStack_9468 [8];
  allocator aaStack_9460 [8];
  allocator aaStack_9458 [8];
  allocator aaStack_9450 [8];
  allocator aaStack_9448 [8];
  allocator aaStack_9440 [8];
  allocator aaStack_9438 [8];
  allocator aaStack_9430 [8];
  allocator aaStack_9428 [8];
  allocator aaStack_9420 [8];
  allocator aaStack_9418 [8];
  allocator aaStack_9410 [8];
  allocator aaStack_9408 [8];
  allocator aaStack_9400 [8];
  allocator aaStack_93f8 [8];
  allocator aaStack_93f0 [8];
  allocator aaStack_93e8 [8];
  allocator aaStack_93e0 [8];
  allocator aaStack_93d8 [8];
  allocator aaStack_93d0 [8];
  allocator aaStack_93c8 [8];
  allocator aaStack_93c0 [8];
  allocator aaStack_93b8 [8];
  allocator aaStack_93b0 [8];
  allocator aaStack_93a8 [8];
  allocator aaStack_93a0 [8];
  allocator aaStack_9398 [8];
  allocator aaStack_9390 [8];
  allocator aaStack_9388 [8];
  allocator aaStack_9380 [8];
  allocator aaStack_9378 [8];
  allocator aaStack_9370 [8];
  allocator aaStack_9368 [8];
  allocator aaStack_9360 [8];
  allocator aaStack_9358 [8];
  allocator aaStack_9350 [8];
  allocator aaStack_9348 [8];
  allocator aaStack_9340 [8];
  allocator aaStack_9338 [8];
  allocator aaStack_9330 [8];
  allocator aaStack_9328 [8];
  allocator aaStack_9320 [8];
  allocator aaStack_9318 [8];
  allocator aaStack_9310 [8];
  allocator aaStack_9308 [8];
  allocator aaStack_9300 [8];
  allocator aaStack_92f8 [8];
  allocator aaStack_92f0 [8];
  allocator aaStack_92e8 [8];
  allocator aaStack_92e0 [8];
  allocator aaStack_92d8 [8];
  allocator aaStack_92d0 [8];
  allocator aaStack_92c8 [8];
  allocator aaStack_92c0 [8];
  allocator aaStack_92b8 [8];
  allocator aaStack_92b0 [8];
  allocator aaStack_92a8 [8];
  allocator aaStack_92a0 [8];
  allocator aaStack_9298 [8];
  allocator aaStack_9290 [8];
  allocator aaStack_9288 [8];
  allocator aaStack_9280 [8];
  allocator aaStack_9278 [8];
  allocator aaStack_9270 [8];
  allocator aaStack_9268 [8];
  allocator aaStack_9260 [8];
  allocator aaStack_9258 [8];
  allocator aaStack_9250 [8];
  allocator aaStack_9248 [8];
  allocator aaStack_9240 [8];
  allocator aaStack_9238 [8];
  allocator aaStack_9230 [8];
  allocator aaStack_9228 [8];
  allocator aaStack_9220 [8];
  allocator aaStack_9218 [8];
  allocator aaStack_9210 [8];
  allocator aaStack_9208 [8];
  allocator aaStack_9200 [8];
  allocator aaStack_91f8 [8];
  allocator aaStack_91f0 [8];
  allocator aaStack_91e8 [8];
  allocator aaStack_91e0 [8];
  allocator aaStack_91d8 [8];
  allocator aaStack_91d0 [8];
  allocator aaStack_91c8 [8];
  allocator aaStack_91c0 [8];
  allocator aaStack_91b8 [8];
  allocator aaStack_91b0 [8];
  allocator aaStack_91a8 [8];
  allocator aaStack_91a0 [8];
  allocator aaStack_9198 [8];
  allocator aaStack_9190 [8];
  allocator aaStack_9188 [8];
  allocator aaStack_9180 [8];
  allocator aaStack_9178 [8];
  allocator aaStack_9170 [8];
  allocator aaStack_9168 [8];
  allocator aaStack_9160 [8];
  allocator aaStack_9158 [8];
  allocator aaStack_9150 [8];
  allocator aaStack_9148 [8];
  allocator aaStack_9140 [8];
  allocator aaStack_9138 [8];
  allocator aaStack_9130 [8];
  allocator aaStack_9128 [8];
  allocator aaStack_9120 [8];
  allocator aaStack_9118 [8];
  allocator aaStack_9110 [8];
  allocator aaStack_9108 [8];
  allocator aaStack_9100 [8];
  allocator aaStack_90f8 [8];
  allocator aaStack_90f0 [8];
  allocator aaStack_90e8 [8];
  allocator aaStack_90e0 [8];
  allocator aaStack_90d8 [8];
  allocator aaStack_90d0 [8];
  allocator aaStack_90c8 [8];
  allocator aaStack_90c0 [8];
  allocator aaStack_90b8 [8];
  allocator aaStack_90b0 [8];
  allocator aaStack_90a8 [8];
  allocator aaStack_90a0 [8];
  allocator aaStack_9098 [8];
  allocator aaStack_9090 [8];
  allocator aaStack_9088 [8];
  allocator aaStack_9080 [8];
  allocator aaStack_9078 [8];
  allocator aaStack_9070 [8];
  allocator aaStack_9068 [8];
  allocator aaStack_9060 [8];
  allocator aaStack_9058 [8];
  allocator aaStack_9050 [8];
  allocator aaStack_9048 [8];
  allocator aaStack_9040 [8];
  allocator aaStack_9038 [8];
  allocator aaStack_9030 [8];
  allocator aaStack_9028 [8];
  allocator aaStack_9020 [8];
  allocator aaStack_9018 [8];
  allocator aaStack_9010 [8];
  allocator aaStack_9008 [8];
  allocator aaStack_9000 [8];
  allocator aaStack_8ff8 [8];
  allocator aaStack_8ff0 [8];
  allocator aaStack_8fe8 [8];
  allocator aaStack_8fe0 [8];
  allocator aaStack_8fd8 [8];
  allocator aaStack_8fd0 [8];
  allocator aaStack_8fc8 [8];
  allocator aaStack_8fc0 [8];
  allocator aaStack_8fb8 [8];
  allocator aaStack_8fb0 [8];
  allocator aaStack_8fa8 [8];
  allocator aaStack_8fa0 [8];
  allocator aaStack_8f98 [8];
  allocator aaStack_8f90 [8];
  allocator aaStack_8f88 [8];
  allocator aaStack_8f80 [8];
  allocator aaStack_8f78 [8];
  allocator aaStack_8f70 [8];
  allocator aaStack_8f68 [8];
  allocator aaStack_8f60 [8];
  allocator aaStack_8f58 [8];
  allocator aaStack_8f50 [8];
  allocator aaStack_8f48 [8];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8f40 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8ef0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8ea0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8e50 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8e00 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8db0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8d60 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8d10 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8cc0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8c70 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8c20 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8bd0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8b80 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8b30 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8ae0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8a90 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8a40 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_89f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_89a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8950 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8900 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_88b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8860 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8810 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_87c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8770 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8720 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_86d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8680 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8630 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_85e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8590 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8540 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_84f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_84a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8450 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8400 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_83b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8360 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8310 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_82c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8270 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8220 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_81d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8180 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8130 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_80e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8090 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8040 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7ff0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7fa0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7f50 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7f00 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7eb0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7e60 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7e10 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7dc0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7d70 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7d20 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7cd0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7c80 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7c30 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7be0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7b90 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7b40 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7af0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7aa0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7a50 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7a00 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_79b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7960 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7910 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_78c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7870 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7820 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_77d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7780 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7730 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_76e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7690 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7640 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_75f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_75a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7550 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7500 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_74b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7460 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7410 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_73c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7370 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7320 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_72d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7280 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7230 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_71e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7190 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7140 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_70f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_70a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7050 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7000 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6fb0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6f60 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6f10 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6ec0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6e70 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6e20 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6dd0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6d80 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6d30 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6ce0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6c90 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6c40 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6bf0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6ba0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6b50 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6b00 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6ab0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6a60 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6a10 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_69c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6970 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6920 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_68d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6880 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6830 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_67e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6790 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6740 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_66f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_66a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6650 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6600 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_65b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6560 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6510 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_64c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6470 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6420 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_63d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6380 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6330 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_62e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6290 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6240 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_61f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_61a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6150 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6100 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_60b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6060 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6010 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5fc0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5f70 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5f20 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ed0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5e80 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5e30 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5de0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5d90 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5d40 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5cf0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ca0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5c50 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5c00 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5bb0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5b60 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5b10 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ac0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5a70 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5a20 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_59d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5980 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5930 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_58e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5890 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5840 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_57f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_57a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5750 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5700 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_56b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5660 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5610 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_55c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5570 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5520 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_54d0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5480 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5430 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_53e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5390 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5340 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_52f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_52a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5250 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5200 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_51b0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5160 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5110 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_50c0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5070 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5020 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4fd0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4f80 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4f30 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4ee0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4e90 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4e40 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4df0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4da0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4d50 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4d00 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4cb0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4c60 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4c10 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4bc0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4b70 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4b20 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4ad0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4a80 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4a30 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_49e0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4990 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4940 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_48f0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_48a0 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4850 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4800 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_47b0 [4];
  undefined4 local_47ac;
  NotificationInfoConfig aNStack_47a8 [76];
  undefined4 local_475c;
  NotificationInfoConfig aNStack_4758 [76];
  undefined4 local_470c;
  NotificationInfoConfig aNStack_4708 [76];
  undefined4 local_46bc;
  NotificationInfoConfig aNStack_46b8 [76];
  undefined4 local_466c;
  NotificationInfoConfig aNStack_4668 [76];
  undefined4 local_461c;
  NotificationInfoConfig aNStack_4618 [76];
  undefined4 local_45cc;
  NotificationInfoConfig aNStack_45c8 [76];
  undefined4 local_457c;
  NotificationInfoConfig aNStack_4578 [76];
  undefined4 local_452c;
  NotificationInfoConfig aNStack_4528 [76];
  undefined4 local_44dc;
  NotificationInfoConfig aNStack_44d8 [76];
  undefined4 local_448c;
  NotificationInfoConfig aNStack_4488 [76];
  undefined4 local_443c;
  NotificationInfoConfig aNStack_4438 [76];
  undefined4 local_43ec;
  NotificationInfoConfig aNStack_43e8 [76];
  undefined4 local_439c;
  NotificationInfoConfig aNStack_4398 [76];
  undefined4 local_434c;
  NotificationInfoConfig aNStack_4348 [76];
  undefined4 local_42fc;
  NotificationInfoConfig aNStack_42f8 [76];
  undefined4 local_42ac;
  NotificationInfoConfig aNStack_42a8 [76];
  undefined4 local_425c;
  NotificationInfoConfig aNStack_4258 [76];
  undefined4 local_420c;
  NotificationInfoConfig aNStack_4208 [76];
  undefined4 local_41bc;
  NotificationInfoConfig aNStack_41b8 [76];
  undefined4 local_416c;
  NotificationInfoConfig aNStack_4168 [76];
  undefined4 local_411c;
  NotificationInfoConfig aNStack_4118 [76];
  undefined4 local_40cc;
  NotificationInfoConfig aNStack_40c8 [76];
  undefined4 local_407c;
  NotificationInfoConfig aNStack_4078 [76];
  undefined4 local_402c;
  NotificationInfoConfig aNStack_4028 [76];
  undefined4 local_3fdc;
  NotificationInfoConfig aNStack_3fd8 [76];
  undefined4 local_3f8c;
  NotificationInfoConfig aNStack_3f88 [76];
  undefined4 local_3f3c;
  NotificationInfoConfig aNStack_3f38 [76];
  undefined4 local_3eec;
  NotificationInfoConfig aNStack_3ee8 [76];
  undefined4 local_3e9c;
  NotificationInfoConfig aNStack_3e98 [76];
  undefined4 local_3e4c;
  NotificationInfoConfig aNStack_3e48 [76];
  undefined4 local_3dfc;
  NotificationInfoConfig aNStack_3df8 [76];
  undefined4 local_3dac;
  NotificationInfoConfig aNStack_3da8 [76];
  undefined4 local_3d5c;
  NotificationInfoConfig aNStack_3d58 [76];
  undefined4 local_3d0c;
  NotificationInfoConfig aNStack_3d08 [76];
  undefined4 local_3cbc;
  NotificationInfoConfig aNStack_3cb8 [76];
  undefined4 local_3c6c;
  NotificationInfoConfig aNStack_3c68 [76];
  undefined4 local_3c1c;
  NotificationInfoConfig aNStack_3c18 [76];
  undefined4 local_3bcc;
  NotificationInfoConfig aNStack_3bc8 [76];
  undefined4 local_3b7c;
  NotificationInfoConfig aNStack_3b78 [76];
  undefined4 local_3b2c;
  NotificationInfoConfig aNStack_3b28 [76];
  undefined4 local_3adc;
  NotificationInfoConfig aNStack_3ad8 [76];
  undefined4 local_3a8c;
  NotificationInfoConfig aNStack_3a88 [76];
  undefined4 local_3a3c;
  NotificationInfoConfig aNStack_3a38 [76];
  undefined4 local_39ec;
  NotificationInfoConfig aNStack_39e8 [76];
  undefined4 local_399c;
  NotificationInfoConfig aNStack_3998 [76];
  undefined4 local_394c;
  NotificationInfoConfig aNStack_3948 [76];
  undefined4 local_38fc;
  NotificationInfoConfig aNStack_38f8 [76];
  undefined4 local_38ac;
  NotificationInfoConfig aNStack_38a8 [76];
  undefined4 local_385c;
  NotificationInfoConfig aNStack_3858 [76];
  undefined4 local_380c;
  NotificationInfoConfig aNStack_3808 [76];
  undefined4 local_37bc;
  NotificationInfoConfig aNStack_37b8 [76];
  undefined4 local_376c;
  NotificationInfoConfig aNStack_3768 [76];
  undefined4 local_371c;
  NotificationInfoConfig aNStack_3718 [76];
  undefined4 local_36cc;
  NotificationInfoConfig aNStack_36c8 [76];
  undefined4 local_367c;
  NotificationInfoConfig aNStack_3678 [76];
  undefined4 local_362c;
  NotificationInfoConfig aNStack_3628 [76];
  undefined4 local_35dc;
  NotificationInfoConfig aNStack_35d8 [76];
  undefined4 local_358c;
  NotificationInfoConfig aNStack_3588 [76];
  undefined4 local_353c;
  NotificationInfoConfig aNStack_3538 [76];
  undefined4 local_34ec;
  NotificationInfoConfig aNStack_34e8 [76];
  undefined4 local_349c;
  NotificationInfoConfig aNStack_3498 [76];
  undefined4 local_344c;
  NotificationInfoConfig aNStack_3448 [76];
  undefined4 local_33fc;
  NotificationInfoConfig aNStack_33f8 [76];
  undefined4 local_33ac;
  NotificationInfoConfig aNStack_33a8 [76];
  undefined4 local_335c;
  NotificationInfoConfig aNStack_3358 [76];
  undefined4 local_330c;
  NotificationInfoConfig aNStack_3308 [76];
  undefined4 local_32bc;
  NotificationInfoConfig aNStack_32b8 [76];
  undefined4 local_326c;
  NotificationInfoConfig aNStack_3268 [76];
  undefined4 local_321c;
  NotificationInfoConfig aNStack_3218 [76];
  undefined4 local_31cc;
  NotificationInfoConfig aNStack_31c8 [76];
  undefined4 local_317c;
  NotificationInfoConfig aNStack_3178 [76];
  undefined4 local_312c;
  NotificationInfoConfig aNStack_3128 [76];
  undefined4 local_30dc;
  NotificationInfoConfig aNStack_30d8 [76];
  undefined4 local_308c;
  NotificationInfoConfig aNStack_3088 [76];
  undefined4 local_303c;
  NotificationInfoConfig aNStack_3038 [76];
  undefined4 local_2fec;
  NotificationInfoConfig aNStack_2fe8 [76];
  undefined4 local_2f9c;
  NotificationInfoConfig aNStack_2f98 [76];
  undefined4 local_2f4c;
  NotificationInfoConfig aNStack_2f48 [76];
  undefined4 local_2efc;
  NotificationInfoConfig aNStack_2ef8 [76];
  undefined4 local_2eac;
  NotificationInfoConfig aNStack_2ea8 [76];
  undefined4 local_2e5c;
  NotificationInfoConfig aNStack_2e58 [76];
  undefined4 local_2e0c;
  NotificationInfoConfig aNStack_2e08 [76];
  undefined4 local_2dbc;
  NotificationInfoConfig aNStack_2db8 [76];
  undefined4 local_2d6c;
  NotificationInfoConfig aNStack_2d68 [76];
  undefined4 local_2d1c;
  NotificationInfoConfig aNStack_2d18 [76];
  undefined4 local_2ccc;
  NotificationInfoConfig aNStack_2cc8 [76];
  undefined4 local_2c7c;
  NotificationInfoConfig aNStack_2c78 [76];
  undefined4 local_2c2c;
  NotificationInfoConfig aNStack_2c28 [76];
  undefined4 local_2bdc;
  NotificationInfoConfig aNStack_2bd8 [76];
  undefined4 local_2b8c;
  NotificationInfoConfig aNStack_2b88 [76];
  undefined4 local_2b3c;
  NotificationInfoConfig aNStack_2b38 [76];
  undefined4 local_2aec;
  NotificationInfoConfig aNStack_2ae8 [76];
  undefined4 local_2a9c;
  NotificationInfoConfig aNStack_2a98 [76];
  undefined4 local_2a4c;
  NotificationInfoConfig aNStack_2a48 [76];
  undefined4 local_29fc;
  NotificationInfoConfig aNStack_29f8 [76];
  undefined4 local_29ac;
  NotificationInfoConfig aNStack_29a8 [76];
  undefined4 local_295c;
  NotificationInfoConfig aNStack_2958 [76];
  undefined4 local_290c;
  NotificationInfoConfig aNStack_2908 [76];
  undefined4 local_28bc;
  NotificationInfoConfig aNStack_28b8 [76];
  undefined4 local_286c;
  NotificationInfoConfig aNStack_2868 [76];
  undefined4 local_281c;
  NotificationInfoConfig aNStack_2818 [76];
  undefined4 local_27cc;
  NotificationInfoConfig aNStack_27c8 [76];
  undefined4 local_277c;
  NotificationInfoConfig aNStack_2778 [76];
  undefined4 local_272c;
  NotificationInfoConfig aNStack_2728 [76];
  undefined4 local_26dc;
  NotificationInfoConfig aNStack_26d8 [76];
  undefined4 local_268c;
  NotificationInfoConfig aNStack_2688 [76];
  undefined4 local_263c;
  NotificationInfoConfig aNStack_2638 [76];
  undefined4 local_25ec;
  NotificationInfoConfig aNStack_25e8 [76];
  undefined4 local_259c;
  NotificationInfoConfig aNStack_2598 [76];
  undefined4 local_254c;
  NotificationInfoConfig aNStack_2548 [76];
  undefined4 local_24fc;
  NotificationInfoConfig aNStack_24f8 [76];
  undefined4 local_24ac;
  NotificationInfoConfig aNStack_24a8 [76];
  undefined4 local_245c;
  NotificationInfoConfig aNStack_2458 [76];
  undefined4 local_240c;
  NotificationInfoConfig aNStack_2408 [76];
  undefined4 local_23bc;
  NotificationInfoConfig aNStack_23b8 [76];
  undefined4 local_236c;
  NotificationInfoConfig aNStack_2368 [76];
  undefined4 local_231c;
  NotificationInfoConfig aNStack_2318 [76];
  undefined4 local_22cc;
  NotificationInfoConfig aNStack_22c8 [76];
  undefined4 local_227c;
  NotificationInfoConfig aNStack_2278 [76];
  undefined4 local_222c;
  NotificationInfoConfig aNStack_2228 [76];
  undefined4 local_21dc;
  NotificationInfoConfig aNStack_21d8 [76];
  undefined4 local_218c;
  NotificationInfoConfig aNStack_2188 [76];
  undefined4 local_213c;
  NotificationInfoConfig aNStack_2138 [76];
  undefined4 local_20ec;
  NotificationInfoConfig aNStack_20e8 [76];
  undefined4 local_209c;
  NotificationInfoConfig aNStack_2098 [76];
  undefined4 local_204c;
  NotificationInfoConfig aNStack_2048 [76];
  undefined4 local_1ffc;
  NotificationInfoConfig aNStack_1ff8 [76];
  undefined4 local_1fac;
  NotificationInfoConfig aNStack_1fa8 [76];
  undefined4 local_1f5c;
  NotificationInfoConfig aNStack_1f58 [76];
  undefined4 local_1f0c;
  NotificationInfoConfig aNStack_1f08 [76];
  undefined4 local_1ebc;
  NotificationInfoConfig aNStack_1eb8 [76];
  undefined4 local_1e6c;
  NotificationInfoConfig aNStack_1e68 [76];
  undefined4 local_1e1c;
  NotificationInfoConfig aNStack_1e18 [76];
  undefined4 local_1dcc;
  NotificationInfoConfig aNStack_1dc8 [76];
  undefined4 local_1d7c;
  NotificationInfoConfig aNStack_1d78 [76];
  undefined4 local_1d2c;
  NotificationInfoConfig aNStack_1d28 [76];
  undefined4 local_1cdc;
  NotificationInfoConfig aNStack_1cd8 [76];
  undefined4 local_1c8c;
  NotificationInfoConfig aNStack_1c88 [76];
  undefined4 local_1c3c;
  NotificationInfoConfig aNStack_1c38 [76];
  undefined4 local_1bec;
  NotificationInfoConfig aNStack_1be8 [76];
  undefined4 local_1b9c;
  NotificationInfoConfig aNStack_1b98 [76];
  undefined4 local_1b4c;
  NotificationInfoConfig aNStack_1b48 [76];
  undefined4 local_1afc;
  NotificationInfoConfig aNStack_1af8 [76];
  undefined4 local_1aac;
  NotificationInfoConfig aNStack_1aa8 [76];
  undefined4 local_1a5c;
  NotificationInfoConfig aNStack_1a58 [76];
  undefined4 local_1a0c;
  NotificationInfoConfig aNStack_1a08 [76];
  undefined4 local_19bc;
  NotificationInfoConfig aNStack_19b8 [76];
  undefined4 local_196c;
  NotificationInfoConfig aNStack_1968 [76];
  undefined4 local_191c;
  NotificationInfoConfig aNStack_1918 [76];
  undefined4 local_18cc;
  NotificationInfoConfig aNStack_18c8 [76];
  undefined4 local_187c;
  NotificationInfoConfig aNStack_1878 [76];
  undefined4 local_182c;
  NotificationInfoConfig aNStack_1828 [76];
  undefined4 local_17dc;
  NotificationInfoConfig aNStack_17d8 [76];
  undefined4 local_178c;
  NotificationInfoConfig aNStack_1788 [76];
  undefined4 local_173c;
  NotificationInfoConfig aNStack_1738 [76];
  undefined4 local_16ec;
  NotificationInfoConfig aNStack_16e8 [76];
  undefined4 local_169c;
  NotificationInfoConfig aNStack_1698 [76];
  undefined4 local_164c;
  NotificationInfoConfig aNStack_1648 [76];
  undefined4 local_15fc;
  NotificationInfoConfig aNStack_15f8 [76];
  undefined4 local_15ac;
  NotificationInfoConfig aNStack_15a8 [76];
  undefined4 local_155c;
  NotificationInfoConfig aNStack_1558 [76];
  undefined4 local_150c;
  NotificationInfoConfig aNStack_1508 [76];
  undefined4 local_14bc;
  NotificationInfoConfig aNStack_14b8 [76];
  undefined4 local_146c;
  NotificationInfoConfig aNStack_1468 [76];
  undefined4 local_141c;
  NotificationInfoConfig aNStack_1418 [76];
  undefined4 local_13cc;
  NotificationInfoConfig aNStack_13c8 [76];
  undefined4 local_137c;
  NotificationInfoConfig aNStack_1378 [76];
  undefined4 local_132c;
  NotificationInfoConfig aNStack_1328 [76];
  undefined4 local_12dc;
  NotificationInfoConfig aNStack_12d8 [76];
  undefined4 local_128c;
  NotificationInfoConfig aNStack_1288 [76];
  undefined4 local_123c;
  NotificationInfoConfig aNStack_1238 [76];
  undefined4 local_11ec;
  NotificationInfoConfig aNStack_11e8 [76];
  undefined4 local_119c;
  NotificationInfoConfig aNStack_1198 [76];
  undefined4 local_114c;
  NotificationInfoConfig aNStack_1148 [76];
  undefined4 local_10fc;
  NotificationInfoConfig aNStack_10f8 [76];
  undefined4 local_10ac;
  NotificationInfoConfig aNStack_10a8 [76];
  undefined4 local_105c;
  NotificationInfoConfig aNStack_1058 [76];
  undefined4 local_100c;
  NotificationInfoConfig aNStack_1008 [76];
  undefined4 local_fbc;
  NotificationInfoConfig aNStack_fb8 [76];
  undefined4 local_f6c;
  NotificationInfoConfig aNStack_f68 [76];
  undefined4 local_f1c;
  NotificationInfoConfig aNStack_f18 [76];
  undefined4 local_ecc;
  NotificationInfoConfig aNStack_ec8 [76];
  undefined4 local_e7c;
  NotificationInfoConfig aNStack_e78 [76];
  undefined4 local_e2c;
  NotificationInfoConfig aNStack_e28 [76];
  undefined4 local_ddc;
  NotificationInfoConfig aNStack_dd8 [76];
  undefined4 local_d8c;
  NotificationInfoConfig aNStack_d88 [76];
  undefined4 local_d3c;
  NotificationInfoConfig aNStack_d38 [76];
  undefined4 local_cec;
  NotificationInfoConfig aNStack_ce8 [76];
  undefined4 local_c9c;
  NotificationInfoConfig aNStack_c98 [76];
  undefined4 local_c4c;
  NotificationInfoConfig aNStack_c48 [76];
  undefined4 local_bfc;
  NotificationInfoConfig aNStack_bf8 [76];
  undefined4 local_bac;
  NotificationInfoConfig aNStack_ba8 [76];
  undefined4 local_b5c;
  NotificationInfoConfig aNStack_b58 [76];
  undefined4 local_b0c;
  NotificationInfoConfig aNStack_b08 [76];
  undefined4 local_abc;
  NotificationInfoConfig aNStack_ab8 [76];
  undefined4 local_a6c;
  NotificationInfoConfig aNStack_a68 [76];
  undefined4 local_a1c;
  NotificationInfoConfig aNStack_a18 [76];
  undefined4 local_9cc;
  NotificationInfoConfig aNStack_9c8 [76];
  undefined4 local_97c;
  NotificationInfoConfig aNStack_978 [76];
  undefined4 local_92c;
  NotificationInfoConfig aNStack_928 [76];
  undefined4 local_8dc;
  NotificationInfoConfig aNStack_8d8 [76];
  undefined4 local_88c;
  NotificationInfoConfig aNStack_888 [76];
  undefined4 local_83c;
  NotificationInfoConfig aNStack_838 [76];
  undefined4 local_7ec;
  NotificationInfoConfig aNStack_7e8 [76];
  undefined4 local_79c;
  NotificationInfoConfig aNStack_798 [76];
  undefined4 local_74c;
  NotificationInfoConfig aNStack_748 [76];
  undefined4 local_6fc;
  NotificationInfoConfig aNStack_6f8 [76];
  undefined4 local_6ac;
  NotificationInfoConfig aNStack_6a8 [76];
  undefined4 local_65c;
  NotificationInfoConfig aNStack_658 [76];
  undefined4 local_60c;
  NotificationInfoConfig aNStack_608 [76];
  undefined4 local_5bc;
  NotificationInfoConfig aNStack_5b8 [76];
  undefined4 local_56c;
  NotificationInfoConfig aNStack_568 [76];
  undefined4 local_51c;
  NotificationInfoConfig aNStack_518 [76];
  undefined4 local_4cc;
  NotificationInfoConfig aNStack_4c8 [76];
  undefined4 local_47c;
  NotificationInfoConfig aNStack_478 [76];
  undefined4 local_42c;
  NotificationInfoConfig aNStack_428 [76];
  undefined4 local_3dc;
  NotificationInfoConfig aNStack_3d8 [76];
  undefined4 local_38c;
  NotificationInfoConfig aNStack_388 [76];
  undefined4 local_33c;
  NotificationInfoConfig aNStack_338 [76];
  undefined4 local_2ec;
  NotificationInfoConfig aNStack_2e8 [76];
  undefined4 local_29c;
  NotificationInfoConfig aNStack_298 [76];
  undefined4 local_24c;
  NotificationInfoConfig aNStack_248 [76];
  undefined4 local_1fc;
  NotificationInfoConfig aNStack_1f8 [76];
  undefined4 local_1ac;
  NotificationInfoConfig aNStack_1a8 [76];
  undefined4 local_15c;
  NotificationInfoConfig aNStack_158 [76];
  undefined4 local_10c;
  NotificationInfoConfig aNStack_108 [76];
  undefined4 local_bc;
  NotificationInfoConfig aNStack_b8 [76];
  undefined4 local_6c;
  NotificationInfoConfig aNStack_68 [72];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
  aaStack_10 [8];
  allocator<unsigned_int> aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_004b9278);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_004b9278,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435650 to 00435653 has its CatchHandler @ 0044350c */
    std::__cxx11::string::string((string *)&DAT_004b9280,"",aaStack_9dc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9dc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9280,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435694 to 00435697 has its CatchHandler @ 00443520 */
    std::__cxx11::string::string((string *)&DAT_004b92a0,&DAT_00485340,aaStack_9db8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9db8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b92a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004356d8 to 004356db has its CatchHandler @ 00443534 */
    std::__cxx11::string::string((string *)&DAT_004b92c0,"",aaStack_9db0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9db0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b92c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043571c to 0043571f has its CatchHandler @ 00443548 */
    std::__cxx11::string::string((string *)&DAT_004b92e0,&DAT_00485350,aaStack_9da8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9da8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b92e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435760 to 00435763 has its CatchHandler @ 0044355c */
    std::__cxx11::string::string((string *)&DAT_004b9300,"",aaStack_9da0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9da0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9300,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004357a4 to 004357a7 has its CatchHandler @ 00443570 */
    std::__cxx11::string::string((string *)&DAT_004b9320,&DAT_00485360,aaStack_9d98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9320,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004357e8 to 004357eb has its CatchHandler @ 00443584 */
    std::__cxx11::string::string((string *)&DAT_004b9340,"",aaStack_9d90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9340,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043582c to 0043582f has its CatchHandler @ 00443598 */
    std::__cxx11::string::string((string *)&DAT_004b9360,&DAT_00485370,aaStack_9d88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9360,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435870 to 00435873 has its CatchHandler @ 004435ac */
    std::__cxx11::string::string((string *)&DAT_004b9380,"",aaStack_9d80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9380,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004358b4 to 004358b7 has its CatchHandler @ 004435c0 */
    std::__cxx11::string::string((string *)&DAT_004b93a0,&DAT_00485390,aaStack_9d78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b93a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004358f8 to 004358fb has its CatchHandler @ 004435d4 */
    std::__cxx11::string::string((string *)&DAT_004b93c0,"",aaStack_9d70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b93c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043593c to 0043593f has its CatchHandler @ 004435e8 */
    std::__cxx11::string::string((string *)&DAT_004b93e0,&DAT_004853b0,aaStack_9d68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b93e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435980 to 00435983 has its CatchHandler @ 004435fc */
    std::__cxx11::string::string((string *)&DAT_004b9400,"",aaStack_9d60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9400,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004359c4 to 004359c7 has its CatchHandler @ 00443610 */
    std::__cxx11::string::string((string *)&DAT_004b9420,&DAT_004853d0,aaStack_9d58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9420,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435a08 to 00435a0b has its CatchHandler @ 00443624 */
    std::__cxx11::string::string((string *)&DAT_004b9440,"",aaStack_9d50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9440,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435a4c to 00435a4f has its CatchHandler @ 00443638 */
    std::__cxx11::string::string((string *)&DAT_004b9460,&DAT_004853e0,aaStack_9d48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9460,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435a90 to 00435a93 has its CatchHandler @ 0044364c */
    std::__cxx11::string::string((string *)&DAT_004b9480,"",aaStack_9d40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9480,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435ad4 to 00435ad7 has its CatchHandler @ 00443660 */
    std::__cxx11::string::string((string *)&DAT_004b94a0,&DAT_004853f0,aaStack_9d38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b94a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435b18 to 00435b1b has its CatchHandler @ 00443674 */
    std::__cxx11::string::string((string *)&DAT_004b94c0,"",aaStack_9d30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b94c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435b5c to 00435b5f has its CatchHandler @ 00443688 */
    std::__cxx11::string::string((string *)&DAT_004b94e0,&DAT_00485400,aaStack_9d28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b94e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435ba0 to 00435ba3 has its CatchHandler @ 0044369c */
    std::__cxx11::string::string((string *)&DAT_004b9500,"",aaStack_9d20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9500,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435be4 to 00435be7 has its CatchHandler @ 004436b0 */
    std::__cxx11::string::string((string *)&DAT_004b9520,&DAT_00485420,aaStack_9d18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9520,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435c28 to 00435c2b has its CatchHandler @ 004436c4 */
    std::__cxx11::string::string((string *)&DAT_004b9540,"",aaStack_9d10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9540,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435c6c to 00435c6f has its CatchHandler @ 004436d8 */
    std::__cxx11::string::string((string *)&DAT_004b9560,&DAT_00485440,aaStack_9d08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9560,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435cb0 to 00435cb3 has its CatchHandler @ 004436ec */
    std::__cxx11::string::string((string *)&DAT_004b9580,"",aaStack_9d00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9580,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435cf4 to 00435cf7 has its CatchHandler @ 00443700 */
    std::__cxx11::string::string((string *)&DAT_004b95a0,&DAT_00485460,aaStack_9cf8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cf8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b95a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435d38 to 00435d3b has its CatchHandler @ 00443714 */
    std::__cxx11::string::string((string *)&DAT_004b95c0,"",aaStack_9cf0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cf0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b95c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435d7c to 00435d7f has its CatchHandler @ 00443728 */
    std::__cxx11::string::string((string *)&DAT_004b95e0,&DAT_00485478,aaStack_9ce8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ce8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b95e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435dc0 to 00435dc3 has its CatchHandler @ 0044373c */
    std::__cxx11::string::string((string *)&DAT_004b9600,"",aaStack_9ce0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ce0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9600,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435e04 to 00435e07 has its CatchHandler @ 00443750 */
    std::__cxx11::string::string((string *)&DAT_004b9620,&DAT_00485490,aaStack_9cd8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cd8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9620,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435e48 to 00435e4b has its CatchHandler @ 00443764 */
    std::__cxx11::string::string((string *)&DAT_004b9640,"",aaStack_9cd0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cd0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9640,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435e8c to 00435e8f has its CatchHandler @ 00443778 */
    std::__cxx11::string::string((string *)&DAT_004b9660,&DAT_004854a8,aaStack_9cc8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cc8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9660,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435ed0 to 00435ed3 has its CatchHandler @ 0044378c */
    std::__cxx11::string::string((string *)&DAT_004b9680,"",aaStack_9cc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9680,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435f14 to 00435f17 has its CatchHandler @ 004437a0 */
    std::__cxx11::string::string((string *)&DAT_004b96a0,&DAT_004854c8,aaStack_9cb8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b96a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435f58 to 00435f5b has its CatchHandler @ 004437b4 */
    std::__cxx11::string::string((string *)&DAT_004b96c0,"",aaStack_9cb0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b96c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435f9c to 00435f9f has its CatchHandler @ 004437c8 */
    std::__cxx11::string::string((string *)&DAT_004b96e0,&DAT_004854e8,aaStack_9ca8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ca8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b96e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00435fe0 to 00435fe3 has its CatchHandler @ 004437dc */
    std::__cxx11::string::string((string *)&DAT_004b9700,&DAT_00485510,aaStack_9ca0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ca0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9700,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436024 to 00436027 has its CatchHandler @ 004437f0 */
    std::__cxx11::string::string((string *)&DAT_004b9720,&DAT_00485510,aaStack_9c98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9720,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436068 to 0043606b has its CatchHandler @ 00443804 */
    std::__cxx11::string::string((string *)&DAT_004b9740,&DAT_00485520,aaStack_9c90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9740,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004360ac to 004360af has its CatchHandler @ 00443818 */
    std::__cxx11::string::string((string *)&DAT_004b9760,&DAT_00485540,aaStack_9c88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9760,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004360f0 to 004360f3 has its CatchHandler @ 0044382c */
    std::__cxx11::string::string((string *)&DAT_004b9780,&DAT_00485558,aaStack_9c80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9780,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436134 to 00436137 has its CatchHandler @ 00443840 */
    std::__cxx11::string::string((string *)&DAT_004b97a0,&DAT_00485568,aaStack_9c78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b97a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436178 to 0043617b has its CatchHandler @ 00443854 */
    std::__cxx11::string::string((string *)&DAT_004b97c0,&DAT_00485578,aaStack_9c70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b97c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004361bc to 004361bf has its CatchHandler @ 00443868 */
    std::__cxx11::string::string((string *)&DAT_004b97e0,&DAT_00485588,aaStack_9c68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b97e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436200 to 00436203 has its CatchHandler @ 0044387c */
    std::__cxx11::string::string((string *)&DAT_004b9800,&DAT_004855a8,aaStack_9c60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9800,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436244 to 00436247 has its CatchHandler @ 00443890 */
    std::__cxx11::string::string((string *)&DAT_004b9820,&DAT_004855c0,aaStack_9c58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9820,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436288 to 0043628b has its CatchHandler @ 004438a4 */
    std::__cxx11::string::string((string *)&DAT_004b9840,&DAT_004855d8,aaStack_9c50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9840,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004362cc to 004362cf has its CatchHandler @ 004438b8 */
    std::__cxx11::string::string((string *)&DAT_004b9860,&DAT_004855f0,aaStack_9c48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9860,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436310 to 00436313 has its CatchHandler @ 004438cc */
    std::__cxx11::string::string((string *)&DAT_004b9880,&DAT_00485608,aaStack_9c40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9880,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436354 to 00436357 has its CatchHandler @ 004438e0 */
    std::__cxx11::string::string((string *)&DAT_004b98a0,&DAT_00485620,aaStack_9c38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b98a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436398 to 0043639b has its CatchHandler @ 004438f4 */
    std::__cxx11::string::string((string *)&DAT_004b98c0,&DAT_00485638,aaStack_9c30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b98c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004363dc to 004363df has its CatchHandler @ 00443908 */
    std::__cxx11::string::string((string *)&DAT_004b98e0,&DAT_00485650,aaStack_9c28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b98e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436420 to 00436423 has its CatchHandler @ 0044391c */
    std::__cxx11::string::string((string *)&DAT_004b9900,&LAB_00485668,aaStack_9c20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9900,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436464 to 00436467 has its CatchHandler @ 00443930 */
    std::__cxx11::string::string((string *)&DAT_004b9920,&LAB_00485668,aaStack_9c18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9920,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004364a8 to 004364ab has its CatchHandler @ 00443944 */
    std::__cxx11::string::string((string *)&DAT_004b9940,&DAT_00485678,aaStack_9c10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9940,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004364ec to 004364ef has its CatchHandler @ 00443958 */
    std::__cxx11::string::string((string *)&DAT_004b9960,&DAT_00485678,aaStack_9c08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9960,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436530 to 00436533 has its CatchHandler @ 0044396c */
    std::__cxx11::string::string((string *)&DAT_004b9980,&DAT_00485690,aaStack_9c00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9980,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436574 to 00436577 has its CatchHandler @ 00443980 */
    std::__cxx11::string::string((string *)&DAT_004b99a0,&DAT_00485690,aaStack_9bf8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bf8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b99a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004365b8 to 004365bb has its CatchHandler @ 00443994 */
    std::__cxx11::string::string((string *)&DAT_004b99c0,&DAT_004856a8,aaStack_9bf0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bf0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b99c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004365fc to 004365ff has its CatchHandler @ 004439a8 */
    std::__cxx11::string::string((string *)&DAT_004b99e0,&DAT_004856b8,aaStack_9be8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9be8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b99e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436640 to 00436643 has its CatchHandler @ 004439bc */
    std::__cxx11::string::string((string *)&DAT_004b9a00,&DAT_004856d0,aaStack_9be0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9be0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9a00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436684 to 00436687 has its CatchHandler @ 004439d0 */
    std::__cxx11::string::string((string *)&DAT_004b9a20,&DAT_004856e0,aaStack_9bd8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bd8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9a20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004366c8 to 004366cb has its CatchHandler @ 004439e4 */
    std::__cxx11::string::string((string *)&DAT_004b9a40,&LAB_004856f0,aaStack_9bd0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bd0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9a40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043670c to 0043670f has its CatchHandler @ 004439f8 */
    std::__cxx11::string::string((string *)&DAT_004b9a60,&LAB_004856f0,aaStack_9bc8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bc8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9a60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436750 to 00436753 has its CatchHandler @ 00443a0c */
    std::__cxx11::string::string((string *)&DAT_004b9a80,&DAT_00485700,aaStack_9bc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9a80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436794 to 00436797 has its CatchHandler @ 00443a20 */
    std::__cxx11::string::string((string *)&DAT_004b9aa0,&DAT_00485700,aaStack_9bb8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9aa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004367d8 to 004367db has its CatchHandler @ 00443a34 */
    std::__cxx11::string::string((string *)&DAT_004b9ac0,&DAT_00485718,aaStack_9bb0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ac0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043681c to 0043681f has its CatchHandler @ 00443a48 */
    std::__cxx11::string::string((string *)&DAT_004b9ae0,&DAT_00485718,aaStack_9ba8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ba8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ae0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436860 to 00436863 has its CatchHandler @ 00443a5c */
    std::__cxx11::string::string((string *)&DAT_004b9b00,&DAT_00485728,aaStack_9ba0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ba0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9b00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004368a4 to 004368a7 has its CatchHandler @ 00443a70 */
    std::__cxx11::string::string((string *)&DAT_004b9b20,&DAT_00485738,aaStack_9b98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9b20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004368e8 to 004368eb has its CatchHandler @ 00443a84 */
    std::__cxx11::string::string((string *)&DAT_004b9b40,&DAT_00485748,aaStack_9b90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9b40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043692c to 0043692f has its CatchHandler @ 00443a98 */
    std::__cxx11::string::string((string *)&DAT_004b9b60,&DAT_00485758,aaStack_9b88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9b60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436970 to 00436973 has its CatchHandler @ 00443aac */
    std::__cxx11::string::string((string *)&DAT_004b9b80,"",aaStack_9b80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9b80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004369b4 to 004369b7 has its CatchHandler @ 00443ac0 */
    std::__cxx11::string::string((string *)&DAT_004b9ba0,&DAT_00485778,aaStack_9b78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ba0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004369f8 to 004369fb has its CatchHandler @ 00443ad4 */
    std::__cxx11::string::string((string *)&DAT_004b9bc0,"",aaStack_9b70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9bc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436a3c to 00436a3f has its CatchHandler @ 00443ae8 */
    std::__cxx11::string::string((string *)&DAT_004b9be0,&DAT_00485790,aaStack_9b68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9be0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436a80 to 00436a83 has its CatchHandler @ 00443afc */
    std::__cxx11::string::string((string *)&DAT_004b9c00,"",aaStack_9b60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9c00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436ac4 to 00436ac7 has its CatchHandler @ 00443b10 */
    std::__cxx11::string::string((string *)&DAT_004b9c20,&DAT_004857a0,aaStack_9b58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9c20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436b08 to 00436b0b has its CatchHandler @ 00443b24 */
    std::__cxx11::string::string((string *)&DAT_004b9c40,"",aaStack_9b50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9c40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436b4c to 00436b4f has its CatchHandler @ 00443b38 */
    std::__cxx11::string::string((string *)&DAT_004b9c60,&DAT_004857b0,aaStack_9b48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9c60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436b90 to 00436b93 has its CatchHandler @ 00443b4c */
    std::__cxx11::string::string((string *)&DAT_004b9c80,"",aaStack_9b40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9c80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436bd4 to 00436bd7 has its CatchHandler @ 00443b60 */
    std::__cxx11::string::string((string *)&DAT_004b9ca0,&DAT_004857c0,aaStack_9b38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ca0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436c18 to 00436c1b has its CatchHandler @ 00443b74 */
    std::__cxx11::string::string((string *)&DAT_004b9cc0,"",aaStack_9b30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9cc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436c5c to 00436c5f has its CatchHandler @ 00443b88 */
    std::__cxx11::string::string((string *)&DAT_004b9ce0,&DAT_004857d0,aaStack_9b28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ce0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436ca0 to 00436ca3 has its CatchHandler @ 00443b9c */
    std::__cxx11::string::string((string *)&DAT_004b9d00,"",aaStack_9b20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9d00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436ce4 to 00436ce7 has its CatchHandler @ 00443bb0 */
    std::__cxx11::string::string((string *)&DAT_004b9d20,&DAT_004857e0,aaStack_9b18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9d20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436d28 to 00436d2b has its CatchHandler @ 00443bc4 */
    std::__cxx11::string::string((string *)&DAT_004b9d40,"",aaStack_9b10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9d40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436d6c to 00436d6f has its CatchHandler @ 00443bd8 */
    std::__cxx11::string::string((string *)&DAT_004b9d60,&DAT_004857f8,aaStack_9b08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9d60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436db0 to 00436db3 has its CatchHandler @ 00443bec */
    std::__cxx11::string::string((string *)&DAT_004b9d80,"",aaStack_9b00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9d80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436df4 to 00436df7 has its CatchHandler @ 00443c00 */
    std::__cxx11::string::string((string *)&DAT_004b9da0,&DAT_00485818,aaStack_9af8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9af8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9da0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436e38 to 00436e3b has its CatchHandler @ 00443c14 */
    std::__cxx11::string::string((string *)&DAT_004b9dc0,"",aaStack_9af0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9af0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9dc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436e7c to 00436e7f has its CatchHandler @ 00443c28 */
    std::__cxx11::string::string((string *)&DAT_004b9de0,&DAT_00485830,aaStack_9ae8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ae8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9de0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436ec0 to 00436ec3 has its CatchHandler @ 00443c3c */
    std::__cxx11::string::string((string *)&DAT_004b9e00,"",aaStack_9ae0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ae0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9e00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436f04 to 00436f07 has its CatchHandler @ 00443c50 */
    std::__cxx11::string::string((string *)&DAT_004b9e20,&DAT_00485848,aaStack_9ad8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ad8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9e20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436f48 to 00436f4b has its CatchHandler @ 00443c64 */
    std::__cxx11::string::string((string *)&DAT_004b9e40,"",aaStack_9ad0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ad0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9e40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436f8c to 00436f8f has its CatchHandler @ 00443c78 */
    std::__cxx11::string::string((string *)&DAT_004b9e60,&DAT_00485858,aaStack_9ac8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ac8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9e60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00436fd0 to 00436fd3 has its CatchHandler @ 00443c8c */
    std::__cxx11::string::string((string *)&DAT_004b9e80,"",aaStack_9ac0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ac0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9e80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437014 to 00437017 has its CatchHandler @ 00443ca0 */
    std::__cxx11::string::string((string *)&DAT_004b9ea0,&DAT_00485870,aaStack_9ab8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ab8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ea0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437058 to 0043705b has its CatchHandler @ 00443cb4 */
    std::__cxx11::string::string((string *)&DAT_004b9ec0,"",aaStack_9ab0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ab0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ec0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043709c to 0043709f has its CatchHandler @ 00443cc8 */
    std::__cxx11::string::string((string *)&DAT_004b9ee0,&DAT_00485888,aaStack_9aa8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9aa8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9ee0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004370e0 to 004370e3 has its CatchHandler @ 00443cdc */
    std::__cxx11::string::string((string *)&DAT_004b9f00,"",aaStack_9aa0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9aa0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9f00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437124 to 00437127 has its CatchHandler @ 00443cf0 */
    std::__cxx11::string::string((string *)&DAT_004b9f20,&DAT_004858a0,aaStack_9a98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9f20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437168 to 0043716b has its CatchHandler @ 00443d04 */
    std::__cxx11::string::string((string *)&DAT_004b9f40,"",aaStack_9a90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9f40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004371ac to 004371af has its CatchHandler @ 00443d18 */
    std::__cxx11::string::string((string *)&DAT_004b9f60,&DAT_004858b0,aaStack_9a88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9f60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004371f0 to 004371f3 has its CatchHandler @ 00443d2c */
    std::__cxx11::string::string((string *)&DAT_004b9f80,"",aaStack_9a80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9f80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437234 to 00437237 has its CatchHandler @ 00443d40 */
    std::__cxx11::string::string((string *)&DAT_004b9fa0,&DAT_004858c8,aaStack_9a78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9fa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437278 to 0043727b has its CatchHandler @ 00443d54 */
    std::__cxx11::string::string((string *)&DAT_004b9fc0,"",aaStack_9a70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9fc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004372bc to 004372bf has its CatchHandler @ 00443d68 */
    std::__cxx11::string::string((string *)&DAT_004b9fe0,&DAT_004858d8,aaStack_9a68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004b9fe0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437300 to 00437303 has its CatchHandler @ 00443d7c */
    std::__cxx11::string::string((string *)&DAT_004ba000,"",aaStack_9a60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba000,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437344 to 00437347 has its CatchHandler @ 00443d90 */
    std::__cxx11::string::string((string *)&DAT_004ba020,&DAT_004858f0,aaStack_9a58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba020,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437388 to 0043738b has its CatchHandler @ 00443da4 */
    std::__cxx11::string::string((string *)&DAT_004ba040,"",aaStack_9a50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba040,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004373cc to 004373cf has its CatchHandler @ 00443db8 */
    std::__cxx11::string::string((string *)&DAT_004ba060,&DAT_00485900,aaStack_9a48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba060,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437410 to 00437413 has its CatchHandler @ 00443dcc */
    std::__cxx11::string::string((string *)&DAT_004ba080,"",aaStack_9a40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba080,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437454 to 00437457 has its CatchHandler @ 00443de0 */
    std::__cxx11::string::string((string *)&DAT_004ba0a0,&DAT_00485918,aaStack_9a38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba0a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437498 to 0043749b has its CatchHandler @ 00443df4 */
    std::__cxx11::string::string((string *)&DAT_004ba0c0,"",aaStack_9a30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba0c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004374dc to 004374df has its CatchHandler @ 00443e08 */
    std::__cxx11::string::string((string *)&DAT_004ba0e0,&DAT_00485960,aaStack_9a28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba0e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437520 to 00437523 has its CatchHandler @ 00443e1c */
    std::__cxx11::string::string((string *)&DAT_004ba100,"",aaStack_9a20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba100,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437564 to 00437567 has its CatchHandler @ 00443e30 */
    std::__cxx11::string::string((string *)&DAT_004ba120,&DAT_004859a0,aaStack_9a18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba120,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004375a8 to 004375ab has its CatchHandler @ 00443e44 */
    std::__cxx11::string::string((string *)&DAT_004ba140,"",aaStack_9a10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba140,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004375ec to 004375ef has its CatchHandler @ 00443e58 */
    std::__cxx11::string::string((string *)&DAT_004ba160,&DAT_004859d8,aaStack_9a08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba160,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437630 to 00437633 has its CatchHandler @ 00443e6c */
    std::__cxx11::string::string((string *)&DAT_004ba180,"",aaStack_9a00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba180,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437674 to 00437677 has its CatchHandler @ 00443e80 */
    std::__cxx11::string::string((string *)&DAT_004ba1a0,&DAT_00485a00,aaStack_99f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba1a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004376b8 to 004376bb has its CatchHandler @ 00443e94 */
    std::__cxx11::string::string((string *)&DAT_004ba1c0,"",aaStack_99f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba1c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004376fc to 004376ff has its CatchHandler @ 00443ea8 */
    std::__cxx11::string::string((string *)&DAT_004ba1e0,&DAT_00485a80,aaStack_99e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba1e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437740 to 00437743 has its CatchHandler @ 00443ebc */
    std::__cxx11::string::string((string *)&DAT_004ba200,"",aaStack_99e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba200,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437784 to 00437787 has its CatchHandler @ 00443ed0 */
    std::__cxx11::string::string((string *)&DAT_004ba220,&DAT_00485960,aaStack_99d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba220,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004377c8 to 004377cb has its CatchHandler @ 00443ee4 */
    std::__cxx11::string::string((string *)&DAT_004ba240,&DAT_00485ac8,aaStack_99d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba240,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043780c to 0043780f has its CatchHandler @ 00443ef8 */
    std::__cxx11::string::string((string *)&DAT_004ba260,"",aaStack_99c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba260,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437850 to 00437853 has its CatchHandler @ 00443f0c */
    std::__cxx11::string::string((string *)&DAT_004ba280,&DAT_00485b50,aaStack_99c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba280,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437894 to 00437897 has its CatchHandler @ 00443f20 */
    std::__cxx11::string::string((string *)&DAT_004ba2a0,"",aaStack_99b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba2a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004378d8 to 004378db has its CatchHandler @ 00443f34 */
    std::__cxx11::string::string((string *)&DAT_004ba2c0,&DAT_00485bd0,aaStack_99b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba2c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043791c to 0043791f has its CatchHandler @ 00443f48 */
    std::__cxx11::string::string((string *)&DAT_004ba2e0,"",aaStack_99a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba2e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437960 to 00437963 has its CatchHandler @ 00443f5c */
    std::__cxx11::string::string((string *)&DAT_004ba300,&DAT_00485c18,aaStack_99a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba300,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004379a4 to 004379a7 has its CatchHandler @ 00443f70 */
    std::__cxx11::string::string((string *)&DAT_004ba320,"",aaStack_9998);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9998);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba320,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004379e8 to 004379eb has its CatchHandler @ 00443f84 */
    std::__cxx11::string::string((string *)&DAT_004ba340,&DAT_00485c38,aaStack_9990);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9990);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba340,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437a2c to 00437a2f has its CatchHandler @ 00443f98 */
    std::__cxx11::string::string((string *)&DAT_004ba360,"",aaStack_9988);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9988);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba360,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437a70 to 00437a73 has its CatchHandler @ 00443fac */
    std::__cxx11::string::string((string *)&DAT_004ba380,&DAT_00485c48,aaStack_9980);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9980);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba380,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437ab4 to 00437ab7 has its CatchHandler @ 00443fc0 */
    std::__cxx11::string::string((string *)&DAT_004ba3a0,"",aaStack_9978);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9978);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba3a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437af8 to 00437afb has its CatchHandler @ 00443fd4 */
    std::__cxx11::string::string((string *)&DAT_004ba3c0,&DAT_00485c58,aaStack_9970);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9970);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba3c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437b3c to 00437b3f has its CatchHandler @ 00443fe8 */
    std::__cxx11::string::string((string *)&DAT_004ba3e0,&DAT_00485c68,aaStack_9968);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9968);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba3e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437b80 to 00437b83 has its CatchHandler @ 00443ffc */
    std::__cxx11::string::string((string *)&DAT_004ba400,&DAT_00485c78,aaStack_9960);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9960);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba400,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437bc4 to 00437bc7 has its CatchHandler @ 00444010 */
    std::__cxx11::string::string((string *)&DAT_004ba420,&DAT_00485c78,aaStack_9958);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9958);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba420,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437c08 to 00437c0b has its CatchHandler @ 00444024 */
    std::__cxx11::string::string((string *)&DAT_004ba440,&DAT_00485c90,aaStack_9950);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9950);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba440,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437c4c to 00437c4f has its CatchHandler @ 00444038 */
    std::__cxx11::string::string((string *)&DAT_004ba460,&DAT_00485c90,aaStack_9948);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9948);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba460,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437c90 to 00437c93 has its CatchHandler @ 0044404c */
    std::__cxx11::string::string((string *)&DAT_004ba480,&DAT_00485ca0,aaStack_9940);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9940);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba480,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437cd4 to 00437cd7 has its CatchHandler @ 00444060 */
    std::__cxx11::string::string((string *)&DAT_004ba4a0,&DAT_00485ca0,aaStack_9938);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9938);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba4a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437d18 to 00437d1b has its CatchHandler @ 00444074 */
    std::__cxx11::string::string((string *)&DAT_004ba4c0,&DAT_00485cb8,aaStack_9930);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9930);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba4c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437d5c to 00437d5f has its CatchHandler @ 00444088 */
    std::__cxx11::string::string((string *)&DAT_004ba4e0,&DAT_00485cb8,aaStack_9928);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9928);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba4e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437da0 to 00437da3 has its CatchHandler @ 0044409c */
    std::__cxx11::string::string((string *)&DAT_004ba500,&DAT_00485cd0,aaStack_9920);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9920);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba500,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437de4 to 00437de7 has its CatchHandler @ 004440b0 */
    std::__cxx11::string::string((string *)&DAT_004ba520,&DAT_00485ce8,aaStack_9918);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9918);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba520,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437e28 to 00437e2b has its CatchHandler @ 004440c4 */
    std::__cxx11::string::string((string *)&DAT_004ba540,&DAT_00485d08,aaStack_9910);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9910);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba540,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437e6c to 00437e6f has its CatchHandler @ 004440d8 */
    std::__cxx11::string::string((string *)&DAT_004ba560,&DAT_00485d18,aaStack_9908);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9908);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba560,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437eb0 to 00437eb3 has its CatchHandler @ 004440ec */
    std::__cxx11::string::string((string *)&DAT_004ba580,&DAT_00485d08,aaStack_9900);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9900);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba580,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437ef4 to 00437ef7 has its CatchHandler @ 00444100 */
    std::__cxx11::string::string((string *)&DAT_004ba5a0,&DAT_00485d30,aaStack_98f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba5a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437f38 to 00437f3b has its CatchHandler @ 00444114 */
    std::__cxx11::string::string((string *)&DAT_004ba5c0,&DAT_00485d08,aaStack_98f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba5c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437f7c to 00437f7f has its CatchHandler @ 00444128 */
    std::__cxx11::string::string((string *)&DAT_004ba5e0,&DAT_00485d40,aaStack_98e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba5e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00437fc0 to 00437fc3 has its CatchHandler @ 0044413c */
    std::__cxx11::string::string((string *)&DAT_004ba600,&DAT_00485d58,aaStack_98e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba600,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438004 to 00438007 has its CatchHandler @ 00444150 */
    std::__cxx11::string::string((string *)&DAT_004ba620,&DAT_00485d58,aaStack_98d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba620,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438048 to 0043804b has its CatchHandler @ 00444164 */
    std::__cxx11::string::string((string *)&DAT_004ba640,&DAT_00485d70,aaStack_98d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba640,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043808c to 0043808f has its CatchHandler @ 00444178 */
    std::__cxx11::string::string((string *)&DAT_004ba660,&DAT_00485d98,aaStack_98c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba660,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004380d0 to 004380d3 has its CatchHandler @ 0044418c */
    std::__cxx11::string::string((string *)&DAT_004ba680,&DAT_00485dc0,aaStack_98c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba680,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438114 to 00438117 has its CatchHandler @ 004441a0 */
    std::__cxx11::string::string((string *)&DAT_004ba6a0,&DAT_00485dc0,aaStack_98b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba6a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438158 to 0043815b has its CatchHandler @ 004441b4 */
    std::__cxx11::string::string((string *)&DAT_004ba6c0,&DAT_00485dd8,aaStack_98b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba6c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043819c to 0043819f has its CatchHandler @ 004441c8 */
    std::__cxx11::string::string((string *)&DAT_004ba6e0,&DAT_00485dd8,aaStack_98a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba6e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004381e0 to 004381e3 has its CatchHandler @ 004441dc */
    std::__cxx11::string::string((string *)&DAT_004ba700,&DAT_00485df0,aaStack_98a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba700,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438224 to 00438227 has its CatchHandler @ 004441f0 */
    std::__cxx11::string::string((string *)&DAT_004ba720,&DAT_00485e00,aaStack_9898);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9898);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba720,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438268 to 0043826b has its CatchHandler @ 00444204 */
    std::__cxx11::string::string((string *)&DAT_004ba740,&DAT_00485e28,aaStack_9890);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9890);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba740,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004382ac to 004382af has its CatchHandler @ 00444218 */
    std::__cxx11::string::string((string *)&DAT_004ba760,&DAT_00485e38,aaStack_9888);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9888);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba760,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004382f0 to 004382f3 has its CatchHandler @ 0044422c */
    std::__cxx11::string::string((string *)&DAT_004ba780,&DAT_00485e28,aaStack_9880);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9880);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba780,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438334 to 00438337 has its CatchHandler @ 00444240 */
    std::__cxx11::string::string((string *)&DAT_004ba7a0,&DAT_00485e58,aaStack_9878);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9878);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba7a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438378 to 0043837b has its CatchHandler @ 00444254 */
    std::__cxx11::string::string((string *)&DAT_004ba7c0,&DAT_00485e70,aaStack_9870);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9870);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba7c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004383bc to 004383bf has its CatchHandler @ 00444268 */
    std::__cxx11::string::string((string *)&DAT_004ba7e0,&DAT_00485e88,aaStack_9868);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9868);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba7e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438400 to 00438403 has its CatchHandler @ 0044427c */
    std::__cxx11::string::string((string *)&DAT_004ba800,&DAT_00485ea0,aaStack_9860);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9860);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba800,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438444 to 00438447 has its CatchHandler @ 00444290 */
    std::__cxx11::string::string((string *)&DAT_004ba820,&DAT_00485ea0,aaStack_9858);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9858);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba820,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438488 to 0043848b has its CatchHandler @ 004442a4 */
    std::__cxx11::string::string((string *)&DAT_004ba840,&DAT_00485ec0,aaStack_9850);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9850);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba840,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004384cc to 004384cf has its CatchHandler @ 004442b8 */
    std::__cxx11::string::string((string *)&DAT_004ba860,&DAT_00485ec0,aaStack_9848);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9848);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba860,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438510 to 00438513 has its CatchHandler @ 004442cc */
    std::__cxx11::string::string((string *)&DAT_004ba880,&DAT_00485ed8,aaStack_9840);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9840);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba880,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438554 to 00438557 has its CatchHandler @ 004442e0 */
    std::__cxx11::string::string((string *)&DAT_004ba8a0,&DAT_00485ed8,aaStack_9838);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9838);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba8a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438598 to 0043859b has its CatchHandler @ 004442f4 */
    std::__cxx11::string::string((string *)&DAT_004ba8c0,&DAT_00485ef8,aaStack_9830);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9830);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba8c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004385dc to 004385df has its CatchHandler @ 00444308 */
    std::__cxx11::string::string((string *)&DAT_004ba8e0,&DAT_00485ef8,aaStack_9828);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9828);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba8e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438620 to 00438623 has its CatchHandler @ 0044431c */
    std::__cxx11::string::string((string *)&DAT_004ba900,&DAT_00485f08,aaStack_9820);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9820);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba900,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438664 to 00438667 has its CatchHandler @ 00444330 */
    std::__cxx11::string::string((string *)&DAT_004ba920,&DAT_00485f08,aaStack_9818);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9818);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba920,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004386a8 to 004386ab has its CatchHandler @ 00444344 */
    std::__cxx11::string::string((string *)&DAT_004ba940,&DAT_00485f20,aaStack_9810);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9810);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba940,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004386ec to 004386ef has its CatchHandler @ 00444358 */
    std::__cxx11::string::string((string *)&DAT_004ba960,&DAT_00485f20,aaStack_9808);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9808);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba960,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438730 to 00438733 has its CatchHandler @ 0044436c */
    std::__cxx11::string::string((string *)&DAT_004ba980,&DAT_00485f30,aaStack_9800);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9800);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba980,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438774 to 00438777 has its CatchHandler @ 00444380 */
    std::__cxx11::string::string((string *)&DAT_004ba9a0,&DAT_00485f30,aaStack_97f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba9a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004387b8 to 004387bb has its CatchHandler @ 00444394 */
    std::__cxx11::string::string((string *)&DAT_004ba9c0,&DAT_00485f40,aaStack_97f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba9c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004387fc to 004387ff has its CatchHandler @ 004443a8 */
    std::__cxx11::string::string((string *)&DAT_004ba9e0,&DAT_00485f40,aaStack_97e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004ba9e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438840 to 00438843 has its CatchHandler @ 004443bc */
    std::__cxx11::string::string((string *)&DAT_004baa00,&DAT_00485f50,aaStack_97e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baa00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438884 to 00438887 has its CatchHandler @ 004443d0 */
    std::__cxx11::string::string((string *)&DAT_004baa20,&DAT_00485f60,aaStack_97d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baa20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004388c8 to 004388cb has its CatchHandler @ 004443e4 */
    std::__cxx11::string::string((string *)&DAT_004baa40,&DAT_00485f70,aaStack_97d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baa40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043890c to 0043890f has its CatchHandler @ 004443f8 */
    std::__cxx11::string::string((string *)&DAT_004baa60,&DAT_00485f80,aaStack_97c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baa60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438950 to 00438953 has its CatchHandler @ 0044440c */
    std::__cxx11::string::string((string *)&DAT_004baa80,&DAT_00485fa0,aaStack_97c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baa80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438994 to 00438997 has its CatchHandler @ 00444420 */
    std::__cxx11::string::string((string *)&DAT_004baaa0,&DAT_00485fb0,aaStack_97b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baaa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004389d8 to 004389db has its CatchHandler @ 00444434 */
    std::__cxx11::string::string((string *)&DAT_004baac0,&DAT_00485fd0,aaStack_97b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baac0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438a1c to 00438a1f has its CatchHandler @ 00444448 */
    std::__cxx11::string::string((string *)&DAT_004baae0,&DAT_00485fd0,aaStack_97a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baae0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438a60 to 00438a63 has its CatchHandler @ 0044445c */
    std::__cxx11::string::string((string *)&DAT_004bab00,&LAB_00485fe0,aaStack_97a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bab00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438aa4 to 00438aa7 has its CatchHandler @ 00444470 */
    std::__cxx11::string::string((string *)&DAT_004bab20,&DAT_00485ff0,aaStack_9798);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9798);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bab20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438ae8 to 00438aeb has its CatchHandler @ 00444484 */
    std::__cxx11::string::string((string *)&DAT_004bab40,&DAT_00486010,aaStack_9790);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9790);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bab40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438b2c to 00438b2f has its CatchHandler @ 00444498 */
    std::__cxx11::string::string((string *)&DAT_004bab60,&DAT_00486010,aaStack_9788);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9788);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bab60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438b70 to 00438b73 has its CatchHandler @ 004444ac */
    std::__cxx11::string::string((string *)&DAT_004bab80,&DAT_00486028,aaStack_9780);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9780);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bab80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438bb4 to 00438bb7 has its CatchHandler @ 004444c0 */
    std::__cxx11::string::string((string *)&DAT_004baba0,&DAT_00486028,aaStack_9778);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9778);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baba0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438bf8 to 00438bfb has its CatchHandler @ 004444d4 */
    std::__cxx11::string::string((string *)&DAT_004babc0,&DAT_00486038,aaStack_9770);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9770);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004babc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438c3c to 00438c3f has its CatchHandler @ 004444e8 */
    std::__cxx11::string::string((string *)&DAT_004babe0,&DAT_00486038,aaStack_9768);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9768);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004babe0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438c80 to 00438c83 has its CatchHandler @ 004444fc */
    std::__cxx11::string::string((string *)&DAT_004bac00,&DAT_00486048,aaStack_9760);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9760);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bac00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438cc4 to 00438cc7 has its CatchHandler @ 00444510 */
    std::__cxx11::string::string((string *)&DAT_004bac20,&DAT_00486058,aaStack_9758);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9758);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bac20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438d08 to 00438d0b has its CatchHandler @ 00444524 */
    std::__cxx11::string::string((string *)&DAT_004bac40,&DAT_00486048,aaStack_9750);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9750);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bac40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438d4c to 00438d4f has its CatchHandler @ 00444538 */
    std::__cxx11::string::string((string *)&DAT_004bac60,&DAT_00486070,aaStack_9748);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9748);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bac60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438d90 to 00438d93 has its CatchHandler @ 0044454c */
    std::__cxx11::string::string((string *)&DAT_004bac80,&DAT_00486090,aaStack_9740);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9740);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bac80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438dd4 to 00438dd7 has its CatchHandler @ 00444560 */
    std::__cxx11::string::string((string *)&DAT_004baca0,&DAT_004860a0,aaStack_9738);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9738);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baca0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438e18 to 00438e1b has its CatchHandler @ 00444574 */
    std::__cxx11::string::string((string *)&DAT_004bacc0,&LAB_004860c8,aaStack_9730);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9730);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bacc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438e5c to 00438e5f has its CatchHandler @ 00444588 */
    std::__cxx11::string::string((string *)&DAT_004bace0,&DAT_004860e0,aaStack_9728);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9728);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bace0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438ea0 to 00438ea3 has its CatchHandler @ 0044459c */
    std::__cxx11::string::string((string *)&DAT_004bad00,&DAT_00486118,aaStack_9720);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9720);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bad00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438ee4 to 00438ee7 has its CatchHandler @ 004445b0 */
    std::__cxx11::string::string((string *)&DAT_004bad20,&DAT_00486130,aaStack_9718);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9718);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bad20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438f28 to 00438f2b has its CatchHandler @ 004445c4 */
    std::__cxx11::string::string((string *)&DAT_004bad40,&DAT_00486140,aaStack_9710);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9710);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bad40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438f6c to 00438f6f has its CatchHandler @ 004445d8 */
    std::__cxx11::string::string((string *)&DAT_004bad60,&DAT_00486160,aaStack_9708);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9708);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bad60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438fb0 to 00438fb3 has its CatchHandler @ 004445ec */
    std::__cxx11::string::string((string *)&DAT_004bad80,&DAT_00486198,aaStack_9700);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9700);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bad80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00438ff4 to 00438ff7 has its CatchHandler @ 00444600 */
    std::__cxx11::string::string((string *)&DAT_004bada0,&DAT_004861b8,aaStack_96f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bada0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439038 to 0043903b has its CatchHandler @ 00444614 */
    std::__cxx11::string::string((string *)&DAT_004badc0,&DAT_00486198,aaStack_96f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004badc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043907c to 0043907f has its CatchHandler @ 00444628 */
    std::__cxx11::string::string((string *)&DAT_004bade0,&DAT_004861f0,aaStack_96e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bade0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004390c0 to 004390c3 has its CatchHandler @ 0044463c */
    std::__cxx11::string::string((string *)&DAT_004bae00,&DAT_00486198,aaStack_96e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bae00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439104 to 00439107 has its CatchHandler @ 00444650 */
    std::__cxx11::string::string((string *)&DAT_004bae20,&DAT_00486220,aaStack_96d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bae20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439148 to 0043914b has its CatchHandler @ 00444664 */
    std::__cxx11::string::string((string *)&DAT_004bae40,&DAT_00486248,aaStack_96d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bae40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043918c to 0043918f has its CatchHandler @ 00444678 */
    std::__cxx11::string::string((string *)&DAT_004bae60,&DAT_00486268,aaStack_96c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bae60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004391d0 to 004391d3 has its CatchHandler @ 0044468c */
    std::__cxx11::string::string((string *)&DAT_004bae80,&DAT_004862b8,aaStack_96c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bae80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439214 to 00439217 has its CatchHandler @ 004446a0 */
    std::__cxx11::string::string((string *)&DAT_004baea0,&DAT_004862d8,aaStack_96b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baea0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439258 to 0043925b has its CatchHandler @ 004446b4 */
    std::__cxx11::string::string((string *)&DAT_004baec0,&DAT_004862b8,aaStack_96b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baec0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043929c to 0043929f has its CatchHandler @ 004446c8 */
    std::__cxx11::string::string((string *)&DAT_004baee0,&DAT_00486300,aaStack_96a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baee0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004392e0 to 004392e3 has its CatchHandler @ 004446dc */
    std::__cxx11::string::string((string *)&DAT_004baf00,&DAT_004862b8,aaStack_96a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baf00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439324 to 00439327 has its CatchHandler @ 004446f0 */
    std::__cxx11::string::string((string *)&DAT_004baf20,&DAT_00486328,aaStack_9698);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9698);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baf20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439368 to 0043936b has its CatchHandler @ 00444704 */
    std::__cxx11::string::string((string *)&DAT_004baf40,&DAT_004862b8,aaStack_9690);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9690);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baf40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004393ac to 004393af has its CatchHandler @ 00444718 */
    std::__cxx11::string::string((string *)&DAT_004baf60,&DAT_00486350,aaStack_9688);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9688);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baf60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004393f0 to 004393f3 has its CatchHandler @ 0044472c */
    std::__cxx11::string::string((string *)&DAT_004baf80,&DAT_00486378,aaStack_9680);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9680);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004baf80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439434 to 00439437 has its CatchHandler @ 00444740 */
    std::__cxx11::string::string((string *)&DAT_004bafa0,&DAT_00486388,aaStack_9678);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9678);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bafa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439478 to 0043947b has its CatchHandler @ 00444754 */
    std::__cxx11::string::string((string *)&DAT_004bafc0,&DAT_004863a0,aaStack_9670);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9670);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bafc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004394bc to 004394bf has its CatchHandler @ 00444768 */
    std::__cxx11::string::string((string *)&DAT_004bafe0,&DAT_004863c8,aaStack_9668);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9668);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bafe0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439500 to 00439503 has its CatchHandler @ 0044477c */
    std::__cxx11::string::string((string *)&DAT_004bb000,&DAT_004863d8,aaStack_9660);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9660);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb000,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439544 to 00439547 has its CatchHandler @ 00444790 */
    std::__cxx11::string::string((string *)&DAT_004bb020,&DAT_004863e8,aaStack_9658);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9658);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb020,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439588 to 0043958b has its CatchHandler @ 004447a4 */
    std::__cxx11::string::string((string *)&DAT_004bb040,&DAT_00486400,aaStack_9650);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9650);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb040,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004395cc to 004395cf has its CatchHandler @ 004447b8 */
    std::__cxx11::string::string((string *)&DAT_004bb060,&DAT_00486410,aaStack_9648);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9648);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb060,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439610 to 00439613 has its CatchHandler @ 004447cc */
    std::__cxx11::string::string((string *)&DAT_004bb080,&DAT_00486438,aaStack_9640);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9640);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb080,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439654 to 00439657 has its CatchHandler @ 004447e0 */
    std::__cxx11::string::string((string *)&DAT_004bb0a0,&DAT_00486458,aaStack_9638);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9638);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb0a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439698 to 0043969b has its CatchHandler @ 004447f4 */
    std::__cxx11::string::string((string *)&DAT_004bb0c0,&DAT_00486468,aaStack_9630);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9630);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb0c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004396dc to 004396df has its CatchHandler @ 00444808 */
    std::__cxx11::string::string((string *)&DAT_004bb0e0,&DAT_00486488,aaStack_9628);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9628);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb0e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439720 to 00439723 has its CatchHandler @ 0044481c */
    std::__cxx11::string::string((string *)&DAT_004bb100,&DAT_00486498,aaStack_9620);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9620);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb100,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439764 to 00439767 has its CatchHandler @ 00444830 */
    std::__cxx11::string::string((string *)&DAT_004bb120,&DAT_004864b8,aaStack_9618);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9618);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb120,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004397a8 to 004397ab has its CatchHandler @ 00444844 */
    std::__cxx11::string::string((string *)&DAT_004bb140,&DAT_004864c8,aaStack_9610);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9610);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb140,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004397ec to 004397ef has its CatchHandler @ 00444858 */
    std::__cxx11::string::string((string *)&DAT_004bb160,&DAT_004864e8,aaStack_9608);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9608);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb160,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439830 to 00439833 has its CatchHandler @ 0044486c */
    std::__cxx11::string::string((string *)&DAT_004bb180,&LAB_004864f8,aaStack_9600);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9600);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb180,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439874 to 00439877 has its CatchHandler @ 00444880 */
    std::__cxx11::string::string((string *)&DAT_004bb1a0,&DAT_00486508,aaStack_95f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb1a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004398b8 to 004398bb has its CatchHandler @ 00444894 */
    std::__cxx11::string::string((string *)&DAT_004bb1c0,&LAB_00485fe0,aaStack_95f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb1c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004398fc to 004398ff has its CatchHandler @ 004448a8 */
    std::__cxx11::string::string((string *)&DAT_004bb1e0,&DAT_00485ff0,aaStack_95e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb1e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439940 to 00439943 has its CatchHandler @ 004448bc */
    std::__cxx11::string::string((string *)&DAT_004bb200,&DAT_00486518,aaStack_95e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb200,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439984 to 00439987 has its CatchHandler @ 004448d0 */
    std::__cxx11::string::string((string *)&DAT_004bb220,&DAT_00486528,aaStack_95d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb220,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004399c8 to 004399cb has its CatchHandler @ 004448e4 */
    std::__cxx11::string::string((string *)&DAT_004bb240,&DAT_00486540,aaStack_95d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb240,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439a0c to 00439a0f has its CatchHandler @ 004448f8 */
    std::__cxx11::string::string((string *)&DAT_004bb260,&DAT_00486568,aaStack_95c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb260,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439a50 to 00439a53 has its CatchHandler @ 0044490c */
    std::__cxx11::string::string((string *)&DAT_004bb280,&DAT_00486590,aaStack_95c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb280,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439a94 to 00439a97 has its CatchHandler @ 00444920 */
    std::__cxx11::string::string((string *)&DAT_004bb2a0,&DAT_004865b8,aaStack_95b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb2a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439ad8 to 00439adb has its CatchHandler @ 00444934 */
    std::__cxx11::string::string((string *)&DAT_004bb2c0,&DAT_004865e0,aaStack_95b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb2c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439b1c to 00439b1f has its CatchHandler @ 00444948 */
    std::__cxx11::string::string((string *)&DAT_004bb2e0,&DAT_00486610,aaStack_95a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb2e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439b60 to 00439b63 has its CatchHandler @ 0044495c */
    std::__cxx11::string::string((string *)&DAT_004bb300,&DAT_00486640,aaStack_95a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb300,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439ba4 to 00439ba7 has its CatchHandler @ 00444970 */
    std::__cxx11::string::string((string *)&DAT_004bb320,&DAT_00486660,aaStack_9598);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9598);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb320,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439be8 to 00439beb has its CatchHandler @ 00444984 */
    std::__cxx11::string::string((string *)&DAT_004bb340,&DAT_00486680,aaStack_9590);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9590);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb340,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439c2c to 00439c2f has its CatchHandler @ 00444998 */
    std::__cxx11::string::string((string *)&DAT_004bb360,&DAT_004866a0,aaStack_9588);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9588);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb360,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439c70 to 00439c73 has its CatchHandler @ 004449ac */
    std::__cxx11::string::string((string *)&DAT_004bb380,&DAT_004866c0,aaStack_9580);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9580);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb380,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439cb4 to 00439cb7 has its CatchHandler @ 004449c0 */
    std::__cxx11::string::string((string *)&DAT_004bb3a0,&DAT_004866e0,aaStack_9578);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9578);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb3a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439cf8 to 00439cfb has its CatchHandler @ 004449d4 */
    std::__cxx11::string::string((string *)&DAT_004bb3c0,&DAT_00486700,aaStack_9570);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9570);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb3c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439d3c to 00439d3f has its CatchHandler @ 004449e8 */
    std::__cxx11::string::string((string *)&DAT_004bb3e0,&DAT_00486720,aaStack_9568);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9568);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb3e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439d80 to 00439d83 has its CatchHandler @ 004449fc */
    std::__cxx11::string::string((string *)&DAT_004bb400,&DAT_00486740,aaStack_9560);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9560);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb400,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439dc4 to 00439dc7 has its CatchHandler @ 00444a10 */
    std::__cxx11::string::string((string *)&DAT_004bb420,&LAB_00486768,aaStack_9558);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9558);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb420,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439e08 to 00439e0b has its CatchHandler @ 00444a24 */
    std::__cxx11::string::string((string *)&DAT_004bb440,&DAT_00486778,aaStack_9550);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9550);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb440,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439e4c to 00439e4f has its CatchHandler @ 00444a38 */
    std::__cxx11::string::string((string *)&DAT_004bb460,&DAT_004867a0,aaStack_9548);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9548);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb460,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439e90 to 00439e93 has its CatchHandler @ 00444a4c */
    std::__cxx11::string::string((string *)&DAT_004bb480,&DAT_004867b0,aaStack_9540);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9540);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb480,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439ed4 to 00439ed7 has its CatchHandler @ 00444a60 */
    std::__cxx11::string::string((string *)&DAT_004bb4a0,&DAT_004867d8,aaStack_9538);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9538);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb4a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439f18 to 00439f1b has its CatchHandler @ 00444a74 */
    std::__cxx11::string::string((string *)&DAT_004bb4c0,&DAT_004867e8,aaStack_9530);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9530);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb4c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439f5c to 00439f5f has its CatchHandler @ 00444a88 */
    std::__cxx11::string::string((string *)&DAT_004bb4e0,&LAB_00486810,aaStack_9528);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9528);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb4e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439fa0 to 00439fa3 has its CatchHandler @ 00444a9c */
    std::__cxx11::string::string((string *)&DAT_004bb500,&DAT_00486820,aaStack_9520);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9520);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb500,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00439fe4 to 00439fe7 has its CatchHandler @ 00444ab0 */
    std::__cxx11::string::string((string *)&DAT_004bb520,&DAT_00486848,aaStack_9518);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9518);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb520,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a028 to 0043a02b has its CatchHandler @ 00444ac4 */
    std::__cxx11::string::string((string *)&DAT_004bb540,&DAT_00486858,aaStack_9510);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9510);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb540,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a06c to 0043a06f has its CatchHandler @ 00444ad8 */
    std::__cxx11::string::string((string *)&DAT_004bb560,&DAT_00486888,aaStack_9508);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9508);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb560,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a0b0 to 0043a0b3 has its CatchHandler @ 00444aec */
    std::__cxx11::string::string((string *)&DAT_004bb580,&DAT_00486898,aaStack_9500);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9500);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb580,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a0f4 to 0043a0f7 has its CatchHandler @ 00444b00 */
    std::__cxx11::string::string((string *)&DAT_004bb5a0,&LAB_004868c0,aaStack_94f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb5a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a138 to 0043a13b has its CatchHandler @ 00444b14 */
    std::__cxx11::string::string((string *)&DAT_004bb5c0,&DAT_004868d0,aaStack_94f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb5c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a17c to 0043a17f has its CatchHandler @ 00444b28 */
    std::__cxx11::string::string((string *)&DAT_004bb5e0,&DAT_004868f8,aaStack_94e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb5e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a1c0 to 0043a1c3 has its CatchHandler @ 00444b3c */
    std::__cxx11::string::string((string *)&DAT_004bb600,&DAT_00486908,aaStack_94e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb600,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a204 to 0043a207 has its CatchHandler @ 00444b50 */
    std::__cxx11::string::string((string *)&DAT_004bb620,&DAT_00486938,aaStack_94d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb620,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a248 to 0043a24b has its CatchHandler @ 00444b64 */
    std::__cxx11::string::string((string *)&DAT_004bb640,&DAT_00486948,aaStack_94d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb640,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a28c to 0043a28f has its CatchHandler @ 00444b78 */
    std::__cxx11::string::string((string *)&DAT_004bb660,&DAT_00486968,aaStack_94c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb660,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a2d0 to 0043a2d3 has its CatchHandler @ 00444b8c */
    std::__cxx11::string::string((string *)&DAT_004bb680,&DAT_00486988,aaStack_94c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb680,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a314 to 0043a317 has its CatchHandler @ 00444ba0 */
    std::__cxx11::string::string((string *)&DAT_004bb6a0,&DAT_004869a8,aaStack_94b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb6a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a358 to 0043a35b has its CatchHandler @ 00444bb4 */
    std::__cxx11::string::string((string *)&DAT_004bb6c0,&DAT_004869c8,aaStack_94b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb6c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a39c to 0043a39f has its CatchHandler @ 00444bc8 */
    std::__cxx11::string::string((string *)&DAT_004bb6e0,&DAT_004869e8,aaStack_94a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb6e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a3e0 to 0043a3e3 has its CatchHandler @ 00444bdc */
    std::__cxx11::string::string((string *)&DAT_004bb700,&DAT_00486a08,aaStack_94a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb700,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a424 to 0043a427 has its CatchHandler @ 00444bf0 */
    std::__cxx11::string::string((string *)&DAT_004bb720,&DAT_00486a08,aaStack_9498);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9498);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb720,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a468 to 0043a46b has its CatchHandler @ 00444c04 */
    std::__cxx11::string::string((string *)&DAT_004bb740,&DAT_00486a20,aaStack_9490);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9490);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb740,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a4ac to 0043a4af has its CatchHandler @ 00444c18 */
    std::__cxx11::string::string((string *)&DAT_004bb760,&DAT_00486a20,aaStack_9488);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9488);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb760,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a4f0 to 0043a4f3 has its CatchHandler @ 00444c2c */
    std::__cxx11::string::string((string *)&DAT_004bb780,&DAT_00486a38,aaStack_9480);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9480);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb780,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a534 to 0043a537 has its CatchHandler @ 00444c40 */
    std::__cxx11::string::string((string *)&DAT_004bb7a0,&DAT_00486a58,aaStack_9478);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9478);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb7a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a578 to 0043a57b has its CatchHandler @ 00444c54 */
    std::__cxx11::string::string((string *)&DAT_004bb7c0,&DAT_00486a78,aaStack_9470);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9470);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb7c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a5bc to 0043a5bf has its CatchHandler @ 00444c68 */
    std::__cxx11::string::string((string *)&DAT_004bb7e0,&DAT_00486a78,aaStack_9468);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9468);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb7e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a600 to 0043a603 has its CatchHandler @ 00444c7c */
    std::__cxx11::string::string((string *)&DAT_004bb800,&DAT_00486a90,aaStack_9460);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9460);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb800,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a644 to 0043a647 has its CatchHandler @ 00444c90 */
    std::__cxx11::string::string((string *)&DAT_004bb820,&DAT_00486a90,aaStack_9458);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9458);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb820,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a688 to 0043a68b has its CatchHandler @ 00444ca4 */
    std::__cxx11::string::string((string *)&DAT_004bb840,&DAT_00486aa0,aaStack_9450);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9450);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb840,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a6cc to 0043a6cf has its CatchHandler @ 00444cb8 */
    std::__cxx11::string::string((string *)&DAT_004bb860,&DAT_00486aa0,aaStack_9448);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9448);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb860,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a710 to 0043a713 has its CatchHandler @ 00444ccc */
    std::__cxx11::string::string((string *)&DAT_004bb880,&DAT_00486ab8,aaStack_9440);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9440);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb880,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a754 to 0043a757 has its CatchHandler @ 00444ce0 */
    std::__cxx11::string::string((string *)&DAT_004bb8a0,&DAT_00486ab8,aaStack_9438);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9438);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb8a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a798 to 0043a79b has its CatchHandler @ 00444cf4 */
    std::__cxx11::string::string((string *)&DAT_004bb8c0,&DAT_00486ad0,aaStack_9430);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9430);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb8c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a7dc to 0043a7df has its CatchHandler @ 00444d08 */
    std::__cxx11::string::string((string *)&DAT_004bb8e0,&DAT_00486ae8,aaStack_9428);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9428);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb8e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a820 to 0043a823 has its CatchHandler @ 00444d1c */
    std::__cxx11::string::string((string *)&DAT_004bb900,&DAT_00486b00,aaStack_9420);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9420);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb900,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a864 to 0043a867 has its CatchHandler @ 00444d30 */
    std::__cxx11::string::string((string *)&DAT_004bb920,&DAT_00486b18,aaStack_9418);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9418);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb920,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a8a8 to 0043a8ab has its CatchHandler @ 00444d44 */
    std::__cxx11::string::string((string *)&DAT_004bb940,&DAT_00486b28,aaStack_9410);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9410);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb940,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a8ec to 0043a8ef has its CatchHandler @ 00444d58 */
    std::__cxx11::string::string((string *)&DAT_004bb960,&DAT_00486b40,aaStack_9408);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9408);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb960,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a930 to 0043a933 has its CatchHandler @ 00444d6c */
    std::__cxx11::string::string((string *)&DAT_004bb980,&DAT_00486b58,aaStack_9400);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9400);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb980,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a974 to 0043a977 has its CatchHandler @ 00444d80 */
    std::__cxx11::string::string((string *)&DAT_004bb9a0,&DAT_00486b70,aaStack_93f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb9a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a9b8 to 0043a9bb has its CatchHandler @ 00444d94 */
    std::__cxx11::string::string((string *)&DAT_004bb9c0,&DAT_00486b80,aaStack_93f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb9c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043a9fc to 0043a9ff has its CatchHandler @ 00444da8 */
    std::__cxx11::string::string((string *)&DAT_004bb9e0,&DAT_00486b80,aaStack_93e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bb9e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043aa40 to 0043aa43 has its CatchHandler @ 00444dbc */
    std::__cxx11::string::string((string *)&DAT_004bba00,&DAT_00486ba0,aaStack_93e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bba00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043aa84 to 0043aa87 has its CatchHandler @ 00444dd0 */
    std::__cxx11::string::string((string *)&DAT_004bba20,&DAT_00486bb0,aaStack_93d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bba20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043aac8 to 0043aacb has its CatchHandler @ 00444de4 */
    std::__cxx11::string::string((string *)&DAT_004bba40,&DAT_00486bd0,aaStack_93d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bba40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ab0c to 0043ab0f has its CatchHandler @ 00444df8 */
    std::__cxx11::string::string((string *)&DAT_004bba60,&DAT_00486bd0,aaStack_93c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bba60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ab50 to 0043ab53 has its CatchHandler @ 00444e0c */
    std::__cxx11::string::string((string *)&DAT_004bba80,"",aaStack_93c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bba80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ab94 to 0043ab97 has its CatchHandler @ 00444e20 */
    std::__cxx11::string::string((string *)&DAT_004bbaa0,&DAT_00486be8,aaStack_93b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbaa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043abd8 to 0043abdb has its CatchHandler @ 00444e34 */
    std::__cxx11::string::string((string *)&DAT_004bbac0,"",aaStack_93b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbac0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ac1c to 0043ac1f has its CatchHandler @ 00444e48 */
    std::__cxx11::string::string((string *)&DAT_004bbae0,&DAT_00486c10,aaStack_93a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbae0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ac60 to 0043ac63 has its CatchHandler @ 00444e5c */
    std::__cxx11::string::string((string *)&DAT_004bbb00,"",aaStack_93a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbb00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043aca4 to 0043aca7 has its CatchHandler @ 00444e70 */
    std::__cxx11::string::string((string *)&DAT_004bbb20,&DAT_00486c28,aaStack_9398);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9398);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbb20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ace8 to 0043aceb has its CatchHandler @ 00444e84 */
    std::__cxx11::string::string((string *)&DAT_004bbb40,"",aaStack_9390);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9390);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbb40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ad2c to 0043ad2f has its CatchHandler @ 00444e98 */
    std::__cxx11::string::string((string *)&DAT_004bbb60,&DAT_00486c40,aaStack_9388);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9388);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbb60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ad70 to 0043ad73 has its CatchHandler @ 00444eac */
    std::__cxx11::string::string((string *)&DAT_004bbb80,"",aaStack_9380);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9380);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbb80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043adb4 to 0043adb7 has its CatchHandler @ 00444ec0 */
    std::__cxx11::string::string((string *)&DAT_004bbba0,&DAT_00486c68,aaStack_9378);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9378);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbba0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043adf8 to 0043adfb has its CatchHandler @ 00444ed4 */
    std::__cxx11::string::string((string *)&DAT_004bbbc0,"",aaStack_9370);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9370);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbbc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ae3c to 0043ae3f has its CatchHandler @ 00444ee8 */
    std::__cxx11::string::string((string *)&DAT_004bbbe0,&DAT_00486c88,aaStack_9368);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9368);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbbe0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ae80 to 0043ae83 has its CatchHandler @ 00444efc */
    std::__cxx11::string::string((string *)&DAT_004bbc00,"",aaStack_9360);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9360);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbc00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043aec4 to 0043aec7 has its CatchHandler @ 00444f10 */
    std::__cxx11::string::string((string *)&DAT_004bbc20,&DAT_00486c98,aaStack_9358);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9358);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbc20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043af08 to 0043af0b has its CatchHandler @ 00444f24 */
    std::__cxx11::string::string((string *)&DAT_004bbc40,"",aaStack_9350);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9350);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbc40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043af4c to 0043af4f has its CatchHandler @ 00444f38 */
    std::__cxx11::string::string((string *)&DAT_004bbc60,&DAT_00486ca8,aaStack_9348);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9348);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbc60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043af90 to 0043af93 has its CatchHandler @ 00444f4c */
    std::__cxx11::string::string((string *)&DAT_004bbc80,&DAT_00486ce8,aaStack_9340);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9340);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbc80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043afd4 to 0043afd7 has its CatchHandler @ 00444f60 */
    std::__cxx11::string::string((string *)&DAT_004bbca0,&DAT_00486cf8,aaStack_9338);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9338);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbca0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b018 to 0043b01b has its CatchHandler @ 00444f74 */
    std::__cxx11::string::string((string *)&DAT_004bbcc0,&DAT_00486d20,aaStack_9330);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9330);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbcc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b05c to 0043b05f has its CatchHandler @ 00444f88 */
    std::__cxx11::string::string((string *)&DAT_004bbce0,&DAT_00486d30,aaStack_9328);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9328);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbce0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b0a0 to 0043b0a3 has its CatchHandler @ 00444f9c */
    std::__cxx11::string::string((string *)&DAT_004bbd00,&DAT_00486d20,aaStack_9320);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9320);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbd00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b0e4 to 0043b0e7 has its CatchHandler @ 00444fb0 */
    std::__cxx11::string::string((string *)&DAT_004bbd20,&DAT_00486d30,aaStack_9318);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9318);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbd20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b128 to 0043b12b has its CatchHandler @ 00444fc4 */
    std::__cxx11::string::string((string *)&DAT_004bbd40,&DAT_00486d58,aaStack_9310);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9310);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbd40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b16c to 0043b16f has its CatchHandler @ 00444fd8 */
    std::__cxx11::string::string((string *)&DAT_004bbd60,&DAT_00486d68,aaStack_9308);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9308);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbd60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b1b0 to 0043b1b3 has its CatchHandler @ 00444fec */
    std::__cxx11::string::string((string *)&DAT_004bbd80,&DAT_00486d88,aaStack_9300);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9300);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbd80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b1f4 to 0043b1f7 has its CatchHandler @ 00445000 */
    std::__cxx11::string::string((string *)&DAT_004bbda0,&DAT_00486d98,aaStack_92f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbda0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b238 to 0043b23b has its CatchHandler @ 00445014 */
    std::__cxx11::string::string((string *)&DAT_004bbdc0,&DAT_00486db8,aaStack_92f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbdc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b27c to 0043b27f has its CatchHandler @ 00445028 */
    std::__cxx11::string::string((string *)&DAT_004bbde0,&DAT_00486dc8,aaStack_92e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbde0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b2c0 to 0043b2c3 has its CatchHandler @ 0044503c */
    std::__cxx11::string::string((string *)&DAT_004bbe00,&DAT_00486de8,aaStack_92e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbe00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b304 to 0043b307 has its CatchHandler @ 00445050 */
    std::__cxx11::string::string((string *)&DAT_004bbe20,&DAT_00486df8,aaStack_92d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbe20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b348 to 0043b34b has its CatchHandler @ 00445064 */
    std::__cxx11::string::string((string *)&DAT_004bbe40,&DAT_00486e18,aaStack_92d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbe40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b38c to 0043b38f has its CatchHandler @ 00445078 */
    std::__cxx11::string::string((string *)&DAT_004bbe60,&DAT_00486e28,aaStack_92c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbe60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b3d0 to 0043b3d3 has its CatchHandler @ 0044508c */
    std::__cxx11::string::string((string *)&DAT_004bbe80,&DAT_00486e50,aaStack_92c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbe80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b414 to 0043b417 has its CatchHandler @ 004450a0 */
    std::__cxx11::string::string((string *)&DAT_004bbea0,&DAT_00486e60,aaStack_92b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbea0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b458 to 0043b45b has its CatchHandler @ 004450b4 */
    std::__cxx11::string::string((string *)&DAT_004bbec0,&DAT_00486e98,aaStack_92b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbec0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b49c to 0043b49f has its CatchHandler @ 004450c8 */
    std::__cxx11::string::string((string *)&DAT_004bbee0,&DAT_00486ea8,aaStack_92a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbee0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b4e0 to 0043b4e3 has its CatchHandler @ 004450dc */
    std::__cxx11::string::string((string *)&DAT_004bbf00,&DAT_00486ed0,aaStack_92a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbf00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b524 to 0043b527 has its CatchHandler @ 004450f0 */
    std::__cxx11::string::string((string *)&DAT_004bbf20,&DAT_00486ef0,aaStack_9298);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9298);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbf20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b568 to 0043b56b has its CatchHandler @ 00445104 */
    std::__cxx11::string::string((string *)&DAT_004bbf40,&DAT_00486f08,aaStack_9290);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9290);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbf40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b5ac to 0043b5af has its CatchHandler @ 00445118 */
    std::__cxx11::string::string((string *)&DAT_004bbf60,&DAT_00486f18,aaStack_9288);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9288);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbf60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b5f0 to 0043b5f3 has its CatchHandler @ 0044512c */
    std::__cxx11::string::string((string *)&DAT_004bbf80,&DAT_00486f28,aaStack_9280);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9280);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbf80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b634 to 0043b637 has its CatchHandler @ 00445140 */
    std::__cxx11::string::string((string *)&DAT_004bbfa0,&DAT_00486f38,aaStack_9278);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9278);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbfa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b678 to 0043b67b has its CatchHandler @ 00445154 */
    std::__cxx11::string::string((string *)&DAT_004bbfc0,&DAT_00486f48,aaStack_9270);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9270);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbfc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b6bc to 0043b6bf has its CatchHandler @ 00445168 */
    std::__cxx11::string::string((string *)&DAT_004bbfe0,&DAT_00486f50,aaStack_9268);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9268);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bbfe0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b700 to 0043b703 has its CatchHandler @ 0044517c */
    std::__cxx11::string::string((string *)&DAT_004bc000,&DAT_00486f60,aaStack_9260);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9260);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc000,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b744 to 0043b747 has its CatchHandler @ 00445190 */
    std::__cxx11::string::string((string *)&DAT_004bc020,&DAT_00486f68,aaStack_9258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9258);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc020,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b788 to 0043b78b has its CatchHandler @ 004451a4 */
    std::__cxx11::string::string((string *)&DAT_004bc040,&DAT_00486f78,aaStack_9250);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9250);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc040,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b7cc to 0043b7cf has its CatchHandler @ 004451b8 */
    std::__cxx11::string::string((string *)&DAT_004bc060,&DAT_00486f80,aaStack_9248);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9248);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc060,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b810 to 0043b813 has its CatchHandler @ 004451cc */
    std::__cxx11::string::string((string *)&DAT_004bc080,&DAT_00486f90,aaStack_9240);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9240);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc080,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b854 to 0043b857 has its CatchHandler @ 004451e0 */
    std::__cxx11::string::string((string *)&DAT_004bc0a0,&DAT_00486fa0,aaStack_9238);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9238);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc0a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b898 to 0043b89b has its CatchHandler @ 004451f4 */
    std::__cxx11::string::string((string *)&DAT_004bc0c0,&DAT_00486fb0,aaStack_9230);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9230);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc0c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b8dc to 0043b8df has its CatchHandler @ 00445208 */
    std::__cxx11::string::string((string *)&DAT_004bc0e0,&DAT_00486fb8,aaStack_9228);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9228);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc0e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b920 to 0043b923 has its CatchHandler @ 0044521c */
    std::__cxx11::string::string((string *)&DAT_004bc100,&DAT_00486fc8,aaStack_9220);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9220);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc100,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b964 to 0043b967 has its CatchHandler @ 00445230 */
    std::__cxx11::string::string((string *)&DAT_004bc120,&DAT_00486fd8,aaStack_9218);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9218);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc120,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b9a8 to 0043b9ab has its CatchHandler @ 00445244 */
    std::__cxx11::string::string((string *)&DAT_004bc140,&DAT_00486fe8,aaStack_9210);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9210);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc140,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043b9ec to 0043b9ef has its CatchHandler @ 00445258 */
    std::__cxx11::string::string((string *)&DAT_004bc160,&DAT_00486ff0,aaStack_9208);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9208);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc160,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ba30 to 0043ba33 has its CatchHandler @ 0044526c */
    std::__cxx11::string::string((string *)&DAT_004bc180,&DAT_00487000,aaStack_9200);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9200);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc180,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ba74 to 0043ba77 has its CatchHandler @ 00445280 */
    std::__cxx11::string::string((string *)&DAT_004bc1a0,&DAT_00487010,aaStack_91f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc1a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bab8 to 0043babb has its CatchHandler @ 00445294 */
    std::__cxx11::string::string((string *)&DAT_004bc1c0,&DAT_00487020,aaStack_91f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc1c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bafc to 0043baff has its CatchHandler @ 004452a8 */
    std::__cxx11::string::string((string *)&DAT_004bc1e0,&DAT_00487030,aaStack_91e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc1e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bb40 to 0043bb43 has its CatchHandler @ 004452bc */
    std::__cxx11::string::string((string *)&DAT_004bc200,&DAT_00487048,aaStack_91e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc200,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bb84 to 0043bb87 has its CatchHandler @ 004452d0 */
    std::__cxx11::string::string((string *)&DAT_004bc220,&DAT_00487050,aaStack_91d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc220,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bbc8 to 0043bbcb has its CatchHandler @ 004452e4 */
    std::__cxx11::string::string((string *)&DAT_004bc240,&DAT_00487060,aaStack_91d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc240,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bc0c to 0043bc0f has its CatchHandler @ 004452f8 */
    std::__cxx11::string::string((string *)&DAT_004bc260,&DAT_00487068,aaStack_91c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc260,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bc50 to 0043bc53 has its CatchHandler @ 0044530c */
    std::__cxx11::string::string((string *)&DAT_004bc280,&DAT_00487078,aaStack_91c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc280,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bc94 to 0043bc97 has its CatchHandler @ 00445320 */
    std::__cxx11::string::string((string *)&DAT_004bc2a0,&DAT_00487080,aaStack_91b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc2a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bcd8 to 0043bcdb has its CatchHandler @ 00445334 */
    std::__cxx11::string::string((string *)&DAT_004bc2c0,&DAT_00487090,aaStack_91b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc2c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bd1c to 0043bd1f has its CatchHandler @ 00445348 */
    std::__cxx11::string::string((string *)&DAT_004bc2e0,&DAT_004870a0,aaStack_91a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc2e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bd60 to 0043bd63 has its CatchHandler @ 0044535c */
    std::__cxx11::string::string((string *)&DAT_004bc300,&DAT_004870b8,aaStack_91a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc300,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bda4 to 0043bda7 has its CatchHandler @ 00445370 */
    std::__cxx11::string::string((string *)&DAT_004bc320,&DAT_004870c0,aaStack_9198);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9198);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc320,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bde8 to 0043bdeb has its CatchHandler @ 00445384 */
    std::__cxx11::string::string((string *)&DAT_004bc340,&DAT_004870d0,aaStack_9190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9190);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc340,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043be2c to 0043be2f has its CatchHandler @ 00445398 */
    std::__cxx11::string::string((string *)&DAT_004bc360,&DAT_004870e0,aaStack_9188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9188);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc360,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043be70 to 0043be73 has its CatchHandler @ 004453ac */
    std::__cxx11::string::string((string *)&DAT_004bc380,&DAT_004870f8,aaStack_9180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9180);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc380,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043beb4 to 0043beb7 has its CatchHandler @ 004453c0 */
    std::__cxx11::string::string((string *)&DAT_004bc3a0,&DAT_00487108,aaStack_9178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9178);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc3a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bef8 to 0043befb has its CatchHandler @ 004453d4 */
    std::__cxx11::string::string((string *)&DAT_004bc3c0,&LAB_00487120,aaStack_9170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9170);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc3c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bf3c to 0043bf3f has its CatchHandler @ 004453e8 */
    std::__cxx11::string::string((string *)&DAT_004bc3e0,&DAT_00487128,aaStack_9168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9168);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc3e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bf80 to 0043bf83 has its CatchHandler @ 004453fc */
    std::__cxx11::string::string((string *)&DAT_004bc400,&DAT_00487138,aaStack_9160);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9160);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc400,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043bfc4 to 0043bfc7 has its CatchHandler @ 00445410 */
    std::__cxx11::string::string((string *)&DAT_004bc420,&DAT_00487140,aaStack_9158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9158);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc420,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c008 to 0043c00b has its CatchHandler @ 00445424 */
    std::__cxx11::string::string((string *)&DAT_004bc440,&DAT_00487150,aaStack_9150);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9150);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc440,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c04c to 0043c04f has its CatchHandler @ 00445438 */
    std::__cxx11::string::string((string *)&DAT_004bc460,&DAT_00487160,aaStack_9148);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9148);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc460,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c090 to 0043c093 has its CatchHandler @ 0044544c */
    std::__cxx11::string::string((string *)&DAT_004bc480,&DAT_00487170,aaStack_9140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9140);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc480,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c0d4 to 0043c0d7 has its CatchHandler @ 00445460 */
    std::__cxx11::string::string((string *)&DAT_004bc4a0,&DAT_00487178,aaStack_9138);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9138);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc4a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c118 to 0043c11b has its CatchHandler @ 00445474 */
    std::__cxx11::string::string((string *)&DAT_004bc4c0,&DAT_00487188,aaStack_9130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9130);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc4c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c15c to 0043c15f has its CatchHandler @ 00445488 */
    std::__cxx11::string::string((string *)&DAT_004bc4e0,&DAT_00487198,aaStack_9128);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9128);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc4e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c1a0 to 0043c1a3 has its CatchHandler @ 0044549c */
    std::__cxx11::string::string((string *)&DAT_004bc500,&DAT_004871a8,aaStack_9120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9120);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc500,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c1e4 to 0043c1e7 has its CatchHandler @ 004454b0 */
    std::__cxx11::string::string((string *)&DAT_004bc520,&DAT_004871b8,aaStack_9118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9118);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc520,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c228 to 0043c22b has its CatchHandler @ 004454c4 */
    std::__cxx11::string::string((string *)&DAT_004bc540,&DAT_004871d0,aaStack_9110);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9110);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc540,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c26c to 0043c26f has its CatchHandler @ 004454d8 */
    std::__cxx11::string::string((string *)&DAT_004bc560,&DAT_004871e0,aaStack_9108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9108);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc560,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c2b0 to 0043c2b3 has its CatchHandler @ 004454ec */
    std::__cxx11::string::string((string *)&DAT_004bc580,&DAT_004871f0,aaStack_9100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9100);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc580,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c2f4 to 0043c2f7 has its CatchHandler @ 00445500 */
    std::__cxx11::string::string((string *)&DAT_004bc5a0,&DAT_004871f8,aaStack_90f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc5a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c338 to 0043c33b has its CatchHandler @ 00445514 */
    std::__cxx11::string::string((string *)&DAT_004bc5c0,&DAT_00487208,aaStack_90f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc5c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c37c to 0043c37f has its CatchHandler @ 00445528 */
    std::__cxx11::string::string((string *)&DAT_004bc5e0,&DAT_00487210,aaStack_90e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc5e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c3c0 to 0043c3c3 has its CatchHandler @ 0044553c */
    std::__cxx11::string::string((string *)&DAT_004bc600,&DAT_00487220,aaStack_90e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc600,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c404 to 0043c407 has its CatchHandler @ 00445550 */
    std::__cxx11::string::string((string *)&DAT_004bc620,&DAT_00487230,aaStack_90d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc620,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c448 to 0043c44b has its CatchHandler @ 00445564 */
    std::__cxx11::string::string((string *)&DAT_004bc640,&DAT_00487248,aaStack_90d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc640,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c48c to 0043c48f has its CatchHandler @ 00445578 */
    std::__cxx11::string::string((string *)&DAT_004bc660,&DAT_00487258,aaStack_90c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc660,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c4d0 to 0043c4d3 has its CatchHandler @ 0044558c */
    std::__cxx11::string::string((string *)&DAT_004bc680,&DAT_00487270,aaStack_90c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc680,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c514 to 0043c517 has its CatchHandler @ 004455a0 */
    std::__cxx11::string::string((string *)&DAT_004bc6a0,&DAT_00487280,aaStack_90b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc6a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c558 to 0043c55b has its CatchHandler @ 004455b4 */
    std::__cxx11::string::string((string *)&DAT_004bc6c0,&DAT_00487290,aaStack_90b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc6c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c59c to 0043c59f has its CatchHandler @ 004455c8 */
    std::__cxx11::string::string((string *)&DAT_004bc6e0,&DAT_004872a8,aaStack_90a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc6e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c5e0 to 0043c5e3 has its CatchHandler @ 004455dc */
    std::__cxx11::string::string((string *)&DAT_004bc700,&DAT_004872c8,aaStack_90a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc700,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c624 to 0043c627 has its CatchHandler @ 004455f0 */
    std::__cxx11::string::string((string *)&DAT_004bc720,&DAT_004872d8,aaStack_9098);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9098);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc720,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c668 to 0043c66b has its CatchHandler @ 00445604 */
    std::__cxx11::string::string((string *)&DAT_004bc740,&DAT_004872f0,aaStack_9090);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9090);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc740,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c6ac to 0043c6af has its CatchHandler @ 00445618 */
    std::__cxx11::string::string((string *)&DAT_004bc760,&DAT_00487300,aaStack_9088);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9088);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc760,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c6f0 to 0043c6f3 has its CatchHandler @ 0044562c */
    std::__cxx11::string::string((string *)&DAT_004bc780,&DAT_00487318,aaStack_9080);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9080);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc780,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c734 to 0043c737 has its CatchHandler @ 00445640 */
    std::__cxx11::string::string((string *)&DAT_004bc7a0,&DAT_00487328,aaStack_9078);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9078);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc7a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c778 to 0043c77b has its CatchHandler @ 00445654 */
    std::__cxx11::string::string((string *)&DAT_004bc7c0,&DAT_00487340,aaStack_9070);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9070);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc7c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c7bc to 0043c7bf has its CatchHandler @ 00445668 */
    std::__cxx11::string::string((string *)&DAT_004bc7e0,&DAT_00487348,aaStack_9068);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9068);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc7e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c800 to 0043c803 has its CatchHandler @ 0044567c */
    std::__cxx11::string::string((string *)&DAT_004bc800,&DAT_00487358,aaStack_9060);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9060);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc800,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c844 to 0043c847 has its CatchHandler @ 00445690 */
    std::__cxx11::string::string((string *)&DAT_004bc820,&DAT_00487360,aaStack_9058);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9058);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc820,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c888 to 0043c88b has its CatchHandler @ 004456a4 */
    std::__cxx11::string::string((string *)&DAT_004bc840,&LAB_00487370,aaStack_9050);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9050);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc840,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c8cc to 0043c8cf has its CatchHandler @ 004456b8 */
    std::__cxx11::string::string((string *)&DAT_004bc860,&DAT_00487378,aaStack_9048);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9048);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc860,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c910 to 0043c913 has its CatchHandler @ 004456cc */
    std::__cxx11::string::string((string *)&DAT_004bc880,&DAT_00487388,aaStack_9040);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9040);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc880,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c954 to 0043c957 has its CatchHandler @ 004456e0 */
    std::__cxx11::string::string((string *)&DAT_004bc8a0,&DAT_00487398,aaStack_9038);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9038);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc8a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c998 to 0043c99b has its CatchHandler @ 004456f4 */
    std::__cxx11::string::string((string *)&DAT_004bc8c0,&LAB_004873b0,aaStack_9030);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9030);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc8c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043c9dc to 0043c9df has its CatchHandler @ 00445708 */
    std::__cxx11::string::string((string *)&DAT_004bc8e0,&DAT_004873b8,aaStack_9028);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9028);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc8e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ca20 to 0043ca23 has its CatchHandler @ 0044571c */
    std::__cxx11::string::string((string *)&DAT_004bc900,&DAT_004873c8,aaStack_9020);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9020);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc900,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ca64 to 0043ca67 has its CatchHandler @ 00445730 */
    std::__cxx11::string::string((string *)&DAT_004bc920,&DAT_004873e0,aaStack_9018);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9018);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc920,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043caa8 to 0043caab has its CatchHandler @ 00445744 */
    std::__cxx11::string::string((string *)&DAT_004bc940,&DAT_00487400,aaStack_9010);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9010);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc940,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043caec to 0043caef has its CatchHandler @ 00445758 */
    std::__cxx11::string::string((string *)&DAT_004bc960,&DAT_00487410,aaStack_9008);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9008);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc960,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cb30 to 0043cb33 has its CatchHandler @ 0044576c */
    std::__cxx11::string::string((string *)&DAT_004bc980,&DAT_00487428,aaStack_9000);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9000);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc980,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cb74 to 0043cb77 has its CatchHandler @ 00445780 */
    std::__cxx11::string::string((string *)&DAT_004bc9a0,&DAT_00487430,aaStack_8ff8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8ff8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc9a0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cbb8 to 0043cbbb has its CatchHandler @ 00445794 */
    std::__cxx11::string::string((string *)&DAT_004bc9c0,&DAT_00487440,aaStack_8ff0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8ff0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc9c0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cbfc to 0043cbff has its CatchHandler @ 004457a8 */
    std::__cxx11::string::string((string *)&DAT_004bc9e0,&DAT_00487450,aaStack_8fe8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fe8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bc9e0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cc40 to 0043cc43 has its CatchHandler @ 004457bc */
    std::__cxx11::string::string((string *)&DAT_004bca00,&DAT_00487460,aaStack_8fe0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fe0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bca00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cc84 to 0043cc87 has its CatchHandler @ 004457d0 */
    std::__cxx11::string::string((string *)&DAT_004bca20,&DAT_00487478,aaStack_8fd8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fd8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bca20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ccc8 to 0043cccb has its CatchHandler @ 004457e4 */
    std::__cxx11::string::string((string *)&DAT_004bca40,&LAB_00487498,aaStack_8fd0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fd0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bca40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cd0c to 0043cd0f has its CatchHandler @ 004457f8 */
    std::__cxx11::string::string((string *)&DAT_004bca60,&DAT_004874a0,aaStack_8fc8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fc8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bca60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cd50 to 0043cd53 has its CatchHandler @ 0044580c */
    std::__cxx11::string::string((string *)&DAT_004bca80,&DAT_004874b0,aaStack_8fc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bca80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cd94 to 0043cd97 has its CatchHandler @ 00445820 */
    std::__cxx11::string::string((string *)&DAT_004bcaa0,&DAT_004874b8,aaStack_8fb8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcaa0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cdd8 to 0043cddb has its CatchHandler @ 00445834 */
    std::__cxx11::string::string((string *)&DAT_004bcac0,&DAT_004874c8,aaStack_8fb0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcac0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ce1c to 0043ce1f has its CatchHandler @ 00445848 */
    std::__cxx11::string::string((string *)&DAT_004bcae0,&DAT_004874d0,aaStack_8fa8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fa8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcae0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043ce60 to 0043ce63 has its CatchHandler @ 0044585c */
    std::__cxx11::string::string((string *)&DAT_004bcb00,&DAT_004874e0,aaStack_8fa0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fa0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcb00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cea4 to 0043cea7 has its CatchHandler @ 00445870 */
    std::__cxx11::string::string((string *)&DAT_004bcb20,&DAT_004874f0,aaStack_8f98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcb20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cee8 to 0043ceeb has its CatchHandler @ 00445884 */
    std::__cxx11::string::string((string *)&DAT_004bcb40,&DAT_00487508,aaStack_8f90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcb40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cf2c to 0043cf2f has its CatchHandler @ 00445898 */
    std::__cxx11::string::string((string *)&DAT_004bcb60,&DAT_00487518,aaStack_8f88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcb60,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cf70 to 0043cf73 has its CatchHandler @ 004458ac */
    std::__cxx11::string::string((string *)&DAT_004bcb80,&DAT_00487530,aaStack_8f80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcb80,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cfb4 to 0043cfb7 has its CatchHandler @ 004458c0 */
    std::__cxx11::string::string((string *)&DAT_004bcba0,&DAT_00487540,aaStack_8f78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcba0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043cff8 to 0043cffb has its CatchHandler @ 004458d4 */
    std::__cxx11::string::string((string *)&DAT_004bcbc0,&DAT_00487558,aaStack_8f70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcbc0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043d03c to 0043d03f has its CatchHandler @ 004458e8 */
    std::__cxx11::string::string((string *)&DAT_004bcbe0,&DAT_00487568,aaStack_8f68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcbe0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043d080 to 0043d083 has its CatchHandler @ 004458fc */
    std::__cxx11::string::string((string *)&DAT_004bcc00,&DAT_00487580,aaStack_8f60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcc00,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043d0c4 to 0043d0c7 has its CatchHandler @ 00445910 */
    std::__cxx11::string::string((string *)&DAT_004bcc20,&DAT_00487588,aaStack_8f58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcc20,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043d108 to 0043d10b has its CatchHandler @ 00445924 */
    std::__cxx11::string::string((string *)&DAT_004bcc40,&DAT_00487598,aaStack_8f50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcc40,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0043d14c to 0043d14f has its CatchHandler @ 00445938 */
    std::__cxx11::string::string((string *)&DAT_004bcc60,&DAT_004875a0,aaStack_8f48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bcc60,&DAT_004b5470);
    local_47ac = 1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_47a8,3,1,0,10,&DAT_004b9280,&DAT_004b92a0);
                    /* try { // try from 0043d1c8 to 0043d20b has its CatchHandler @ 00446b64 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8f40,(NotificationID2 *)&local_47ac,aNStack_47a8);
    local_475c = 2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4758,3,1,0,10,&DAT_004b92c0,&DAT_004b92e0);
                    /* try { // try from 0043d224 to 0043d267 has its CatchHandler @ 00446b50 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8ef0,(NotificationID2 *)&local_475c,aNStack_4758);
    local_470c = 3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4708,3,1,0,10,&DAT_004b9300,&DAT_004b9320);
                    /* try { // try from 0043d280 to 0043d2c3 has its CatchHandler @ 00446b3c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8ea0,(NotificationID2 *)&local_470c,aNStack_4708);
    local_46bc = 4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_46b8,3,1,0,0xf,&DAT_004b9340,&DAT_004b9360);
                    /* try { // try from 0043d2dc to 0043d31f has its CatchHandler @ 00446b28 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8e50,(NotificationID2 *)&local_46bc,aNStack_46b8);
    local_466c = 5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4668,3,1,0,0xf,&DAT_004b9380,&DAT_004b93a0);
                    /* try { // try from 0043d338 to 0043d37b has its CatchHandler @ 00446b14 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8e00,(NotificationID2 *)&local_466c,aNStack_4668);
    local_461c = 6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4618,3,1,0,0xb,&DAT_004b93c0,&DAT_004b93e0);
                    /* try { // try from 0043d394 to 0043d3d7 has its CatchHandler @ 00446b00 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8db0,(NotificationID2 *)&local_461c,aNStack_4618);
    local_45cc = 7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_45c8,3,1,0,10,&DAT_004b9400,&DAT_004b9420);
                    /* try { // try from 0043d3f0 to 0043d433 has its CatchHandler @ 00446aec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8d60,(NotificationID2 *)&local_45cc,aNStack_45c8);
    local_457c = 8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4578,3,1,0,10,&DAT_004b9440,&DAT_004b9460);
                    /* try { // try from 0043d44c to 0043d48f has its CatchHandler @ 00446ad8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8d10,(NotificationID2 *)&local_457c,aNStack_4578);
    local_452c = 9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4528,3,1,0,10,&DAT_004b9480,&DAT_004b94a0);
                    /* try { // try from 0043d4a8 to 0043d4eb has its CatchHandler @ 00446ac4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8cc0,(NotificationID2 *)&local_452c,aNStack_4528);
    local_44dc = 10;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_44d8,3,1,0,0xf,&DAT_004b94c0,&DAT_004b94e0);
                    /* try { // try from 0043d504 to 0043d547 has its CatchHandler @ 00446ab0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8c70,(NotificationID2 *)&local_44dc,aNStack_44d8);
    local_448c = 0xb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4488,3,1,0,0xf,&DAT_004b9500,&DAT_004b9520);
                    /* try { // try from 0043d560 to 0043d5a3 has its CatchHandler @ 00446a9c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8c20,(NotificationID2 *)&local_448c,aNStack_4488);
    local_443c = 0xc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4438,3,1,0,0xb,&DAT_004b9540,&DAT_004b9560);
                    /* try { // try from 0043d5bc to 0043d5ff has its CatchHandler @ 00446a88 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8bd0,(NotificationID2 *)&local_443c,aNStack_4438);
    local_43ec = 0xca;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_43e8,3,1,0,10,&DAT_004b9580,&DAT_004b95a0);
                    /* try { // try from 0043d618 to 0043d65b has its CatchHandler @ 00446a74 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8b80,(NotificationID2 *)&local_43ec,aNStack_43e8);
    local_439c = 0xcb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4398,3,1,0,10,&DAT_004b95c0,&DAT_004b95e0);
                    /* try { // try from 0043d674 to 0043d6b7 has its CatchHandler @ 00446a60 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8b30,(NotificationID2 *)&local_439c,aNStack_4398);
    local_434c = 0xcc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4348,3,1,0,10,&DAT_004b9600,&DAT_004b9620);
                    /* try { // try from 0043d6d0 to 0043d713 has its CatchHandler @ 00446a4c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8ae0,(NotificationID2 *)&local_434c,aNStack_4348);
    local_42fc = 0xcd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_42f8,3,1,0,10,&DAT_004b9640,&DAT_004b9660);
                    /* try { // try from 0043d72c to 0043d76f has its CatchHandler @ 00446a38 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8a90,(NotificationID2 *)&local_42fc,aNStack_42f8);
    local_42ac = 0xce;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_42a8,3,1,0,10,&DAT_004b9680,&DAT_004b96a0);
                    /* try { // try from 0043d788 to 0043d7cb has its CatchHandler @ 00446a24 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8a40,(NotificationID2 *)&local_42ac,aNStack_42a8);
    local_425c = 0xcf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4258,3,1,0,0xb,&DAT_004b96c0,&DAT_004b96e0);
                    /* try { // try from 0043d7e4 to 0043d827 has its CatchHandler @ 00446a10 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_89f0,(NotificationID2 *)&local_425c,aNStack_4258);
    local_420c = 0xd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4208,3,1,1,10,&DAT_004b9700,&DAT_004b9720);
                    /* try { // try from 0043d840 to 0043d883 has its CatchHandler @ 004469fc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_89a0,(NotificationID2 *)&local_420c,aNStack_4208);
    local_41bc = 0xe;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_41b8,3,1,1,10,&DAT_004b9740,&DAT_004b9760);
                    /* try { // try from 0043d89c to 0043d8df has its CatchHandler @ 004469e8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8950,(NotificationID2 *)&local_41bc,aNStack_41b8);
    local_416c = 0xf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4168,3,1,0,0x12,&DAT_004b9780,&DAT_004b97a0);
                    /* try { // try from 0043d8f8 to 0043d93b has its CatchHandler @ 004469d4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8900,(NotificationID2 *)&local_416c,aNStack_4168);
    local_411c = 0x10;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4118,3,1,0,0x12,&DAT_004b97c0,&DAT_004b97e0);
                    /* try { // try from 0043d954 to 0043d997 has its CatchHandler @ 004469c0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_88b0,(NotificationID2 *)&local_411c,aNStack_4118);
    local_40cc = 0x11;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_40c8,3,1,0,0x12,&DAT_004b9800,&DAT_004b9820);
                    /* try { // try from 0043d9b0 to 0043d9f3 has its CatchHandler @ 004469ac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8860,(NotificationID2 *)&local_40cc,aNStack_40c8);
    local_407c = 0x12;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4078,3,1,0,0x12,&DAT_004b9840,&DAT_004b9860);
                    /* try { // try from 0043da0c to 0043da4f has its CatchHandler @ 00446998 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8810,(NotificationID2 *)&local_407c,aNStack_4078);
    local_402c = 0x13;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4028,3,1,0,0x12,&DAT_004b9880,&DAT_004b98a0);
                    /* try { // try from 0043da68 to 0043daab has its CatchHandler @ 00446984 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_87c0,(NotificationID2 *)&local_402c,aNStack_4028);
    local_3fdc = 0x14;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3fd8,3,1,0,0x12,&DAT_004b98c0,&DAT_004b98e0);
                    /* try { // try from 0043dac4 to 0043db07 has its CatchHandler @ 00446970 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8770,(NotificationID2 *)&local_3fdc,aNStack_3fd8);
    local_3f8c = 0x15;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3f88,3,1,0,0x12,&DAT_004b9900,&DAT_004b9920);
                    /* try { // try from 0043db20 to 0043db63 has its CatchHandler @ 0044695c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8720,(NotificationID2 *)&local_3f8c,aNStack_3f88);
    local_3f3c = 0x16;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3f38,3,1,0,0x12,&DAT_004b9940,&DAT_004b9960);
                    /* try { // try from 0043db7c to 0043dbbf has its CatchHandler @ 00446948 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_86d0,(NotificationID2 *)&local_3f3c,aNStack_3f38);
    local_3eec = 0x17;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3ee8,3,1,0,0x12,&DAT_004b9980,&DAT_004b99a0);
                    /* try { // try from 0043dbd8 to 0043dc1b has its CatchHandler @ 00446934 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8680,(NotificationID2 *)&local_3eec,aNStack_3ee8);
    local_3e9c = 0x18;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3e98,3,1,0,0x12,&DAT_004b99c0,&DAT_004b99e0);
                    /* try { // try from 0043dc34 to 0043dc77 has its CatchHandler @ 00446920 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8630,(NotificationID2 *)&local_3e9c,aNStack_3e98);
    local_3e4c = 0x19;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3e48,3,1,0,0x12,&DAT_004b9a00,&DAT_004b9a20);
                    /* try { // try from 0043dc90 to 0043dcd3 has its CatchHandler @ 0044690c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_85e0,(NotificationID2 *)&local_3e4c,aNStack_3e48);
    local_3dfc = 0x1a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3df8,3,1,0,0x12,&DAT_004b9a40,&DAT_004b9a60);
                    /* try { // try from 0043dcec to 0043dd2f has its CatchHandler @ 004468f8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8590,(NotificationID2 *)&local_3dfc,aNStack_3df8);
    local_3dac = 0x1b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3da8,3,1,0,0x12,&DAT_004b9a80,&DAT_004b9aa0);
                    /* try { // try from 0043dd48 to 0043dd8b has its CatchHandler @ 004468e4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8540,(NotificationID2 *)&local_3dac,aNStack_3da8);
    local_3d5c = 0x1c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3d58,3,1,0,0x12,&DAT_004b9ac0,&DAT_004b9ae0);
                    /* try { // try from 0043dda4 to 0043dde7 has its CatchHandler @ 004468d0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_84f0,(NotificationID2 *)&local_3d5c,aNStack_3d58);
    local_3d0c = 0x1d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3d08,3,1,0,0x12,&DAT_004b9b00,&DAT_004b9b20);
                    /* try { // try from 0043de00 to 0043de43 has its CatchHandler @ 004468bc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_84a0,(NotificationID2 *)&local_3d0c,aNStack_3d08);
    local_3cbc = 0x1e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3cb8,3,1,0,0x12,&DAT_004b9b40,&DAT_004b9b60);
                    /* try { // try from 0043de5c to 0043de9f has its CatchHandler @ 004468a8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8450,(NotificationID2 *)&local_3cbc,aNStack_3cb8);
    local_3c6c = 0x23;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3c68,3,1,1,0xf,&DAT_004ba340,&DAT_004ba360);
                    /* try { // try from 0043deb8 to 0043defb has its CatchHandler @ 00446894 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8400,(NotificationID2 *)&local_3c6c,aNStack_3c68);
    local_3c1c = 0x24;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3c18,3,1,2,8,&DAT_004ba380,&DAT_004ba3a0);
                    /* try { // try from 0043df14 to 0043df57 has its CatchHandler @ 00446880 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_83b0,(NotificationID2 *)&local_3c1c,aNStack_3c18);
    local_3bcc = 0x22;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3bc8,3,1,0,0x14,&DAT_004b9b80,&DAT_004b9ba0);
                    /* try { // try from 0043df70 to 0043dfb3 has its CatchHandler @ 0044686c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8360,(NotificationID2 *)&local_3bcc,aNStack_3bc8);
    local_3b7c = 0xb5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3b78,3,1,0,0x12,&DAT_004b9bc0,&DAT_004b9be0);
                    /* try { // try from 0043dfcc to 0043e00f has its CatchHandler @ 00446858 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8310,(NotificationID2 *)&local_3b7c,aNStack_3b78);
    local_3b2c = 0xb6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3b28,3,1,0,0x12,&DAT_004b9c00,&DAT_004b9c20);
                    /* try { // try from 0043e028 to 0043e06b has its CatchHandler @ 00446844 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_82c0,(NotificationID2 *)&local_3b2c,aNStack_3b28);
    local_3adc = 0xb7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3ad8,3,1,0,0x12,&DAT_004b9c40,&DAT_004b9c60);
                    /* try { // try from 0043e084 to 0043e0c7 has its CatchHandler @ 00446830 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8270,(NotificationID2 *)&local_3adc,aNStack_3ad8);
    local_3a8c = 0xb8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3a88,3,1,0,0x12,&DAT_004b9c80,&DAT_004b9ca0);
                    /* try { // try from 0043e0e0 to 0043e123 has its CatchHandler @ 0044681c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8220,(NotificationID2 *)&local_3a8c,aNStack_3a88);
    local_3a3c = 0xb9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3a38,3,1,0,0x12,&DAT_004b9cc0,&DAT_004b9ce0);
                    /* try { // try from 0043e13c to 0043e17f has its CatchHandler @ 00446808 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_81d0,(NotificationID2 *)&local_3a3c,aNStack_3a38);
    local_39ec = 0xba;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_39e8,3,1,0,0x12,&DAT_004b9d00,&DAT_004b9d20);
                    /* try { // try from 0043e198 to 0043e1db has its CatchHandler @ 004467f4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8180,(NotificationID2 *)&local_39ec,aNStack_39e8);
    local_399c = 0xbb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3998,3,1,0,0x12,&DAT_004b9d40,&DAT_004b9d60);
                    /* try { // try from 0043e1f4 to 0043e237 has its CatchHandler @ 004467e0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8130,(NotificationID2 *)&local_399c,aNStack_3998);
    local_394c = 0xbc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3948,3,1,0,0x12,&DAT_004b9d80,&DAT_004b9da0);
                    /* try { // try from 0043e250 to 0043e293 has its CatchHandler @ 004467cc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_80e0,(NotificationID2 *)&local_394c,aNStack_3948);
    local_38fc = 0xbd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_38f8,3,1,0,0x12,&DAT_004b9dc0,&DAT_004b9de0);
                    /* try { // try from 0043e2ac to 0043e2ef has its CatchHandler @ 004467b8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8090,(NotificationID2 *)&local_38fc,aNStack_38f8);
    local_38ac = 0xbe;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_38a8,3,1,0,0x12,&DAT_004b9e00,&DAT_004b9e20);
                    /* try { // try from 0043e308 to 0043e34b has its CatchHandler @ 004467a4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8040,(NotificationID2 *)&local_38ac,aNStack_38a8);
    local_385c = 0xbf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3858,3,1,0,0x12,&DAT_004b9e40,&DAT_004b9e60);
                    /* try { // try from 0043e364 to 0043e3a7 has its CatchHandler @ 00446790 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7ff0,(NotificationID2 *)&local_385c,aNStack_3858);
    local_380c = 0xc0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3808,3,1,0,0x12,&DAT_004b9e80,&DAT_004b9ea0);
                    /* try { // try from 0043e3c0 to 0043e403 has its CatchHandler @ 0044677c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7fa0,(NotificationID2 *)&local_380c,aNStack_3808);
    local_37bc = 0xc1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_37b8,3,1,0,0x12,&DAT_004b9ec0,&DAT_004b9ee0);
                    /* try { // try from 0043e41c to 0043e45f has its CatchHandler @ 00446768 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7f50,(NotificationID2 *)&local_37bc,aNStack_37b8);
    local_376c = 0xc2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3768,3,1,0,0x12,&DAT_004b9f00,&DAT_004b9f20);
                    /* try { // try from 0043e480 to 0043e4c3 has its CatchHandler @ 00446754 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7f00,(NotificationID2 *)&local_376c,aNStack_3768);
    local_371c = 0xc3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3718,3,1,0,0x12,&DAT_004b9f40,&DAT_004b9f60);
                    /* try { // try from 0043e4e4 to 0043e527 has its CatchHandler @ 00446740 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7eb0,(NotificationID2 *)&local_371c,aNStack_3718);
    local_36cc = 0xc4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_36c8,3,1,0,0x12,&DAT_004b9f80,&DAT_004b9fa0);
                    /* try { // try from 0043e548 to 0043e58b has its CatchHandler @ 0044672c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7e60,(NotificationID2 *)&local_36cc,aNStack_36c8);
    local_367c = 0xc5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3678,3,1,0,0x12,&DAT_004b9fc0,&DAT_004b9fe0);
                    /* try { // try from 0043e5ac to 0043e5ef has its CatchHandler @ 00446718 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7e10,(NotificationID2 *)&local_367c,aNStack_3678);
    local_362c = 0xc6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3628,3,1,0,0x12,&DAT_004ba000,&DAT_004ba020);
                    /* try { // try from 0043e610 to 0043e653 has its CatchHandler @ 00446704 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7dc0,(NotificationID2 *)&local_362c,aNStack_3628);
    local_35dc = 200;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_35d8,3,1,0,0x12,&DAT_004ba040,&DAT_004ba060);
                    /* try { // try from 0043e674 to 0043e6b7 has its CatchHandler @ 004466f0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7d70,(NotificationID2 *)&local_35dc,aNStack_35d8);
    local_358c = 0xc9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3588,3,1,0,0x14,&DAT_004ba080,&DAT_004ba0a0);
                    /* try { // try from 0043e6d8 to 0043e71b has its CatchHandler @ 004466dc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7d20,(NotificationID2 *)&local_358c,aNStack_3588);
    local_353c = 0xd8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3538,3,5,0,0x14,&DAT_004ba240,&DAT_004ba260);
                    /* try { // try from 0043e73c to 0043e77f has its CatchHandler @ 004466c8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7cd0,(NotificationID2 *)&local_353c,aNStack_3538);
    local_34ec = 0xd9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_34e8,3,5,0,0x14,&DAT_004ba280,&DAT_004ba2a0);
                    /* try { // try from 0043e7a0 to 0043e7e3 has its CatchHandler @ 004466b4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7c80,(NotificationID2 *)&local_34ec,aNStack_34e8);
    local_349c = 0xda;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3498,3,5,0,0x14,&DAT_004ba2c0,&DAT_004ba2e0);
                    /* try { // try from 0043e804 to 0043e847 has its CatchHandler @ 004466a0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7c30,(NotificationID2 *)&local_349c,aNStack_3498);
    local_344c = 0xdb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3448,3,5,0,0x14,&DAT_004ba300,&DAT_004ba320);
                    /* try { // try from 0043e868 to 0043e8ab has its CatchHandler @ 0044668c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7be0,(NotificationID2 *)&local_344c,aNStack_3448);
    local_33fc = 0xdc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_33f8,3,1,0,10,&DAT_004bae80,&DAT_004baea0);
                    /* try { // try from 0043e8cc to 0043e90f has its CatchHandler @ 00446678 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7b90,(NotificationID2 *)&local_33fc,aNStack_33f8);
    local_33ac = 0xdd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_33a8,3,1,0,10,&DAT_004baec0,&DAT_004baee0);
                    /* try { // try from 0043e930 to 0043e973 has its CatchHandler @ 00446664 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7b40,(NotificationID2 *)&local_33ac,aNStack_33a8);
    local_335c = 0xde;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3358,3,1,0,10,&DAT_004baf00,&DAT_004baf20);
                    /* try { // try from 0043e994 to 0043e9d7 has its CatchHandler @ 00446650 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7af0,(NotificationID2 *)&local_335c,aNStack_3358);
    local_330c = 0xdf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3308,3,1,0,10,&DAT_004baf40,&DAT_004baf60);
                    /* try { // try from 0043e9f8 to 0043ea3b has its CatchHandler @ 0044663c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7aa0,(NotificationID2 *)&local_330c,aNStack_3308);
    local_32bc = 0xe3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_32b8,3,1,0,10,&DAT_004ba0c0,&DAT_004ba0e0);
                    /* try { // try from 0043ea5c to 0043ea9f has its CatchHandler @ 00446628 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7a50,(NotificationID2 *)&local_32bc,aNStack_32b8);
    local_326c = 0xe5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3268,3,1,1,0x11,&DAT_004ba100,&DAT_004ba120);
                    /* try { // try from 0043eac0 to 0043eb03 has its CatchHandler @ 00446614 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7a00,(NotificationID2 *)&local_326c,aNStack_3268);
    local_321c = 0xe4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3218,3,1,1,0x12,&DAT_004ba140,&DAT_004ba160);
                    /* try { // try from 0043eb24 to 0043eb67 has its CatchHandler @ 00446600 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_79b0,(NotificationID2 *)&local_321c,aNStack_3218);
    local_31cc = 0x20;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_31c8,3,1,0,0x11,&DAT_004ba180,&DAT_004ba1a0);
                    /* try { // try from 0043eb88 to 0043ebcb has its CatchHandler @ 004465ec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7960,(NotificationID2 *)&local_31cc,aNStack_31c8);
    local_317c = 0xe8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3178,3,1,0,10,&DAT_004ba200,&DAT_004ba220);
                    /* try { // try from 0043ebec to 0043ec2f has its CatchHandler @ 004465d8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7910,(NotificationID2 *)&local_317c,aNStack_3178);
    local_312c = 0x25;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3128,4,2,2,0,&DAT_004ba3c0,&DAT_004ba3e0);
                    /* try { // try from 0043ec50 to 0043ec93 has its CatchHandler @ 004465c4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_78c0,(NotificationID2 *)&local_312c,aNStack_3128);
    local_30dc = 0x26;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_30d8,4,2,2,0,&DAT_004ba400,&DAT_004ba420);
                    /* try { // try from 0043ecb4 to 0043ecf7 has its CatchHandler @ 004465b0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7870,(NotificationID2 *)&local_30dc,aNStack_30d8);
    local_308c = 0x27;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3088,4,2,2,0,&DAT_004ba440,&DAT_004ba460);
                    /* try { // try from 0043ed18 to 0043ed5b has its CatchHandler @ 0044659c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7820,(NotificationID2 *)&local_308c,aNStack_3088);
    local_303c = 0x28;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3038,3,1,0,8,&DAT_004ba480,&DAT_004ba4a0);
                    /* try { // try from 0043ed7c to 0043edbf has its CatchHandler @ 00446588 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_77d0,(NotificationID2 *)&local_303c,aNStack_3038);
    local_2fec = 0x29;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2fe8,4,2,2,0,&DAT_004ba4c0,&DAT_004ba4e0);
                    /* try { // try from 0043ede0 to 0043ee23 has its CatchHandler @ 00446574 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7780,(NotificationID2 *)&local_2fec,aNStack_2fe8);
    local_2f9c = 0x2a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2f98,4,2,2,0,&DAT_004ba500,&DAT_004ba520);
                    /* try { // try from 0043ee44 to 0043ee87 has its CatchHandler @ 00446560 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7730,(NotificationID2 *)&local_2f9c,aNStack_2f98);
    local_2f4c = 0x2b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2f48,4,2,1,0xf,&DAT_004ba540,&DAT_004ba560);
                    /* try { // try from 0043eea8 to 0043eeeb has its CatchHandler @ 0044654c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_76e0,(NotificationID2 *)&local_2f4c,aNStack_2f48);
    local_2efc = 0x2c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2ef8,4,2,1,0xf,&DAT_004ba580,&DAT_004ba5a0);
                    /* try { // try from 0043ef0c to 0043ef4f has its CatchHandler @ 00446538 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7690,(NotificationID2 *)&local_2efc,aNStack_2ef8);
    local_2eac = 0x2d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2ea8,4,2,1,0xf,&DAT_004ba5c0,&DAT_004ba5e0);
                    /* try { // try from 0043ef70 to 0043efb3 has its CatchHandler @ 00446524 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7640,(NotificationID2 *)&local_2eac,aNStack_2ea8);
    local_2e5c = 0x2e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2e58,4,2,2,0,&DAT_004ba600,&DAT_004ba620);
                    /* try { // try from 0043efd4 to 0043f017 has its CatchHandler @ 00446510 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_75f0,(NotificationID2 *)&local_2e5c,aNStack_2e58);
    local_2e0c = 0x2f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2e08,4,2,2,0,&DAT_004ba640,&DAT_004ba660);
                    /* try { // try from 0043f038 to 0043f07b has its CatchHandler @ 004464fc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_75a0,(NotificationID2 *)&local_2e0c,aNStack_2e08);
    local_2dbc = 0x30;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2db8,4,2,2,0,&DAT_004ba680,&DAT_004ba6a0);
                    /* try { // try from 0043f09c to 0043f0df has its CatchHandler @ 004464e8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7550,(NotificationID2 *)&local_2dbc,aNStack_2db8);
    local_2d6c = 0x31;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2d68,4,2,2,0,&DAT_004ba6c0,&DAT_004ba6e0);
                    /* try { // try from 0043f100 to 0043f143 has its CatchHandler @ 004464d4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7500,(NotificationID2 *)&local_2d6c,aNStack_2d68);
    local_2d1c = 0x32;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2d18,4,2,2,0,&DAT_004ba700,&DAT_004ba720);
                    /* try { // try from 0043f164 to 0043f1a7 has its CatchHandler @ 004464c0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_74b0,(NotificationID2 *)&local_2d1c,aNStack_2d18);
    local_2ccc = 0x70;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2cc8,1,2,2,10,&DAT_004bba80,&DAT_004bbaa0);
                    /* try { // try from 0043f1c8 to 0043f20b has its CatchHandler @ 004464ac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7460,(NotificationID2 *)&local_2ccc,aNStack_2cc8);
    local_2c7c = 0x72;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2c78,1,2,2,10,&DAT_004bbb00,&DAT_004bbb20);
                    /* try { // try from 0043f22c to 0043f26f has its CatchHandler @ 00446498 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7410,(NotificationID2 *)&local_2c7c,aNStack_2c78);
    local_2c2c = 0x71;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2c28,1,2,2,10,&DAT_004bbac0,&DAT_004bbae0);
                    /* try { // try from 0043f290 to 0043f2d3 has its CatchHandler @ 00446484 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_73c0,(NotificationID2 *)&local_2c2c,aNStack_2c28);
    local_2bdc = 0x73;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2bd8,1,2,2,0xd,&DAT_004bbb40,&DAT_004bbb60);
                    /* try { // try from 0043f2f4 to 0043f337 has its CatchHandler @ 00446470 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7370,(NotificationID2 *)&local_2bdc,aNStack_2bd8);
    local_2b8c = 0x74;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2b88,1,2,2,0xb,&DAT_004bbb80,&DAT_004bbba0);
                    /* try { // try from 0043f358 to 0043f39b has its CatchHandler @ 0044645c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7320,(NotificationID2 *)&local_2b8c,aNStack_2b88);
    local_2b3c = 199;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2b38,1,2,2,9,&DAT_004bbbc0,&DAT_004bbbe0);
                    /* try { // try from 0043f3bc to 0043f3ff has its CatchHandler @ 00446448 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_72d0,(NotificationID2 *)&local_2b3c,aNStack_2b38);
    local_2aec = 0x7e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2ae8,1,2,2,0xf,&DAT_004bbe80,&DAT_004bbea0);
                    /* try { // try from 0043f420 to 0043f463 has its CatchHandler @ 00446434 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7280,(NotificationID2 *)&local_2aec,aNStack_2ae8);
    local_2a9c = 0xd1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2a98,1,2,2,8,&DAT_004bbc00,&DAT_004bbc20);
                    /* try { // try from 0043f484 to 0043f4c7 has its CatchHandler @ 00446420 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7230,(NotificationID2 *)&local_2a9c,aNStack_2a98);
    local_2a4c = 0xe6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2a48,1,2,0,0x12,&DAT_004ba1c0,&DAT_004ba1e0);
                    /* try { // try from 0043f4e8 to 0043f52b has its CatchHandler @ 0044640c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_71e0,(NotificationID2 *)&local_2a4c,aNStack_2a48);
    local_29fc = 0xe9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_29f8,1,2,2,0xe,&DAT_004bbc40,&DAT_004bbc60);
                    /* try { // try from 0043f54c to 0043f58f has its CatchHandler @ 004463f8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7190,(NotificationID2 *)&local_29fc,aNStack_29f8);
    local_29ac = 0xd2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_29a8,1,2,2,0xe,&DAT_004bad00,&DAT_004bad20);
                    /* try { // try from 0043f5b0 to 0043f5f3 has its CatchHandler @ 004463e4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7140,(NotificationID2 *)&local_29ac,aNStack_29a8);
    local_295c = 0x75;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2958,5,2,0,0x12,&DAT_004bbc80,&DAT_004bbca0);
                    /* try { // try from 0043f614 to 0043f657 has its CatchHandler @ 004463d0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_70f0,(NotificationID2 *)&local_295c,aNStack_2958);
    local_290c = 0x76;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2908,5,2,1,0x12,&DAT_004bbcc0,&DAT_004bbce0);
                    /* try { // try from 0043f678 to 0043f6bb has its CatchHandler @ 004463bc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_70a0,(NotificationID2 *)&local_290c,aNStack_2908);
    local_28bc = 0x77;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_28b8,5,2,1,0x12,&DAT_004bbcc0,&DAT_004bbce0);
                    /* try { // try from 0043f6dc to 0043f71f has its CatchHandler @ 004463a8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7050,(NotificationID2 *)&local_28bc,aNStack_28b8);
    local_286c = 0x7a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2868,5,2,0,0x11,&DAT_004bbdc0,&DAT_004bbde0);
                    /* try { // try from 0043f740 to 0043f783 has its CatchHandler @ 00446394 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7000,(NotificationID2 *)&local_286c,aNStack_2868);
    local_281c = 0x7b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2818,5,2,0,0x11,&DAT_004bbe00,&DAT_004bbe20);
                    /* try { // try from 0043f7a4 to 0043f7e7 has its CatchHandler @ 00446380 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6fb0,(NotificationID2 *)&local_281c,aNStack_2818);
    local_27cc = 0x7c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_27c8,5,2,0,0x11,&DAT_004bbe40,&DAT_004bbe60);
                    /* try { // try from 0043f808 to 0043f84b has its CatchHandler @ 0044636c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6f60,(NotificationID2 *)&local_27cc,aNStack_27c8);
    local_277c = 0x7d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2778,5,2,2,0x12,&DAT_004bbec0,&DAT_004bbee0);
                    /* try { // try from 0043f86c to 0043f8af has its CatchHandler @ 00446358 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6f10,(NotificationID2 *)&local_277c,aNStack_2778);
    local_272c = 0x78;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2728,5,2,2,0x10,&DAT_004bbd40,&DAT_004bbd60);
                    /* try { // try from 0043f8d0 to 0043f913 has its CatchHandler @ 00446344 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6ec0,(NotificationID2 *)&local_272c,aNStack_2728);
    local_26dc = 0x7f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_26d8,5,2,2,0x10,&DAT_004bbf00,&DAT_004bbf20);
                    /* try { // try from 0043f934 to 0043f977 has its CatchHandler @ 00446330 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6e70,(NotificationID2 *)&local_26dc,aNStack_26d8);
    local_268c = 0x33;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2688,2,2,2,0,&DAT_004ba740,&DAT_004ba760);
                    /* try { // try from 0043f998 to 0043f9db has its CatchHandler @ 0044631c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6e20,(NotificationID2 *)&local_268c,aNStack_2688);
    local_263c = 0x34;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2638,2,2,2,0,&DAT_004ba780,&DAT_004ba7a0);
                    /* try { // try from 0043f9fc to 0043fa3f has its CatchHandler @ 00446308 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6dd0,(NotificationID2 *)&local_263c,aNStack_2638);
    local_25ec = 0x35;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_25e8,2,2,2,0,&DAT_004ba7c0,&DAT_004ba7e0);
                    /* try { // try from 0043fa60 to 0043faa3 has its CatchHandler @ 004462f4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6d80,(NotificationID2 *)&local_25ec,aNStack_25e8);
    local_259c = 0x36;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2598,2,2,2,0,&DAT_004ba800,&DAT_004ba820);
                    /* try { // try from 0043fac4 to 0043fb07 has its CatchHandler @ 004462e0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6d30,(NotificationID2 *)&local_259c,aNStack_2598);
    local_254c = 0x37;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2548,2,2,2,0,&DAT_004ba840,&DAT_004ba860);
                    /* try { // try from 0043fb28 to 0043fb6b has its CatchHandler @ 004462cc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6ce0,(NotificationID2 *)&local_254c,aNStack_2548);
    local_24fc = 0x38;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_24f8,2,2,2,0,&DAT_004ba880,&DAT_004ba8a0);
                    /* try { // try from 0043fb8c to 0043fbcf has its CatchHandler @ 004462b8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6c90,(NotificationID2 *)&local_24fc,aNStack_24f8);
    local_24ac = 0x39;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_24a8,2,2,2,0,&DAT_004ba8c0,&DAT_004ba8e0);
                    /* try { // try from 0043fbf0 to 0043fc33 has its CatchHandler @ 004462a4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6c40,(NotificationID2 *)&local_24ac,aNStack_24a8);
    local_245c = 0x3a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2458,2,2,2,0,&DAT_004ba900,&DAT_004ba920);
                    /* try { // try from 0043fc54 to 0043fc97 has its CatchHandler @ 00446290 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6bf0,(NotificationID2 *)&local_245c,aNStack_2458);
    local_240c = 0x3b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2408,2,2,2,0,&DAT_004ba940,&DAT_004ba960);
                    /* try { // try from 0043fcb8 to 0043fcfb has its CatchHandler @ 0044627c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6ba0,(NotificationID2 *)&local_240c,aNStack_2408);
    local_23bc = 0x3f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_23b8,2,2,2,0,&DAT_004ba980,&DAT_004ba9a0);
                    /* try { // try from 0043fd1c to 0043fd5f has its CatchHandler @ 00446268 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6b50,(NotificationID2 *)&local_23bc,aNStack_23b8);
    local_236c = 0x40;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2368,2,2,2,0,&DAT_004ba9c0,&DAT_004ba9e0);
                    /* try { // try from 0043fd80 to 0043fdc3 has its CatchHandler @ 00446254 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6b00,(NotificationID2 *)&local_236c,aNStack_2368);
    local_231c = 0x41;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2318,2,2,2,0,&DAT_004baa00,&DAT_004baa20);
                    /* try { // try from 0043fde4 to 0043fe27 has its CatchHandler @ 00446240 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6ab0,(NotificationID2 *)&local_231c,aNStack_2318);
    local_22cc = 0x42;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_22c8,2,2,2,0,&DAT_004baa40,&DAT_004baa60);
                    /* try { // try from 0043fe48 to 0043fe8b has its CatchHandler @ 0044622c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6a60,(NotificationID2 *)&local_22cc,aNStack_22c8);
    local_227c = 0x43;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2278,2,2,2,0,&DAT_004baa80,&DAT_004baaa0);
                    /* try { // try from 0043feac to 0043feef has its CatchHandler @ 00446218 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6a10,(NotificationID2 *)&local_227c,aNStack_2278);
    local_222c = 0x44;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2228,2,2,2,0,&DAT_004baac0,&DAT_004baae0);
                    /* try { // try from 0043ff10 to 0043ff53 has its CatchHandler @ 00446204 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_69c0,(NotificationID2 *)&local_222c,aNStack_2228);
    local_21dc = 0x45;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_21d8,2,2,2,0,&DAT_004bab00,&DAT_004bab20);
                    /* try { // try from 0043ff74 to 0043ffb7 has its CatchHandler @ 004461f0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6970,(NotificationID2 *)&local_21dc,aNStack_21d8);
    local_218c = 0x46;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2188,2,2,2,0,&DAT_004bab40,&DAT_004bab60);
                    /* try { // try from 0043ffd8 to 0044001b has its CatchHandler @ 004461dc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6920,(NotificationID2 *)&local_218c,aNStack_2188);
    local_213c = 0x49;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2138,2,2,2,0,&DAT_004bab80,&DAT_004baba0);
                    /* try { // try from 0044003c to 0044007f has its CatchHandler @ 004461c8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_68d0,(NotificationID2 *)&local_213c,aNStack_2138);
    local_20ec = 0x4a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_20e8,2,2,2,0,&DAT_004babc0,&DAT_004babe0);
                    /* try { // try from 004400a0 to 004400e3 has its CatchHandler @ 004461b4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6880,(NotificationID2 *)&local_20ec,aNStack_20e8);
    local_209c = 0x4b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2098,2,2,2,0,&DAT_004bac00,&DAT_004bac20);
                    /* try { // try from 00440104 to 00440147 has its CatchHandler @ 004461a0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6830,(NotificationID2 *)&local_209c,aNStack_2098);
    local_204c = 0x4c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2048,2,2,2,0,&DAT_004bac40,&DAT_004bac60);
                    /* try { // try from 00440168 to 004401ab has its CatchHandler @ 0044618c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_67e0,(NotificationID2 *)&local_204c,aNStack_2048);
    local_1ffc = 0x4d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1ff8,2,2,2,0,&DAT_004bac80,&DAT_004baca0);
                    /* try { // try from 004401cc to 0044020f has its CatchHandler @ 00446178 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6790,(NotificationID2 *)&local_1ffc,aNStack_1ff8);
    local_1fac = 0xd0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1fa8,2,2,2,0,&DAT_004bacc0,&DAT_004bace0);
                    /* try { // try from 00440230 to 00440273 has its CatchHandler @ 00446164 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6740,(NotificationID2 *)&local_1fac,aNStack_1fa8);
    local_1f5c = 0xd3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1f58,2,2,2,0,&DAT_004bad40,&DAT_004bad60);
                    /* try { // try from 00440294 to 004402d7 has its CatchHandler @ 00446150 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_66f0,(NotificationID2 *)&local_1f5c,aNStack_1f58);
    local_1f0c = 0xd4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1f08,2,2,2,0,&DAT_004bad80,&DAT_004bada0);
                    /* try { // try from 004402f8 to 0044033b has its CatchHandler @ 0044613c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_66a0,(NotificationID2 *)&local_1f0c,aNStack_1f08);
    local_1ebc = 0xd5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1eb8,2,2,2,0,&DAT_004badc0,&DAT_004bade0);
                    /* try { // try from 0044035c to 0044039f has its CatchHandler @ 00446128 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6650,(NotificationID2 *)&local_1ebc,aNStack_1eb8);
    local_1e6c = 0xd6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1e68,2,2,2,0,&DAT_004bae00,&DAT_004bae20);
                    /* try { // try from 004403c0 to 00440403 has its CatchHandler @ 00446114 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6600,(NotificationID2 *)&local_1e6c,aNStack_1e68);
    local_1e1c = 0xd7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1e18,2,2,2,0,&DAT_004bae40,&DAT_004bae60);
                    /* try { // try from 00440424 to 00440467 has its CatchHandler @ 00446100 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_65b0,(NotificationID2 *)&local_1e1c,aNStack_1e18);
    local_1dcc = 0xe0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1dc8,2,2,2,0,&DAT_004baf80,&DAT_004bafa0);
                    /* try { // try from 00440488 to 004404cb has its CatchHandler @ 004460ec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6560,(NotificationID2 *)&local_1dcc,aNStack_1dc8);
    local_1d7c = 0xe1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1d78,2,2,2,0,&DAT_004bafc0,&DAT_004bafe0);
                    /* try { // try from 004404ec to 0044052f has its CatchHandler @ 004460d8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6510,(NotificationID2 *)&local_1d7c,aNStack_1d78);
    local_1d2c = 0xe2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1d28,2,2,2,0,&DAT_004bb000,&DAT_004bb020);
                    /* try { // try from 00440550 to 00440593 has its CatchHandler @ 004460c4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_64c0,(NotificationID2 *)&local_1d2c,aNStack_1d28);
    local_1cdc = 0xe7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1cd8,2,2,2,0,&DAT_004bb040,&DAT_004bb060);
                    /* try { // try from 004405b4 to 004405f7 has its CatchHandler @ 004460b0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6470,(NotificationID2 *)&local_1cdc,aNStack_1cd8);
    local_1c8c = 0xea;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1c88,2,2,2,0,&DAT_004bb080,&DAT_004bb0a0);
                    /* try { // try from 00440618 to 0044065b has its CatchHandler @ 0044609c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6420,(NotificationID2 *)&local_1c8c,aNStack_1c88);
    local_1c3c = 0xeb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1c38,2,2,2,0,&DAT_004bb0c0,&DAT_004bb0e0);
                    /* try { // try from 0044067c to 004406bf has its CatchHandler @ 00446088 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_63d0,(NotificationID2 *)&local_1c3c,aNStack_1c38);
    local_1bec = 0xec;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1be8,2,2,2,0,&DAT_004bb100,&DAT_004bb120);
                    /* try { // try from 004406e0 to 00440723 has its CatchHandler @ 00446074 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6380,(NotificationID2 *)&local_1bec,aNStack_1be8);
    local_1b9c = 0xed;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1b98,2,2,2,0,&DAT_004bb140,&DAT_004bb160);
                    /* try { // try from 00440744 to 00440787 has its CatchHandler @ 00446060 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6330,(NotificationID2 *)&local_1b9c,aNStack_1b98);
    local_1b4c = 0x4e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1b48,2,2,2,0,&DAT_004bb180,&DAT_004bb1a0);
                    /* try { // try from 004407a8 to 004407eb has its CatchHandler @ 0044604c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_62e0,(NotificationID2 *)&local_1b4c,aNStack_1b48);
    local_1afc = 0x4f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1af8,2,2,2,0,&DAT_004bb1c0,&DAT_004bb1e0);
                    /* try { // try from 0044080c to 0044084f has its CatchHandler @ 00446038 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6290,(NotificationID2 *)&local_1afc,aNStack_1af8);
    local_1aac = 0x50;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1aa8,2,2,2,0,&DAT_004bb200,&DAT_004bb220);
                    /* try { // try from 00440870 to 004408b3 has its CatchHandler @ 00446024 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6240,(NotificationID2 *)&local_1aac,aNStack_1aa8);
    local_1a5c = 0x51;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1a58,2,2,2,0,&DAT_004bb240,&DAT_004bb260);
                    /* try { // try from 004408d4 to 00440917 has its CatchHandler @ 00446010 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_61f0,(NotificationID2 *)&local_1a5c,aNStack_1a58);
    local_1a0c = 0x52;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1a08,2,2,2,0,&DAT_004bb280,&DAT_004bb2a0);
                    /* try { // try from 00440938 to 0044097b has its CatchHandler @ 00445ffc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_61a0,(NotificationID2 *)&local_1a0c,aNStack_1a08);
    local_19bc = 0x53;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_19b8,2,2,2,0,&DAT_004bb2c0,&DAT_004bb2e0);
                    /* try { // try from 0044099c to 004409df has its CatchHandler @ 00445fe8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6150,(NotificationID2 *)&local_19bc,aNStack_19b8);
    local_196c = 0x54;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1968,2,2,2,0,&DAT_004bb300,&DAT_004bb320);
                    /* try { // try from 00440a00 to 00440a43 has its CatchHandler @ 00445fd4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6100,(NotificationID2 *)&local_196c,aNStack_1968);
    local_191c = 0x55;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1918,2,2,2,0,&DAT_004bb340,&DAT_004bb360);
                    /* try { // try from 00440a64 to 00440aa7 has its CatchHandler @ 00445fc0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_60b0,(NotificationID2 *)&local_191c,aNStack_1918);
    local_18cc = 0x56;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_18c8,2,2,2,0,&DAT_004bb380,&DAT_004bb3a0);
                    /* try { // try from 00440ac8 to 00440b0b has its CatchHandler @ 00445fac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6060,(NotificationID2 *)&local_18cc,aNStack_18c8);
    local_187c = 0x57;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1878,2,2,2,0,&DAT_004bb3c0,&DAT_004bb3e0);
                    /* try { // try from 00440b2c to 00440b6f has its CatchHandler @ 00445f98 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6010,(NotificationID2 *)&local_187c,aNStack_1878);
    local_182c = 0x58;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1828,2,2,2,0,&DAT_004bb400,&DAT_004bb420);
                    /* try { // try from 00440b90 to 00440bd3 has its CatchHandler @ 00445f84 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5fc0,(NotificationID2 *)&local_182c,aNStack_1828);
    local_17dc = 0x59;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_17d8,2,2,2,0,&DAT_004bb440,&DAT_004bb460);
                    /* try { // try from 00440bf4 to 00440c37 has its CatchHandler @ 00445f70 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5f70,(NotificationID2 *)&local_17dc,aNStack_17d8);
    local_178c = 0x5a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1788,2,2,2,0,&DAT_004bb480,&DAT_004bb4a0);
                    /* try { // try from 00440c58 to 00440c9b has its CatchHandler @ 00445f5c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5f20,(NotificationID2 *)&local_178c,aNStack_1788);
    local_173c = 0x5b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1738,2,2,2,0,&DAT_004bb4c0,&DAT_004bb4e0);
                    /* try { // try from 00440cbc to 00440cff has its CatchHandler @ 00445f48 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ed0,(NotificationID2 *)&local_173c,aNStack_1738);
    local_16ec = 0x5c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_16e8,2,2,2,0,&DAT_004bb500,&DAT_004bb520);
                    /* try { // try from 00440d20 to 00440d63 has its CatchHandler @ 00445f34 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5e80,(NotificationID2 *)&local_16ec,aNStack_16e8);
    local_169c = 0x5d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1698,2,2,2,0,&DAT_004bb540,&DAT_004bb560);
                    /* try { // try from 00440d84 to 00440dc7 has its CatchHandler @ 00445f20 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5e30,(NotificationID2 *)&local_169c,aNStack_1698);
    local_164c = 0x5e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1648,2,2,2,0,&DAT_004bb580,&DAT_004bb5a0);
                    /* try { // try from 00440de8 to 00440e2b has its CatchHandler @ 00445f0c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5de0,(NotificationID2 *)&local_164c,aNStack_1648);
    local_15fc = 0x5f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_15f8,2,2,2,0,&DAT_004bb5c0,&DAT_004bb5e0);
                    /* try { // try from 00440e4c to 00440e8f has its CatchHandler @ 00445ef8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5d90,(NotificationID2 *)&local_15fc,aNStack_15f8);
    local_15ac = 0x60;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_15a8,2,2,2,0,&DAT_004bb600,&DAT_004bb620);
                    /* try { // try from 00440eb0 to 00440ef3 has its CatchHandler @ 00445ee4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5d40,(NotificationID2 *)&local_15ac,aNStack_15a8);
    local_155c = 0x61;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1558,2,2,2,0,&DAT_004bb640,&DAT_004bb660);
                    /* try { // try from 00440f14 to 00440f57 has its CatchHandler @ 00445ed0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5cf0,(NotificationID2 *)&local_155c,aNStack_1558);
    local_150c = 0x62;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1508,2,2,2,0,&DAT_004bb680,&DAT_004bb6a0);
                    /* try { // try from 00440f78 to 00440fbb has its CatchHandler @ 00445ebc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ca0,(NotificationID2 *)&local_150c,aNStack_1508);
    local_14bc = 99;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_14b8,2,2,2,0,&DAT_004bb6c0,&DAT_004bb6e0);
                    /* try { // try from 00440fdc to 0044101f has its CatchHandler @ 00445ea8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5c50,(NotificationID2 *)&local_14bc,aNStack_14b8);
    local_146c = 100;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1468,2,2,2,0,&DAT_004bb700,&DAT_004bb720);
                    /* try { // try from 00441040 to 00441083 has its CatchHandler @ 00445e94 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5c00,(NotificationID2 *)&local_146c,aNStack_1468);
    local_141c = 0x65;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1418,2,2,2,0,&DAT_004bb740,&DAT_004bb760);
                    /* try { // try from 004410a4 to 004410e7 has its CatchHandler @ 00445e80 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5bb0,(NotificationID2 *)&local_141c,aNStack_1418);
    local_13cc = 0x66;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_13c8,2,2,2,0,&DAT_004bb780,&DAT_004bb7a0);
                    /* try { // try from 00441108 to 0044114b has its CatchHandler @ 00445e6c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5b60,(NotificationID2 *)&local_13cc,aNStack_13c8);
    local_137c = 0x67;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1378,2,2,2,0,&DAT_004bb7c0,&DAT_004bb7e0);
                    /* try { // try from 0044116c to 004411af has its CatchHandler @ 00445e58 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5b10,(NotificationID2 *)&local_137c,aNStack_1378);
    local_132c = 0x68;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1328,2,2,2,0,&DAT_004bb800,&DAT_004bb820);
                    /* try { // try from 004411d0 to 00441213 has its CatchHandler @ 00445e44 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ac0,(NotificationID2 *)&local_132c,aNStack_1328);
    local_12dc = 0x69;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_12d8,2,2,2,0,&DAT_004bb840,&DAT_004bb860);
                    /* try { // try from 00441234 to 00441277 has its CatchHandler @ 00445e30 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5a70,(NotificationID2 *)&local_12dc,aNStack_12d8);
    local_128c = 0x6a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1288,2,2,2,0,&DAT_004bb880,&DAT_004bb8a0);
                    /* try { // try from 00441298 to 004412db has its CatchHandler @ 00445e1c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5a20,(NotificationID2 *)&local_128c,aNStack_1288);
    local_123c = 0x6b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1238,2,2,2,0,&DAT_004bb8c0,&DAT_004bb8e0);
                    /* try { // try from 004412fc to 0044133f has its CatchHandler @ 00445e08 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_59d0,(NotificationID2 *)&local_123c,aNStack_1238);
    local_11ec = 0x6c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_11e8,2,2,2,0,&DAT_004bb900,&DAT_004bb920);
                    /* try { // try from 00441360 to 004413a3 has its CatchHandler @ 00445df4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5980,(NotificationID2 *)&local_11ec,aNStack_11e8);
    local_119c = 0x6d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1198,2,2,2,0,&DAT_004bb940,&DAT_004bb960);
                    /* try { // try from 004413c4 to 00441407 has its CatchHandler @ 00445de0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5930,(NotificationID2 *)&local_119c,aNStack_1198);
    local_114c = 0x6e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1148,2,2,2,0,&DAT_004bb980,&DAT_004bb9a0);
                    /* try { // try from 00441428 to 0044146b has its CatchHandler @ 00445dcc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_58e0,(NotificationID2 *)&local_114c,aNStack_1148);
    local_10fc = 0x6f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_10f8,2,2,2,0,&DAT_004bb9c0,&DAT_004bb9e0);
                    /* try { // try from 0044148c to 004414cf has its CatchHandler @ 00445db8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5890,(NotificationID2 *)&local_10fc,aNStack_10f8);
    local_10ac = 0xfc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_10a8,2,2,2,0,&DAT_004bba00,&DAT_004bba20);
                    /* try { // try from 004414f0 to 00441533 has its CatchHandler @ 00445da4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5840,(NotificationID2 *)&local_10ac,aNStack_10a8);
    local_105c = 0xfd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1058,2,2,2,0,&DAT_004bba40,&DAT_004bba60);
                    /* try { // try from 00441554 to 00441597 has its CatchHandler @ 00445d90 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_57f0,(NotificationID2 *)&local_105c,aNStack_1058);
    local_100c = 0x82;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1008,4,4,1,0xf,&DAT_004bbfc0,&DAT_004bbfe0);
                    /* try { // try from 004415b8 to 004415fb has its CatchHandler @ 00445d7c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_57a0,(NotificationID2 *)&local_100c,aNStack_1008);
    local_fbc = 0x83;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_fb8,4,4,1,0xf,&DAT_004bc000,&DAT_004bc020);
                    /* try { // try from 0044161c to 0044165f has its CatchHandler @ 00445d68 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5750,(NotificationID2 *)&local_fbc,aNStack_fb8);
    local_f6c = 0x84;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_f68,4,4,1,0xf,&DAT_004bc040,&DAT_004bc060);
                    /* try { // try from 00441680 to 004416c3 has its CatchHandler @ 00445d54 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5700,(NotificationID2 *)&local_f6c,aNStack_f68);
    local_f1c = 0x85;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_f18,4,4,1,0xf,&DAT_004bc080,&DAT_004bc0a0);
                    /* try { // try from 004416e4 to 00441727 has its CatchHandler @ 00445d40 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_56b0,(NotificationID2 *)&local_f1c,aNStack_f18);
    local_ecc = 0x86;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ec8,4,4,1,0xf,&DAT_004bc0c0,&DAT_004bc0e0);
                    /* try { // try from 00441748 to 0044178b has its CatchHandler @ 00445d2c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5660,(NotificationID2 *)&local_ecc,aNStack_ec8);
    local_e7c = 0x87;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_e78,4,4,1,0xf,&DAT_004bc100,&DAT_004bc120);
                    /* try { // try from 004417ac to 004417ef has its CatchHandler @ 00445d18 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5610,(NotificationID2 *)&local_e7c,aNStack_e78);
    local_e2c = 0x88;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_e28,4,4,1,0xf,&DAT_004bc140,&DAT_004bc160);
                    /* try { // try from 00441810 to 00441853 has its CatchHandler @ 00445d04 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_55c0,(NotificationID2 *)&local_e2c,aNStack_e28);
    local_ddc = 0x89;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_dd8,4,4,1,0xf,&DAT_004bc180,&DAT_004bc1a0);
                    /* try { // try from 00441874 to 004418b7 has its CatchHandler @ 00445cf0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5570,(NotificationID2 *)&local_ddc,aNStack_dd8);
    local_d8c = 0x8a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_d88,4,4,1,0xf,&DAT_004bc1c0,&DAT_004bc1e0);
                    /* try { // try from 004418d8 to 0044191b has its CatchHandler @ 00445cdc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5520,(NotificationID2 *)&local_d8c,aNStack_d88);
    local_d3c = 0x8b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_d38,4,4,1,0xf,&DAT_004bc200,&DAT_004bc220);
                    /* try { // try from 0044193c to 0044197f has its CatchHandler @ 00445cc8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_54d0,(NotificationID2 *)&local_d3c,aNStack_d38);
    local_cec = 0x8c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ce8,4,4,1,0xf,&DAT_004bc240,&DAT_004bc260);
                    /* try { // try from 004419a0 to 004419e3 has its CatchHandler @ 00445cb4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5480,(NotificationID2 *)&local_cec,aNStack_ce8);
    local_c9c = 0x8d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_c98,4,4,1,0xf,&DAT_004bc280,&DAT_004bc2a0);
                    /* try { // try from 00441a04 to 00441a47 has its CatchHandler @ 00445ca0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5430,(NotificationID2 *)&local_c9c,aNStack_c98);
    local_c4c = 0x8e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_c48,4,4,1,0xf,&DAT_004bc2c0,&DAT_004bc2e0);
                    /* try { // try from 00441a68 to 00441aab has its CatchHandler @ 00445c8c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_53e0,(NotificationID2 *)&local_c4c,aNStack_c48);
    local_bfc = 0x8f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_bf8,4,4,1,0xf,&DAT_004bc300,&DAT_004bc320);
                    /* try { // try from 00441acc to 00441b0f has its CatchHandler @ 00445c78 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5390,(NotificationID2 *)&local_bfc,aNStack_bf8);
    local_bac = 0x90;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ba8,4,4,1,0xf,&DAT_004bc340,&DAT_004bc360);
                    /* try { // try from 00441b30 to 00441b73 has its CatchHandler @ 00445c64 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5340,(NotificationID2 *)&local_bac,aNStack_ba8);
    local_b5c = 0x91;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_b58,4,4,1,0xf,&DAT_004bc380,&DAT_004bc3a0);
                    /* try { // try from 00441b94 to 00441bd7 has its CatchHandler @ 00445c50 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_52f0,(NotificationID2 *)&local_b5c,aNStack_b58);
    local_b0c = 0x92;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_b08,4,4,1,0xf,&DAT_004bc3c0,&DAT_004bc3e0);
                    /* try { // try from 00441bf8 to 00441c3b has its CatchHandler @ 00445c3c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_52a0,(NotificationID2 *)&local_b0c,aNStack_b08);
    local_abc = 0x93;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ab8,4,4,1,0xf,&DAT_004bc400,&DAT_004bc420);
                    /* try { // try from 00441c5c to 00441c9f has its CatchHandler @ 00445c28 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5250,(NotificationID2 *)&local_abc,aNStack_ab8);
    local_a6c = 0x94;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_a68,4,4,1,0xf,&DAT_004bc440,&DAT_004bc460);
                    /* try { // try from 00441cc0 to 00441d03 has its CatchHandler @ 00445c14 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5200,(NotificationID2 *)&local_a6c,aNStack_a68);
    local_a1c = 0x95;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_a18,4,4,1,0xf,&DAT_004bc480,&DAT_004bc4a0);
                    /* try { // try from 00441d24 to 00441d67 has its CatchHandler @ 00445c00 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_51b0,(NotificationID2 *)&local_a1c,aNStack_a18);
    local_9cc = 0x96;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_9c8,4,4,1,0xf,&DAT_004bc4c0,&DAT_004bc4e0);
                    /* try { // try from 00441d88 to 00441dcb has its CatchHandler @ 00445bec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5160,(NotificationID2 *)&local_9cc,aNStack_9c8);
    local_97c = 0x97;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_978,4,4,1,0xf,&DAT_004bc500,&DAT_004bc520);
                    /* try { // try from 00441dec to 00441e2f has its CatchHandler @ 00445bd8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5110,(NotificationID2 *)&local_97c,aNStack_978);
    local_92c = 0x98;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_928,4,4,1,0xf,&DAT_004bc540,&DAT_004bc560);
                    /* try { // try from 00441e50 to 00441e93 has its CatchHandler @ 00445bc4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_50c0,(NotificationID2 *)&local_92c,aNStack_928);
    local_8dc = 0x99;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_8d8,4,4,1,0xf,&DAT_004bc580,&DAT_004bc5a0);
                    /* try { // try from 00441eb4 to 00441ef7 has its CatchHandler @ 00445bb0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5070,(NotificationID2 *)&local_8dc,aNStack_8d8);
    local_88c = 0x9a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_888,4,4,1,0xf,&DAT_004bc5c0,&DAT_004bc5e0);
                    /* try { // try from 00441f18 to 00441f5b has its CatchHandler @ 00445b9c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5020,(NotificationID2 *)&local_88c,aNStack_888);
    local_83c = 0x9b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_838,4,4,1,0xf,&DAT_004bc600,&DAT_004bc620);
                    /* try { // try from 00441f7c to 00441fbf has its CatchHandler @ 00445b88 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4fd0,(NotificationID2 *)&local_83c,aNStack_838);
    local_7ec = 0x9c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_7e8,4,4,1,0xf,&DAT_004bc640,&DAT_004bc660);
                    /* try { // try from 00441fe0 to 00442023 has its CatchHandler @ 00445b74 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4f80,(NotificationID2 *)&local_7ec,aNStack_7e8);
    local_79c = 0x9d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_798,4,4,1,0xf,&DAT_004bc680,&DAT_004bc6a0);
                    /* try { // try from 00442044 to 00442087 has its CatchHandler @ 00445b60 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4f30,(NotificationID2 *)&local_79c,aNStack_798);
    local_74c = 0x9e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_748,4,4,1,0xf,&DAT_004bc6c0,&DAT_004bc6e0);
                    /* try { // try from 004420a8 to 004420eb has its CatchHandler @ 00445b4c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4ee0,(NotificationID2 *)&local_74c,aNStack_748);
    local_6fc = 0x9f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_6f8,4,4,1,0xf,&DAT_004bc700,&DAT_004bc720);
                    /* try { // try from 0044210c to 0044214f has its CatchHandler @ 00445b38 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4e90,(NotificationID2 *)&local_6fc,aNStack_6f8);
    local_6ac = 0xa0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_6a8,4,4,1,0xf,&DAT_004bc740,&DAT_004bc760);
                    /* try { // try from 00442170 to 004421b3 has its CatchHandler @ 00445b24 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4e40,(NotificationID2 *)&local_6ac,aNStack_6a8);
    local_65c = 0xa1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_658,4,4,1,0xf,&DAT_004bc780,&DAT_004bc7a0);
                    /* try { // try from 004421d4 to 00442217 has its CatchHandler @ 00445b10 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4df0,(NotificationID2 *)&local_65c,aNStack_658);
    local_60c = 0xa2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_608,4,4,1,0xf,&DAT_004bc7c0,&DAT_004bc7e0);
                    /* try { // try from 00442238 to 0044227b has its CatchHandler @ 00445afc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4da0,(NotificationID2 *)&local_60c,aNStack_608);
    local_5bc = 0xa3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_5b8,4,4,1,0xf,&DAT_004bc800,&DAT_004bc820);
                    /* try { // try from 0044229c to 004422df has its CatchHandler @ 00445ae8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4d50,(NotificationID2 *)&local_5bc,aNStack_5b8);
    local_56c = 0xa4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_568,4,4,1,0xf,&DAT_004bc840,&DAT_004bc860);
                    /* try { // try from 00442300 to 00442343 has its CatchHandler @ 00445ad4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4d00,(NotificationID2 *)&local_56c,aNStack_568);
    local_51c = 0xa5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_518,4,4,1,0xf,&DAT_004bc880,&DAT_004bc8a0);
                    /* try { // try from 00442364 to 004423a7 has its CatchHandler @ 00445ac0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4cb0,(NotificationID2 *)&local_51c,aNStack_518);
    local_4cc = 0xa6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4c8,4,4,1,0xf,&DAT_004bc8c0,&DAT_004bc8e0);
                    /* try { // try from 004423c8 to 0044240b has its CatchHandler @ 00445aac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4c60,(NotificationID2 *)&local_4cc,aNStack_4c8);
    local_47c = 0xa7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_478,4,4,1,0xf,&DAT_004bc900,&DAT_004bc920);
                    /* try { // try from 0044242c to 0044246f has its CatchHandler @ 00445a98 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4c10,(NotificationID2 *)&local_47c,aNStack_478);
    local_42c = 0xa8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_428,4,4,1,0xf,&DAT_004bc940,&DAT_004bc960);
                    /* try { // try from 00442490 to 004424d3 has its CatchHandler @ 00445a84 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4bc0,(NotificationID2 *)&local_42c,aNStack_428);
    local_3dc = 0xa9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3d8,4,4,1,0xf,&DAT_004bc980,&DAT_004bc9a0);
                    /* try { // try from 004424f4 to 00442537 has its CatchHandler @ 00445a70 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4b70,(NotificationID2 *)&local_3dc,aNStack_3d8);
    local_38c = 0xaa;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_388,4,4,1,0xf,&DAT_004bc9c0,&DAT_004bc9e0);
                    /* try { // try from 00442558 to 0044259b has its CatchHandler @ 00445a5c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4b20,(NotificationID2 *)&local_38c,aNStack_388);
    local_33c = 0xab;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_338,4,4,1,0xf,&DAT_004bca00,&DAT_004bca20);
                    /* try { // try from 004425bc to 004425ff has its CatchHandler @ 00445a48 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4ad0,(NotificationID2 *)&local_33c,aNStack_338);
    local_2ec = 0xac;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2e8,4,4,1,0xf,&DAT_004bca40,&DAT_004bca60);
                    /* try { // try from 00442620 to 00442663 has its CatchHandler @ 00445a34 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4a80,(NotificationID2 *)&local_2ec,aNStack_2e8);
    local_29c = 0xad;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_298,4,4,1,0xf,&DAT_004bca80,&DAT_004bcaa0);
                    /* try { // try from 00442684 to 004426c7 has its CatchHandler @ 00445a20 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4a30,(NotificationID2 *)&local_29c,aNStack_298);
    local_24c = 0xae;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_248,4,4,1,0xf,&DAT_004bcac0,&DAT_004bcae0);
                    /* try { // try from 004426e8 to 0044272b has its CatchHandler @ 00445a0c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_49e0,(NotificationID2 *)&local_24c,aNStack_248);
    local_1fc = 0xaf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1f8,4,4,1,0xf,&DAT_004bcb00,&DAT_004bcb20);
                    /* try { // try from 0044274c to 0044278f has its CatchHandler @ 004459f8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4990,(NotificationID2 *)&local_1fc,aNStack_1f8);
    local_1ac = 0xb0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1a8,4,4,1,0xf,&DAT_004bcb40,&DAT_004bcb60);
                    /* try { // try from 004427b0 to 004427f3 has its CatchHandler @ 004459e4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4940,(NotificationID2 *)&local_1ac,aNStack_1a8);
    local_15c = 0xb1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_158,4,4,1,0xf,&DAT_004bcb80,&DAT_004bcba0);
                    /* try { // try from 00442814 to 00442857 has its CatchHandler @ 004459d0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_48f0,(NotificationID2 *)&local_15c,aNStack_158);
    local_10c = 0xb2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_108,4,4,1,0xf,&DAT_004bcbc0,&DAT_004bcbe0);
                    /* try { // try from 00442878 to 004428bb has its CatchHandler @ 004459bc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_48a0,(NotificationID2 *)&local_10c,aNStack_108);
    local_bc = 0xb3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_b8,4,4,1,0xf,&DAT_004bcc00,&DAT_004bcc20);
                    /* try { // try from 004428dc to 0044291f has its CatchHandler @ 004459a8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4850,(NotificationID2 *)&local_bc,aNStack_b8);
    local_6c = 0xb4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_68,4,4,1,0xf,&DAT_004bcc40,&DAT_004bcc60);
                    /* try { // try from 00442940 to 00442943 has its CatchHandler @ 00445994 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4800,(NotificationID2 *)&local_6c,aNStack_68);
    std::
    allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
    ::allocator();
                    /* try { // try from 00442994 to 00442997 has its CatchHandler @ 0044594c */
    std::
    unordered_map<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>>
    ::unordered_map(&DAT_004bcc80,apStack_8f40,0xe5,0,auStack_20,auStack_18,aaStack_10);
    std::
    allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
    ::~allocator(aaStack_10);
    this = apStack_47b0;
    while (this != apStack_8f40) {
      this = this + -0x50;
      std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
      ::~pair(this);
    }
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_68);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_108);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_158);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_248);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_298);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_338);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_388);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_428);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_478);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_518);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_568);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_608);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_658);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_748);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_798);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_838);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_888);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_928);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_978);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_9c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_a18);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_a68);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ab8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_b08);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_b58);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ba8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_bf8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_c48);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_c98);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ce8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_d38);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_d88);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_dd8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_e28);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_e78);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ec8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_f18);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_f68);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_fb8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1008);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1058);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_10a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_10f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1148);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1198);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_11e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1238);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1288);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_12d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1328);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1378);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_13c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1418);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1468);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_14b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1508);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1558);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_15a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_15f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1648);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1698);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_16e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1738);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1788);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_17d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1828);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1878);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_18c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1918);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1968);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_19b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1a08);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1a58);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1aa8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1af8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1b48);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1b98);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1be8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1c38);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1c88);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1cd8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1d28);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1d78);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1dc8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1e18);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1e68);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1eb8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1f08);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1f58);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1fa8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1ff8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2048);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2098);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_20e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2138);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2188);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_21d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2228);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2278);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_22c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2318);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2368);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_23b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2408);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2458);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_24a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_24f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2548);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2598);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_25e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2638);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2688);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_26d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2728);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2778);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_27c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2818);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2868);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_28b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2908);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2958);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_29a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_29f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2a48);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2a98);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2ae8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2b38);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2b88);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2bd8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2c28);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2c78);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2cc8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2d18);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2d68);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2db8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2e08);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2e58);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2ea8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2ef8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2f48);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2f98);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2fe8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3038);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3088);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_30d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3128);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3178);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_31c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3218);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3268);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_32b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3308);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3358);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_33a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_33f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3448);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3498);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_34e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3538);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3588);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_35d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3628);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3678);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_36c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3718);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3768);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_37b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3808);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3858);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_38a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_38f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3948);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3998);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_39e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3a38);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3a88);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3ad8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3b28);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3b78);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3bc8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3c18);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3c68);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3cb8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3d08);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3d58);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3da8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3df8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3e48);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3e98);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3ee8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3f38);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3f88);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3fd8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4028);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4078);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_40c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4118);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4168);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_41b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4208);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4258);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_42a8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_42f8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4348);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4398);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_43e8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4438);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4488);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_44d8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4528);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4578);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_45c8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4618);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4668);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_46b8);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4708);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4758);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_47a8);
    __cxa_atexit(std::
                 unordered_map<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>>
                 ::~unordered_map,&DAT_004bcc80,&DAT_004b5470);
    std::allocator<unsigned_int>::allocator();
                    /* try { // try from 004434dc to 004434df has its CatchHandler @ 00446b7c */
    std::vector<unsigned_int,std::allocator<unsigned_int>>::vector
              (&DAT_004bccb8,&LAB_004875b0,4,aaStack_8);
    std::allocator<unsigned_int>::~allocator(aaStack_8);
    __cxa_atexit(std::vector<unsigned_int,std::allocator<unsigned_int>>::~vector,&DAT_004bccb8,
                 &DAT_004b5470);
  }
  return;
}

