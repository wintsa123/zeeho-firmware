// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_00469110
// address: 0x469110
// body: available
// range: 0x469110-0x4772fb inclusive
// range: 0x47a968-0x47a97b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469110(int param_1,int param_2)

{
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig> *this;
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
  allocator aaStack_8f40 [8];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8f38 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8ee8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8e98 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8e48 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8df8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8da8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8d58 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8d08 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8cb8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8c68 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8c18 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8bc8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8b78 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8b28 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8ad8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8a88 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8a38 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_89e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8998 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8948 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_88f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_88a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8858 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8808 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_87b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8768 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8718 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_86c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8678 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8628 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_85d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8588 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8538 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_84e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8498 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8448 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_83f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_83a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8358 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8308 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_82b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8268 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8218 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_81c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8178 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8128 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_80d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8088 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_8038 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7fe8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7f98 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7f48 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7ef8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7ea8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7e58 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7e08 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7db8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7d68 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7d18 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7cc8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7c78 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7c28 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7bd8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7b88 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7b38 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7ae8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7a98 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7a48 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_79f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_79a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7958 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7908 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_78b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7868 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7818 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_77c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7778 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7728 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_76d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7688 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7638 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_75e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7598 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7548 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_74f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_74a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7458 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7408 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_73b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7368 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7318 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_72c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7278 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7228 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_71d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7188 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7138 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_70e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7098 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_7048 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6ff8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6fa8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6f58 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6f08 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6eb8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6e68 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6e18 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6dc8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6d78 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6d28 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6cd8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6c88 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6c38 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6be8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6b98 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6b48 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6af8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6aa8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6a58 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6a08 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_69b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6968 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6918 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_68c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6878 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6828 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_67d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6788 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6738 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_66e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6698 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6648 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_65f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_65a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6558 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6508 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_64b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6468 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6418 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_63c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6378 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6328 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_62d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6288 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6238 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_61e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6198 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6148 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_60f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_60a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6058 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_6008 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5fb8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5f68 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5f18 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ec8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5e78 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5e28 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5dd8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5d88 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5d38 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ce8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5c98 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5c48 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5bf8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ba8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5b58 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5b08 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5ab8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5a68 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5a18 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_59c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5978 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5928 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_58d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5888 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5838 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_57e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5798 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5748 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_56f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_56a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5658 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5608 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_55b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5568 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5518 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_54c8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5478 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5428 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_53d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5388 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5338 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_52e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5298 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5248 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_51f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_51a8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5158 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5108 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_50b8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5068 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_5018 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4fc8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4f78 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4f28 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4ed8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4e88 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4e38 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4de8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4d98 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4d48 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4cf8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4ca8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4c58 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4c08 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4bb8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4b68 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4b18 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4ac8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4a78 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4a28 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_49d8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4988 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4938 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_48e8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4898 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_4848 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_47f8 [80];
  pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
  apStack_47a8 [4];
  undefined4 local_47a4;
  NotificationInfoConfig aNStack_47a0 [76];
  undefined4 local_4754;
  NotificationInfoConfig aNStack_4750 [76];
  undefined4 local_4704;
  NotificationInfoConfig aNStack_4700 [76];
  undefined4 local_46b4;
  NotificationInfoConfig aNStack_46b0 [76];
  undefined4 local_4664;
  NotificationInfoConfig aNStack_4660 [76];
  undefined4 local_4614;
  NotificationInfoConfig aNStack_4610 [76];
  undefined4 local_45c4;
  NotificationInfoConfig aNStack_45c0 [76];
  undefined4 local_4574;
  NotificationInfoConfig aNStack_4570 [76];
  undefined4 local_4524;
  NotificationInfoConfig aNStack_4520 [76];
  undefined4 local_44d4;
  NotificationInfoConfig aNStack_44d0 [76];
  undefined4 local_4484;
  NotificationInfoConfig aNStack_4480 [76];
  undefined4 local_4434;
  NotificationInfoConfig aNStack_4430 [76];
  undefined4 local_43e4;
  NotificationInfoConfig aNStack_43e0 [76];
  undefined4 local_4394;
  NotificationInfoConfig aNStack_4390 [76];
  undefined4 local_4344;
  NotificationInfoConfig aNStack_4340 [76];
  undefined4 local_42f4;
  NotificationInfoConfig aNStack_42f0 [76];
  undefined4 local_42a4;
  NotificationInfoConfig aNStack_42a0 [76];
  undefined4 local_4254;
  NotificationInfoConfig aNStack_4250 [76];
  undefined4 local_4204;
  NotificationInfoConfig aNStack_4200 [76];
  undefined4 local_41b4;
  NotificationInfoConfig aNStack_41b0 [76];
  undefined4 local_4164;
  NotificationInfoConfig aNStack_4160 [76];
  undefined4 local_4114;
  NotificationInfoConfig aNStack_4110 [76];
  undefined4 local_40c4;
  NotificationInfoConfig aNStack_40c0 [76];
  undefined4 local_4074;
  NotificationInfoConfig aNStack_4070 [76];
  undefined4 local_4024;
  NotificationInfoConfig aNStack_4020 [76];
  undefined4 local_3fd4;
  NotificationInfoConfig aNStack_3fd0 [76];
  undefined4 local_3f84;
  NotificationInfoConfig aNStack_3f80 [76];
  undefined4 local_3f34;
  NotificationInfoConfig aNStack_3f30 [76];
  undefined4 local_3ee4;
  NotificationInfoConfig aNStack_3ee0 [76];
  undefined4 local_3e94;
  NotificationInfoConfig aNStack_3e90 [76];
  undefined4 local_3e44;
  NotificationInfoConfig aNStack_3e40 [76];
  undefined4 local_3df4;
  NotificationInfoConfig aNStack_3df0 [76];
  undefined4 local_3da4;
  NotificationInfoConfig aNStack_3da0 [76];
  undefined4 local_3d54;
  NotificationInfoConfig aNStack_3d50 [76];
  undefined4 local_3d04;
  NotificationInfoConfig aNStack_3d00 [76];
  undefined4 local_3cb4;
  NotificationInfoConfig aNStack_3cb0 [76];
  undefined4 local_3c64;
  NotificationInfoConfig aNStack_3c60 [76];
  undefined4 local_3c14;
  NotificationInfoConfig aNStack_3c10 [76];
  undefined4 local_3bc4;
  NotificationInfoConfig aNStack_3bc0 [76];
  undefined4 local_3b74;
  NotificationInfoConfig aNStack_3b70 [76];
  undefined4 local_3b24;
  NotificationInfoConfig aNStack_3b20 [76];
  undefined4 local_3ad4;
  NotificationInfoConfig aNStack_3ad0 [76];
  undefined4 local_3a84;
  NotificationInfoConfig aNStack_3a80 [76];
  undefined4 local_3a34;
  NotificationInfoConfig aNStack_3a30 [76];
  undefined4 local_39e4;
  NotificationInfoConfig aNStack_39e0 [76];
  undefined4 local_3994;
  NotificationInfoConfig aNStack_3990 [76];
  undefined4 local_3944;
  NotificationInfoConfig aNStack_3940 [76];
  undefined4 local_38f4;
  NotificationInfoConfig aNStack_38f0 [76];
  undefined4 local_38a4;
  NotificationInfoConfig aNStack_38a0 [76];
  undefined4 local_3854;
  NotificationInfoConfig aNStack_3850 [76];
  undefined4 local_3804;
  NotificationInfoConfig aNStack_3800 [76];
  undefined4 local_37b4;
  NotificationInfoConfig aNStack_37b0 [76];
  undefined4 local_3764;
  NotificationInfoConfig aNStack_3760 [76];
  undefined4 local_3714;
  NotificationInfoConfig aNStack_3710 [76];
  undefined4 local_36c4;
  NotificationInfoConfig aNStack_36c0 [76];
  undefined4 local_3674;
  NotificationInfoConfig aNStack_3670 [76];
  undefined4 local_3624;
  NotificationInfoConfig aNStack_3620 [76];
  undefined4 local_35d4;
  NotificationInfoConfig aNStack_35d0 [76];
  undefined4 local_3584;
  NotificationInfoConfig aNStack_3580 [76];
  undefined4 local_3534;
  NotificationInfoConfig aNStack_3530 [76];
  undefined4 local_34e4;
  NotificationInfoConfig aNStack_34e0 [76];
  undefined4 local_3494;
  NotificationInfoConfig aNStack_3490 [76];
  undefined4 local_3444;
  NotificationInfoConfig aNStack_3440 [76];
  undefined4 local_33f4;
  NotificationInfoConfig aNStack_33f0 [76];
  undefined4 local_33a4;
  NotificationInfoConfig aNStack_33a0 [76];
  undefined4 local_3354;
  NotificationInfoConfig aNStack_3350 [76];
  undefined4 local_3304;
  NotificationInfoConfig aNStack_3300 [76];
  undefined4 local_32b4;
  NotificationInfoConfig aNStack_32b0 [76];
  undefined4 local_3264;
  NotificationInfoConfig aNStack_3260 [76];
  undefined4 local_3214;
  NotificationInfoConfig aNStack_3210 [76];
  undefined4 local_31c4;
  NotificationInfoConfig aNStack_31c0 [76];
  undefined4 local_3174;
  NotificationInfoConfig aNStack_3170 [76];
  undefined4 local_3124;
  NotificationInfoConfig aNStack_3120 [76];
  undefined4 local_30d4;
  NotificationInfoConfig aNStack_30d0 [76];
  undefined4 local_3084;
  NotificationInfoConfig aNStack_3080 [76];
  undefined4 local_3034;
  NotificationInfoConfig aNStack_3030 [76];
  undefined4 local_2fe4;
  NotificationInfoConfig aNStack_2fe0 [76];
  undefined4 local_2f94;
  NotificationInfoConfig aNStack_2f90 [76];
  undefined4 local_2f44;
  NotificationInfoConfig aNStack_2f40 [76];
  undefined4 local_2ef4;
  NotificationInfoConfig aNStack_2ef0 [76];
  undefined4 local_2ea4;
  NotificationInfoConfig aNStack_2ea0 [76];
  undefined4 local_2e54;
  NotificationInfoConfig aNStack_2e50 [76];
  undefined4 local_2e04;
  NotificationInfoConfig aNStack_2e00 [76];
  undefined4 local_2db4;
  NotificationInfoConfig aNStack_2db0 [76];
  undefined4 local_2d64;
  NotificationInfoConfig aNStack_2d60 [76];
  undefined4 local_2d14;
  NotificationInfoConfig aNStack_2d10 [76];
  undefined4 local_2cc4;
  NotificationInfoConfig aNStack_2cc0 [76];
  undefined4 local_2c74;
  NotificationInfoConfig aNStack_2c70 [76];
  undefined4 local_2c24;
  NotificationInfoConfig aNStack_2c20 [76];
  undefined4 local_2bd4;
  NotificationInfoConfig aNStack_2bd0 [76];
  undefined4 local_2b84;
  NotificationInfoConfig aNStack_2b80 [76];
  undefined4 local_2b34;
  NotificationInfoConfig aNStack_2b30 [76];
  undefined4 local_2ae4;
  NotificationInfoConfig aNStack_2ae0 [76];
  undefined4 local_2a94;
  NotificationInfoConfig aNStack_2a90 [76];
  undefined4 local_2a44;
  NotificationInfoConfig aNStack_2a40 [76];
  undefined4 local_29f4;
  NotificationInfoConfig aNStack_29f0 [76];
  undefined4 local_29a4;
  NotificationInfoConfig aNStack_29a0 [76];
  undefined4 local_2954;
  NotificationInfoConfig aNStack_2950 [76];
  undefined4 local_2904;
  NotificationInfoConfig aNStack_2900 [76];
  undefined4 local_28b4;
  NotificationInfoConfig aNStack_28b0 [76];
  undefined4 local_2864;
  NotificationInfoConfig aNStack_2860 [76];
  undefined4 local_2814;
  NotificationInfoConfig aNStack_2810 [76];
  undefined4 local_27c4;
  NotificationInfoConfig aNStack_27c0 [76];
  undefined4 local_2774;
  NotificationInfoConfig aNStack_2770 [76];
  undefined4 local_2724;
  NotificationInfoConfig aNStack_2720 [76];
  undefined4 local_26d4;
  NotificationInfoConfig aNStack_26d0 [76];
  undefined4 local_2684;
  NotificationInfoConfig aNStack_2680 [76];
  undefined4 local_2634;
  NotificationInfoConfig aNStack_2630 [76];
  undefined4 local_25e4;
  NotificationInfoConfig aNStack_25e0 [76];
  undefined4 local_2594;
  NotificationInfoConfig aNStack_2590 [76];
  undefined4 local_2544;
  NotificationInfoConfig aNStack_2540 [76];
  undefined4 local_24f4;
  NotificationInfoConfig aNStack_24f0 [76];
  undefined4 local_24a4;
  NotificationInfoConfig aNStack_24a0 [76];
  undefined4 local_2454;
  NotificationInfoConfig aNStack_2450 [76];
  undefined4 local_2404;
  NotificationInfoConfig aNStack_2400 [76];
  undefined4 local_23b4;
  NotificationInfoConfig aNStack_23b0 [76];
  undefined4 local_2364;
  NotificationInfoConfig aNStack_2360 [76];
  undefined4 local_2314;
  NotificationInfoConfig aNStack_2310 [76];
  undefined4 local_22c4;
  NotificationInfoConfig aNStack_22c0 [76];
  undefined4 local_2274;
  NotificationInfoConfig aNStack_2270 [76];
  undefined4 local_2224;
  NotificationInfoConfig aNStack_2220 [76];
  undefined4 local_21d4;
  NotificationInfoConfig aNStack_21d0 [76];
  undefined4 local_2184;
  NotificationInfoConfig aNStack_2180 [76];
  undefined4 local_2134;
  NotificationInfoConfig aNStack_2130 [76];
  undefined4 local_20e4;
  NotificationInfoConfig aNStack_20e0 [76];
  undefined4 local_2094;
  NotificationInfoConfig aNStack_2090 [76];
  undefined4 local_2044;
  NotificationInfoConfig aNStack_2040 [76];
  undefined4 local_1ff4;
  NotificationInfoConfig aNStack_1ff0 [76];
  undefined4 local_1fa4;
  NotificationInfoConfig aNStack_1fa0 [76];
  undefined4 local_1f54;
  NotificationInfoConfig aNStack_1f50 [76];
  undefined4 local_1f04;
  NotificationInfoConfig aNStack_1f00 [76];
  undefined4 local_1eb4;
  NotificationInfoConfig aNStack_1eb0 [76];
  undefined4 local_1e64;
  NotificationInfoConfig aNStack_1e60 [76];
  undefined4 local_1e14;
  NotificationInfoConfig aNStack_1e10 [76];
  undefined4 local_1dc4;
  NotificationInfoConfig aNStack_1dc0 [76];
  undefined4 local_1d74;
  NotificationInfoConfig aNStack_1d70 [76];
  undefined4 local_1d24;
  NotificationInfoConfig aNStack_1d20 [76];
  undefined4 local_1cd4;
  NotificationInfoConfig aNStack_1cd0 [76];
  undefined4 local_1c84;
  NotificationInfoConfig aNStack_1c80 [76];
  undefined4 local_1c34;
  NotificationInfoConfig aNStack_1c30 [76];
  undefined4 local_1be4;
  NotificationInfoConfig aNStack_1be0 [76];
  undefined4 local_1b94;
  NotificationInfoConfig aNStack_1b90 [76];
  undefined4 local_1b44;
  NotificationInfoConfig aNStack_1b40 [76];
  undefined4 local_1af4;
  NotificationInfoConfig aNStack_1af0 [76];
  undefined4 local_1aa4;
  NotificationInfoConfig aNStack_1aa0 [76];
  undefined4 local_1a54;
  NotificationInfoConfig aNStack_1a50 [76];
  undefined4 local_1a04;
  NotificationInfoConfig aNStack_1a00 [76];
  undefined4 local_19b4;
  NotificationInfoConfig aNStack_19b0 [76];
  undefined4 local_1964;
  NotificationInfoConfig aNStack_1960 [76];
  undefined4 local_1914;
  NotificationInfoConfig aNStack_1910 [76];
  undefined4 local_18c4;
  NotificationInfoConfig aNStack_18c0 [76];
  undefined4 local_1874;
  NotificationInfoConfig aNStack_1870 [76];
  undefined4 local_1824;
  NotificationInfoConfig aNStack_1820 [76];
  undefined4 local_17d4;
  NotificationInfoConfig aNStack_17d0 [76];
  undefined4 local_1784;
  NotificationInfoConfig aNStack_1780 [76];
  undefined4 local_1734;
  NotificationInfoConfig aNStack_1730 [76];
  undefined4 local_16e4;
  NotificationInfoConfig aNStack_16e0 [76];
  undefined4 local_1694;
  NotificationInfoConfig aNStack_1690 [76];
  undefined4 local_1644;
  NotificationInfoConfig aNStack_1640 [76];
  undefined4 local_15f4;
  NotificationInfoConfig aNStack_15f0 [76];
  undefined4 local_15a4;
  NotificationInfoConfig aNStack_15a0 [76];
  undefined4 local_1554;
  NotificationInfoConfig aNStack_1550 [76];
  undefined4 local_1504;
  NotificationInfoConfig aNStack_1500 [76];
  undefined4 local_14b4;
  NotificationInfoConfig aNStack_14b0 [76];
  undefined4 local_1464;
  NotificationInfoConfig aNStack_1460 [76];
  undefined4 local_1414;
  NotificationInfoConfig aNStack_1410 [76];
  undefined4 local_13c4;
  NotificationInfoConfig aNStack_13c0 [76];
  undefined4 local_1374;
  NotificationInfoConfig aNStack_1370 [76];
  undefined4 local_1324;
  NotificationInfoConfig aNStack_1320 [76];
  undefined4 local_12d4;
  NotificationInfoConfig aNStack_12d0 [76];
  undefined4 local_1284;
  NotificationInfoConfig aNStack_1280 [76];
  undefined4 local_1234;
  NotificationInfoConfig aNStack_1230 [76];
  undefined4 local_11e4;
  NotificationInfoConfig aNStack_11e0 [76];
  undefined4 local_1194;
  NotificationInfoConfig aNStack_1190 [76];
  undefined4 local_1144;
  NotificationInfoConfig aNStack_1140 [76];
  undefined4 local_10f4;
  NotificationInfoConfig aNStack_10f0 [76];
  undefined4 local_10a4;
  NotificationInfoConfig aNStack_10a0 [76];
  undefined4 local_1054;
  NotificationInfoConfig aNStack_1050 [76];
  undefined4 local_1004;
  NotificationInfoConfig aNStack_1000 [76];
  undefined4 local_fb4;
  NotificationInfoConfig aNStack_fb0 [76];
  undefined4 local_f64;
  NotificationInfoConfig aNStack_f60 [76];
  undefined4 local_f14;
  NotificationInfoConfig aNStack_f10 [76];
  undefined4 local_ec4;
  NotificationInfoConfig aNStack_ec0 [76];
  undefined4 local_e74;
  NotificationInfoConfig aNStack_e70 [76];
  undefined4 local_e24;
  NotificationInfoConfig aNStack_e20 [76];
  undefined4 local_dd4;
  NotificationInfoConfig aNStack_dd0 [76];
  undefined4 local_d84;
  NotificationInfoConfig aNStack_d80 [76];
  undefined4 local_d34;
  NotificationInfoConfig aNStack_d30 [76];
  undefined4 local_ce4;
  NotificationInfoConfig aNStack_ce0 [76];
  undefined4 local_c94;
  NotificationInfoConfig aNStack_c90 [76];
  undefined4 local_c44;
  NotificationInfoConfig aNStack_c40 [76];
  undefined4 local_bf4;
  NotificationInfoConfig aNStack_bf0 [76];
  undefined4 local_ba4;
  NotificationInfoConfig aNStack_ba0 [76];
  undefined4 local_b54;
  NotificationInfoConfig aNStack_b50 [76];
  undefined4 local_b04;
  NotificationInfoConfig aNStack_b00 [76];
  undefined4 local_ab4;
  NotificationInfoConfig aNStack_ab0 [76];
  undefined4 local_a64;
  NotificationInfoConfig aNStack_a60 [76];
  undefined4 local_a14;
  NotificationInfoConfig aNStack_a10 [76];
  undefined4 local_9c4;
  NotificationInfoConfig aNStack_9c0 [76];
  undefined4 local_974;
  NotificationInfoConfig aNStack_970 [76];
  undefined4 local_924;
  NotificationInfoConfig aNStack_920 [76];
  undefined4 local_8d4;
  NotificationInfoConfig aNStack_8d0 [76];
  undefined4 local_884;
  NotificationInfoConfig aNStack_880 [76];
  undefined4 local_834;
  NotificationInfoConfig aNStack_830 [76];
  undefined4 local_7e4;
  NotificationInfoConfig aNStack_7e0 [76];
  undefined4 local_794;
  NotificationInfoConfig aNStack_790 [76];
  undefined4 local_744;
  NotificationInfoConfig aNStack_740 [76];
  undefined4 local_6f4;
  NotificationInfoConfig aNStack_6f0 [76];
  undefined4 local_6a4;
  NotificationInfoConfig aNStack_6a0 [76];
  undefined4 local_654;
  NotificationInfoConfig aNStack_650 [76];
  undefined4 local_604;
  NotificationInfoConfig aNStack_600 [76];
  undefined4 local_5b4;
  NotificationInfoConfig aNStack_5b0 [76];
  undefined4 local_564;
  NotificationInfoConfig aNStack_560 [76];
  undefined4 local_514;
  NotificationInfoConfig aNStack_510 [76];
  undefined4 local_4c4;
  NotificationInfoConfig aNStack_4c0 [76];
  undefined4 local_474;
  NotificationInfoConfig aNStack_470 [76];
  undefined4 local_424;
  NotificationInfoConfig aNStack_420 [76];
  undefined4 local_3d4;
  NotificationInfoConfig aNStack_3d0 [76];
  undefined4 local_384;
  NotificationInfoConfig aNStack_380 [76];
  undefined4 local_334;
  NotificationInfoConfig aNStack_330 [76];
  undefined4 local_2e4;
  NotificationInfoConfig aNStack_2e0 [76];
  undefined4 local_294;
  NotificationInfoConfig aNStack_290 [76];
  undefined4 local_244;
  NotificationInfoConfig aNStack_240 [76];
  undefined4 local_1f4;
  NotificationInfoConfig aNStack_1f0 [76];
  undefined4 local_1a4;
  NotificationInfoConfig aNStack_1a0 [76];
  undefined4 local_154;
  NotificationInfoConfig aNStack_150 [76];
  undefined4 local_104;
  NotificationInfoConfig aNStack_100 [76];
  undefined4 local_b4;
  NotificationInfoConfig aNStack_b0 [76];
  undefined4 local_64;
  NotificationInfoConfig aNStack_60 [72];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
  aaStack_8 [8];
  
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_004be228);
    __cxa_atexit(std::ios_base::Init::~Init,&DAT_004be228,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046918c to 0046918f has its CatchHandler @ 004772fc */
    std::__cxx11::string::string((string *)&DAT_004be230,"",aaStack_9db8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9db8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be230,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004691d0 to 004691d3 has its CatchHandler @ 00477310 */
    std::__cxx11::string::string((string *)&DAT_004be250,&DAT_00489b70,aaStack_9db0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9db0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be250,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469214 to 00469217 has its CatchHandler @ 00477324 */
    std::__cxx11::string::string((string *)&DAT_004be270,"",aaStack_9da8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9da8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be270,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469258 to 0046925b has its CatchHandler @ 00477338 */
    std::__cxx11::string::string((string *)&DAT_004be290,&DAT_00489b80,aaStack_9da0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9da0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be290,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046929c to 0046929f has its CatchHandler @ 0047734c */
    std::__cxx11::string::string((string *)&DAT_004be2b0,"",aaStack_9d98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be2b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004692e0 to 004692e3 has its CatchHandler @ 00477360 */
    std::__cxx11::string::string((string *)&DAT_004be2d0,&DAT_00489b90,aaStack_9d90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be2d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469324 to 00469327 has its CatchHandler @ 00477374 */
    std::__cxx11::string::string((string *)&DAT_004be2f0,"",aaStack_9d88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be2f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469368 to 0046936b has its CatchHandler @ 00477388 */
    std::__cxx11::string::string((string *)&DAT_004be310,&DAT_00489ba0,aaStack_9d80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be310,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004693ac to 004693af has its CatchHandler @ 0047739c */
    std::__cxx11::string::string((string *)&DAT_004be330,"",aaStack_9d78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be330,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004693f0 to 004693f3 has its CatchHandler @ 004773b0 */
    std::__cxx11::string::string((string *)&DAT_004be350,&DAT_00489bc0,aaStack_9d70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be350,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469434 to 00469437 has its CatchHandler @ 004773c4 */
    std::__cxx11::string::string((string *)&DAT_004be370,"",aaStack_9d68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be370,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469478 to 0046947b has its CatchHandler @ 004773d8 */
    std::__cxx11::string::string((string *)&DAT_004be390,&DAT_00489be0,aaStack_9d60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be390,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004694bc to 004694bf has its CatchHandler @ 004773ec */
    std::__cxx11::string::string((string *)&DAT_004be3b0,"",aaStack_9d58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be3b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469500 to 00469503 has its CatchHandler @ 00477400 */
    std::__cxx11::string::string((string *)&DAT_004be3d0,&DAT_00489c00,aaStack_9d50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be3d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469544 to 00469547 has its CatchHandler @ 00477414 */
    std::__cxx11::string::string((string *)&DAT_004be3f0,"",aaStack_9d48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be3f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469588 to 0046958b has its CatchHandler @ 00477428 */
    std::__cxx11::string::string((string *)&DAT_004be410,&DAT_00489c10,aaStack_9d40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be410,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004695cc to 004695cf has its CatchHandler @ 0047743c */
    std::__cxx11::string::string((string *)&DAT_004be430,"",aaStack_9d38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be430,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469610 to 00469613 has its CatchHandler @ 00477450 */
    std::__cxx11::string::string((string *)&DAT_004be450,&DAT_00489c20,aaStack_9d30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be450,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469654 to 00469657 has its CatchHandler @ 00477464 */
    std::__cxx11::string::string((string *)&DAT_004be470,"",aaStack_9d28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be470,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469698 to 0046969b has its CatchHandler @ 00477478 */
    std::__cxx11::string::string((string *)&DAT_004be490,&DAT_00489c30,aaStack_9d20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be490,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004696dc to 004696df has its CatchHandler @ 0047748c */
    std::__cxx11::string::string((string *)&DAT_004be4b0,"",aaStack_9d18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be4b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469720 to 00469723 has its CatchHandler @ 004774a0 */
    std::__cxx11::string::string((string *)&DAT_004be4d0,&DAT_00489c50,aaStack_9d10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be4d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469764 to 00469767 has its CatchHandler @ 004774b4 */
    std::__cxx11::string::string((string *)&DAT_004be4f0,"",aaStack_9d08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be4f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004697a8 to 004697ab has its CatchHandler @ 004774c8 */
    std::__cxx11::string::string((string *)&DAT_004be510,&DAT_00489c70,aaStack_9d00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9d00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be510,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004697ec to 004697ef has its CatchHandler @ 004774dc */
    std::__cxx11::string::string((string *)&DAT_004be530,"",aaStack_9cf8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cf8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be530,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469830 to 00469833 has its CatchHandler @ 004774f0 */
    std::__cxx11::string::string((string *)&DAT_004be550,&DAT_00489c90,aaStack_9cf0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cf0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be550,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469874 to 00469877 has its CatchHandler @ 00477504 */
    std::__cxx11::string::string((string *)&DAT_004be570,"",aaStack_9ce8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ce8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be570,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004698b8 to 004698bb has its CatchHandler @ 00477518 */
    std::__cxx11::string::string((string *)&DAT_004be590,&DAT_00489ca8,aaStack_9ce0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ce0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be590,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004698fc to 004698ff has its CatchHandler @ 0047752c */
    std::__cxx11::string::string((string *)&DAT_004be5b0,"",aaStack_9cd8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cd8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be5b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469940 to 00469943 has its CatchHandler @ 00477540 */
    std::__cxx11::string::string((string *)&DAT_004be5d0,&DAT_00489cc0,aaStack_9cd0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cd0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be5d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469984 to 00469987 has its CatchHandler @ 00477554 */
    std::__cxx11::string::string((string *)&DAT_004be5f0,"",aaStack_9cc8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cc8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be5f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004699c8 to 004699cb has its CatchHandler @ 00477568 */
    std::__cxx11::string::string((string *)&DAT_004be610,&DAT_00489cd8,aaStack_9cc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be610,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469a0c to 00469a0f has its CatchHandler @ 0047757c */
    std::__cxx11::string::string((string *)&DAT_004be630,"",aaStack_9cb8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be630,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469a50 to 00469a53 has its CatchHandler @ 00477590 */
    std::__cxx11::string::string((string *)&DAT_004be650,&DAT_00489cf8,aaStack_9cb0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9cb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be650,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469a94 to 00469a97 has its CatchHandler @ 004775a4 */
    std::__cxx11::string::string((string *)&DAT_004be670,"",aaStack_9ca8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ca8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be670,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469ad8 to 00469adb has its CatchHandler @ 004775b8 */
    std::__cxx11::string::string((string *)&DAT_004be690,&DAT_00489d18,aaStack_9ca0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ca0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be690,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469b1c to 00469b1f has its CatchHandler @ 004775cc */
    std::__cxx11::string::string((string *)&DAT_004be6b0,&DAT_00489d40,aaStack_9c98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be6b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469b60 to 00469b63 has its CatchHandler @ 004775e0 */
    std::__cxx11::string::string((string *)&DAT_004be6d0,&DAT_00489d40,aaStack_9c90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be6d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469ba4 to 00469ba7 has its CatchHandler @ 004775f4 */
    std::__cxx11::string::string((string *)&DAT_004be6f0,&DAT_00489d50,aaStack_9c88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be6f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469be8 to 00469beb has its CatchHandler @ 00477608 */
    std::__cxx11::string::string((string *)&DAT_004be710,&DAT_00489d70,aaStack_9c80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be710,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469c2c to 00469c2f has its CatchHandler @ 0047761c */
    std::__cxx11::string::string((string *)&DAT_004be730,&DAT_00489d88,aaStack_9c78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be730,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469c70 to 00469c73 has its CatchHandler @ 00477630 */
    std::__cxx11::string::string((string *)&DAT_004be750,&DAT_00489d98,aaStack_9c70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be750,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469cb4 to 00469cb7 has its CatchHandler @ 00477644 */
    std::__cxx11::string::string((string *)&DAT_004be770,&DAT_00489da8,aaStack_9c68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be770,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469cf8 to 00469cfb has its CatchHandler @ 00477658 */
    std::__cxx11::string::string((string *)&DAT_004be790,&DAT_00489db8,aaStack_9c60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be790,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469d3c to 00469d3f has its CatchHandler @ 0047766c */
    std::__cxx11::string::string((string *)&DAT_004be7b0,&DAT_00489dd8,aaStack_9c58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be7b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469d80 to 00469d83 has its CatchHandler @ 00477680 */
    std::__cxx11::string::string((string *)&DAT_004be7d0,&DAT_00489df0,aaStack_9c50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be7d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469dc4 to 00469dc7 has its CatchHandler @ 00477694 */
    std::__cxx11::string::string((string *)&DAT_004be7f0,&DAT_00489e08,aaStack_9c48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be7f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469e08 to 00469e0b has its CatchHandler @ 004776a8 */
    std::__cxx11::string::string((string *)&DAT_004be810,&DAT_00489e20,aaStack_9c40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be810,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469e4c to 00469e4f has its CatchHandler @ 004776bc */
    std::__cxx11::string::string((string *)&DAT_004be830,&DAT_00489e38,aaStack_9c38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be830,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469e90 to 00469e93 has its CatchHandler @ 004776d0 */
    std::__cxx11::string::string((string *)&DAT_004be850,&DAT_00489e50,aaStack_9c30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be850,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469ed4 to 00469ed7 has its CatchHandler @ 004776e4 */
    std::__cxx11::string::string((string *)&DAT_004be870,&DAT_00489e68,aaStack_9c28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be870,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469f18 to 00469f1b has its CatchHandler @ 004776f8 */
    std::__cxx11::string::string((string *)&DAT_004be890,&DAT_00489e80,aaStack_9c20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be890,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469f5c to 00469f5f has its CatchHandler @ 0047770c */
    std::__cxx11::string::string((string *)&DAT_004be8b0,&LAB_00489e98,aaStack_9c18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be8b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469fa0 to 00469fa3 has its CatchHandler @ 00477720 */
    std::__cxx11::string::string((string *)&DAT_004be8d0,&LAB_00489e98,aaStack_9c10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be8d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00469fe4 to 00469fe7 has its CatchHandler @ 00477734 */
    std::__cxx11::string::string((string *)&DAT_004be8f0,&DAT_00489ea8,aaStack_9c08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be8f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a028 to 0046a02b has its CatchHandler @ 00477748 */
    std::__cxx11::string::string((string *)&DAT_004be910,&DAT_00489ea8,aaStack_9c00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9c00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be910,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a06c to 0046a06f has its CatchHandler @ 0047775c */
    std::__cxx11::string::string((string *)&DAT_004be930,&DAT_00489ec0,aaStack_9bf8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bf8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be930,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a0b0 to 0046a0b3 has its CatchHandler @ 00477770 */
    std::__cxx11::string::string((string *)&DAT_004be950,&DAT_00489ec0,aaStack_9bf0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bf0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be950,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a0f4 to 0046a0f7 has its CatchHandler @ 00477784 */
    std::__cxx11::string::string((string *)&DAT_004be970,&DAT_00489ed8,aaStack_9be8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9be8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be970,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a138 to 0046a13b has its CatchHandler @ 00477798 */
    std::__cxx11::string::string((string *)&DAT_004be990,&DAT_00489ee8,aaStack_9be0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9be0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be990,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a17c to 0046a17f has its CatchHandler @ 004777ac */
    std::__cxx11::string::string((string *)&DAT_004be9b0,&DAT_00489f00,aaStack_9bd8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bd8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be9b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a1c0 to 0046a1c3 has its CatchHandler @ 004777c0 */
    std::__cxx11::string::string((string *)&DAT_004be9d0,&DAT_00489f10,aaStack_9bd0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bd0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be9d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a204 to 0046a207 has its CatchHandler @ 004777d4 */
    std::__cxx11::string::string((string *)&DAT_004be9f0,&LAB_00489f20,aaStack_9bc8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bc8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004be9f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a248 to 0046a24b has its CatchHandler @ 004777e8 */
    std::__cxx11::string::string((string *)&DAT_004bea10,&LAB_00489f20,aaStack_9bc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bea10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a28c to 0046a28f has its CatchHandler @ 004777fc */
    std::__cxx11::string::string((string *)&DAT_004bea30,&DAT_00489f30,aaStack_9bb8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bea30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a2d0 to 0046a2d3 has its CatchHandler @ 00477810 */
    std::__cxx11::string::string((string *)&DAT_004bea50,&DAT_00489f30,aaStack_9bb0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9bb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bea50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a314 to 0046a317 has its CatchHandler @ 00477824 */
    std::__cxx11::string::string((string *)&DAT_004bea70,&DAT_00489f48,aaStack_9ba8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ba8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bea70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a358 to 0046a35b has its CatchHandler @ 00477838 */
    std::__cxx11::string::string((string *)&DAT_004bea90,&DAT_00489f48,aaStack_9ba0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ba0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bea90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a39c to 0046a39f has its CatchHandler @ 0047784c */
    std::__cxx11::string::string((string *)&DAT_004beab0,&DAT_00489f58,aaStack_9b98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beab0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a3e0 to 0046a3e3 has its CatchHandler @ 00477860 */
    std::__cxx11::string::string((string *)&DAT_004bead0,&DAT_00489f68,aaStack_9b90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bead0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a424 to 0046a427 has its CatchHandler @ 00477874 */
    std::__cxx11::string::string((string *)&DAT_004beaf0,&DAT_00489f78,aaStack_9b88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beaf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a468 to 0046a46b has its CatchHandler @ 00477888 */
    std::__cxx11::string::string((string *)&DAT_004beb10,&DAT_00489f88,aaStack_9b80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beb10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a4ac to 0046a4af has its CatchHandler @ 0047789c */
    std::__cxx11::string::string((string *)&DAT_004beb30,"",aaStack_9b78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beb30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a4f0 to 0046a4f3 has its CatchHandler @ 004778b0 */
    std::__cxx11::string::string((string *)&DAT_004beb50,&DAT_00489fa8,aaStack_9b70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beb50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a534 to 0046a537 has its CatchHandler @ 004778c4 */
    std::__cxx11::string::string((string *)&DAT_004beb70,"",aaStack_9b68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beb70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a578 to 0046a57b has its CatchHandler @ 004778d8 */
    std::__cxx11::string::string((string *)&DAT_004beb90,&DAT_00489fc0,aaStack_9b60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beb90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a5bc to 0046a5bf has its CatchHandler @ 004778ec */
    std::__cxx11::string::string((string *)&DAT_004bebb0,"",aaStack_9b58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bebb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a600 to 0046a603 has its CatchHandler @ 00477900 */
    std::__cxx11::string::string((string *)&DAT_004bebd0,&DAT_00489fd0,aaStack_9b50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bebd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a644 to 0046a647 has its CatchHandler @ 00477914 */
    std::__cxx11::string::string((string *)&DAT_004bebf0,"",aaStack_9b48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bebf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a688 to 0046a68b has its CatchHandler @ 00477928 */
    std::__cxx11::string::string((string *)&DAT_004bec10,&DAT_00489fe0,aaStack_9b40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bec10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a6cc to 0046a6cf has its CatchHandler @ 0047793c */
    std::__cxx11::string::string((string *)&DAT_004bec30,"",aaStack_9b38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bec30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a710 to 0046a713 has its CatchHandler @ 00477950 */
    std::__cxx11::string::string((string *)&DAT_004bec50,&DAT_00489ff0,aaStack_9b30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bec50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a754 to 0046a757 has its CatchHandler @ 00477964 */
    std::__cxx11::string::string((string *)&DAT_004bec70,"",aaStack_9b28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bec70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a798 to 0046a79b has its CatchHandler @ 00477978 */
    std::__cxx11::string::string((string *)&DAT_004bec90,&DAT_0048a000,aaStack_9b20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bec90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a7dc to 0046a7df has its CatchHandler @ 0047798c */
    std::__cxx11::string::string((string *)&DAT_004becb0,"",aaStack_9b18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004becb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a820 to 0046a823 has its CatchHandler @ 004779a0 */
    std::__cxx11::string::string((string *)&DAT_004becd0,&DAT_0048a010,aaStack_9b10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004becd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a864 to 0046a867 has its CatchHandler @ 004779b4 */
    std::__cxx11::string::string((string *)&DAT_004becf0,"",aaStack_9b08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004becf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a8a8 to 0046a8ab has its CatchHandler @ 004779c8 */
    std::__cxx11::string::string((string *)&DAT_004bed10,&DAT_0048a028,aaStack_9b00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9b00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bed10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a8ec to 0046a8ef has its CatchHandler @ 004779dc */
    std::__cxx11::string::string((string *)&DAT_004bed30,"",aaStack_9af8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9af8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bed30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a930 to 0046a933 has its CatchHandler @ 004779f0 */
    std::__cxx11::string::string((string *)&DAT_004bed50,&DAT_0048a048,aaStack_9af0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9af0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bed50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a974 to 0046a977 has its CatchHandler @ 00477a04 */
    std::__cxx11::string::string((string *)&DAT_004bed70,"",aaStack_9ae8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ae8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bed70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a9b8 to 0046a9bb has its CatchHandler @ 00477a18 */
    std::__cxx11::string::string((string *)&DAT_004bed90,&DAT_0048a060,aaStack_9ae0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ae0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bed90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046a9fc to 0046a9ff has its CatchHandler @ 00477a2c */
    std::__cxx11::string::string((string *)&DAT_004bedb0,"",aaStack_9ad8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ad8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bedb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046aa40 to 0046aa43 has its CatchHandler @ 00477a40 */
    std::__cxx11::string::string((string *)&DAT_004bedd0,&DAT_0048a078,aaStack_9ad0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ad0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bedd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046aa84 to 0046aa87 has its CatchHandler @ 00477a54 */
    std::__cxx11::string::string((string *)&DAT_004bedf0,"",aaStack_9ac8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ac8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bedf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046aac8 to 0046aacb has its CatchHandler @ 00477a68 */
    std::__cxx11::string::string((string *)&DAT_004bee10,&DAT_0048a088,aaStack_9ac0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ac0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bee10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ab0c to 0046ab0f has its CatchHandler @ 00477a7c */
    std::__cxx11::string::string((string *)&DAT_004bee30,"",aaStack_9ab8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ab8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bee30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ab50 to 0046ab53 has its CatchHandler @ 00477a90 */
    std::__cxx11::string::string((string *)&DAT_004bee50,&DAT_0048a0a0,aaStack_9ab0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9ab0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bee50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ab94 to 0046ab97 has its CatchHandler @ 00477aa4 */
    std::__cxx11::string::string((string *)&DAT_004bee70,"",aaStack_9aa8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9aa8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bee70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046abd8 to 0046abdb has its CatchHandler @ 00477ab8 */
    std::__cxx11::string::string((string *)&DAT_004bee90,&DAT_0048a0b8,aaStack_9aa0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9aa0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bee90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ac1c to 0046ac1f has its CatchHandler @ 00477acc */
    std::__cxx11::string::string((string *)&DAT_004beeb0,"",aaStack_9a98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beeb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ac60 to 0046ac63 has its CatchHandler @ 00477ae0 */
    std::__cxx11::string::string((string *)&DAT_004beed0,&DAT_0048a0d0,aaStack_9a90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beed0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046aca4 to 0046aca7 has its CatchHandler @ 00477af4 */
    std::__cxx11::string::string((string *)&DAT_004beef0,"",aaStack_9a88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beef0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ace8 to 0046aceb has its CatchHandler @ 00477b08 */
    std::__cxx11::string::string((string *)&DAT_004bef10,&DAT_0048a0e0,aaStack_9a80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bef10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ad2c to 0046ad2f has its CatchHandler @ 00477b1c */
    std::__cxx11::string::string((string *)&DAT_004bef30,"",aaStack_9a78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bef30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ad70 to 0046ad73 has its CatchHandler @ 00477b30 */
    std::__cxx11::string::string((string *)&DAT_004bef50,&DAT_0048a0f8,aaStack_9a70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bef50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046adb4 to 0046adb7 has its CatchHandler @ 00477b44 */
    std::__cxx11::string::string((string *)&DAT_004bef70,"",aaStack_9a68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bef70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046adf8 to 0046adfb has its CatchHandler @ 00477b58 */
    std::__cxx11::string::string((string *)&DAT_004bef90,&DAT_0048a108,aaStack_9a60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bef90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ae3c to 0046ae3f has its CatchHandler @ 00477b6c */
    std::__cxx11::string::string((string *)&DAT_004befb0,"",aaStack_9a58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004befb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ae80 to 0046ae83 has its CatchHandler @ 00477b80 */
    std::__cxx11::string::string((string *)&DAT_004befd0,&DAT_0048a120,aaStack_9a50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004befd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046aec4 to 0046aec7 has its CatchHandler @ 00477b94 */
    std::__cxx11::string::string((string *)&DAT_004beff0,"",aaStack_9a48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004beff0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046af08 to 0046af0b has its CatchHandler @ 00477ba8 */
    std::__cxx11::string::string((string *)&DAT_004bf010,&DAT_0048a130,aaStack_9a40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf010,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046af4c to 0046af4f has its CatchHandler @ 00477bbc */
    std::__cxx11::string::string((string *)&DAT_004bf030,"",aaStack_9a38);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a38);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf030,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046af90 to 0046af93 has its CatchHandler @ 00477bd0 */
    std::__cxx11::string::string((string *)&DAT_004bf050,&DAT_0048a148,aaStack_9a30);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a30);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf050,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046afd4 to 0046afd7 has its CatchHandler @ 00477be4 */
    std::__cxx11::string::string((string *)&DAT_004bf070,"",aaStack_9a28);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a28);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf070,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b018 to 0046b01b has its CatchHandler @ 00477bf8 */
    std::__cxx11::string::string((string *)&DAT_004bf090,&DAT_0048a190,aaStack_9a20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a20);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf090,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b05c to 0046b05f has its CatchHandler @ 00477c0c */
    std::__cxx11::string::string((string *)&DAT_004bf0b0,"",aaStack_9a18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a18);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf0b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b0a0 to 0046b0a3 has its CatchHandler @ 00477c20 */
    std::__cxx11::string::string((string *)&DAT_004bf0d0,&DAT_0048a1d0,aaStack_9a10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a10);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf0d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b0e4 to 0046b0e7 has its CatchHandler @ 00477c34 */
    std::__cxx11::string::string((string *)&DAT_004bf0f0,"",aaStack_9a08);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a08);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf0f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b128 to 0046b12b has its CatchHandler @ 00477c48 */
    std::__cxx11::string::string((string *)&DAT_004bf110,&DAT_0048a208,aaStack_9a00);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9a00);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf110,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b16c to 0046b16f has its CatchHandler @ 00477c5c */
    std::__cxx11::string::string((string *)&DAT_004bf130,"",aaStack_99f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf130,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b1b0 to 0046b1b3 has its CatchHandler @ 00477c70 */
    std::__cxx11::string::string((string *)&DAT_004bf150,&DAT_0048a230,aaStack_99f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf150,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b1f4 to 0046b1f7 has its CatchHandler @ 00477c84 */
    std::__cxx11::string::string((string *)&DAT_004bf170,"",aaStack_99e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf170,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b238 to 0046b23b has its CatchHandler @ 00477c98 */
    std::__cxx11::string::string((string *)&DAT_004bf190,&DAT_0048a2b0,aaStack_99e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf190,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b27c to 0046b27f has its CatchHandler @ 00477cac */
    std::__cxx11::string::string((string *)&DAT_004bf1b0,"",aaStack_99d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf1b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b2c0 to 0046b2c3 has its CatchHandler @ 00477cc0 */
    std::__cxx11::string::string((string *)&DAT_004bf1d0,&DAT_0048a190,aaStack_99d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf1d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b304 to 0046b307 has its CatchHandler @ 00477cd4 */
    std::__cxx11::string::string((string *)&DAT_004bf1f0,&DAT_0048a2f8,aaStack_99c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf1f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b348 to 0046b34b has its CatchHandler @ 00477ce8 */
    std::__cxx11::string::string((string *)&DAT_004bf210,"",aaStack_99c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf210,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b38c to 0046b38f has its CatchHandler @ 00477cfc */
    std::__cxx11::string::string((string *)&DAT_004bf230,&DAT_0048a380,aaStack_99b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf230,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b3d0 to 0046b3d3 has its CatchHandler @ 00477d10 */
    std::__cxx11::string::string((string *)&DAT_004bf250,"",aaStack_99b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf250,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b414 to 0046b417 has its CatchHandler @ 00477d24 */
    std::__cxx11::string::string((string *)&DAT_004bf270,&DAT_0048a400,aaStack_99a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf270,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b458 to 0046b45b has its CatchHandler @ 00477d38 */
    std::__cxx11::string::string((string *)&DAT_004bf290,"",aaStack_99a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_99a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf290,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b49c to 0046b49f has its CatchHandler @ 00477d4c */
    std::__cxx11::string::string((string *)&DAT_004bf2b0,&DAT_0048a448,aaStack_9998);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9998);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf2b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b4e0 to 0046b4e3 has its CatchHandler @ 00477d60 */
    std::__cxx11::string::string((string *)&DAT_004bf2d0,"",aaStack_9990);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9990);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf2d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b524 to 0046b527 has its CatchHandler @ 00477d74 */
    std::__cxx11::string::string((string *)&DAT_004bf2f0,&DAT_0048a468,aaStack_9988);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9988);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf2f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b568 to 0046b56b has its CatchHandler @ 00477d88 */
    std::__cxx11::string::string((string *)&DAT_004bf310,"",aaStack_9980);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9980);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf310,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b5ac to 0046b5af has its CatchHandler @ 00477d9c */
    std::__cxx11::string::string((string *)&DAT_004bf330,&DAT_0048a478,aaStack_9978);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9978);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf330,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b5f0 to 0046b5f3 has its CatchHandler @ 00477db0 */
    std::__cxx11::string::string((string *)&DAT_004bf350,"",aaStack_9970);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9970);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf350,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b634 to 0046b637 has its CatchHandler @ 00477dc4 */
    std::__cxx11::string::string((string *)&DAT_004bf370,&DAT_0048a488,aaStack_9968);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9968);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf370,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b678 to 0046b67b has its CatchHandler @ 00477dd8 */
    std::__cxx11::string::string((string *)&DAT_004bf390,&DAT_0048a498,aaStack_9960);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9960);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf390,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b6bc to 0046b6bf has its CatchHandler @ 00477dec */
    std::__cxx11::string::string((string *)&DAT_004bf3b0,&DAT_0048a4a8,aaStack_9958);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9958);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf3b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b700 to 0046b703 has its CatchHandler @ 00477e00 */
    std::__cxx11::string::string((string *)&DAT_004bf3d0,&DAT_0048a4a8,aaStack_9950);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9950);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf3d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b744 to 0046b747 has its CatchHandler @ 00477e14 */
    std::__cxx11::string::string((string *)&DAT_004bf3f0,&DAT_0048a4c0,aaStack_9948);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9948);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf3f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b788 to 0046b78b has its CatchHandler @ 00477e28 */
    std::__cxx11::string::string((string *)&DAT_004bf410,&DAT_0048a4c0,aaStack_9940);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9940);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf410,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b7cc to 0046b7cf has its CatchHandler @ 00477e3c */
    std::__cxx11::string::string((string *)&DAT_004bf430,&DAT_0048a4d0,aaStack_9938);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9938);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf430,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b810 to 0046b813 has its CatchHandler @ 00477e50 */
    std::__cxx11::string::string((string *)&DAT_004bf450,&DAT_0048a4d0,aaStack_9930);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9930);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf450,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b854 to 0046b857 has its CatchHandler @ 00477e64 */
    std::__cxx11::string::string((string *)&DAT_004bf470,&DAT_0048a4e8,aaStack_9928);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9928);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf470,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b898 to 0046b89b has its CatchHandler @ 00477e78 */
    std::__cxx11::string::string((string *)&DAT_004bf490,&DAT_0048a4e8,aaStack_9920);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9920);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf490,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b8dc to 0046b8df has its CatchHandler @ 00477e8c */
    std::__cxx11::string::string((string *)&DAT_004bf4b0,&DAT_0048a500,aaStack_9918);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9918);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf4b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b920 to 0046b923 has its CatchHandler @ 00477ea0 */
    std::__cxx11::string::string((string *)&DAT_004bf4d0,&DAT_0048a518,aaStack_9910);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9910);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf4d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b964 to 0046b967 has its CatchHandler @ 00477eb4 */
    std::__cxx11::string::string((string *)&DAT_004bf4f0,&DAT_0048a538,aaStack_9908);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9908);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf4f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b9a8 to 0046b9ab has its CatchHandler @ 00477ec8 */
    std::__cxx11::string::string((string *)&DAT_004bf510,&DAT_0048a548,aaStack_9900);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9900);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf510,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046b9ec to 0046b9ef has its CatchHandler @ 00477edc */
    std::__cxx11::string::string((string *)&DAT_004bf530,&DAT_0048a538,aaStack_98f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf530,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ba30 to 0046ba33 has its CatchHandler @ 00477ef0 */
    std::__cxx11::string::string((string *)&DAT_004bf550,&DAT_0048a560,aaStack_98f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf550,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ba74 to 0046ba77 has its CatchHandler @ 00477f04 */
    std::__cxx11::string::string((string *)&DAT_004bf570,&DAT_0048a538,aaStack_98e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf570,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bab8 to 0046babb has its CatchHandler @ 00477f18 */
    std::__cxx11::string::string((string *)&DAT_004bf590,&DAT_0048a570,aaStack_98e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf590,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bafc to 0046baff has its CatchHandler @ 00477f2c */
    std::__cxx11::string::string((string *)&DAT_004bf5b0,&DAT_0048a588,aaStack_98d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf5b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bb40 to 0046bb43 has its CatchHandler @ 00477f40 */
    std::__cxx11::string::string((string *)&DAT_004bf5d0,&DAT_0048a588,aaStack_98d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf5d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bb84 to 0046bb87 has its CatchHandler @ 00477f54 */
    std::__cxx11::string::string((string *)&DAT_004bf5f0,&DAT_0048a5a0,aaStack_98c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf5f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bbc8 to 0046bbcb has its CatchHandler @ 00477f68 */
    std::__cxx11::string::string((string *)&DAT_004bf610,&DAT_0048a5c8,aaStack_98c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf610,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bc0c to 0046bc0f has its CatchHandler @ 00477f7c */
    std::__cxx11::string::string((string *)&DAT_004bf630,&DAT_0048a5f0,aaStack_98b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf630,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bc50 to 0046bc53 has its CatchHandler @ 00477f90 */
    std::__cxx11::string::string((string *)&DAT_004bf650,&DAT_0048a5f0,aaStack_98b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf650,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bc94 to 0046bc97 has its CatchHandler @ 00477fa4 */
    std::__cxx11::string::string((string *)&DAT_004bf670,&DAT_0048a608,aaStack_98a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf670,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bcd8 to 0046bcdb has its CatchHandler @ 00477fb8 */
    std::__cxx11::string::string((string *)&DAT_004bf690,&DAT_0048a608,aaStack_98a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_98a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf690,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bd1c to 0046bd1f has its CatchHandler @ 00477fcc */
    std::__cxx11::string::string((string *)&DAT_004bf6b0,&DAT_0048a620,aaStack_9898);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9898);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf6b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bd60 to 0046bd63 has its CatchHandler @ 00477fe0 */
    std::__cxx11::string::string((string *)&DAT_004bf6d0,&DAT_0048a630,aaStack_9890);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9890);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf6d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bda4 to 0046bda7 has its CatchHandler @ 00477ff4 */
    std::__cxx11::string::string((string *)&DAT_004bf6f0,&DAT_0048a658,aaStack_9888);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9888);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf6f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bde8 to 0046bdeb has its CatchHandler @ 00478008 */
    std::__cxx11::string::string((string *)&DAT_004bf710,&DAT_0048a668,aaStack_9880);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9880);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf710,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046be2c to 0046be2f has its CatchHandler @ 0047801c */
    std::__cxx11::string::string((string *)&DAT_004bf730,&DAT_0048a658,aaStack_9878);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9878);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf730,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046be70 to 0046be73 has its CatchHandler @ 00478030 */
    std::__cxx11::string::string((string *)&DAT_004bf750,&DAT_0048a688,aaStack_9870);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9870);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf750,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046beb4 to 0046beb7 has its CatchHandler @ 00478044 */
    std::__cxx11::string::string((string *)&DAT_004bf770,&DAT_0048a6a0,aaStack_9868);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9868);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf770,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bef8 to 0046befb has its CatchHandler @ 00478058 */
    std::__cxx11::string::string((string *)&DAT_004bf790,&DAT_0048a6b8,aaStack_9860);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9860);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf790,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bf3c to 0046bf3f has its CatchHandler @ 0047806c */
    std::__cxx11::string::string((string *)&DAT_004bf7b0,&DAT_0048a6d0,aaStack_9858);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9858);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf7b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bf80 to 0046bf83 has its CatchHandler @ 00478080 */
    std::__cxx11::string::string((string *)&DAT_004bf7d0,&DAT_0048a6d0,aaStack_9850);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9850);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf7d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046bfc4 to 0046bfc7 has its CatchHandler @ 00478094 */
    std::__cxx11::string::string((string *)&DAT_004bf7f0,&DAT_0048a6f0,aaStack_9848);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9848);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf7f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c008 to 0046c00b has its CatchHandler @ 004780a8 */
    std::__cxx11::string::string((string *)&DAT_004bf810,&DAT_0048a6f0,aaStack_9840);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9840);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf810,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c04c to 0046c04f has its CatchHandler @ 004780bc */
    std::__cxx11::string::string((string *)&DAT_004bf830,&DAT_0048a708,aaStack_9838);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9838);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf830,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c090 to 0046c093 has its CatchHandler @ 004780d0 */
    std::__cxx11::string::string((string *)&DAT_004bf850,&DAT_0048a708,aaStack_9830);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9830);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf850,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c0d4 to 0046c0d7 has its CatchHandler @ 004780e4 */
    std::__cxx11::string::string((string *)&DAT_004bf870,&DAT_0048a728,aaStack_9828);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9828);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf870,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c118 to 0046c11b has its CatchHandler @ 004780f8 */
    std::__cxx11::string::string((string *)&DAT_004bf890,&DAT_0048a728,aaStack_9820);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9820);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf890,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c15c to 0046c15f has its CatchHandler @ 0047810c */
    std::__cxx11::string::string((string *)&DAT_004bf8b0,&DAT_0048a738,aaStack_9818);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9818);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf8b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c1a0 to 0046c1a3 has its CatchHandler @ 00478120 */
    std::__cxx11::string::string((string *)&DAT_004bf8d0,&DAT_0048a738,aaStack_9810);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9810);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf8d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c1e4 to 0046c1e7 has its CatchHandler @ 00478134 */
    std::__cxx11::string::string((string *)&DAT_004bf8f0,&DAT_0048a750,aaStack_9808);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9808);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf8f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c228 to 0046c22b has its CatchHandler @ 00478148 */
    std::__cxx11::string::string((string *)&DAT_004bf910,&DAT_0048a750,aaStack_9800);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9800);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf910,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c26c to 0046c26f has its CatchHandler @ 0047815c */
    std::__cxx11::string::string((string *)&DAT_004bf930,&DAT_0048a760,aaStack_97f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf930,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c2b0 to 0046c2b3 has its CatchHandler @ 00478170 */
    std::__cxx11::string::string((string *)&DAT_004bf950,&DAT_0048a760,aaStack_97f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf950,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c2f4 to 0046c2f7 has its CatchHandler @ 00478184 */
    std::__cxx11::string::string((string *)&DAT_004bf970,&DAT_0048a770,aaStack_97e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf970,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c338 to 0046c33b has its CatchHandler @ 00478198 */
    std::__cxx11::string::string((string *)&DAT_004bf990,&DAT_0048a770,aaStack_97e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf990,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c37c to 0046c37f has its CatchHandler @ 004781ac */
    std::__cxx11::string::string((string *)&DAT_004bf9b0,&DAT_0048a780,aaStack_97d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf9b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c3c0 to 0046c3c3 has its CatchHandler @ 004781c0 */
    std::__cxx11::string::string((string *)&DAT_004bf9d0,&DAT_0048a790,aaStack_97d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf9d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c404 to 0046c407 has its CatchHandler @ 004781d4 */
    std::__cxx11::string::string((string *)&DAT_004bf9f0,&DAT_0048a7a0,aaStack_97c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bf9f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c448 to 0046c44b has its CatchHandler @ 004781e8 */
    std::__cxx11::string::string((string *)&DAT_004bfa10,&DAT_0048a7b0,aaStack_97c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfa10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c48c to 0046c48f has its CatchHandler @ 004781fc */
    std::__cxx11::string::string((string *)&DAT_004bfa30,&DAT_0048a7d0,aaStack_97b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfa30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c4d0 to 0046c4d3 has its CatchHandler @ 00478210 */
    std::__cxx11::string::string((string *)&DAT_004bfa50,&DAT_0048a7e0,aaStack_97b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfa50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c514 to 0046c517 has its CatchHandler @ 00478224 */
    std::__cxx11::string::string((string *)&DAT_004bfa70,&DAT_0048a800,aaStack_97a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfa70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c558 to 0046c55b has its CatchHandler @ 00478238 */
    std::__cxx11::string::string((string *)&DAT_004bfa90,&DAT_0048a800,aaStack_97a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_97a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfa90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c59c to 0046c59f has its CatchHandler @ 0047824c */
    std::__cxx11::string::string((string *)&DAT_004bfab0,&LAB_0048a810,aaStack_9798);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9798);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfab0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c5e0 to 0046c5e3 has its CatchHandler @ 00478260 */
    std::__cxx11::string::string((string *)&DAT_004bfad0,&DAT_0048a820,aaStack_9790);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9790);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfad0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c624 to 0046c627 has its CatchHandler @ 00478274 */
    std::__cxx11::string::string((string *)&DAT_004bfaf0,&DAT_0048a840,aaStack_9788);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9788);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfaf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c668 to 0046c66b has its CatchHandler @ 00478288 */
    std::__cxx11::string::string((string *)&DAT_004bfb10,&DAT_0048a840,aaStack_9780);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9780);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfb10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c6ac to 0046c6af has its CatchHandler @ 0047829c */
    std::__cxx11::string::string((string *)&DAT_004bfb30,&DAT_0048a858,aaStack_9778);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9778);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfb30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c6f0 to 0046c6f3 has its CatchHandler @ 004782b0 */
    std::__cxx11::string::string((string *)&DAT_004bfb50,&DAT_0048a858,aaStack_9770);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9770);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfb50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c734 to 0046c737 has its CatchHandler @ 004782c4 */
    std::__cxx11::string::string((string *)&DAT_004bfb70,&DAT_0048a868,aaStack_9768);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9768);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfb70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c778 to 0046c77b has its CatchHandler @ 004782d8 */
    std::__cxx11::string::string((string *)&DAT_004bfb90,&DAT_0048a868,aaStack_9760);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9760);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfb90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c7bc to 0046c7bf has its CatchHandler @ 004782ec */
    std::__cxx11::string::string((string *)&DAT_004bfbb0,&DAT_0048a878,aaStack_9758);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9758);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfbb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c800 to 0046c803 has its CatchHandler @ 00478300 */
    std::__cxx11::string::string((string *)&DAT_004bfbd0,&DAT_0048a888,aaStack_9750);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9750);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfbd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c844 to 0046c847 has its CatchHandler @ 00478314 */
    std::__cxx11::string::string((string *)&DAT_004bfbf0,&DAT_0048a878,aaStack_9748);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9748);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfbf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c888 to 0046c88b has its CatchHandler @ 00478328 */
    std::__cxx11::string::string((string *)&DAT_004bfc10,&DAT_0048a8a0,aaStack_9740);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9740);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfc10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c8cc to 0046c8cf has its CatchHandler @ 0047833c */
    std::__cxx11::string::string((string *)&DAT_004bfc30,&DAT_0048a8c0,aaStack_9738);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9738);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfc30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c910 to 0046c913 has its CatchHandler @ 00478350 */
    std::__cxx11::string::string((string *)&DAT_004bfc50,&DAT_0048a8d0,aaStack_9730);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9730);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfc50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c954 to 0046c957 has its CatchHandler @ 00478364 */
    std::__cxx11::string::string((string *)&DAT_004bfc70,&DAT_0048a8f8,aaStack_9728);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9728);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfc70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c998 to 0046c99b has its CatchHandler @ 00478378 */
    std::__cxx11::string::string((string *)&DAT_004bfc90,&DAT_0048a910,aaStack_9720);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9720);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfc90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046c9dc to 0046c9df has its CatchHandler @ 0047838c */
    std::__cxx11::string::string((string *)&DAT_004bfcb0,&DAT_0048a948,aaStack_9718);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9718);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfcb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ca20 to 0046ca23 has its CatchHandler @ 004783a0 */
    std::__cxx11::string::string((string *)&DAT_004bfcd0,&DAT_0048a960,aaStack_9710);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9710);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfcd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ca64 to 0046ca67 has its CatchHandler @ 004783b4 */
    std::__cxx11::string::string((string *)&DAT_004bfcf0,&DAT_0048a970,aaStack_9708);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9708);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfcf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046caa8 to 0046caab has its CatchHandler @ 004783c8 */
    std::__cxx11::string::string((string *)&DAT_004bfd10,&DAT_0048a990,aaStack_9700);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9700);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfd10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046caec to 0046caef has its CatchHandler @ 004783dc */
    std::__cxx11::string::string((string *)&DAT_004bfd30,&DAT_0048a9c8,aaStack_96f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfd30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cb30 to 0046cb33 has its CatchHandler @ 004783f0 */
    std::__cxx11::string::string((string *)&DAT_004bfd50,&DAT_0048a9e8,aaStack_96f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfd50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cb74 to 0046cb77 has its CatchHandler @ 00478404 */
    std::__cxx11::string::string((string *)&DAT_004bfd70,&DAT_0048a9c8,aaStack_96e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfd70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cbb8 to 0046cbbb has its CatchHandler @ 00478418 */
    std::__cxx11::string::string((string *)&DAT_004bfd90,&DAT_0048aa20,aaStack_96e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfd90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cbfc to 0046cbff has its CatchHandler @ 0047842c */
    std::__cxx11::string::string((string *)&DAT_004bfdb0,&DAT_0048a9c8,aaStack_96d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfdb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cc40 to 0046cc43 has its CatchHandler @ 00478440 */
    std::__cxx11::string::string((string *)&DAT_004bfdd0,&DAT_0048aa50,aaStack_96d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfdd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cc84 to 0046cc87 has its CatchHandler @ 00478454 */
    std::__cxx11::string::string((string *)&DAT_004bfdf0,&DAT_0048aa78,aaStack_96c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfdf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ccc8 to 0046cccb has its CatchHandler @ 00478468 */
    std::__cxx11::string::string((string *)&DAT_004bfe10,&DAT_0048aa98,aaStack_96c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfe10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cd0c to 0046cd0f has its CatchHandler @ 0047847c */
    std::__cxx11::string::string((string *)&DAT_004bfe30,&DAT_0048aae8,aaStack_96b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfe30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cd50 to 0046cd53 has its CatchHandler @ 00478490 */
    std::__cxx11::string::string((string *)&DAT_004bfe50,&DAT_0048ab08,aaStack_96b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfe50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cd94 to 0046cd97 has its CatchHandler @ 004784a4 */
    std::__cxx11::string::string((string *)&DAT_004bfe70,&DAT_0048aae8,aaStack_96a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfe70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cdd8 to 0046cddb has its CatchHandler @ 004784b8 */
    std::__cxx11::string::string((string *)&DAT_004bfe90,&DAT_0048ab30,aaStack_96a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_96a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfe90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ce1c to 0046ce1f has its CatchHandler @ 004784cc */
    std::__cxx11::string::string((string *)&DAT_004bfeb0,&DAT_0048aae8,aaStack_9698);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9698);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfeb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ce60 to 0046ce63 has its CatchHandler @ 004784e0 */
    std::__cxx11::string::string((string *)&DAT_004bfed0,&DAT_0048ab58,aaStack_9690);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9690);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfed0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cea4 to 0046cea7 has its CatchHandler @ 004784f4 */
    std::__cxx11::string::string((string *)&DAT_004bfef0,&DAT_0048aae8,aaStack_9688);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9688);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfef0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cee8 to 0046ceeb has its CatchHandler @ 00478508 */
    std::__cxx11::string::string((string *)&DAT_004bff10,&DAT_0048ab80,aaStack_9680);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9680);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bff10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cf2c to 0046cf2f has its CatchHandler @ 0047851c */
    std::__cxx11::string::string((string *)&DAT_004bff30,&DAT_0048aba8,aaStack_9678);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9678);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bff30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cf70 to 0046cf73 has its CatchHandler @ 00478530 */
    std::__cxx11::string::string((string *)&DAT_004bff50,&DAT_0048abb8,aaStack_9670);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9670);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bff50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cfb4 to 0046cfb7 has its CatchHandler @ 00478544 */
    std::__cxx11::string::string((string *)&DAT_004bff70,&DAT_0048abd0,aaStack_9668);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9668);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bff70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046cff8 to 0046cffb has its CatchHandler @ 00478558 */
    std::__cxx11::string::string((string *)&DAT_004bff90,&DAT_0048abf8,aaStack_9660);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9660);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bff90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d03c to 0046d03f has its CatchHandler @ 0047856c */
    std::__cxx11::string::string((string *)&DAT_004bffb0,&DAT_0048ac08,aaStack_9658);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9658);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bffb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d080 to 0046d083 has its CatchHandler @ 00478580 */
    std::__cxx11::string::string((string *)&DAT_004bffd0,&DAT_0048ac18,aaStack_9650);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9650);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bffd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d0c4 to 0046d0c7 has its CatchHandler @ 00478594 */
    std::__cxx11::string::string((string *)&DAT_004bfff0,&DAT_0048ac30,aaStack_9648);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9648);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004bfff0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d108 to 0046d10b has its CatchHandler @ 004785a8 */
    std::__cxx11::string::string((string *)&DAT_004c0010,&DAT_0048ac40,aaStack_9640);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9640);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0010,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d14c to 0046d14f has its CatchHandler @ 004785bc */
    std::__cxx11::string::string((string *)&DAT_004c0030,&DAT_0048ac68,aaStack_9638);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9638);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0030,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d190 to 0046d193 has its CatchHandler @ 004785d0 */
    std::__cxx11::string::string((string *)&DAT_004c0050,&DAT_0048ac88,aaStack_9630);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9630);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0050,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d1d4 to 0046d1d7 has its CatchHandler @ 004785e4 */
    std::__cxx11::string::string((string *)&DAT_004c0070,&DAT_0048ac98,aaStack_9628);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9628);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0070,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d218 to 0046d21b has its CatchHandler @ 004785f8 */
    std::__cxx11::string::string((string *)&DAT_004c0090,&DAT_0048acb8,aaStack_9620);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9620);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0090,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d25c to 0046d25f has its CatchHandler @ 0047860c */
    std::__cxx11::string::string((string *)&DAT_004c00b0,&DAT_0048acc8,aaStack_9618);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9618);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c00b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d2a0 to 0046d2a3 has its CatchHandler @ 00478620 */
    std::__cxx11::string::string((string *)&DAT_004c00d0,&DAT_0048ace8,aaStack_9610);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9610);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c00d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d2e4 to 0046d2e7 has its CatchHandler @ 00478634 */
    std::__cxx11::string::string((string *)&DAT_004c00f0,&DAT_0048acf8,aaStack_9608);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9608);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c00f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d328 to 0046d32b has its CatchHandler @ 00478648 */
    std::__cxx11::string::string((string *)&DAT_004c0110,&DAT_0048ad18,aaStack_9600);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9600);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0110,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d36c to 0046d36f has its CatchHandler @ 0047865c */
    std::__cxx11::string::string((string *)&DAT_004c0130,&LAB_0048ad28,aaStack_95f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0130,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d3b0 to 0046d3b3 has its CatchHandler @ 00478670 */
    std::__cxx11::string::string((string *)&DAT_004c0150,&DAT_0048ad38,aaStack_95f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0150,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d3f4 to 0046d3f7 has its CatchHandler @ 00478684 */
    std::__cxx11::string::string((string *)&DAT_004c0170,&LAB_0048a810,aaStack_95e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0170,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d438 to 0046d43b has its CatchHandler @ 00478698 */
    std::__cxx11::string::string((string *)&DAT_004c0190,&DAT_0048a820,aaStack_95e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0190,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d47c to 0046d47f has its CatchHandler @ 004786ac */
    std::__cxx11::string::string((string *)&DAT_004c01b0,&DAT_0048ad48,aaStack_95d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c01b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d4c0 to 0046d4c3 has its CatchHandler @ 004786c0 */
    std::__cxx11::string::string((string *)&DAT_004c01d0,&DAT_0048ad58,aaStack_95d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c01d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d504 to 0046d507 has its CatchHandler @ 004786d4 */
    std::__cxx11::string::string((string *)&DAT_004c01f0,&DAT_0048ad70,aaStack_95c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c01f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d548 to 0046d54b has its CatchHandler @ 004786e8 */
    std::__cxx11::string::string((string *)&DAT_004c0210,&DAT_0048ad98,aaStack_95c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0210,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d58c to 0046d58f has its CatchHandler @ 004786fc */
    std::__cxx11::string::string((string *)&DAT_004c0230,&DAT_0048adc0,aaStack_95b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0230,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d5d0 to 0046d5d3 has its CatchHandler @ 00478710 */
    std::__cxx11::string::string((string *)&DAT_004c0250,&DAT_0048ade8,aaStack_95b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0250,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d614 to 0046d617 has its CatchHandler @ 00478724 */
    std::__cxx11::string::string((string *)&DAT_004c0270,&DAT_0048ae10,aaStack_95a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0270,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d658 to 0046d65b has its CatchHandler @ 00478738 */
    std::__cxx11::string::string((string *)&DAT_004c0290,&DAT_0048ae40,aaStack_95a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_95a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0290,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d69c to 0046d69f has its CatchHandler @ 0047874c */
    std::__cxx11::string::string((string *)&DAT_004c02b0,&DAT_0048ae70,aaStack_9598);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9598);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c02b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d6e0 to 0046d6e3 has its CatchHandler @ 00478760 */
    std::__cxx11::string::string((string *)&DAT_004c02d0,&DAT_0048ae90,aaStack_9590);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9590);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c02d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d724 to 0046d727 has its CatchHandler @ 00478774 */
    std::__cxx11::string::string((string *)&DAT_004c02f0,&DAT_0048aeb0,aaStack_9588);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9588);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c02f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d768 to 0046d76b has its CatchHandler @ 00478788 */
    std::__cxx11::string::string((string *)&DAT_004c0310,&DAT_0048aed0,aaStack_9580);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9580);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0310,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d7ac to 0046d7af has its CatchHandler @ 0047879c */
    std::__cxx11::string::string((string *)&DAT_004c0330,&DAT_0048aef0,aaStack_9578);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9578);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0330,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d7f0 to 0046d7f3 has its CatchHandler @ 004787b0 */
    std::__cxx11::string::string((string *)&DAT_004c0350,&DAT_0048af10,aaStack_9570);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9570);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0350,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d834 to 0046d837 has its CatchHandler @ 004787c4 */
    std::__cxx11::string::string((string *)&DAT_004c0370,&DAT_0048af30,aaStack_9568);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9568);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0370,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d878 to 0046d87b has its CatchHandler @ 004787d8 */
    std::__cxx11::string::string((string *)&DAT_004c0390,&DAT_0048af50,aaStack_9560);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9560);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0390,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d8bc to 0046d8bf has its CatchHandler @ 004787ec */
    std::__cxx11::string::string((string *)&DAT_004c03b0,&DAT_0048af70,aaStack_9558);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9558);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c03b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d900 to 0046d903 has its CatchHandler @ 00478800 */
    std::__cxx11::string::string((string *)&DAT_004c03d0,&LAB_0048af98,aaStack_9550);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9550);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c03d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d944 to 0046d947 has its CatchHandler @ 00478814 */
    std::__cxx11::string::string((string *)&DAT_004c03f0,&DAT_0048afa8,aaStack_9548);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9548);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c03f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d988 to 0046d98b has its CatchHandler @ 00478828 */
    std::__cxx11::string::string((string *)&DAT_004c0410,&DAT_0048afd0,aaStack_9540);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9540);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0410,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046d9cc to 0046d9cf has its CatchHandler @ 0047883c */
    std::__cxx11::string::string((string *)&DAT_004c0430,&DAT_0048afe0,aaStack_9538);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9538);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0430,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046da10 to 0046da13 has its CatchHandler @ 00478850 */
    std::__cxx11::string::string((string *)&DAT_004c0450,&DAT_0048b008,aaStack_9530);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9530);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0450,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046da54 to 0046da57 has its CatchHandler @ 00478864 */
    std::__cxx11::string::string((string *)&DAT_004c0470,&DAT_0048b018,aaStack_9528);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9528);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0470,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046da98 to 0046da9b has its CatchHandler @ 00478878 */
    std::__cxx11::string::string((string *)&DAT_004c0490,&LAB_0048b040,aaStack_9520);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9520);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0490,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dadc to 0046dadf has its CatchHandler @ 0047888c */
    std::__cxx11::string::string((string *)&DAT_004c04b0,&DAT_0048b050,aaStack_9518);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9518);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c04b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046db20 to 0046db23 has its CatchHandler @ 004788a0 */
    std::__cxx11::string::string((string *)&DAT_004c04d0,&DAT_0048b078,aaStack_9510);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9510);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c04d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046db64 to 0046db67 has its CatchHandler @ 004788b4 */
    std::__cxx11::string::string((string *)&DAT_004c04f0,&DAT_0048b088,aaStack_9508);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9508);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c04f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dba8 to 0046dbab has its CatchHandler @ 004788c8 */
    std::__cxx11::string::string((string *)&DAT_004c0510,&DAT_0048b0b8,aaStack_9500);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9500);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0510,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dbec to 0046dbef has its CatchHandler @ 004788dc */
    std::__cxx11::string::string((string *)&DAT_004c0530,&DAT_0048b0c8,aaStack_94f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0530,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dc30 to 0046dc33 has its CatchHandler @ 004788f0 */
    std::__cxx11::string::string((string *)&DAT_004c0550,&LAB_0048b0f0,aaStack_94f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0550,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dc74 to 0046dc77 has its CatchHandler @ 00478904 */
    std::__cxx11::string::string((string *)&DAT_004c0570,&DAT_0048b100,aaStack_94e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0570,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dcb8 to 0046dcbb has its CatchHandler @ 00478918 */
    std::__cxx11::string::string((string *)&DAT_004c0590,&DAT_0048b128,aaStack_94e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0590,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dcfc to 0046dcff has its CatchHandler @ 0047892c */
    std::__cxx11::string::string((string *)&DAT_004c05b0,&DAT_0048b138,aaStack_94d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c05b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dd40 to 0046dd43 has its CatchHandler @ 00478940 */
    std::__cxx11::string::string((string *)&DAT_004c05d0,&DAT_0048b168,aaStack_94d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c05d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dd84 to 0046dd87 has its CatchHandler @ 00478954 */
    std::__cxx11::string::string((string *)&DAT_004c05f0,&DAT_0048b178,aaStack_94c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c05f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ddc8 to 0046ddcb has its CatchHandler @ 00478968 */
    std::__cxx11::string::string((string *)&DAT_004c0610,&DAT_0048b198,aaStack_94c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0610,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046de0c to 0046de0f has its CatchHandler @ 0047897c */
    std::__cxx11::string::string((string *)&DAT_004c0630,&DAT_0048b1b8,aaStack_94b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0630,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046de50 to 0046de53 has its CatchHandler @ 00478990 */
    std::__cxx11::string::string((string *)&DAT_004c0650,&DAT_0048b1d8,aaStack_94b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0650,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046de94 to 0046de97 has its CatchHandler @ 004789a4 */
    std::__cxx11::string::string((string *)&DAT_004c0670,&DAT_0048b1f8,aaStack_94a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0670,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ded8 to 0046dedb has its CatchHandler @ 004789b8 */
    std::__cxx11::string::string((string *)&DAT_004c0690,&DAT_0048b218,aaStack_94a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0690,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046df1c to 0046df1f has its CatchHandler @ 004789cc */
    std::__cxx11::string::string((string *)&DAT_004c06b0,&DAT_0048b238,aaStack_9498);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9498);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c06b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046df60 to 0046df63 has its CatchHandler @ 004789e0 */
    std::__cxx11::string::string((string *)&DAT_004c06d0,&DAT_0048b238,aaStack_9490);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9490);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c06d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dfa4 to 0046dfa7 has its CatchHandler @ 004789f4 */
    std::__cxx11::string::string((string *)&DAT_004c06f0,&DAT_0048b250,aaStack_9488);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9488);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c06f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046dfe8 to 0046dfeb has its CatchHandler @ 00478a08 */
    std::__cxx11::string::string((string *)&DAT_004c0710,&DAT_0048b250,aaStack_9480);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9480);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0710,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e02c to 0046e02f has its CatchHandler @ 00478a1c */
    std::__cxx11::string::string((string *)&DAT_004c0730,&DAT_0048b268,aaStack_9478);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9478);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0730,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e070 to 0046e073 has its CatchHandler @ 00478a30 */
    std::__cxx11::string::string((string *)&DAT_004c0750,&DAT_0048b288,aaStack_9470);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9470);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0750,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e0b4 to 0046e0b7 has its CatchHandler @ 00478a44 */
    std::__cxx11::string::string((string *)&DAT_004c0770,&DAT_0048b2a8,aaStack_9468);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9468);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0770,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e0f8 to 0046e0fb has its CatchHandler @ 00478a58 */
    std::__cxx11::string::string((string *)&DAT_004c0790,&DAT_0048b2a8,aaStack_9460);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9460);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0790,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e13c to 0046e13f has its CatchHandler @ 00478a6c */
    std::__cxx11::string::string((string *)&DAT_004c07b0,&DAT_0048b2c0,aaStack_9458);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9458);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c07b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e180 to 0046e183 has its CatchHandler @ 00478a80 */
    std::__cxx11::string::string((string *)&DAT_004c07d0,&DAT_0048b2c0,aaStack_9450);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9450);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c07d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e1c4 to 0046e1c7 has its CatchHandler @ 00478a94 */
    std::__cxx11::string::string((string *)&DAT_004c07f0,&DAT_0048b2d0,aaStack_9448);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9448);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c07f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e208 to 0046e20b has its CatchHandler @ 00478aa8 */
    std::__cxx11::string::string((string *)&DAT_004c0810,&DAT_0048b2d0,aaStack_9440);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9440);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0810,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e24c to 0046e24f has its CatchHandler @ 00478abc */
    std::__cxx11::string::string((string *)&DAT_004c0830,&DAT_0048b2e8,aaStack_9438);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9438);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0830,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e290 to 0046e293 has its CatchHandler @ 00478ad0 */
    std::__cxx11::string::string((string *)&DAT_004c0850,&DAT_0048b2e8,aaStack_9430);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9430);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0850,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e2d4 to 0046e2d7 has its CatchHandler @ 00478ae4 */
    std::__cxx11::string::string((string *)&DAT_004c0870,&DAT_0048b300,aaStack_9428);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9428);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0870,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e318 to 0046e31b has its CatchHandler @ 00478af8 */
    std::__cxx11::string::string((string *)&DAT_004c0890,&DAT_0048b318,aaStack_9420);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9420);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0890,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e35c to 0046e35f has its CatchHandler @ 00478b0c */
    std::__cxx11::string::string((string *)&DAT_004c08b0,&DAT_0048b330,aaStack_9418);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9418);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c08b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e3a0 to 0046e3a3 has its CatchHandler @ 00478b20 */
    std::__cxx11::string::string((string *)&DAT_004c08d0,&DAT_0048b348,aaStack_9410);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9410);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c08d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e3e4 to 0046e3e7 has its CatchHandler @ 00478b34 */
    std::__cxx11::string::string((string *)&DAT_004c08f0,&DAT_0048b358,aaStack_9408);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9408);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c08f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e428 to 0046e42b has its CatchHandler @ 00478b48 */
    std::__cxx11::string::string((string *)&DAT_004c0910,&DAT_0048b370,aaStack_9400);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9400);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0910,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e46c to 0046e46f has its CatchHandler @ 00478b5c */
    std::__cxx11::string::string((string *)&DAT_004c0930,&DAT_0048b388,aaStack_93f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0930,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e4b0 to 0046e4b3 has its CatchHandler @ 00478b70 */
    std::__cxx11::string::string((string *)&DAT_004c0950,&DAT_0048b3a0,aaStack_93f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0950,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e4f4 to 0046e4f7 has its CatchHandler @ 00478b84 */
    std::__cxx11::string::string((string *)&DAT_004c0970,&DAT_0048b3b0,aaStack_93e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0970,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e538 to 0046e53b has its CatchHandler @ 00478b98 */
    std::__cxx11::string::string((string *)&DAT_004c0990,&DAT_0048b3b0,aaStack_93e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0990,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e57c to 0046e57f has its CatchHandler @ 00478bac */
    std::__cxx11::string::string((string *)&DAT_004c09b0,&DAT_0048b3d0,aaStack_93d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c09b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e5c0 to 0046e5c3 has its CatchHandler @ 00478bc0 */
    std::__cxx11::string::string((string *)&DAT_004c09d0,&DAT_0048b3e0,aaStack_93d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c09d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e604 to 0046e607 has its CatchHandler @ 00478bd4 */
    std::__cxx11::string::string((string *)&DAT_004c09f0,&DAT_0048b400,aaStack_93c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c09f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e648 to 0046e64b has its CatchHandler @ 00478be8 */
    std::__cxx11::string::string((string *)&DAT_004c0a10,&DAT_0048b400,aaStack_93c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0a10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e68c to 0046e68f has its CatchHandler @ 00478bfc */
    std::__cxx11::string::string((string *)&DAT_004c0a30,"",aaStack_93b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0a30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e6d0 to 0046e6d3 has its CatchHandler @ 00478c10 */
    std::__cxx11::string::string((string *)&DAT_004c0a50,&DAT_0048b418,aaStack_93b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0a50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e714 to 0046e717 has its CatchHandler @ 00478c24 */
    std::__cxx11::string::string((string *)&DAT_004c0a70,"",aaStack_93a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0a70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e758 to 0046e75b has its CatchHandler @ 00478c38 */
    std::__cxx11::string::string((string *)&DAT_004c0a90,&DAT_0048b440,aaStack_93a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_93a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0a90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e79c to 0046e79f has its CatchHandler @ 00478c4c */
    std::__cxx11::string::string((string *)&DAT_004c0ab0,"",aaStack_9398);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9398);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0ab0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e7e0 to 0046e7e3 has its CatchHandler @ 00478c60 */
    std::__cxx11::string::string((string *)&DAT_004c0ad0,&DAT_0048b458,aaStack_9390);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9390);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0ad0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e824 to 0046e827 has its CatchHandler @ 00478c74 */
    std::__cxx11::string::string((string *)&DAT_004c0af0,"",aaStack_9388);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9388);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0af0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e868 to 0046e86b has its CatchHandler @ 00478c88 */
    std::__cxx11::string::string((string *)&DAT_004c0b10,&DAT_0048b470,aaStack_9380);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9380);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0b10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e8ac to 0046e8af has its CatchHandler @ 00478c9c */
    std::__cxx11::string::string((string *)&DAT_004c0b30,"",aaStack_9378);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9378);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0b30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e8f0 to 0046e8f3 has its CatchHandler @ 00478cb0 */
    std::__cxx11::string::string((string *)&DAT_004c0b50,&DAT_0048b498,aaStack_9370);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9370);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0b50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e934 to 0046e937 has its CatchHandler @ 00478cc4 */
    std::__cxx11::string::string((string *)&DAT_004c0b70,"",aaStack_9368);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9368);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0b70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e978 to 0046e97b has its CatchHandler @ 00478cd8 */
    std::__cxx11::string::string((string *)&DAT_004c0b90,&DAT_0048b4b8,aaStack_9360);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9360);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0b90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046e9bc to 0046e9bf has its CatchHandler @ 00478cec */
    std::__cxx11::string::string((string *)&DAT_004c0bb0,"",aaStack_9358);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9358);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0bb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ea00 to 0046ea03 has its CatchHandler @ 00478d00 */
    std::__cxx11::string::string((string *)&DAT_004c0bd0,&DAT_0048b4c8,aaStack_9350);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9350);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0bd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ea44 to 0046ea47 has its CatchHandler @ 00478d14 */
    std::__cxx11::string::string((string *)&DAT_004c0bf0,"",aaStack_9348);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9348);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0bf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ea88 to 0046ea8b has its CatchHandler @ 00478d28 */
    std::__cxx11::string::string((string *)&DAT_004c0c10,&DAT_0048b4d8,aaStack_9340);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9340);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0c10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046eacc to 0046eacf has its CatchHandler @ 00478d3c */
    std::__cxx11::string::string((string *)&DAT_004c0c30,&DAT_0048b518,aaStack_9338);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9338);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0c30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046eb10 to 0046eb13 has its CatchHandler @ 00478d50 */
    std::__cxx11::string::string((string *)&DAT_004c0c50,&DAT_0048b528,aaStack_9330);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9330);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0c50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046eb54 to 0046eb57 has its CatchHandler @ 00478d64 */
    std::__cxx11::string::string((string *)&DAT_004c0c70,&DAT_0048b550,aaStack_9328);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9328);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0c70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046eb98 to 0046eb9b has its CatchHandler @ 00478d78 */
    std::__cxx11::string::string((string *)&DAT_004c0c90,&DAT_0048b560,aaStack_9320);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9320);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0c90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ebdc to 0046ebdf has its CatchHandler @ 00478d8c */
    std::__cxx11::string::string((string *)&DAT_004c0cb0,&DAT_0048b550,aaStack_9318);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9318);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0cb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ec20 to 0046ec23 has its CatchHandler @ 00478da0 */
    std::__cxx11::string::string((string *)&DAT_004c0cd0,&DAT_0048b560,aaStack_9310);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9310);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0cd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ec64 to 0046ec67 has its CatchHandler @ 00478db4 */
    std::__cxx11::string::string((string *)&DAT_004c0cf0,&DAT_0048b588,aaStack_9308);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9308);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0cf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046eca8 to 0046ecab has its CatchHandler @ 00478dc8 */
    std::__cxx11::string::string((string *)&DAT_004c0d10,&DAT_0048b598,aaStack_9300);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9300);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0d10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ecec to 0046ecef has its CatchHandler @ 00478ddc */
    std::__cxx11::string::string((string *)&DAT_004c0d30,&DAT_0048b5b8,aaStack_92f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0d30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ed30 to 0046ed33 has its CatchHandler @ 00478df0 */
    std::__cxx11::string::string((string *)&DAT_004c0d50,&DAT_0048b5c8,aaStack_92f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0d50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ed74 to 0046ed77 has its CatchHandler @ 00478e04 */
    std::__cxx11::string::string((string *)&DAT_004c0d70,&DAT_0048b5e8,aaStack_92e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0d70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046edb8 to 0046edbb has its CatchHandler @ 00478e18 */
    std::__cxx11::string::string((string *)&DAT_004c0d90,&DAT_0048b5f8,aaStack_92e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0d90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046edfc to 0046edff has its CatchHandler @ 00478e2c */
    std::__cxx11::string::string((string *)&DAT_004c0db0,&DAT_0048b618,aaStack_92d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0db0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ee40 to 0046ee43 has its CatchHandler @ 00478e40 */
    std::__cxx11::string::string((string *)&DAT_004c0dd0,&DAT_0048b628,aaStack_92d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0dd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ee84 to 0046ee87 has its CatchHandler @ 00478e54 */
    std::__cxx11::string::string((string *)&DAT_004c0df0,&DAT_0048b648,aaStack_92c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0df0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046eec8 to 0046eecb has its CatchHandler @ 00478e68 */
    std::__cxx11::string::string((string *)&DAT_004c0e10,&DAT_0048b658,aaStack_92c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0e10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ef0c to 0046ef0f has its CatchHandler @ 00478e7c */
    std::__cxx11::string::string((string *)&DAT_004c0e30,&DAT_0048b680,aaStack_92b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0e30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ef50 to 0046ef53 has its CatchHandler @ 00478e90 */
    std::__cxx11::string::string((string *)&DAT_004c0e50,&DAT_0048b690,aaStack_92b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0e50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ef94 to 0046ef97 has its CatchHandler @ 00478ea4 */
    std::__cxx11::string::string((string *)&DAT_004c0e70,&DAT_0048b6c8,aaStack_92a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0e70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046efd8 to 0046efdb has its CatchHandler @ 00478eb8 */
    std::__cxx11::string::string((string *)&DAT_004c0e90,&DAT_0048b6d8,aaStack_92a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_92a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0e90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f01c to 0046f01f has its CatchHandler @ 00478ecc */
    std::__cxx11::string::string((string *)&DAT_004c0eb0,&DAT_0048b700,aaStack_9298);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9298);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0eb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f060 to 0046f063 has its CatchHandler @ 00478ee0 */
    std::__cxx11::string::string((string *)&DAT_004c0ed0,&DAT_0048b720,aaStack_9290);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9290);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0ed0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f0a4 to 0046f0a7 has its CatchHandler @ 00478ef4 */
    std::__cxx11::string::string((string *)&DAT_004c0ef0,&DAT_0048b738,aaStack_9288);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9288);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0ef0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f0e8 to 0046f0eb has its CatchHandler @ 00478f08 */
    std::__cxx11::string::string((string *)&DAT_004c0f10,&DAT_0048b748,aaStack_9280);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9280);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0f10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f12c to 0046f12f has its CatchHandler @ 00478f1c */
    std::__cxx11::string::string((string *)&DAT_004c0f30,&DAT_0048b758,aaStack_9278);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9278);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0f30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f170 to 0046f173 has its CatchHandler @ 00478f30 */
    std::__cxx11::string::string((string *)&DAT_004c0f50,&DAT_0048b768,aaStack_9270);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9270);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0f50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f1b4 to 0046f1b7 has its CatchHandler @ 00478f44 */
    std::__cxx11::string::string((string *)&DAT_004c0f70,&DAT_0048b778,aaStack_9268);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9268);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0f70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f1f8 to 0046f1fb has its CatchHandler @ 00478f58 */
    std::__cxx11::string::string((string *)&DAT_004c0f90,&DAT_0048b780,aaStack_9260);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9260);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0f90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f23c to 0046f23f has its CatchHandler @ 00478f6c */
    std::__cxx11::string::string((string *)&DAT_004c0fb0,&DAT_0048b790,aaStack_9258);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9258);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0fb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f280 to 0046f283 has its CatchHandler @ 00478f80 */
    std::__cxx11::string::string((string *)&DAT_004c0fd0,&DAT_0048b798,aaStack_9250);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9250);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0fd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f2c4 to 0046f2c7 has its CatchHandler @ 00478f94 */
    std::__cxx11::string::string((string *)&DAT_004c0ff0,&DAT_0048b7a8,aaStack_9248);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9248);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c0ff0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f308 to 0046f30b has its CatchHandler @ 00478fa8 */
    std::__cxx11::string::string((string *)&DAT_004c1010,&DAT_0048b7b0,aaStack_9240);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9240);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1010,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f34c to 0046f34f has its CatchHandler @ 00478fbc */
    std::__cxx11::string::string((string *)&DAT_004c1030,&DAT_0048b7c0,aaStack_9238);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9238);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1030,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f390 to 0046f393 has its CatchHandler @ 00478fd0 */
    std::__cxx11::string::string((string *)&DAT_004c1050,&DAT_0048b7d0,aaStack_9230);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9230);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1050,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f3d4 to 0046f3d7 has its CatchHandler @ 00478fe4 */
    std::__cxx11::string::string((string *)&DAT_004c1070,&DAT_0048b7e0,aaStack_9228);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9228);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1070,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f418 to 0046f41b has its CatchHandler @ 00478ff8 */
    std::__cxx11::string::string((string *)&DAT_004c1090,&DAT_0048b7e8,aaStack_9220);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9220);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1090,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f45c to 0046f45f has its CatchHandler @ 0047900c */
    std::__cxx11::string::string((string *)&DAT_004c10b0,&DAT_0048b7f8,aaStack_9218);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9218);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c10b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f4a0 to 0046f4a3 has its CatchHandler @ 00479020 */
    std::__cxx11::string::string((string *)&DAT_004c10d0,&DAT_0048b808,aaStack_9210);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9210);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c10d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f4e4 to 0046f4e7 has its CatchHandler @ 00479034 */
    std::__cxx11::string::string((string *)&DAT_004c10f0,&DAT_0048b818,aaStack_9208);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9208);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c10f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f528 to 0046f52b has its CatchHandler @ 00479048 */
    std::__cxx11::string::string((string *)&DAT_004c1110,&DAT_0048b820,aaStack_9200);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9200);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1110,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f56c to 0046f56f has its CatchHandler @ 0047905c */
    std::__cxx11::string::string((string *)&DAT_004c1130,&DAT_0048b830,aaStack_91f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1130,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f5b0 to 0046f5b3 has its CatchHandler @ 00479070 */
    std::__cxx11::string::string((string *)&DAT_004c1150,&DAT_0048b840,aaStack_91f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1150,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f5f4 to 0046f5f7 has its CatchHandler @ 00479084 */
    std::__cxx11::string::string((string *)&DAT_004c1170,&DAT_0048b850,aaStack_91e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1170,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f638 to 0046f63b has its CatchHandler @ 00479098 */
    std::__cxx11::string::string((string *)&DAT_004c1190,&DAT_0048b860,aaStack_91e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1190,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f67c to 0046f67f has its CatchHandler @ 004790ac */
    std::__cxx11::string::string((string *)&DAT_004c11b0,&DAT_0048b878,aaStack_91d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c11b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f6c0 to 0046f6c3 has its CatchHandler @ 004790c0 */
    std::__cxx11::string::string((string *)&DAT_004c11d0,&DAT_0048b880,aaStack_91d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c11d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f704 to 0046f707 has its CatchHandler @ 004790d4 */
    std::__cxx11::string::string((string *)&DAT_004c11f0,&DAT_0048b890,aaStack_91c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c11f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f748 to 0046f74b has its CatchHandler @ 004790e8 */
    std::__cxx11::string::string((string *)&DAT_004c1210,&DAT_0048b898,aaStack_91c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1210,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f78c to 0046f78f has its CatchHandler @ 004790fc */
    std::__cxx11::string::string((string *)&DAT_004c1230,&DAT_0048b8a8,aaStack_91b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1230,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f7d0 to 0046f7d3 has its CatchHandler @ 00479110 */
    std::__cxx11::string::string((string *)&DAT_004c1250,&DAT_0048b8b0,aaStack_91b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1250,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f814 to 0046f817 has its CatchHandler @ 00479124 */
    std::__cxx11::string::string((string *)&DAT_004c1270,&DAT_0048b8c0,aaStack_91a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1270,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f858 to 0046f85b has its CatchHandler @ 00479138 */
    std::__cxx11::string::string((string *)&DAT_004c1290,&DAT_0048b8d0,aaStack_91a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_91a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1290,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f89c to 0046f89f has its CatchHandler @ 0047914c */
    std::__cxx11::string::string((string *)&DAT_004c12b0,&DAT_0048b8e8,aaStack_9198);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9198);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c12b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f8e0 to 0046f8e3 has its CatchHandler @ 00479160 */
    std::__cxx11::string::string((string *)&DAT_004c12d0,&DAT_0048b8f0,aaStack_9190);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9190);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c12d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f924 to 0046f927 has its CatchHandler @ 00479174 */
    std::__cxx11::string::string((string *)&DAT_004c12f0,&DAT_0048b900,aaStack_9188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9188);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c12f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f968 to 0046f96b has its CatchHandler @ 00479188 */
    std::__cxx11::string::string((string *)&DAT_004c1310,&DAT_0048b910,aaStack_9180);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9180);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1310,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f9ac to 0046f9af has its CatchHandler @ 0047919c */
    std::__cxx11::string::string((string *)&DAT_004c1330,&DAT_0048b928,aaStack_9178);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9178);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1330,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046f9f0 to 0046f9f3 has its CatchHandler @ 004791b0 */
    std::__cxx11::string::string((string *)&DAT_004c1350,&DAT_0048b938,aaStack_9170);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9170);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1350,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fa34 to 0046fa37 has its CatchHandler @ 004791c4 */
    std::__cxx11::string::string((string *)&DAT_004c1370,&LAB_0048b950,aaStack_9168);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9168);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1370,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fa78 to 0046fa7b has its CatchHandler @ 004791d8 */
    std::__cxx11::string::string((string *)&DAT_004c1390,&DAT_0048b958,aaStack_9160);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9160);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1390,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fabc to 0046fabf has its CatchHandler @ 004791ec */
    std::__cxx11::string::string((string *)&DAT_004c13b0,&DAT_0048b968,aaStack_9158);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9158);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c13b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fb00 to 0046fb03 has its CatchHandler @ 00479200 */
    std::__cxx11::string::string((string *)&DAT_004c13d0,&DAT_0048b970,aaStack_9150);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9150);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c13d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fb44 to 0046fb47 has its CatchHandler @ 00479214 */
    std::__cxx11::string::string((string *)&DAT_004c13f0,&DAT_0048b980,aaStack_9148);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9148);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c13f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fb88 to 0046fb8b has its CatchHandler @ 00479228 */
    std::__cxx11::string::string((string *)&DAT_004c1410,&DAT_0048b990,aaStack_9140);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9140);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1410,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fbcc to 0046fbcf has its CatchHandler @ 0047923c */
    std::__cxx11::string::string((string *)&DAT_004c1430,&DAT_0048b9a0,aaStack_9138);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9138);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1430,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fc10 to 0046fc13 has its CatchHandler @ 00479250 */
    std::__cxx11::string::string((string *)&DAT_004c1450,&DAT_0048b9a8,aaStack_9130);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9130);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1450,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fc54 to 0046fc57 has its CatchHandler @ 00479264 */
    std::__cxx11::string::string((string *)&DAT_004c1470,&DAT_0048b9b8,aaStack_9128);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9128);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1470,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fc98 to 0046fc9b has its CatchHandler @ 00479278 */
    std::__cxx11::string::string((string *)&DAT_004c1490,&DAT_0048b9c8,aaStack_9120);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9120);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1490,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fcdc to 0046fcdf has its CatchHandler @ 0047928c */
    std::__cxx11::string::string((string *)&DAT_004c14b0,&DAT_0048b9d8,aaStack_9118);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9118);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c14b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fd20 to 0046fd23 has its CatchHandler @ 004792a0 */
    std::__cxx11::string::string((string *)&DAT_004c14d0,&DAT_0048b9e8,aaStack_9110);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9110);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c14d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fd64 to 0046fd67 has its CatchHandler @ 004792b4 */
    std::__cxx11::string::string((string *)&DAT_004c14f0,&DAT_0048ba00,aaStack_9108);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9108);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c14f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fda8 to 0046fdab has its CatchHandler @ 004792c8 */
    std::__cxx11::string::string((string *)&DAT_004c1510,&DAT_0048ba10,aaStack_9100);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9100);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1510,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fdec to 0046fdef has its CatchHandler @ 004792dc */
    std::__cxx11::string::string((string *)&DAT_004c1530,&DAT_0048ba20,aaStack_90f8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90f8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1530,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fe30 to 0046fe33 has its CatchHandler @ 004792f0 */
    std::__cxx11::string::string((string *)&DAT_004c1550,&DAT_0048ba28,aaStack_90f0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90f0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1550,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fe74 to 0046fe77 has its CatchHandler @ 00479304 */
    std::__cxx11::string::string((string *)&DAT_004c1570,&DAT_0048ba38,aaStack_90e8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90e8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1570,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046feb8 to 0046febb has its CatchHandler @ 00479318 */
    std::__cxx11::string::string((string *)&DAT_004c1590,&DAT_0048ba40,aaStack_90e0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90e0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1590,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046fefc to 0046feff has its CatchHandler @ 0047932c */
    std::__cxx11::string::string((string *)&DAT_004c15b0,&DAT_0048ba50,aaStack_90d8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90d8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c15b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ff40 to 0046ff43 has its CatchHandler @ 00479340 */
    std::__cxx11::string::string((string *)&DAT_004c15d0,&DAT_0048ba60,aaStack_90d0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90d0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c15d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ff84 to 0046ff87 has its CatchHandler @ 00479354 */
    std::__cxx11::string::string((string *)&DAT_004c15f0,&DAT_0048ba78,aaStack_90c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90c8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c15f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0046ffc8 to 0046ffcb has its CatchHandler @ 00479368 */
    std::__cxx11::string::string((string *)&DAT_004c1610,&DAT_0048ba88,aaStack_90c0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90c0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1610,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047000c to 0047000f has its CatchHandler @ 0047937c */
    std::__cxx11::string::string((string *)&DAT_004c1630,&DAT_0048baa0,aaStack_90b8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90b8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1630,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470050 to 00470053 has its CatchHandler @ 00479390 */
    std::__cxx11::string::string((string *)&DAT_004c1650,&DAT_0048bab0,aaStack_90b0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90b0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1650,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470094 to 00470097 has its CatchHandler @ 004793a4 */
    std::__cxx11::string::string((string *)&DAT_004c1670,&DAT_0048bac0,aaStack_90a8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90a8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1670,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004700d8 to 004700db has its CatchHandler @ 004793b8 */
    std::__cxx11::string::string((string *)&DAT_004c1690,&DAT_0048bad8,aaStack_90a0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_90a0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1690,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047011c to 0047011f has its CatchHandler @ 004793cc */
    std::__cxx11::string::string((string *)&DAT_004c16b0,&DAT_0048baf8,aaStack_9098);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9098);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c16b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470160 to 00470163 has its CatchHandler @ 004793e0 */
    std::__cxx11::string::string((string *)&DAT_004c16d0,&DAT_0048bb08,aaStack_9090);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9090);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c16d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004701a4 to 004701a7 has its CatchHandler @ 004793f4 */
    std::__cxx11::string::string((string *)&DAT_004c16f0,&DAT_0048bb20,aaStack_9088);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9088);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c16f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004701e8 to 004701eb has its CatchHandler @ 00479408 */
    std::__cxx11::string::string((string *)&DAT_004c1710,&DAT_0048bb30,aaStack_9080);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9080);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1710,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047022c to 0047022f has its CatchHandler @ 0047941c */
    std::__cxx11::string::string((string *)&DAT_004c1730,&DAT_0048bb48,aaStack_9078);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9078);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1730,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470270 to 00470273 has its CatchHandler @ 00479430 */
    std::__cxx11::string::string((string *)&DAT_004c1750,&DAT_0048bb58,aaStack_9070);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9070);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1750,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004702b4 to 004702b7 has its CatchHandler @ 00479444 */
    std::__cxx11::string::string((string *)&DAT_004c1770,&DAT_0048bb70,aaStack_9068);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9068);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1770,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004702f8 to 004702fb has its CatchHandler @ 00479458 */
    std::__cxx11::string::string((string *)&DAT_004c1790,&DAT_0048bb78,aaStack_9060);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9060);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1790,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047033c to 0047033f has its CatchHandler @ 0047946c */
    std::__cxx11::string::string((string *)&DAT_004c17b0,&DAT_0048bb88,aaStack_9058);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9058);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c17b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470380 to 00470383 has its CatchHandler @ 00479480 */
    std::__cxx11::string::string((string *)&DAT_004c17d0,&DAT_0048bb90,aaStack_9050);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9050);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c17d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004703c4 to 004703c7 has its CatchHandler @ 00479494 */
    std::__cxx11::string::string((string *)&DAT_004c17f0,&LAB_0048bba0,aaStack_9048);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9048);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c17f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470408 to 0047040b has its CatchHandler @ 004794a8 */
    std::__cxx11::string::string((string *)&DAT_004c1810,&DAT_0048bba8,aaStack_9040);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9040);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1810,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047044c to 0047044f has its CatchHandler @ 004794bc */
    std::__cxx11::string::string((string *)&DAT_004c1830,&DAT_0048bbb8,aaStack_9038);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9038);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1830,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470490 to 00470493 has its CatchHandler @ 004794d0 */
    std::__cxx11::string::string((string *)&DAT_004c1850,&DAT_0048bbc8,aaStack_9030);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9030);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1850,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004704d4 to 004704d7 has its CatchHandler @ 004794e4 */
    std::__cxx11::string::string((string *)&DAT_004c1870,&LAB_0048bbe0,aaStack_9028);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9028);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1870,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470518 to 0047051b has its CatchHandler @ 004794f8 */
    std::__cxx11::string::string((string *)&DAT_004c1890,&DAT_0048bbe8,aaStack_9020);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9020);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1890,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047055c to 0047055f has its CatchHandler @ 0047950c */
    std::__cxx11::string::string((string *)&DAT_004c18b0,&DAT_0048bbf8,aaStack_9018);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9018);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c18b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004705a0 to 004705a3 has its CatchHandler @ 00479520 */
    std::__cxx11::string::string((string *)&DAT_004c18d0,&DAT_0048bc10,aaStack_9010);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9010);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c18d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004705e4 to 004705e7 has its CatchHandler @ 00479534 */
    std::__cxx11::string::string((string *)&DAT_004c18f0,&DAT_0048bc30,aaStack_9008);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9008);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c18f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470628 to 0047062b has its CatchHandler @ 00479548 */
    std::__cxx11::string::string((string *)&DAT_004c1910,&DAT_0048bc40,aaStack_9000);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_9000);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1910,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047066c to 0047066f has its CatchHandler @ 0047955c */
    std::__cxx11::string::string((string *)&DAT_004c1930,&DAT_0048bc58,aaStack_8ff8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8ff8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1930,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004706b0 to 004706b3 has its CatchHandler @ 00479570 */
    std::__cxx11::string::string((string *)&DAT_004c1950,&DAT_0048bc60,aaStack_8ff0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8ff0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1950,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004706f4 to 004706f7 has its CatchHandler @ 00479584 */
    std::__cxx11::string::string((string *)&DAT_004c1970,&DAT_0048bc70,aaStack_8fe8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fe8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1970,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470738 to 0047073b has its CatchHandler @ 00479598 */
    std::__cxx11::string::string((string *)&DAT_004c1990,&DAT_0048bc80,aaStack_8fe0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fe0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1990,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047077c to 0047077f has its CatchHandler @ 004795ac */
    std::__cxx11::string::string((string *)&DAT_004c19b0,&DAT_0048bc90,aaStack_8fd8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fd8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c19b0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004707c0 to 004707c3 has its CatchHandler @ 004795c0 */
    std::__cxx11::string::string((string *)&DAT_004c19d0,&DAT_0048bca8,aaStack_8fd0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fd0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c19d0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470804 to 00470807 has its CatchHandler @ 004795d4 */
    std::__cxx11::string::string((string *)&DAT_004c19f0,&LAB_0048bcc8,aaStack_8fc8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fc8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c19f0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470848 to 0047084b has its CatchHandler @ 004795e8 */
    std::__cxx11::string::string((string *)&DAT_004c1a10,&DAT_0048bcd0,aaStack_8fc0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fc0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1a10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047088c to 0047088f has its CatchHandler @ 004795fc */
    std::__cxx11::string::string((string *)&DAT_004c1a30,&DAT_0048bce0,aaStack_8fb8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fb8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1a30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004708d0 to 004708d3 has its CatchHandler @ 00479610 */
    std::__cxx11::string::string((string *)&DAT_004c1a50,&DAT_0048bce8,aaStack_8fb0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fb0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1a50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470914 to 00470917 has its CatchHandler @ 00479624 */
    std::__cxx11::string::string((string *)&DAT_004c1a70,&DAT_0048bcf8,aaStack_8fa8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fa8);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1a70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470958 to 0047095b has its CatchHandler @ 00479638 */
    std::__cxx11::string::string((string *)&DAT_004c1a90,&DAT_0048bd00,aaStack_8fa0);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8fa0);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1a90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 0047099c to 0047099f has its CatchHandler @ 0047964c */
    std::__cxx11::string::string((string *)&DAT_004c1ab0,&DAT_0048bd10,aaStack_8f98);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f98);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1ab0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 004709e0 to 004709e3 has its CatchHandler @ 00479660 */
    std::__cxx11::string::string((string *)&DAT_004c1ad0,&DAT_0048bd20,aaStack_8f90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f90);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1ad0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470a24 to 00470a27 has its CatchHandler @ 00479674 */
    std::__cxx11::string::string((string *)&DAT_004c1af0,&DAT_0048bd38,aaStack_8f88);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f88);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1af0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470a68 to 00470a6b has its CatchHandler @ 00479688 */
    std::__cxx11::string::string((string *)&DAT_004c1b10,&DAT_0048bd48,aaStack_8f80);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f80);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1b10,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470aac to 00470aaf has its CatchHandler @ 0047969c */
    std::__cxx11::string::string((string *)&DAT_004c1b30,&DAT_0048bd60,aaStack_8f78);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f78);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1b30,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470af0 to 00470af3 has its CatchHandler @ 004796b0 */
    std::__cxx11::string::string((string *)&DAT_004c1b50,&DAT_0048bd70,aaStack_8f70);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f70);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1b50,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470b34 to 00470b37 has its CatchHandler @ 004796c4 */
    std::__cxx11::string::string((string *)&DAT_004c1b70,&DAT_0048bd88,aaStack_8f68);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f68);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1b70,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470b78 to 00470b7b has its CatchHandler @ 004796d8 */
    std::__cxx11::string::string((string *)&DAT_004c1b90,&DAT_0048bd98,aaStack_8f60);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f60);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1b90,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470bbc to 00470bbf has its CatchHandler @ 004796ec */
    std::__cxx11::string::string((string *)&DAT_004c1bb0,&DAT_0048bdb0,aaStack_8f58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f58);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1bb0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470c00 to 00470c03 has its CatchHandler @ 00479700 */
    std::__cxx11::string::string((string *)&DAT_004c1bd0,&DAT_0048bdb8,aaStack_8f50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f50);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1bd0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470c44 to 00470c47 has its CatchHandler @ 00479714 */
    std::__cxx11::string::string((string *)&DAT_004c1bf0,&DAT_0048bdc8,aaStack_8f48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f48);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1bf0,&DAT_004b5470);
    std::allocator<char>::allocator();
                    /* try { // try from 00470c88 to 00470c8b has its CatchHandler @ 00479728 */
    std::__cxx11::string::string((string *)&DAT_004c1c10,&DAT_0048bdd0,aaStack_8f40);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_8f40);
    __cxa_atexit(std::__cxx11::string::~string,&DAT_004c1c10,&DAT_004b5470);
    local_47a4 = 1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_47a0,3,1,0,10,&DAT_004be230,&DAT_004be250);
                    /* try { // try from 00470d04 to 00470d47 has its CatchHandler @ 0047a950 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8f38,(NotificationID2 *)&local_47a4,aNStack_47a0);
    local_4754 = 2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4750,3,1,0,10,&DAT_004be270,&DAT_004be290);
                    /* try { // try from 00470d60 to 00470da3 has its CatchHandler @ 0047a93c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8ee8,(NotificationID2 *)&local_4754,aNStack_4750);
    local_4704 = 3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4700,3,1,0,10,&DAT_004be2b0,&DAT_004be2d0);
                    /* try { // try from 00470dbc to 00470dff has its CatchHandler @ 0047a928 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8e98,(NotificationID2 *)&local_4704,aNStack_4700);
    local_46b4 = 4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_46b0,3,1,0,0xf,&DAT_004be2f0,&DAT_004be310);
                    /* try { // try from 00470e18 to 00470e5b has its CatchHandler @ 0047a914 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8e48,(NotificationID2 *)&local_46b4,aNStack_46b0);
    local_4664 = 5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4660,3,1,0,0xf,&DAT_004be330,&DAT_004be350);
                    /* try { // try from 00470e74 to 00470eb7 has its CatchHandler @ 0047a900 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8df8,(NotificationID2 *)&local_4664,aNStack_4660);
    local_4614 = 6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4610,3,1,0,0xb,&DAT_004be370,&DAT_004be390);
                    /* try { // try from 00470ed0 to 00470f13 has its CatchHandler @ 0047a8ec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8da8,(NotificationID2 *)&local_4614,aNStack_4610);
    local_45c4 = 7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_45c0,3,1,0,10,&DAT_004be3b0,&DAT_004be3d0);
                    /* try { // try from 00470f2c to 00470f6f has its CatchHandler @ 0047a8d8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8d58,(NotificationID2 *)&local_45c4,aNStack_45c0);
    local_4574 = 8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4570,3,1,0,10,&DAT_004be3f0,&DAT_004be410);
                    /* try { // try from 00470f88 to 00470fcb has its CatchHandler @ 0047a8c4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8d08,(NotificationID2 *)&local_4574,aNStack_4570);
    local_4524 = 9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4520,3,1,0,10,&DAT_004be430,&DAT_004be450);
                    /* try { // try from 00470fe4 to 00471027 has its CatchHandler @ 0047a8b0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8cb8,(NotificationID2 *)&local_4524,aNStack_4520);
    local_44d4 = 10;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_44d0,3,1,0,0xf,&DAT_004be470,&DAT_004be490);
                    /* try { // try from 00471040 to 00471083 has its CatchHandler @ 0047a89c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8c68,(NotificationID2 *)&local_44d4,aNStack_44d0);
    local_4484 = 0xb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4480,3,1,0,0xf,&DAT_004be4b0,&DAT_004be4d0);
                    /* try { // try from 0047109c to 004710df has its CatchHandler @ 0047a888 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8c18,(NotificationID2 *)&local_4484,aNStack_4480);
    local_4434 = 0xc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4430,3,1,0,0xb,&DAT_004be4f0,&DAT_004be510);
                    /* try { // try from 004710f8 to 0047113b has its CatchHandler @ 0047a874 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8bc8,(NotificationID2 *)&local_4434,aNStack_4430);
    local_43e4 = 0xca;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_43e0,3,1,0,10,&DAT_004be530,&DAT_004be550);
                    /* try { // try from 00471154 to 00471197 has its CatchHandler @ 0047a860 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8b78,(NotificationID2 *)&local_43e4,aNStack_43e0);
    local_4394 = 0xcb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4390,3,1,0,10,&DAT_004be570,&DAT_004be590);
                    /* try { // try from 004711b0 to 004711f3 has its CatchHandler @ 0047a84c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8b28,(NotificationID2 *)&local_4394,aNStack_4390);
    local_4344 = 0xcc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4340,3,1,0,10,&DAT_004be5b0,&DAT_004be5d0);
                    /* try { // try from 0047120c to 0047124f has its CatchHandler @ 0047a838 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8ad8,(NotificationID2 *)&local_4344,aNStack_4340);
    local_42f4 = 0xcd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_42f0,3,1,0,10,&DAT_004be5f0,&DAT_004be610);
                    /* try { // try from 00471268 to 004712ab has its CatchHandler @ 0047a824 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8a88,(NotificationID2 *)&local_42f4,aNStack_42f0);
    local_42a4 = 0xce;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_42a0,3,1,0,10,&DAT_004be630,&DAT_004be650);
                    /* try { // try from 004712c4 to 00471307 has its CatchHandler @ 0047a810 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8a38,(NotificationID2 *)&local_42a4,aNStack_42a0);
    local_4254 = 0xcf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4250,3,1,0,0xb,&DAT_004be670,&DAT_004be690);
                    /* try { // try from 00471320 to 00471363 has its CatchHandler @ 0047a7fc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_89e8,(NotificationID2 *)&local_4254,aNStack_4250);
    local_4204 = 0xd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4200,3,1,1,10,&DAT_004be6b0,&DAT_004be6d0);
                    /* try { // try from 0047137c to 004713bf has its CatchHandler @ 0047a7e8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8998,(NotificationID2 *)&local_4204,aNStack_4200);
    local_41b4 = 0xe;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_41b0,3,1,1,10,&DAT_004be6f0,&DAT_004be710);
                    /* try { // try from 004713d8 to 0047141b has its CatchHandler @ 0047a7d4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8948,(NotificationID2 *)&local_41b4,aNStack_41b0);
    local_4164 = 0xf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4160,3,1,0,0x12,&DAT_004be730,&DAT_004be750);
                    /* try { // try from 00471434 to 00471477 has its CatchHandler @ 0047a7c0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_88f8,(NotificationID2 *)&local_4164,aNStack_4160);
    local_4114 = 0x10;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4110,3,1,0,0x12,&DAT_004be770,&DAT_004be790);
                    /* try { // try from 00471490 to 004714d3 has its CatchHandler @ 0047a7ac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_88a8,(NotificationID2 *)&local_4114,aNStack_4110);
    local_40c4 = 0x11;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_40c0,3,1,0,0x12,&DAT_004be7b0,&DAT_004be7d0);
                    /* try { // try from 004714ec to 0047152f has its CatchHandler @ 0047a798 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8858,(NotificationID2 *)&local_40c4,aNStack_40c0);
    local_4074 = 0x12;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4070,3,1,0,0x12,&DAT_004be7f0,&DAT_004be810);
                    /* try { // try from 00471548 to 0047158b has its CatchHandler @ 0047a784 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8808,(NotificationID2 *)&local_4074,aNStack_4070);
    local_4024 = 0x13;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4020,3,1,0,0x12,&DAT_004be830,&DAT_004be850);
                    /* try { // try from 004715a4 to 004715e7 has its CatchHandler @ 0047a770 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_87b8,(NotificationID2 *)&local_4024,aNStack_4020);
    local_3fd4 = 0x14;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3fd0,3,1,0,0x12,&DAT_004be870,&DAT_004be890);
                    /* try { // try from 00471600 to 00471643 has its CatchHandler @ 0047a75c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8768,(NotificationID2 *)&local_3fd4,aNStack_3fd0);
    local_3f84 = 0x15;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3f80,3,1,0,0x12,&DAT_004be8b0,&DAT_004be8d0);
                    /* try { // try from 0047165c to 0047169f has its CatchHandler @ 0047a748 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8718,(NotificationID2 *)&local_3f84,aNStack_3f80);
    local_3f34 = 0x16;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3f30,3,1,0,0x12,&DAT_004be8f0,&DAT_004be910);
                    /* try { // try from 004716b8 to 004716fb has its CatchHandler @ 0047a734 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_86c8,(NotificationID2 *)&local_3f34,aNStack_3f30);
    local_3ee4 = 0x17;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3ee0,3,1,0,0x12,&DAT_004be930,&DAT_004be950);
                    /* try { // try from 00471714 to 00471757 has its CatchHandler @ 0047a720 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8678,(NotificationID2 *)&local_3ee4,aNStack_3ee0);
    local_3e94 = 0x18;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3e90,3,1,0,0x12,&DAT_004be970,&DAT_004be990);
                    /* try { // try from 00471770 to 004717b3 has its CatchHandler @ 0047a70c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8628,(NotificationID2 *)&local_3e94,aNStack_3e90);
    local_3e44 = 0x19;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3e40,3,1,0,0x12,&DAT_004be9b0,&DAT_004be9d0);
                    /* try { // try from 004717cc to 0047180b has its CatchHandler @ 0047a6f8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_85d8,(NotificationID2 *)&local_3e44,aNStack_3e40);
    local_3df4 = 0x1a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3df0,3,1,0,0x12,&DAT_004be9f0,&DAT_004bea10);
                    /* try { // try from 00471820 to 00471863 has its CatchHandler @ 0047a6e8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8588,(NotificationID2 *)&local_3df4,aNStack_3df0);
    local_3da4 = 0x1b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3da0,3,1,0,0x12,&DAT_004bea30,&DAT_004bea50);
                    /* try { // try from 0047187c to 004718bf has its CatchHandler @ 0047a6d4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8538,(NotificationID2 *)&local_3da4,aNStack_3da0);
    local_3d54 = 0x1c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3d50,3,1,0,0x12,&DAT_004bea70,&DAT_004bea90);
                    /* try { // try from 004718d8 to 0047191b has its CatchHandler @ 0047a6c0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_84e8,(NotificationID2 *)&local_3d54,aNStack_3d50);
    local_3d04 = 0x1d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3d00,3,1,0,0x12,&DAT_004beab0,&DAT_004bead0);
                    /* try { // try from 00471934 to 00471977 has its CatchHandler @ 0047a6ac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8498,(NotificationID2 *)&local_3d04,aNStack_3d00);
    local_3cb4 = 0x1e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3cb0,3,1,0,0x12,&DAT_004beaf0,&DAT_004beb10);
                    /* try { // try from 00471990 to 004719d3 has its CatchHandler @ 0047a698 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8448,(NotificationID2 *)&local_3cb4,aNStack_3cb0);
    local_3c64 = 0x23;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3c60,3,1,1,0xf,&DAT_004bf2f0,&DAT_004bf310);
                    /* try { // try from 004719ec to 00471a2f has its CatchHandler @ 0047a684 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_83f8,(NotificationID2 *)&local_3c64,aNStack_3c60);
    local_3c14 = 0x24;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3c10,3,1,2,8,&DAT_004bf330,&DAT_004bf350);
                    /* try { // try from 00471a48 to 00471a8b has its CatchHandler @ 0047a670 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_83a8,(NotificationID2 *)&local_3c14,aNStack_3c10);
    local_3bc4 = 0x22;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3bc0,3,1,0,0x14,&DAT_004beb30,&DAT_004beb50);
                    /* try { // try from 00471aa4 to 00471ae7 has its CatchHandler @ 0047a65c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8358,(NotificationID2 *)&local_3bc4,aNStack_3bc0);
    local_3b74 = 0xb5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3b70,3,1,0,0x12,&DAT_004beb70,&DAT_004beb90);
                    /* try { // try from 00471b00 to 00471b43 has its CatchHandler @ 0047a648 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8308,(NotificationID2 *)&local_3b74,aNStack_3b70);
    local_3b24 = 0xb6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3b20,3,1,0,0x12,&DAT_004bebb0,&DAT_004bebd0);
                    /* try { // try from 00471b5c to 00471b9f has its CatchHandler @ 0047a634 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_82b8,(NotificationID2 *)&local_3b24,aNStack_3b20);
    local_3ad4 = 0xb7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3ad0,3,1,0,0x12,&DAT_004bebf0,&DAT_004bec10);
                    /* try { // try from 00471bb8 to 00471bfb has its CatchHandler @ 0047a620 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8268,(NotificationID2 *)&local_3ad4,aNStack_3ad0);
    local_3a84 = 0xb8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3a80,3,1,0,0x12,&DAT_004bec30,&DAT_004bec50);
                    /* try { // try from 00471c14 to 00471c57 has its CatchHandler @ 0047a60c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8218,(NotificationID2 *)&local_3a84,aNStack_3a80);
    local_3a34 = 0xb9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3a30,3,1,0,0x12,&DAT_004bec70,&DAT_004bec90);
                    /* try { // try from 00471c70 to 00471cb3 has its CatchHandler @ 0047a5f8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_81c8,(NotificationID2 *)&local_3a34,aNStack_3a30);
    local_39e4 = 0xba;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_39e0,3,1,0,0x12,&DAT_004becb0,&DAT_004becd0);
                    /* try { // try from 00471ccc to 00471d0f has its CatchHandler @ 0047a5e4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8178,(NotificationID2 *)&local_39e4,aNStack_39e0);
    local_3994 = 0xbb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3990,3,1,0,0x12,&DAT_004becf0,&DAT_004bed10);
                    /* try { // try from 00471d28 to 00471d6b has its CatchHandler @ 0047a5d0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8128,(NotificationID2 *)&local_3994,aNStack_3990);
    local_3944 = 0xbc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3940,3,1,0,0x12,&DAT_004bed30,&DAT_004bed50);
                    /* try { // try from 00471d84 to 00471dc7 has its CatchHandler @ 0047a5bc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_80d8,(NotificationID2 *)&local_3944,aNStack_3940);
    local_38f4 = 0xbd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_38f0,3,1,0,0x12,&DAT_004bed70,&DAT_004bed90);
                    /* try { // try from 00471de0 to 00471e23 has its CatchHandler @ 0047a5a8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8088,(NotificationID2 *)&local_38f4,aNStack_38f0);
    local_38a4 = 0xbe;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_38a0,3,1,0,0x12,&DAT_004bedb0,&DAT_004bedd0);
                    /* try { // try from 00471e3c to 00471e7f has its CatchHandler @ 0047a594 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_8038,(NotificationID2 *)&local_38a4,aNStack_38a0);
    local_3854 = 0xbf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3850,3,1,0,0x12,&DAT_004bedf0,&DAT_004bee10);
                    /* try { // try from 00471e98 to 00471edb has its CatchHandler @ 0047a580 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7fe8,(NotificationID2 *)&local_3854,aNStack_3850);
    local_3804 = 0xc0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3800,3,1,0,0x12,&DAT_004bee30,&DAT_004bee50);
                    /* try { // try from 00471ef4 to 00471f37 has its CatchHandler @ 0047a56c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7f98,(NotificationID2 *)&local_3804,aNStack_3800);
    local_37b4 = 0xc1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_37b0,3,1,0,0x12,&DAT_004bee70,&DAT_004bee90);
                    /* try { // try from 00471f50 to 00471f93 has its CatchHandler @ 0047a558 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7f48,(NotificationID2 *)&local_37b4,aNStack_37b0);
    local_3764 = 0xc2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3760,3,1,0,0x12,&DAT_004beeb0,&DAT_004beed0);
                    /* try { // try from 00471fb4 to 00471ff7 has its CatchHandler @ 0047a544 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7ef8,(NotificationID2 *)&local_3764,aNStack_3760);
    local_3714 = 0xc3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3710,3,1,0,0x12,&DAT_004beef0,&DAT_004bef10);
                    /* try { // try from 00472018 to 0047205b has its CatchHandler @ 0047a530 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7ea8,(NotificationID2 *)&local_3714,aNStack_3710);
    local_36c4 = 0xc4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_36c0,3,1,0,0x12,&DAT_004bef30,&DAT_004bef50);
                    /* try { // try from 0047207c to 004720bf has its CatchHandler @ 0047a51c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7e58,(NotificationID2 *)&local_36c4,aNStack_36c0);
    local_3674 = 0xc5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3670,3,1,0,0x12,&DAT_004bef70,&DAT_004bef90);
                    /* try { // try from 004720e0 to 00472123 has its CatchHandler @ 0047a508 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7e08,(NotificationID2 *)&local_3674,aNStack_3670);
    local_3624 = 0xc6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3620,3,1,0,0x12,&DAT_004befb0,&DAT_004befd0);
                    /* try { // try from 00472144 to 00472187 has its CatchHandler @ 0047a4f4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7db8,(NotificationID2 *)&local_3624,aNStack_3620);
    local_35d4 = 200;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_35d0,3,1,0,0x12,&DAT_004beff0,&DAT_004bf010);
                    /* try { // try from 004721a8 to 004721eb has its CatchHandler @ 0047a4e0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7d68,(NotificationID2 *)&local_35d4,aNStack_35d0);
    local_3584 = 0xc9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3580,3,1,0,0x14,&DAT_004bf030,&DAT_004bf050);
                    /* try { // try from 0047220c to 0047224f has its CatchHandler @ 0047a4cc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7d18,(NotificationID2 *)&local_3584,aNStack_3580);
    local_3534 = 0xd8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3530,3,5,0,0x14,&DAT_004bf1f0,&DAT_004bf210);
                    /* try { // try from 00472270 to 004722b3 has its CatchHandler @ 0047a4b8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7cc8,(NotificationID2 *)&local_3534,aNStack_3530);
    local_34e4 = 0xd9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_34e0,3,5,0,0x14,&DAT_004bf230,&DAT_004bf250);
                    /* try { // try from 004722d4 to 00472317 has its CatchHandler @ 0047a4a4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7c78,(NotificationID2 *)&local_34e4,aNStack_34e0);
    local_3494 = 0xda;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3490,3,5,0,0x14,&DAT_004bf270,&DAT_004bf290);
                    /* try { // try from 00472338 to 0047237b has its CatchHandler @ 0047a490 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7c28,(NotificationID2 *)&local_3494,aNStack_3490);
    local_3444 = 0xdb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3440,3,5,0,0x14,&DAT_004bf2b0,&DAT_004bf2d0);
                    /* try { // try from 0047239c to 004723df has its CatchHandler @ 0047a47c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7bd8,(NotificationID2 *)&local_3444,aNStack_3440);
    local_33f4 = 0xdc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_33f0,3,1,0,10,&DAT_004bfe30,&DAT_004bfe50);
                    /* try { // try from 00472400 to 00472443 has its CatchHandler @ 0047a468 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7b88,(NotificationID2 *)&local_33f4,aNStack_33f0);
    local_33a4 = 0xdd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_33a0,3,1,0,10,&DAT_004bfe70,&DAT_004bfe90);
                    /* try { // try from 00472464 to 004724a7 has its CatchHandler @ 0047a454 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7b38,(NotificationID2 *)&local_33a4,aNStack_33a0);
    local_3354 = 0xde;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3350,3,1,0,10,&DAT_004bfeb0,&DAT_004bfed0);
                    /* try { // try from 004724c8 to 0047250b has its CatchHandler @ 0047a440 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7ae8,(NotificationID2 *)&local_3354,aNStack_3350);
    local_3304 = 0xdf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3300,3,1,0,10,&DAT_004bfef0,&DAT_004bff10);
                    /* try { // try from 0047252c to 0047256f has its CatchHandler @ 0047a42c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7a98,(NotificationID2 *)&local_3304,aNStack_3300);
    local_32b4 = 0xe3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_32b0,3,1,0,10,&DAT_004bf070,&DAT_004bf090);
                    /* try { // try from 00472590 to 004725d3 has its CatchHandler @ 0047a418 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7a48,(NotificationID2 *)&local_32b4,aNStack_32b0);
    local_3264 = 0xe5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3260,3,1,1,0x11,&DAT_004bf0b0,&DAT_004bf0d0);
                    /* try { // try from 004725f4 to 00472637 has its CatchHandler @ 0047a404 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_79f8,(NotificationID2 *)&local_3264,aNStack_3260);
    local_3214 = 0xe4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3210,3,1,1,0x12,&DAT_004bf0f0,&DAT_004bf110);
                    /* try { // try from 00472658 to 0047269b has its CatchHandler @ 0047a3f0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_79a8,(NotificationID2 *)&local_3214,aNStack_3210);
    local_31c4 = 0x20;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_31c0,3,1,0,0x11,&DAT_004bf130,&DAT_004bf150);
                    /* try { // try from 004726bc to 004726ff has its CatchHandler @ 0047a3dc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7958,(NotificationID2 *)&local_31c4,aNStack_31c0);
    local_3174 = 0xe8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3170,3,1,0,10,&DAT_004bf1b0,&DAT_004bf1d0);
                    /* try { // try from 00472720 to 00472763 has its CatchHandler @ 0047a3c8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7908,(NotificationID2 *)&local_3174,aNStack_3170);
    local_3124 = 0x25;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3120,4,2,2,0,&DAT_004bf370,&DAT_004bf390);
                    /* try { // try from 00472784 to 004727c7 has its CatchHandler @ 0047a3b4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_78b8,(NotificationID2 *)&local_3124,aNStack_3120);
    local_30d4 = 0x26;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_30d0,4,2,2,0,&DAT_004bf3b0,&DAT_004bf3d0);
                    /* try { // try from 004727e8 to 0047282b has its CatchHandler @ 0047a3a0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7868,(NotificationID2 *)&local_30d4,aNStack_30d0);
    local_3084 = 0x27;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3080,4,2,2,0,&DAT_004bf3f0,&DAT_004bf410);
                    /* try { // try from 0047284c to 0047288f has its CatchHandler @ 0047a38c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7818,(NotificationID2 *)&local_3084,aNStack_3080);
    local_3034 = 0x28;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3030,3,1,0,8,&DAT_004bf430,&DAT_004bf450);
                    /* try { // try from 004728b0 to 004728f3 has its CatchHandler @ 0047a378 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_77c8,(NotificationID2 *)&local_3034,aNStack_3030);
    local_2fe4 = 0x29;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2fe0,4,2,2,0,&DAT_004bf470,&DAT_004bf490);
                    /* try { // try from 00472914 to 00472957 has its CatchHandler @ 0047a364 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7778,(NotificationID2 *)&local_2fe4,aNStack_2fe0);
    local_2f94 = 0x2a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2f90,4,2,2,0,&DAT_004bf4b0,&DAT_004bf4d0);
                    /* try { // try from 00472978 to 004729bb has its CatchHandler @ 0047a350 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7728,(NotificationID2 *)&local_2f94,aNStack_2f90);
    local_2f44 = 0x2b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2f40,4,2,1,0xf,&DAT_004bf4f0,&DAT_004bf510);
                    /* try { // try from 004729dc to 00472a1f has its CatchHandler @ 0047a33c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_76d8,(NotificationID2 *)&local_2f44,aNStack_2f40);
    local_2ef4 = 0x2c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2ef0,4,2,1,0xf,&DAT_004bf530,&DAT_004bf550);
                    /* try { // try from 00472a40 to 00472a83 has its CatchHandler @ 0047a328 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7688,(NotificationID2 *)&local_2ef4,aNStack_2ef0);
    local_2ea4 = 0x2d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2ea0,4,2,1,0xf,&DAT_004bf570,&DAT_004bf590);
                    /* try { // try from 00472aa4 to 00472ae7 has its CatchHandler @ 0047a314 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7638,(NotificationID2 *)&local_2ea4,aNStack_2ea0);
    local_2e54 = 0x2e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2e50,4,2,2,0,&DAT_004bf5b0,&DAT_004bf5d0);
                    /* try { // try from 00472b08 to 00472b4b has its CatchHandler @ 0047a300 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_75e8,(NotificationID2 *)&local_2e54,aNStack_2e50);
    local_2e04 = 0x2f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2e00,4,2,2,0,&DAT_004bf5f0,&DAT_004bf610);
                    /* try { // try from 00472b6c to 00472baf has its CatchHandler @ 0047a2ec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7598,(NotificationID2 *)&local_2e04,aNStack_2e00);
    local_2db4 = 0x30;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2db0,4,2,2,0,&DAT_004bf630,&DAT_004bf650);
                    /* try { // try from 00472bd0 to 00472c13 has its CatchHandler @ 0047a2d8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7548,(NotificationID2 *)&local_2db4,aNStack_2db0);
    local_2d64 = 0x31;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2d60,4,2,2,0,&DAT_004bf670,&DAT_004bf690);
                    /* try { // try from 00472c34 to 00472c77 has its CatchHandler @ 0047a2c4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_74f8,(NotificationID2 *)&local_2d64,aNStack_2d60);
    local_2d14 = 0x32;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2d10,4,2,2,0,&DAT_004bf6b0,&DAT_004bf6d0);
                    /* try { // try from 00472c98 to 00472cdb has its CatchHandler @ 0047a2b0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_74a8,(NotificationID2 *)&local_2d14,aNStack_2d10);
    local_2cc4 = 0x70;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2cc0,1,2,2,10,&DAT_004c0a30,&DAT_004c0a50);
                    /* try { // try from 00472cfc to 00472d3f has its CatchHandler @ 0047a29c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7458,(NotificationID2 *)&local_2cc4,aNStack_2cc0);
    local_2c74 = 0x72;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2c70,1,2,2,10,&DAT_004c0ab0,&DAT_004c0ad0);
                    /* try { // try from 00472d60 to 00472da3 has its CatchHandler @ 0047a288 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7408,(NotificationID2 *)&local_2c74,aNStack_2c70);
    local_2c24 = 0x71;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2c20,1,2,2,10,&DAT_004c0a70,&DAT_004c0a90);
                    /* try { // try from 00472dc4 to 00472e07 has its CatchHandler @ 0047a274 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_73b8,(NotificationID2 *)&local_2c24,aNStack_2c20);
    local_2bd4 = 0x73;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2bd0,1,2,2,0xd,&DAT_004c0af0,&DAT_004c0b10);
                    /* try { // try from 00472e28 to 00472e6b has its CatchHandler @ 0047a260 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7368,(NotificationID2 *)&local_2bd4,aNStack_2bd0);
    local_2b84 = 0x74;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2b80,1,2,2,0xb,&DAT_004c0b30,&DAT_004c0b50);
                    /* try { // try from 00472e8c to 00472ecf has its CatchHandler @ 0047a24c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7318,(NotificationID2 *)&local_2b84,aNStack_2b80);
    local_2b34 = 199;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2b30,1,2,2,9,&DAT_004c0b70,&DAT_004c0b90);
                    /* try { // try from 00472ef0 to 00472f33 has its CatchHandler @ 0047a238 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_72c8,(NotificationID2 *)&local_2b34,aNStack_2b30);
    local_2ae4 = 0x7e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2ae0,1,2,2,0xf,&DAT_004c0e30,&DAT_004c0e50);
                    /* try { // try from 00472f54 to 00472f97 has its CatchHandler @ 0047a224 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7278,(NotificationID2 *)&local_2ae4,aNStack_2ae0);
    local_2a94 = 0xd1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2a90,1,2,2,8,&DAT_004c0bb0,&DAT_004c0bd0);
                    /* try { // try from 00472fb8 to 00472ffb has its CatchHandler @ 0047a210 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7228,(NotificationID2 *)&local_2a94,aNStack_2a90);
    local_2a44 = 0xe6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2a40,1,2,0,0x12,&DAT_004bf170,&DAT_004bf190);
                    /* try { // try from 0047301c to 0047305f has its CatchHandler @ 0047a1fc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_71d8,(NotificationID2 *)&local_2a44,aNStack_2a40);
    local_29f4 = 0xe9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_29f0,1,2,2,0xe,&DAT_004c0bf0,&DAT_004c0c10);
                    /* try { // try from 00473080 to 004730c3 has its CatchHandler @ 0047a1e8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7188,(NotificationID2 *)&local_29f4,aNStack_29f0);
    local_29a4 = 0xd2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_29a0,1,2,2,0xe,&DAT_004bfcb0,&DAT_004bfcd0);
                    /* try { // try from 004730e4 to 00473127 has its CatchHandler @ 0047a1d4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7138,(NotificationID2 *)&local_29a4,aNStack_29a0);
    local_2954 = 0x75;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2950,5,2,0,0x12,&DAT_004c0c30,&DAT_004c0c50);
                    /* try { // try from 00473148 to 0047318b has its CatchHandler @ 0047a1c0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_70e8,(NotificationID2 *)&local_2954,aNStack_2950);
    local_2904 = 0x76;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2900,5,2,1,0x12,&DAT_004c0c70,&DAT_004c0c90);
                    /* try { // try from 004731ac to 004731ef has its CatchHandler @ 0047a1ac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7098,(NotificationID2 *)&local_2904,aNStack_2900);
    local_28b4 = 0x77;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_28b0,5,2,1,0x12,&DAT_004c0c70,&DAT_004c0c90);
                    /* try { // try from 00473210 to 00473253 has its CatchHandler @ 0047a198 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_7048,(NotificationID2 *)&local_28b4,aNStack_28b0);
    local_2864 = 0x7a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2860,5,2,0,0x11,&DAT_004c0d70,&DAT_004c0d90);
                    /* try { // try from 00473274 to 004732b7 has its CatchHandler @ 0047a184 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6ff8,(NotificationID2 *)&local_2864,aNStack_2860);
    local_2814 = 0x7b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2810,5,2,0,0x11,&DAT_004c0db0,&DAT_004c0dd0);
                    /* try { // try from 004732d8 to 0047331b has its CatchHandler @ 0047a170 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6fa8,(NotificationID2 *)&local_2814,aNStack_2810);
    local_27c4 = 0x7c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_27c0,5,2,0,0x11,&DAT_004c0df0,&DAT_004c0e10);
                    /* try { // try from 0047333c to 0047337f has its CatchHandler @ 0047a15c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6f58,(NotificationID2 *)&local_27c4,aNStack_27c0);
    local_2774 = 0x7d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2770,5,2,2,0x12,&DAT_004c0e70,&DAT_004c0e90);
                    /* try { // try from 004733a0 to 004733e3 has its CatchHandler @ 0047a148 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6f08,(NotificationID2 *)&local_2774,aNStack_2770);
    local_2724 = 0x78;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2720,5,2,2,0x10,&DAT_004c0cf0,&DAT_004c0d10);
                    /* try { // try from 00473404 to 00473447 has its CatchHandler @ 0047a134 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6eb8,(NotificationID2 *)&local_2724,aNStack_2720);
    local_26d4 = 0x7f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_26d0,5,2,2,0x10,&DAT_004c0eb0,&DAT_004c0ed0);
                    /* try { // try from 00473468 to 004734ab has its CatchHandler @ 0047a120 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6e68,(NotificationID2 *)&local_26d4,aNStack_26d0);
    local_2684 = 0x33;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2680,2,2,2,0,&DAT_004bf6f0,&DAT_004bf710);
                    /* try { // try from 004734cc to 0047350f has its CatchHandler @ 0047a10c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6e18,(NotificationID2 *)&local_2684,aNStack_2680);
    local_2634 = 0x34;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2630,2,2,2,0,&DAT_004bf730,&DAT_004bf750);
                    /* try { // try from 00473530 to 00473573 has its CatchHandler @ 0047a0f8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6dc8,(NotificationID2 *)&local_2634,aNStack_2630);
    local_25e4 = 0x35;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_25e0,2,2,2,0,&DAT_004bf770,&DAT_004bf790);
                    /* try { // try from 00473594 to 004735d7 has its CatchHandler @ 0047a0e4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6d78,(NotificationID2 *)&local_25e4,aNStack_25e0);
    local_2594 = 0x36;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2590,2,2,2,0,&DAT_004bf7b0,&DAT_004bf7d0);
                    /* try { // try from 004735f8 to 0047363b has its CatchHandler @ 0047a0d0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6d28,(NotificationID2 *)&local_2594,aNStack_2590);
    local_2544 = 0x37;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2540,2,2,2,0,&DAT_004bf7f0,&DAT_004bf810);
                    /* try { // try from 0047365c to 0047369f has its CatchHandler @ 0047a0bc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6cd8,(NotificationID2 *)&local_2544,aNStack_2540);
    local_24f4 = 0x38;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_24f0,2,2,2,0,&DAT_004bf830,&DAT_004bf850);
                    /* try { // try from 004736c0 to 00473703 has its CatchHandler @ 0047a0a8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6c88,(NotificationID2 *)&local_24f4,aNStack_24f0);
    local_24a4 = 0x39;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_24a0,2,2,2,0,&DAT_004bf870,&DAT_004bf890);
                    /* try { // try from 00473724 to 00473767 has its CatchHandler @ 0047a094 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6c38,(NotificationID2 *)&local_24a4,aNStack_24a0);
    local_2454 = 0x3a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2450,2,2,2,0,&DAT_004bf8b0,&DAT_004bf8d0);
                    /* try { // try from 00473788 to 004737cb has its CatchHandler @ 0047a080 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6be8,(NotificationID2 *)&local_2454,aNStack_2450);
    local_2404 = 0x3b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2400,2,2,2,0,&DAT_004bf8f0,&DAT_004bf910);
                    /* try { // try from 004737ec to 0047382f has its CatchHandler @ 0047a06c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6b98,(NotificationID2 *)&local_2404,aNStack_2400);
    local_23b4 = 0x3f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_23b0,2,2,2,0,&DAT_004bf930,&DAT_004bf950);
                    /* try { // try from 00473850 to 00473893 has its CatchHandler @ 0047a058 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6b48,(NotificationID2 *)&local_23b4,aNStack_23b0);
    local_2364 = 0x40;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2360,2,2,2,0,&DAT_004bf970,&DAT_004bf990);
                    /* try { // try from 004738b4 to 004738f7 has its CatchHandler @ 0047a044 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6af8,(NotificationID2 *)&local_2364,aNStack_2360);
    local_2314 = 0x41;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2310,2,2,2,0,&DAT_004bf9b0,&DAT_004bf9d0);
                    /* try { // try from 00473918 to 0047395b has its CatchHandler @ 0047a030 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6aa8,(NotificationID2 *)&local_2314,aNStack_2310);
    local_22c4 = 0x42;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_22c0,2,2,2,0,&DAT_004bf9f0,&DAT_004bfa10);
                    /* try { // try from 0047397c to 004739bf has its CatchHandler @ 0047a01c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6a58,(NotificationID2 *)&local_22c4,aNStack_22c0);
    local_2274 = 0x43;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2270,2,2,2,0,&DAT_004bfa30,&DAT_004bfa50);
                    /* try { // try from 004739e0 to 00473a23 has its CatchHandler @ 0047a008 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6a08,(NotificationID2 *)&local_2274,aNStack_2270);
    local_2224 = 0x44;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2220,2,2,2,0,&DAT_004bfa70,&DAT_004bfa90);
                    /* try { // try from 00473a44 to 00473a87 has its CatchHandler @ 00479ff4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_69b8,(NotificationID2 *)&local_2224,aNStack_2220);
    local_21d4 = 0x45;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_21d0,2,2,2,0,&DAT_004bfab0,&DAT_004bfad0);
                    /* try { // try from 00473aa8 to 00473aeb has its CatchHandler @ 00479fe0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6968,(NotificationID2 *)&local_21d4,aNStack_21d0);
    local_2184 = 0x46;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2180,2,2,2,0,&DAT_004bfaf0,&DAT_004bfb10);
                    /* try { // try from 00473b0c to 00473b4f has its CatchHandler @ 00479fcc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6918,(NotificationID2 *)&local_2184,aNStack_2180);
    local_2134 = 0x49;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2130,2,2,2,0,&DAT_004bfb30,&DAT_004bfb50);
                    /* try { // try from 00473b70 to 00473bb3 has its CatchHandler @ 00479fb8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_68c8,(NotificationID2 *)&local_2134,aNStack_2130);
    local_20e4 = 0x4a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_20e0,2,2,2,0,&DAT_004bfb70,&DAT_004bfb90);
                    /* try { // try from 00473bd4 to 00473c17 has its CatchHandler @ 00479fa4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6878,(NotificationID2 *)&local_20e4,aNStack_20e0);
    local_2094 = 0x4b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2090,2,2,2,0,&DAT_004bfbb0,&DAT_004bfbd0);
                    /* try { // try from 00473c38 to 00473c7b has its CatchHandler @ 00479f90 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6828,(NotificationID2 *)&local_2094,aNStack_2090);
    local_2044 = 0x4c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2040,2,2,2,0,&DAT_004bfbf0,&DAT_004bfc10);
                    /* try { // try from 00473c9c to 00473cdf has its CatchHandler @ 00479f7c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_67d8,(NotificationID2 *)&local_2044,aNStack_2040);
    local_1ff4 = 0x4d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1ff0,2,2,2,0,&DAT_004bfc30,&DAT_004bfc50);
                    /* try { // try from 00473d00 to 00473d43 has its CatchHandler @ 00479f68 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6788,(NotificationID2 *)&local_1ff4,aNStack_1ff0);
    local_1fa4 = 0xd0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1fa0,2,2,2,0,&DAT_004bfc70,&DAT_004bfc90);
                    /* try { // try from 00473d64 to 00473da7 has its CatchHandler @ 00479f54 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6738,(NotificationID2 *)&local_1fa4,aNStack_1fa0);
    local_1f54 = 0xd3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1f50,2,2,2,0,&DAT_004bfcf0,&DAT_004bfd10);
                    /* try { // try from 00473dc8 to 00473e0b has its CatchHandler @ 00479f40 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_66e8,(NotificationID2 *)&local_1f54,aNStack_1f50);
    local_1f04 = 0xd4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1f00,2,2,2,0,&DAT_004bfd30,&DAT_004bfd50);
                    /* try { // try from 00473e2c to 00473e6f has its CatchHandler @ 00479f2c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6698,(NotificationID2 *)&local_1f04,aNStack_1f00);
    local_1eb4 = 0xd5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1eb0,2,2,2,0,&DAT_004bfd70,&DAT_004bfd90);
                    /* try { // try from 00473e90 to 00473ed3 has its CatchHandler @ 00479f18 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6648,(NotificationID2 *)&local_1eb4,aNStack_1eb0);
    local_1e64 = 0xd6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1e60,2,2,2,0,&DAT_004bfdb0,&DAT_004bfdd0);
                    /* try { // try from 00473ef4 to 00473f37 has its CatchHandler @ 00479f04 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_65f8,(NotificationID2 *)&local_1e64,aNStack_1e60);
    local_1e14 = 0xd7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1e10,2,2,2,0,&DAT_004bfdf0,&DAT_004bfe10);
                    /* try { // try from 00473f58 to 00473f9b has its CatchHandler @ 00479ef0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_65a8,(NotificationID2 *)&local_1e14,aNStack_1e10);
    local_1dc4 = 0xe0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1dc0,2,2,2,0,&DAT_004bff30,&DAT_004bff50);
                    /* try { // try from 00473fbc to 00473fff has its CatchHandler @ 00479edc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6558,(NotificationID2 *)&local_1dc4,aNStack_1dc0);
    local_1d74 = 0xe1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1d70,2,2,2,0,&DAT_004bff70,&DAT_004bff90);
                    /* try { // try from 00474020 to 00474063 has its CatchHandler @ 00479ec8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6508,(NotificationID2 *)&local_1d74,aNStack_1d70);
    local_1d24 = 0xe2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1d20,2,2,2,0,&DAT_004bffb0,&DAT_004bffd0);
                    /* try { // try from 00474084 to 004740c7 has its CatchHandler @ 00479eb4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_64b8,(NotificationID2 *)&local_1d24,aNStack_1d20);
    local_1cd4 = 0xe7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1cd0,2,2,2,0,&DAT_004bfff0,&DAT_004c0010);
                    /* try { // try from 004740e8 to 0047412b has its CatchHandler @ 00479ea0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6468,(NotificationID2 *)&local_1cd4,aNStack_1cd0);
    local_1c84 = 0xea;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1c80,2,2,2,0,&DAT_004c0030,&DAT_004c0050);
                    /* try { // try from 0047414c to 0047418f has its CatchHandler @ 00479e8c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6418,(NotificationID2 *)&local_1c84,aNStack_1c80);
    local_1c34 = 0xeb;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1c30,2,2,2,0,&DAT_004c0070,&DAT_004c0090);
                    /* try { // try from 004741b0 to 004741f3 has its CatchHandler @ 00479e78 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_63c8,(NotificationID2 *)&local_1c34,aNStack_1c30);
    local_1be4 = 0xec;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1be0,2,2,2,0,&DAT_004c00b0,&DAT_004c00d0);
                    /* try { // try from 00474214 to 00474257 has its CatchHandler @ 00479e64 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6378,(NotificationID2 *)&local_1be4,aNStack_1be0);
    local_1b94 = 0xed;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1b90,2,2,2,0,&DAT_004c00f0,&DAT_004c0110);
                    /* try { // try from 00474278 to 004742bb has its CatchHandler @ 00479e50 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6328,(NotificationID2 *)&local_1b94,aNStack_1b90);
    local_1b44 = 0x4e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1b40,2,2,2,0,&DAT_004c0130,&DAT_004c0150);
                    /* try { // try from 004742dc to 0047431f has its CatchHandler @ 00479e3c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_62d8,(NotificationID2 *)&local_1b44,aNStack_1b40);
    local_1af4 = 0x4f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1af0,2,2,2,0,&DAT_004c0170,&DAT_004c0190);
                    /* try { // try from 00474340 to 00474383 has its CatchHandler @ 00479e28 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6288,(NotificationID2 *)&local_1af4,aNStack_1af0);
    local_1aa4 = 0x50;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1aa0,2,2,2,0,&DAT_004c01b0,&DAT_004c01d0);
                    /* try { // try from 004743a4 to 004743e7 has its CatchHandler @ 00479e14 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6238,(NotificationID2 *)&local_1aa4,aNStack_1aa0);
    local_1a54 = 0x51;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1a50,2,2,2,0,&DAT_004c01f0,&DAT_004c0210);
                    /* try { // try from 00474408 to 0047444b has its CatchHandler @ 00479e00 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_61e8,(NotificationID2 *)&local_1a54,aNStack_1a50);
    local_1a04 = 0x52;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1a00,2,2,2,0,&DAT_004c0230,&DAT_004c0250);
                    /* try { // try from 0047446c to 004744af has its CatchHandler @ 00479dec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6198,(NotificationID2 *)&local_1a04,aNStack_1a00);
    local_19b4 = 0x53;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_19b0,2,2,2,0,&DAT_004c0270,&DAT_004c0290);
                    /* try { // try from 004744d0 to 00474513 has its CatchHandler @ 00479dd8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6148,(NotificationID2 *)&local_19b4,aNStack_19b0);
    local_1964 = 0x54;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1960,2,2,2,0,&DAT_004c02b0,&DAT_004c02d0);
                    /* try { // try from 00474534 to 00474577 has its CatchHandler @ 00479dc4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_60f8,(NotificationID2 *)&local_1964,aNStack_1960);
    local_1914 = 0x55;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1910,2,2,2,0,&DAT_004c02f0,&DAT_004c0310);
                    /* try { // try from 00474598 to 004745db has its CatchHandler @ 00479db0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_60a8,(NotificationID2 *)&local_1914,aNStack_1910);
    local_18c4 = 0x56;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_18c0,2,2,2,0,&DAT_004c0330,&DAT_004c0350);
                    /* try { // try from 004745fc to 0047463f has its CatchHandler @ 00479d9c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6058,(NotificationID2 *)&local_18c4,aNStack_18c0);
    local_1874 = 0x57;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1870,2,2,2,0,&DAT_004c0370,&DAT_004c0390);
                    /* try { // try from 00474660 to 004746a3 has its CatchHandler @ 00479d88 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_6008,(NotificationID2 *)&local_1874,aNStack_1870);
    local_1824 = 0x58;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1820,2,2,2,0,&DAT_004c03b0,&DAT_004c03d0);
                    /* try { // try from 004746c4 to 00474707 has its CatchHandler @ 00479d74 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5fb8,(NotificationID2 *)&local_1824,aNStack_1820);
    local_17d4 = 0x59;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_17d0,2,2,2,0,&DAT_004c03f0,&DAT_004c0410);
                    /* try { // try from 00474728 to 0047476b has its CatchHandler @ 00479d60 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5f68,(NotificationID2 *)&local_17d4,aNStack_17d0);
    local_1784 = 0x5a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1780,2,2,2,0,&DAT_004c0430,&DAT_004c0450);
                    /* try { // try from 0047478c to 004747cf has its CatchHandler @ 00479d4c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5f18,(NotificationID2 *)&local_1784,aNStack_1780);
    local_1734 = 0x5b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1730,2,2,2,0,&DAT_004c0470,&DAT_004c0490);
                    /* try { // try from 004747f0 to 00474833 has its CatchHandler @ 00479d38 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ec8,(NotificationID2 *)&local_1734,aNStack_1730);
    local_16e4 = 0x5c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_16e0,2,2,2,0,&DAT_004c04b0,&DAT_004c04d0);
                    /* try { // try from 00474854 to 00474897 has its CatchHandler @ 00479d24 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5e78,(NotificationID2 *)&local_16e4,aNStack_16e0);
    local_1694 = 0x5d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1690,2,2,2,0,&DAT_004c04f0,&DAT_004c0510);
                    /* try { // try from 004748b8 to 004748fb has its CatchHandler @ 00479d10 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5e28,(NotificationID2 *)&local_1694,aNStack_1690);
    local_1644 = 0x5e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1640,2,2,2,0,&DAT_004c0530,&DAT_004c0550);
                    /* try { // try from 0047491c to 0047495f has its CatchHandler @ 00479cfc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5dd8,(NotificationID2 *)&local_1644,aNStack_1640);
    local_15f4 = 0x5f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_15f0,2,2,2,0,&DAT_004c0570,&DAT_004c0590);
                    /* try { // try from 00474980 to 004749c3 has its CatchHandler @ 00479ce8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5d88,(NotificationID2 *)&local_15f4,aNStack_15f0);
    local_15a4 = 0x60;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_15a0,2,2,2,0,&DAT_004c05b0,&DAT_004c05d0);
                    /* try { // try from 004749e4 to 00474a27 has its CatchHandler @ 00479cd4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5d38,(NotificationID2 *)&local_15a4,aNStack_15a0);
    local_1554 = 0x61;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1550,2,2,2,0,&DAT_004c05f0,&DAT_004c0610);
                    /* try { // try from 00474a48 to 00474a8b has its CatchHandler @ 00479cc0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ce8,(NotificationID2 *)&local_1554,aNStack_1550);
    local_1504 = 0x62;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1500,2,2,2,0,&DAT_004c0630,&DAT_004c0650);
                    /* try { // try from 00474aac to 00474aef has its CatchHandler @ 00479cac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5c98,(NotificationID2 *)&local_1504,aNStack_1500);
    local_14b4 = 99;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_14b0,2,2,2,0,&DAT_004c0670,&DAT_004c0690);
                    /* try { // try from 00474b10 to 00474b53 has its CatchHandler @ 00479c98 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5c48,(NotificationID2 *)&local_14b4,aNStack_14b0);
    local_1464 = 100;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1460,2,2,2,0,&DAT_004c06b0,&DAT_004c06d0);
                    /* try { // try from 00474b74 to 00474bb7 has its CatchHandler @ 00479c84 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5bf8,(NotificationID2 *)&local_1464,aNStack_1460);
    local_1414 = 0x65;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1410,2,2,2,0,&DAT_004c06f0,&DAT_004c0710);
                    /* try { // try from 00474bd8 to 00474c1b has its CatchHandler @ 00479c70 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ba8,(NotificationID2 *)&local_1414,aNStack_1410);
    local_13c4 = 0x66;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_13c0,2,2,2,0,&DAT_004c0730,&DAT_004c0750);
                    /* try { // try from 00474c3c to 00474c7f has its CatchHandler @ 00479c5c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5b58,(NotificationID2 *)&local_13c4,aNStack_13c0);
    local_1374 = 0x67;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1370,2,2,2,0,&DAT_004c0770,&DAT_004c0790);
                    /* try { // try from 00474ca0 to 00474ce3 has its CatchHandler @ 00479c48 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5b08,(NotificationID2 *)&local_1374,aNStack_1370);
    local_1324 = 0x68;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1320,2,2,2,0,&DAT_004c07b0,&DAT_004c07d0);
                    /* try { // try from 00474d04 to 00474d47 has its CatchHandler @ 00479c34 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5ab8,(NotificationID2 *)&local_1324,aNStack_1320);
    local_12d4 = 0x69;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_12d0,2,2,2,0,&DAT_004c07f0,&DAT_004c0810);
                    /* try { // try from 00474d68 to 00474dab has its CatchHandler @ 00479c20 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5a68,(NotificationID2 *)&local_12d4,aNStack_12d0);
    local_1284 = 0x6a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1280,2,2,2,0,&DAT_004c0830,&DAT_004c0850);
                    /* try { // try from 00474dcc to 00474e0f has its CatchHandler @ 00479c0c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5a18,(NotificationID2 *)&local_1284,aNStack_1280);
    local_1234 = 0x6b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1230,2,2,2,0,&DAT_004c0870,&DAT_004c0890);
                    /* try { // try from 00474e30 to 00474e73 has its CatchHandler @ 00479bf8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_59c8,(NotificationID2 *)&local_1234,aNStack_1230);
    local_11e4 = 0x6c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_11e0,2,2,2,0,&DAT_004c08b0,&DAT_004c08d0);
                    /* try { // try from 00474e94 to 00474ed7 has its CatchHandler @ 00479be4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5978,(NotificationID2 *)&local_11e4,aNStack_11e0);
    local_1194 = 0x6d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1190,2,2,2,0,&DAT_004c08f0,&DAT_004c0910);
                    /* try { // try from 00474ef8 to 00474f3b has its CatchHandler @ 00479bd0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5928,(NotificationID2 *)&local_1194,aNStack_1190);
    local_1144 = 0x6e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1140,2,2,2,0,&DAT_004c0930,&DAT_004c0950);
                    /* try { // try from 00474f5c to 00474f9f has its CatchHandler @ 00479bbc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_58d8,(NotificationID2 *)&local_1144,aNStack_1140);
    local_10f4 = 0x6f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_10f0,2,2,2,0,&DAT_004c0970,&DAT_004c0990);
                    /* try { // try from 00474fc0 to 00475003 has its CatchHandler @ 00479ba8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5888,(NotificationID2 *)&local_10f4,aNStack_10f0);
    local_10a4 = 0xfc;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_10a0,2,2,2,0,&DAT_004c09b0,&DAT_004c09d0);
                    /* try { // try from 00475024 to 00475067 has its CatchHandler @ 00479b94 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5838,(NotificationID2 *)&local_10a4,aNStack_10a0);
    local_1054 = 0xfd;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1050,2,2,2,0,&DAT_004c09f0,&DAT_004c0a10);
                    /* try { // try from 00475088 to 004750cb has its CatchHandler @ 00479b80 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_57e8,(NotificationID2 *)&local_1054,aNStack_1050);
    local_1004 = 0x82;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1000,4,4,1,0xf,&DAT_004c0f70,&DAT_004c0f90);
                    /* try { // try from 004750ec to 0047512f has its CatchHandler @ 00479b6c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5798,(NotificationID2 *)&local_1004,aNStack_1000);
    local_fb4 = 0x83;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_fb0,4,4,1,0xf,&DAT_004c0fb0,&DAT_004c0fd0);
                    /* try { // try from 00475150 to 00475193 has its CatchHandler @ 00479b58 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5748,(NotificationID2 *)&local_fb4,aNStack_fb0);
    local_f64 = 0x84;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_f60,4,4,1,0xf,&DAT_004c0ff0,&DAT_004c1010);
                    /* try { // try from 004751b4 to 004751f7 has its CatchHandler @ 00479b44 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_56f8,(NotificationID2 *)&local_f64,aNStack_f60);
    local_f14 = 0x85;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_f10,4,4,1,0xf,&DAT_004c1030,&DAT_004c1050);
                    /* try { // try from 00475218 to 0047525b has its CatchHandler @ 00479b30 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_56a8,(NotificationID2 *)&local_f14,aNStack_f10);
    local_ec4 = 0x86;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ec0,4,4,1,0xf,&DAT_004c1070,&DAT_004c1090);
                    /* try { // try from 0047527c to 004752bf has its CatchHandler @ 00479b1c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5658,(NotificationID2 *)&local_ec4,aNStack_ec0);
    local_e74 = 0x87;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_e70,4,4,1,0xf,&DAT_004c10b0,&DAT_004c10d0);
                    /* try { // try from 004752e0 to 00475323 has its CatchHandler @ 00479b08 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5608,(NotificationID2 *)&local_e74,aNStack_e70);
    local_e24 = 0x88;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_e20,4,4,1,0xf,&DAT_004c10f0,&DAT_004c1110);
                    /* try { // try from 00475344 to 00475387 has its CatchHandler @ 00479af4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_55b8,(NotificationID2 *)&local_e24,aNStack_e20);
    local_dd4 = 0x89;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_dd0,4,4,1,0xf,&DAT_004c1130,&DAT_004c1150);
                    /* try { // try from 004753a8 to 004753eb has its CatchHandler @ 00479ae0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5568,(NotificationID2 *)&local_dd4,aNStack_dd0);
    local_d84 = 0x8a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_d80,4,4,1,0xf,&DAT_004c1170,&DAT_004c1190);
                    /* try { // try from 0047540c to 0047544f has its CatchHandler @ 00479acc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5518,(NotificationID2 *)&local_d84,aNStack_d80);
    local_d34 = 0x8b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_d30,4,4,1,0xf,&DAT_004c11b0,&DAT_004c11d0);
                    /* try { // try from 00475470 to 004754b3 has its CatchHandler @ 00479ab8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_54c8,(NotificationID2 *)&local_d34,aNStack_d30);
    local_ce4 = 0x8c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ce0,4,4,1,0xf,&DAT_004c11f0,&DAT_004c1210);
                    /* try { // try from 004754d4 to 00475517 has its CatchHandler @ 00479aa4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5478,(NotificationID2 *)&local_ce4,aNStack_ce0);
    local_c94 = 0x8d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_c90,4,4,1,0xf,&DAT_004c1230,&DAT_004c1250);
                    /* try { // try from 00475538 to 0047557b has its CatchHandler @ 00479a90 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5428,(NotificationID2 *)&local_c94,aNStack_c90);
    local_c44 = 0x8e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_c40,4,4,1,0xf,&DAT_004c1270,&DAT_004c1290);
                    /* try { // try from 0047559c to 004755df has its CatchHandler @ 00479a7c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_53d8,(NotificationID2 *)&local_c44,aNStack_c40);
    local_bf4 = 0x8f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_bf0,4,4,1,0xf,&DAT_004c12b0,&DAT_004c12d0);
                    /* try { // try from 00475600 to 00475643 has its CatchHandler @ 00479a68 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5388,(NotificationID2 *)&local_bf4,aNStack_bf0);
    local_ba4 = 0x90;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ba0,4,4,1,0xf,&DAT_004c12f0,&DAT_004c1310);
                    /* try { // try from 00475664 to 004756a7 has its CatchHandler @ 00479a54 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5338,(NotificationID2 *)&local_ba4,aNStack_ba0);
    local_b54 = 0x91;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_b50,4,4,1,0xf,&DAT_004c1330,&DAT_004c1350);
                    /* try { // try from 004756c8 to 0047570b has its CatchHandler @ 00479a40 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_52e8,(NotificationID2 *)&local_b54,aNStack_b50);
    local_b04 = 0x92;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_b00,4,4,1,0xf,&DAT_004c1370,&DAT_004c1390);
                    /* try { // try from 0047572c to 0047576f has its CatchHandler @ 00479a2c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5298,(NotificationID2 *)&local_b04,aNStack_b00);
    local_ab4 = 0x93;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_ab0,4,4,1,0xf,&DAT_004c13b0,&DAT_004c13d0);
                    /* try { // try from 00475790 to 004757d3 has its CatchHandler @ 00479a18 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5248,(NotificationID2 *)&local_ab4,aNStack_ab0);
    local_a64 = 0x94;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_a60,4,4,1,0xf,&DAT_004c13f0,&DAT_004c1410);
                    /* try { // try from 004757f4 to 00475837 has its CatchHandler @ 00479a04 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_51f8,(NotificationID2 *)&local_a64,aNStack_a60);
    local_a14 = 0x95;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_a10,4,4,1,0xf,&DAT_004c1430,&DAT_004c1450);
                    /* try { // try from 00475858 to 0047589b has its CatchHandler @ 004799f0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_51a8,(NotificationID2 *)&local_a14,aNStack_a10);
    local_9c4 = 0x96;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_9c0,4,4,1,0xf,&DAT_004c1470,&DAT_004c1490);
                    /* try { // try from 004758bc to 004758ff has its CatchHandler @ 004799dc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5158,(NotificationID2 *)&local_9c4,aNStack_9c0);
    local_974 = 0x97;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_970,4,4,1,0xf,&DAT_004c14b0,&DAT_004c14d0);
                    /* try { // try from 00475920 to 00475963 has its CatchHandler @ 004799c8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5108,(NotificationID2 *)&local_974,aNStack_970);
    local_924 = 0x98;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_920,4,4,1,0xf,&DAT_004c14f0,&DAT_004c1510);
                    /* try { // try from 00475984 to 004759c7 has its CatchHandler @ 004799b4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_50b8,(NotificationID2 *)&local_924,aNStack_920);
    local_8d4 = 0x99;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_8d0,4,4,1,0xf,&DAT_004c1530,&DAT_004c1550);
                    /* try { // try from 004759e8 to 00475a2b has its CatchHandler @ 004799a0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5068,(NotificationID2 *)&local_8d4,aNStack_8d0);
    local_884 = 0x9a;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_880,4,4,1,0xf,&DAT_004c1570,&DAT_004c1590);
                    /* try { // try from 00475a4c to 00475a8f has its CatchHandler @ 0047998c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_5018,(NotificationID2 *)&local_884,aNStack_880);
    local_834 = 0x9b;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_830,4,4,1,0xf,&DAT_004c15b0,&DAT_004c15d0);
                    /* try { // try from 00475ab0 to 00475af3 has its CatchHandler @ 00479978 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4fc8,(NotificationID2 *)&local_834,aNStack_830);
    local_7e4 = 0x9c;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_7e0,4,4,1,0xf,&DAT_004c15f0,&DAT_004c1610);
                    /* try { // try from 00475b14 to 00475b57 has its CatchHandler @ 00479964 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4f78,(NotificationID2 *)&local_7e4,aNStack_7e0);
    local_794 = 0x9d;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_790,4,4,1,0xf,&DAT_004c1630,&DAT_004c1650);
                    /* try { // try from 00475b78 to 00475bbb has its CatchHandler @ 00479950 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4f28,(NotificationID2 *)&local_794,aNStack_790);
    local_744 = 0x9e;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_740,4,4,1,0xf,&DAT_004c1670,&DAT_004c1690);
                    /* try { // try from 00475bdc to 00475c1f has its CatchHandler @ 0047993c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4ed8,(NotificationID2 *)&local_744,aNStack_740);
    local_6f4 = 0x9f;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_6f0,4,4,1,0xf,&DAT_004c16b0,&DAT_004c16d0);
                    /* try { // try from 00475c40 to 00475c83 has its CatchHandler @ 00479928 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4e88,(NotificationID2 *)&local_6f4,aNStack_6f0);
    local_6a4 = 0xa0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_6a0,4,4,1,0xf,&DAT_004c16f0,&DAT_004c1710);
                    /* try { // try from 00475ca4 to 00475ce7 has its CatchHandler @ 00479914 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4e38,(NotificationID2 *)&local_6a4,aNStack_6a0);
    local_654 = 0xa1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_650,4,4,1,0xf,&DAT_004c1730,&DAT_004c1750);
                    /* try { // try from 00475d08 to 00475d4b has its CatchHandler @ 00479900 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4de8,(NotificationID2 *)&local_654,aNStack_650);
    local_604 = 0xa2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_600,4,4,1,0xf,&DAT_004c1770,&DAT_004c1790);
                    /* try { // try from 00475d6c to 00475daf has its CatchHandler @ 004798ec */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4d98,(NotificationID2 *)&local_604,aNStack_600);
    local_5b4 = 0xa3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_5b0,4,4,1,0xf,&DAT_004c17b0,&DAT_004c17d0);
                    /* try { // try from 00475dd0 to 00475e13 has its CatchHandler @ 004798d8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4d48,(NotificationID2 *)&local_5b4,aNStack_5b0);
    local_564 = 0xa4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_560,4,4,1,0xf,&DAT_004c17f0,&DAT_004c1810);
                    /* try { // try from 00475e34 to 00475e77 has its CatchHandler @ 004798c4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4cf8,(NotificationID2 *)&local_564,aNStack_560);
    local_514 = 0xa5;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_510,4,4,1,0xf,&DAT_004c1830,&DAT_004c1850);
                    /* try { // try from 00475e98 to 00475edb has its CatchHandler @ 004798b0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4ca8,(NotificationID2 *)&local_514,aNStack_510);
    local_4c4 = 0xa6;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_4c0,4,4,1,0xf,&DAT_004c1870,&DAT_004c1890);
                    /* try { // try from 00475efc to 00475f3f has its CatchHandler @ 0047989c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4c58,(NotificationID2 *)&local_4c4,aNStack_4c0);
    local_474 = 0xa7;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_470,4,4,1,0xf,&DAT_004c18b0,&DAT_004c18d0);
                    /* try { // try from 00475f60 to 00475fa3 has its CatchHandler @ 00479888 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4c08,(NotificationID2 *)&local_474,aNStack_470);
    local_424 = 0xa8;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_420,4,4,1,0xf,&DAT_004c18f0,&DAT_004c1910);
                    /* try { // try from 00475fc4 to 00476007 has its CatchHandler @ 00479874 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4bb8,(NotificationID2 *)&local_424,aNStack_420);
    local_3d4 = 0xa9;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_3d0,4,4,1,0xf,&DAT_004c1930,&DAT_004c1950);
                    /* try { // try from 00476028 to 0047606b has its CatchHandler @ 00479860 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4b68,(NotificationID2 *)&local_3d4,aNStack_3d0);
    local_384 = 0xaa;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_380,4,4,1,0xf,&DAT_004c1970,&DAT_004c1990);
                    /* try { // try from 0047608c to 004760cf has its CatchHandler @ 0047984c */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4b18,(NotificationID2 *)&local_384,aNStack_380);
    local_334 = 0xab;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_330,4,4,1,0xf,&DAT_004c19b0,&DAT_004c19d0);
                    /* try { // try from 004760f0 to 00476133 has its CatchHandler @ 00479838 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4ac8,(NotificationID2 *)&local_334,aNStack_330);
    local_2e4 = 0xac;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_2e0,4,4,1,0xf,&DAT_004c19f0,&DAT_004c1a10);
                    /* try { // try from 00476154 to 00476197 has its CatchHandler @ 00479824 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4a78,(NotificationID2 *)&local_2e4,aNStack_2e0);
    local_294 = 0xad;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_290,4,4,1,0xf,&DAT_004c1a30,&DAT_004c1a50);
                    /* try { // try from 004761b8 to 004761fb has its CatchHandler @ 00479810 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4a28,(NotificationID2 *)&local_294,aNStack_290);
    local_244 = 0xae;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_240,4,4,1,0xf,&DAT_004c1a70,&DAT_004c1a90);
                    /* try { // try from 0047621c to 0047625f has its CatchHandler @ 004797fc */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_49d8,(NotificationID2 *)&local_244,aNStack_240);
    local_1f4 = 0xaf;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1f0,4,4,1,0xf,&DAT_004c1ab0,&DAT_004c1ad0);
                    /* try { // try from 00476280 to 004762c3 has its CatchHandler @ 004797e8 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4988,(NotificationID2 *)&local_1f4,aNStack_1f0);
    local_1a4 = 0xb0;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_1a0,4,4,1,0xf,&DAT_004c1af0,&DAT_004c1b10);
                    /* try { // try from 004762e4 to 00476327 has its CatchHandler @ 004797d4 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4938,(NotificationID2 *)&local_1a4,aNStack_1a0);
    local_154 = 0xb1;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_150,4,4,1,0xf,&DAT_004c1b30,&DAT_004c1b50);
                    /* try { // try from 00476348 to 0047638b has its CatchHandler @ 004797c0 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_48e8,(NotificationID2 *)&local_154,aNStack_150);
    local_104 = 0xb2;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_100,4,4,1,0xf,&DAT_004c1b70,&DAT_004c1b90);
                    /* try { // try from 004763ac to 004763ef has its CatchHandler @ 004797ac */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4898,(NotificationID2 *)&local_104,aNStack_100);
    local_b4 = 0xb3;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_b0,4,4,1,0xf,&DAT_004c1bb0,&DAT_004c1bd0);
                    /* try { // try from 00476410 to 00476453 has its CatchHandler @ 00479798 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_4848,(NotificationID2 *)&local_b4,aNStack_b0);
    local_64 = 0xb4;
    mmi::notification::NotificationInfoConfig::NotificationInfoConfig
              (aNStack_60,4,4,1,0xf,&DAT_004c1bf0,&DAT_004c1c10);
                    /* try { // try from 00476474 to 00476477 has its CatchHandler @ 00479784 */
    std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>::
    pair<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,true>
              (apStack_47f8,(NotificationID2 *)&local_64,aNStack_60);
    std::
    allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
    ::allocator();
                    /* try { // try from 004764c8 to 004764cb has its CatchHandler @ 0047973c */
    std::
    unordered_map<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>>
    ::unordered_map(&DAT_004c1c30,apStack_8f38,0xe5,0,auStack_18,auStack_10,aaStack_8);
    std::
    allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>
    ::~allocator(aaStack_8);
    this = apStack_47a8;
    while (this != apStack_8f38) {
      this = this + -0x50;
      std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>
      ::~pair(this);
    }
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_60);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_100);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_150);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_240);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_290);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_330);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_380);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_420);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_470);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_510);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_560);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_600);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_650);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_740);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_790);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_830);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_880);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_920);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_970);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_9c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_a10);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_a60);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ab0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_b00);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_b50);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ba0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_bf0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_c40);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_c90);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ce0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_d30);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_d80);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_dd0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_e20);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_e70);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_ec0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_f10);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_f60);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_fb0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1000);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1050);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_10a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_10f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1140);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1190);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_11e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1230);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1280);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_12d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1320);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1370);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_13c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1410);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1460);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_14b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1500);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1550);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_15a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_15f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1640);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1690);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_16e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1730);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1780);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_17d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1820);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1870);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_18c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1910);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1960);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_19b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1a00);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1a50);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1aa0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1af0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1b40);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1b90);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1be0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1c30);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1c80);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1cd0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1d20);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1d70);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1dc0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1e10);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1e60);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1eb0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1f00);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1f50);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1fa0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_1ff0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2040);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2090);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_20e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2130);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2180);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_21d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2220);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2270);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_22c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2310);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2360);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_23b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2400);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2450);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_24a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_24f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2540);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2590);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_25e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2630);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2680);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_26d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2720);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2770);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_27c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2810);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2860);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_28b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2900);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2950);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_29a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_29f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2a40);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2a90);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2ae0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2b30);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2b80);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2bd0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2c20);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2c70);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2cc0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2d10);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2d60);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2db0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2e00);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2e50);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2ea0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2ef0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2f40);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2f90);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_2fe0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3030);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3080);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_30d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3120);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3170);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_31c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3210);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3260);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_32b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3300);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3350);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_33a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_33f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3440);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3490);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_34e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3530);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3580);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_35d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3620);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3670);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_36c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3710);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3760);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_37b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3800);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3850);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_38a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_38f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3940);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3990);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_39e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3a30);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3a80);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3ad0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3b20);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3b70);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3bc0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3c10);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3c60);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3cb0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3d00);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3d50);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3da0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3df0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3e40);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3e90);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3ee0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3f30);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3f80);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_3fd0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4020);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4070);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_40c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4110);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4160);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_41b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4200);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4250);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_42a0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_42f0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4340);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4390);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_43e0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4430);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4480);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_44d0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4520);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4570);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_45c0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4610);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4660);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_46b0);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4700);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4750);
    mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_47a0);
    __cxa_atexit(std::
                 unordered_map<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>>
                 ::~unordered_map,&DAT_004c1c30,&DAT_004b5470);
    FUN_0047aaa8(&DAT_004c1c88);
    __cxa_atexit(FUN_0048196c,&DAT_004c1c88,&DAT_004b5470);
    FUN_0047aacc(&DAT_004c1cb0);
    __cxa_atexit(FUN_00481990,&DAT_004c1cb0,&DAT_004b5470);
    FUN_0047ad44(&DAT_004be0b0);
    __cxa_atexit(FUN_00448764,&DAT_004be0b0,&DAT_004b5470);
    FUN_0047ad64(&DAT_004be210);
    __cxa_atexit(FUN_004819c0,&DAT_004be210,&DAT_004b5470);
    FUN_0047b490(&DAT_004c1e98);
    __cxa_atexit(FUN_004472d4,&DAT_004c1e98,&DAT_004b5470);
    FUN_0047b4ec(&DAT_004c1eb8);
    __cxa_atexit(FUN_004472f4,&DAT_004c1eb8,&DAT_004b5470);
    FUN_0047b548(&DAT_004c1ed8);
    __cxa_atexit(FUN_00447314,&DAT_004c1ed8,&DAT_004b5470);
    FUN_0047b5a4(&DAT_004c1ef8);
    __cxa_atexit(FUN_00447334,&DAT_004c1ef8,&DAT_004b5470);
    FUN_0047b600(&DAT_004c1f18);
    __cxa_atexit(FUN_00447354,&DAT_004c1f18,&DAT_004b5470);
    FUN_0047b65c(&DAT_004c1f38);
    __cxa_atexit(FUN_00447374,&DAT_004c1f38,&DAT_004b5470);
    FUN_0047b6b8(&DAT_004c1f58);
    __cxa_atexit(FUN_0047b6d8,&DAT_004c1f58,&DAT_004b5470);
    FUN_0047b770(&DAT_004c1f78);
    __cxa_atexit(FUN_004473b4,&DAT_004c1f78,&DAT_004b5470);
    FUN_0047b770(&DAT_004c1f98);
    __cxa_atexit(FUN_004473b4,&DAT_004c1f98,&DAT_004b5470);
    FUN_0047b7cc(&DAT_004c1fb8);
    __cxa_atexit(FUN_004473d4,&DAT_004c1fb8,&DAT_004b5470);
    FUN_0047b828(&DAT_004c1fd8);
    __cxa_atexit(FUN_004473f4,&DAT_004c1fd8,&DAT_004b5470);
    FUN_0047b548(&DAT_004c1ff8);
    __cxa_atexit(FUN_00447314,&DAT_004c1ff8,&DAT_004b5470);
    FUN_0047b4ec(&DAT_004c2018);
    __cxa_atexit(FUN_004472f4,&DAT_004c2018,&DAT_004b5470);
    FUN_0047b884(&DAT_004c2038);
    __cxa_atexit(FUN_0047b8a4,&DAT_004c2038,&DAT_004b5470);
    FUN_0047b7cc(&DAT_004c2058);
    __cxa_atexit(FUN_004473d4,&DAT_004c2058,&DAT_004b5470);
    FUN_0047b600(&DAT_004c2078);
    __cxa_atexit(FUN_00447354,&DAT_004c2078,&DAT_004b5470);
  }
  return;
}

