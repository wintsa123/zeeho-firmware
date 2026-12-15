// 功能：初始化 C++ 流环境并登记退出时的清理函数。
// rea decompile_all
// name: FUN_00586f58
// address: 0x586f58
// body: available
// range: 0x586f58-0x58ff83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ebea9eafe19e9e92bf5e5fff6eed1c5b2e16c76e349c0bb93818025994ba89a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/f3e60f2707ab512b53b5b3aa50430ac99a2b81361981f7ff63505ed4b4af4592/program-ebad164d-74bc-4bcb-bea8-3115e4b2227a.gzf (SHA-256 dbda3cccc3bf2df660bd08f406b59144044eb93079bcf4a20491fa5875938b84); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00586f58(void)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  _Hash_node *p_Var4;
  long lVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  long *plVar9;
  undefined4 *puVar10;
  uint *puVar11;
  ulong uVar12;
  undefined1 uStack0000000000000000;
  NotificationInfoConfig aNStack_87f8 [72];
  NotificationInfoConfig aNStack_87b0 [72];
  NotificationInfoConfig aNStack_8768 [72];
  NotificationInfoConfig aNStack_8720 [72];
  NotificationInfoConfig aNStack_86d8 [72];
  NotificationInfoConfig aNStack_8690 [72];
  NotificationInfoConfig aNStack_8648 [72];
  NotificationInfoConfig aNStack_8600 [72];
  NotificationInfoConfig aNStack_85b8 [72];
  NotificationInfoConfig aNStack_8570 [72];
  NotificationInfoConfig aNStack_8528 [72];
  NotificationInfoConfig aNStack_84e0 [72];
  NotificationInfoConfig aNStack_8498 [72];
  NotificationInfoConfig aNStack_8450 [72];
  NotificationInfoConfig aNStack_8408 [72];
  NotificationInfoConfig aNStack_83c0 [72];
  NotificationInfoConfig aNStack_8378 [72];
  NotificationInfoConfig aNStack_8330 [72];
  NotificationInfoConfig aNStack_82e8 [72];
  NotificationInfoConfig aNStack_82a0 [72];
  NotificationInfoConfig aNStack_8258 [72];
  NotificationInfoConfig aNStack_8210 [72];
  NotificationInfoConfig aNStack_81c8 [72];
  NotificationInfoConfig aNStack_8180 [72];
  NotificationInfoConfig aNStack_8138 [72];
  NotificationInfoConfig aNStack_80f0 [72];
  NotificationInfoConfig aNStack_80a8 [72];
  NotificationInfoConfig aNStack_8060 [72];
  NotificationInfoConfig aNStack_8018 [72];
  NotificationInfoConfig aNStack_7fd0 [72];
  NotificationInfoConfig aNStack_7f88 [72];
  NotificationInfoConfig aNStack_7f40 [72];
  NotificationInfoConfig aNStack_7ef8 [72];
  NotificationInfoConfig aNStack_7eb0 [72];
  NotificationInfoConfig aNStack_7e68 [72];
  NotificationInfoConfig aNStack_7e20 [72];
  NotificationInfoConfig aNStack_7dd8 [72];
  NotificationInfoConfig aNStack_7d90 [72];
  NotificationInfoConfig aNStack_7d48 [72];
  NotificationInfoConfig aNStack_7d00 [72];
  NotificationInfoConfig aNStack_7cb8 [72];
  NotificationInfoConfig aNStack_7c70 [72];
  NotificationInfoConfig aNStack_7c28 [72];
  NotificationInfoConfig aNStack_7be0 [72];
  NotificationInfoConfig aNStack_7b98 [72];
  NotificationInfoConfig aNStack_7b50 [72];
  NotificationInfoConfig aNStack_7b08 [72];
  NotificationInfoConfig aNStack_7ac0 [72];
  NotificationInfoConfig aNStack_7a78 [72];
  NotificationInfoConfig aNStack_7a30 [72];
  NotificationInfoConfig aNStack_79e8 [72];
  NotificationInfoConfig aNStack_79a0 [72];
  NotificationInfoConfig aNStack_7958 [72];
  NotificationInfoConfig aNStack_7910 [72];
  NotificationInfoConfig aNStack_78c8 [72];
  NotificationInfoConfig aNStack_7880 [72];
  NotificationInfoConfig aNStack_7838 [72];
  NotificationInfoConfig aNStack_77f0 [72];
  NotificationInfoConfig aNStack_77a8 [72];
  NotificationInfoConfig aNStack_7760 [72];
  NotificationInfoConfig aNStack_7718 [72];
  NotificationInfoConfig aNStack_76d0 [72];
  NotificationInfoConfig aNStack_7688 [72];
  NotificationInfoConfig aNStack_7640 [72];
  NotificationInfoConfig aNStack_75f8 [72];
  NotificationInfoConfig aNStack_75b0 [72];
  NotificationInfoConfig aNStack_7568 [72];
  NotificationInfoConfig aNStack_7520 [72];
  NotificationInfoConfig aNStack_74d8 [72];
  NotificationInfoConfig aNStack_7490 [72];
  NotificationInfoConfig aNStack_7448 [72];
  NotificationInfoConfig aNStack_7400 [72];
  NotificationInfoConfig aNStack_73b8 [72];
  NotificationInfoConfig aNStack_7370 [72];
  NotificationInfoConfig aNStack_7328 [72];
  NotificationInfoConfig aNStack_72e0 [72];
  NotificationInfoConfig aNStack_7298 [72];
  NotificationInfoConfig aNStack_7250 [72];
  NotificationInfoConfig aNStack_7208 [72];
  NotificationInfoConfig aNStack_71c0 [72];
  NotificationInfoConfig aNStack_7178 [72];
  NotificationInfoConfig aNStack_7130 [72];
  NotificationInfoConfig aNStack_70e8 [72];
  NotificationInfoConfig aNStack_70a0 [72];
  NotificationInfoConfig aNStack_7058 [72];
  NotificationInfoConfig aNStack_7010 [72];
  NotificationInfoConfig aNStack_6fc8 [72];
  NotificationInfoConfig aNStack_6f80 [72];
  NotificationInfoConfig aNStack_6f38 [72];
  NotificationInfoConfig aNStack_6ef0 [72];
  NotificationInfoConfig aNStack_6ea8 [72];
  NotificationInfoConfig aNStack_6e60 [72];
  NotificationInfoConfig aNStack_6e18 [72];
  NotificationInfoConfig aNStack_6dd0 [72];
  NotificationInfoConfig aNStack_6d88 [72];
  NotificationInfoConfig aNStack_6d40 [72];
  NotificationInfoConfig aNStack_6cf8 [72];
  NotificationInfoConfig aNStack_6cb0 [72];
  NotificationInfoConfig aNStack_6c68 [72];
  NotificationInfoConfig aNStack_6c20 [72];
  NotificationInfoConfig aNStack_6bd8 [72];
  NotificationInfoConfig aNStack_6b90 [72];
  NotificationInfoConfig aNStack_6b48 [72];
  NotificationInfoConfig aNStack_6b00 [72];
  NotificationInfoConfig aNStack_6ab8 [72];
  NotificationInfoConfig aNStack_6a70 [72];
  NotificationInfoConfig aNStack_6a28 [72];
  NotificationInfoConfig aNStack_69e0 [72];
  NotificationInfoConfig aNStack_6998 [72];
  NotificationInfoConfig aNStack_6950 [72];
  NotificationInfoConfig aNStack_6908 [72];
  NotificationInfoConfig aNStack_68c0 [72];
  NotificationInfoConfig aNStack_6878 [72];
  NotificationInfoConfig aNStack_6830 [72];
  NotificationInfoConfig aNStack_67e8 [72];
  NotificationInfoConfig aNStack_67a0 [72];
  NotificationInfoConfig aNStack_6758 [72];
  NotificationInfoConfig aNStack_6710 [72];
  NotificationInfoConfig aNStack_66c8 [72];
  NotificationInfoConfig aNStack_6680 [72];
  NotificationInfoConfig aNStack_6638 [72];
  NotificationInfoConfig aNStack_65f0 [72];
  NotificationInfoConfig aNStack_65a8 [72];
  NotificationInfoConfig aNStack_6560 [72];
  NotificationInfoConfig aNStack_6518 [72];
  NotificationInfoConfig aNStack_64d0 [72];
  NotificationInfoConfig aNStack_6488 [72];
  NotificationInfoConfig aNStack_6440 [72];
  NotificationInfoConfig aNStack_63f8 [72];
  NotificationInfoConfig aNStack_63b0 [72];
  NotificationInfoConfig aNStack_6368 [72];
  NotificationInfoConfig aNStack_6320 [72];
  NotificationInfoConfig aNStack_62d8 [72];
  NotificationInfoConfig aNStack_6290 [72];
  NotificationInfoConfig aNStack_6248 [72];
  NotificationInfoConfig aNStack_6200 [72];
  NotificationInfoConfig aNStack_61b8 [72];
  NotificationInfoConfig aNStack_6170 [72];
  NotificationInfoConfig aNStack_6128 [72];
  NotificationInfoConfig aNStack_60e0 [72];
  NotificationInfoConfig aNStack_6098 [72];
  NotificationInfoConfig aNStack_6050 [72];
  NotificationInfoConfig aNStack_6008 [72];
  NotificationInfoConfig aNStack_5fc0 [72];
  NotificationInfoConfig aNStack_5f78 [72];
  NotificationInfoConfig aNStack_5f30 [72];
  NotificationInfoConfig aNStack_5ee8 [72];
  NotificationInfoConfig aNStack_5ea0 [72];
  NotificationInfoConfig aNStack_5e58 [72];
  NotificationInfoConfig aNStack_5e10 [72];
  NotificationInfoConfig aNStack_5dc8 [72];
  NotificationInfoConfig aNStack_5d80 [72];
  NotificationInfoConfig aNStack_5d38 [72];
  NotificationInfoConfig aNStack_5cf0 [72];
  NotificationInfoConfig aNStack_5ca8 [72];
  NotificationInfoConfig aNStack_5c60 [72];
  NotificationInfoConfig aNStack_5c18 [72];
  NotificationInfoConfig aNStack_5bd0 [72];
  NotificationInfoConfig aNStack_5b88 [72];
  NotificationInfoConfig aNStack_5b40 [72];
  NotificationInfoConfig aNStack_5af8 [72];
  NotificationInfoConfig aNStack_5ab0 [72];
  NotificationInfoConfig aNStack_5a68 [72];
  NotificationInfoConfig aNStack_5a20 [72];
  NotificationInfoConfig aNStack_59d8 [72];
  NotificationInfoConfig aNStack_5990 [72];
  NotificationInfoConfig aNStack_5948 [72];
  NotificationInfoConfig aNStack_5900 [72];
  NotificationInfoConfig aNStack_58b8 [72];
  NotificationInfoConfig aNStack_5870 [72];
  NotificationInfoConfig aNStack_5828 [72];
  NotificationInfoConfig aNStack_57e0 [72];
  NotificationInfoConfig aNStack_5798 [72];
  NotificationInfoConfig aNStack_5750 [72];
  NotificationInfoConfig aNStack_5708 [72];
  NotificationInfoConfig aNStack_56c0 [72];
  NotificationInfoConfig aNStack_5678 [72];
  NotificationInfoConfig aNStack_5630 [72];
  NotificationInfoConfig aNStack_55e8 [72];
  NotificationInfoConfig aNStack_55a0 [72];
  NotificationInfoConfig aNStack_5558 [72];
  NotificationInfoConfig aNStack_5510 [72];
  NotificationInfoConfig aNStack_54c8 [72];
  NotificationInfoConfig aNStack_5480 [72];
  NotificationInfoConfig aNStack_5438 [72];
  NotificationInfoConfig aNStack_53f0 [72];
  NotificationInfoConfig aNStack_53a8 [72];
  NotificationInfoConfig aNStack_5360 [72];
  NotificationInfoConfig aNStack_5318 [72];
  NotificationInfoConfig aNStack_52d0 [72];
  NotificationInfoConfig aNStack_5288 [72];
  NotificationInfoConfig aNStack_5240 [72];
  NotificationInfoConfig aNStack_51f8 [72];
  NotificationInfoConfig aNStack_51b0 [72];
  NotificationInfoConfig aNStack_5168 [72];
  NotificationInfoConfig aNStack_5120 [72];
  NotificationInfoConfig aNStack_50d8 [72];
  NotificationInfoConfig aNStack_5090 [72];
  NotificationInfoConfig aNStack_5048 [72];
  NotificationInfoConfig aNStack_5000 [72];
  NotificationInfoConfig aNStack_4fb8 [72];
  NotificationInfoConfig aNStack_4f70 [72];
  NotificationInfoConfig aNStack_4f28 [72];
  NotificationInfoConfig aNStack_4ee0 [72];
  NotificationInfoConfig aNStack_4e98 [72];
  NotificationInfoConfig aNStack_4e50 [72];
  NotificationInfoConfig aNStack_4e08 [72];
  NotificationInfoConfig aNStack_4dc0 [72];
  NotificationInfoConfig aNStack_4d78 [72];
  NotificationInfoConfig aNStack_4d30 [72];
  NotificationInfoConfig aNStack_4ce8 [72];
  NotificationInfoConfig aNStack_4ca0 [72];
  NotificationInfoConfig aNStack_4c58 [72];
  NotificationInfoConfig aNStack_4c10 [72];
  NotificationInfoConfig aNStack_4bc8 [72];
  NotificationInfoConfig aNStack_4b80 [72];
  NotificationInfoConfig aNStack_4b38 [72];
  NotificationInfoConfig aNStack_4af0 [72];
  NotificationInfoConfig aNStack_4aa8 [72];
  NotificationInfoConfig aNStack_4a60 [72];
  NotificationInfoConfig aNStack_4a18 [72];
  NotificationInfoConfig aNStack_49d0 [72];
  NotificationInfoConfig aNStack_4988 [72];
  NotificationInfoConfig aNStack_4940 [72];
  NotificationInfoConfig aNStack_48f8 [72];
  NotificationInfoConfig aNStack_48b0 [72];
  NotificationInfoConfig aNStack_4868 [72];
  NotificationInfoConfig aNStack_4820 [64];
  undefined4 auStack_47e0 [2];
  NotificationInfoConfig aNStack_47d8 [72];
  uint local_4790 [2];
  NotificationInfoConfig aNStack_4788 [72];
  undefined4 local_4740;
  NotificationInfoConfig local_4738 [72];
  undefined4 local_46f0;
  NotificationInfoConfig aNStack_46e8 [72];
  undefined4 local_46a0;
  NotificationInfoConfig aNStack_4698 [72];
  undefined4 local_4650;
  NotificationInfoConfig aNStack_4648 [72];
  undefined4 local_4600;
  NotificationInfoConfig aNStack_45f8 [72];
  undefined4 local_45b0;
  NotificationInfoConfig aNStack_45a8 [72];
  undefined4 local_4560;
  NotificationInfoConfig aNStack_4558 [72];
  undefined4 local_4510;
  NotificationInfoConfig aNStack_4508 [72];
  undefined4 local_44c0;
  NotificationInfoConfig aNStack_44b8 [72];
  undefined4 local_4470;
  NotificationInfoConfig aNStack_4468 [72];
  undefined4 local_4420;
  NotificationInfoConfig aNStack_4418 [72];
  undefined4 local_43d0;
  NotificationInfoConfig aNStack_43c8 [72];
  undefined4 local_4380;
  NotificationInfoConfig aNStack_4378 [72];
  undefined4 local_4330;
  NotificationInfoConfig aNStack_4328 [72];
  undefined4 local_42e0;
  NotificationInfoConfig aNStack_42d8 [72];
  undefined4 local_4290;
  NotificationInfoConfig aNStack_4288 [72];
  undefined4 local_4240;
  NotificationInfoConfig aNStack_4238 [72];
  undefined4 local_41f0;
  NotificationInfoConfig aNStack_41e8 [72];
  undefined4 local_41a0;
  NotificationInfoConfig aNStack_4198 [72];
  undefined4 local_4150;
  NotificationInfoConfig aNStack_4148 [72];
  undefined4 local_4100;
  NotificationInfoConfig aNStack_40f8 [72];
  undefined4 local_40b0;
  NotificationInfoConfig aNStack_40a8 [72];
  undefined4 local_4060;
  NotificationInfoConfig aNStack_4058 [72];
  undefined4 local_4010;
  NotificationInfoConfig aNStack_4008 [72];
  undefined4 local_3fc0;
  NotificationInfoConfig aNStack_3fb8 [72];
  undefined4 local_3f70;
  NotificationInfoConfig aNStack_3f68 [72];
  undefined4 local_3f20;
  NotificationInfoConfig aNStack_3f18 [72];
  undefined4 local_3ed0;
  NotificationInfoConfig aNStack_3ec8 [72];
  undefined4 local_3e80;
  NotificationInfoConfig aNStack_3e78 [72];
  undefined4 local_3e30;
  NotificationInfoConfig aNStack_3e28 [72];
  undefined4 local_3de0;
  NotificationInfoConfig aNStack_3dd8 [72];
  undefined4 local_3d90;
  NotificationInfoConfig aNStack_3d88 [72];
  undefined4 local_3d40;
  NotificationInfoConfig aNStack_3d38 [72];
  undefined4 local_3cf0;
  NotificationInfoConfig aNStack_3ce8 [72];
  undefined4 local_3ca0;
  NotificationInfoConfig aNStack_3c98 [72];
  undefined4 local_3c50;
  NotificationInfoConfig aNStack_3c48 [72];
  undefined4 local_3c00;
  NotificationInfoConfig aNStack_3bf8 [72];
  undefined4 local_3bb0;
  NotificationInfoConfig aNStack_3ba8 [72];
  undefined4 local_3b60;
  NotificationInfoConfig aNStack_3b58 [72];
  undefined4 local_3b10;
  NotificationInfoConfig aNStack_3b08 [72];
  undefined4 local_3ac0;
  NotificationInfoConfig aNStack_3ab8 [72];
  undefined4 local_3a70;
  NotificationInfoConfig aNStack_3a68 [72];
  undefined4 local_3a20;
  NotificationInfoConfig aNStack_3a18 [72];
  undefined4 local_39d0;
  NotificationInfoConfig aNStack_39c8 [72];
  undefined4 local_3980;
  NotificationInfoConfig aNStack_3978 [72];
  undefined4 local_3930;
  NotificationInfoConfig aNStack_3928 [72];
  undefined4 local_38e0;
  NotificationInfoConfig aNStack_38d8 [72];
  undefined4 local_3890;
  NotificationInfoConfig aNStack_3888 [72];
  undefined4 local_3840;
  NotificationInfoConfig aNStack_3838 [72];
  undefined4 local_37f0;
  NotificationInfoConfig aNStack_37e8 [72];
  undefined4 local_37a0;
  NotificationInfoConfig aNStack_3798 [72];
  undefined4 local_3750;
  NotificationInfoConfig aNStack_3748 [72];
  undefined4 local_3700;
  NotificationInfoConfig aNStack_36f8 [72];
  undefined4 local_36b0;
  NotificationInfoConfig aNStack_36a8 [72];
  undefined4 local_3660;
  NotificationInfoConfig aNStack_3658 [72];
  undefined4 local_3610;
  NotificationInfoConfig aNStack_3608 [72];
  undefined4 local_35c0;
  NotificationInfoConfig aNStack_35b8 [72];
  undefined4 local_3570;
  NotificationInfoConfig aNStack_3568 [72];
  undefined4 local_3520;
  NotificationInfoConfig aNStack_3518 [72];
  undefined4 local_34d0;
  NotificationInfoConfig aNStack_34c8 [72];
  undefined4 local_3480;
  NotificationInfoConfig aNStack_3478 [72];
  undefined4 local_3430;
  NotificationInfoConfig aNStack_3428 [72];
  undefined4 local_33e0;
  NotificationInfoConfig aNStack_33d8 [72];
  undefined4 local_3390;
  NotificationInfoConfig aNStack_3388 [72];
  undefined4 local_3340;
  NotificationInfoConfig aNStack_3338 [72];
  undefined4 local_32f0;
  NotificationInfoConfig aNStack_32e8 [72];
  undefined4 local_32a0;
  NotificationInfoConfig aNStack_3298 [72];
  undefined4 local_3250;
  NotificationInfoConfig aNStack_3248 [72];
  undefined4 local_3200;
  NotificationInfoConfig aNStack_31f8 [72];
  undefined4 local_31b0;
  NotificationInfoConfig aNStack_31a8 [72];
  undefined4 local_3160;
  NotificationInfoConfig aNStack_3158 [72];
  undefined4 local_3110;
  NotificationInfoConfig aNStack_3108 [72];
  undefined4 local_30c0;
  NotificationInfoConfig aNStack_30b8 [72];
  undefined4 local_3070;
  NotificationInfoConfig aNStack_3068 [72];
  undefined4 local_3020;
  NotificationInfoConfig aNStack_3018 [72];
  undefined4 local_2fd0;
  NotificationInfoConfig aNStack_2fc8 [72];
  undefined4 local_2f80;
  NotificationInfoConfig aNStack_2f78 [72];
  undefined4 local_2f30;
  NotificationInfoConfig aNStack_2f28 [72];
  undefined4 local_2ee0;
  NotificationInfoConfig aNStack_2ed8 [72];
  undefined4 local_2e90;
  NotificationInfoConfig aNStack_2e88 [72];
  undefined4 local_2e40;
  NotificationInfoConfig aNStack_2e38 [72];
  undefined4 local_2df0;
  NotificationInfoConfig aNStack_2de8 [72];
  undefined4 local_2da0;
  NotificationInfoConfig aNStack_2d98 [72];
  undefined4 local_2d50;
  NotificationInfoConfig aNStack_2d48 [72];
  undefined4 local_2d00;
  NotificationInfoConfig aNStack_2cf8 [72];
  undefined4 local_2cb0;
  NotificationInfoConfig aNStack_2ca8 [72];
  undefined4 local_2c60;
  NotificationInfoConfig aNStack_2c58 [72];
  undefined4 local_2c10;
  NotificationInfoConfig aNStack_2c08 [72];
  undefined4 local_2bc0;
  NotificationInfoConfig aNStack_2bb8 [72];
  undefined4 local_2b70;
  NotificationInfoConfig aNStack_2b68 [72];
  undefined4 local_2b20;
  NotificationInfoConfig aNStack_2b18 [72];
  undefined4 local_2ad0;
  NotificationInfoConfig aNStack_2ac8 [72];
  undefined4 local_2a80;
  NotificationInfoConfig aNStack_2a78 [72];
  undefined4 local_2a30;
  NotificationInfoConfig aNStack_2a28 [72];
  undefined4 local_29e0;
  NotificationInfoConfig aNStack_29d8 [72];
  undefined4 local_2990;
  NotificationInfoConfig aNStack_2988 [72];
  undefined4 local_2940;
  NotificationInfoConfig aNStack_2938 [72];
  undefined4 local_28f0;
  NotificationInfoConfig aNStack_28e8 [72];
  undefined4 local_28a0;
  NotificationInfoConfig aNStack_2898 [72];
  undefined4 local_2850;
  NotificationInfoConfig aNStack_2848 [72];
  undefined4 local_2800;
  NotificationInfoConfig aNStack_27f8 [72];
  undefined4 local_27b0;
  NotificationInfoConfig aNStack_27a8 [72];
  undefined4 local_2760;
  NotificationInfoConfig aNStack_2758 [72];
  undefined4 local_2710;
  NotificationInfoConfig aNStack_2708 [72];
  undefined4 local_26c0;
  NotificationInfoConfig aNStack_26b8 [72];
  undefined4 local_2670;
  NotificationInfoConfig aNStack_2668 [72];
  undefined4 local_2620;
  NotificationInfoConfig aNStack_2618 [72];
  undefined4 local_25d0;
  NotificationInfoConfig aNStack_25c8 [72];
  undefined4 local_2580;
  NotificationInfoConfig aNStack_2578 [72];
  undefined4 local_2530;
  NotificationInfoConfig aNStack_2528 [72];
  undefined4 local_24e0;
  NotificationInfoConfig aNStack_24d8 [72];
  undefined4 local_2490;
  NotificationInfoConfig aNStack_2488 [72];
  undefined4 local_2440;
  NotificationInfoConfig aNStack_2438 [72];
  undefined4 local_23f0;
  NotificationInfoConfig aNStack_23e8 [72];
  undefined4 local_23a0;
  NotificationInfoConfig aNStack_2398 [72];
  undefined4 local_2350;
  NotificationInfoConfig aNStack_2348 [72];
  undefined4 local_2300;
  NotificationInfoConfig aNStack_22f8 [72];
  undefined4 local_22b0;
  NotificationInfoConfig aNStack_22a8 [72];
  undefined4 local_2260;
  NotificationInfoConfig aNStack_2258 [72];
  undefined4 local_2210;
  NotificationInfoConfig aNStack_2208 [72];
  undefined4 local_21c0;
  NotificationInfoConfig aNStack_21b8 [72];
  undefined4 local_2170;
  NotificationInfoConfig aNStack_2168 [72];
  undefined4 local_2120;
  NotificationInfoConfig aNStack_2118 [72];
  undefined4 local_20d0;
  NotificationInfoConfig aNStack_20c8 [72];
  undefined4 local_2080;
  NotificationInfoConfig aNStack_2078 [72];
  undefined4 local_2030;
  NotificationInfoConfig aNStack_2028 [72];
  undefined4 local_1fe0;
  NotificationInfoConfig aNStack_1fd8 [72];
  undefined4 local_1f90;
  NotificationInfoConfig aNStack_1f88 [72];
  undefined4 local_1f40;
  NotificationInfoConfig aNStack_1f38 [72];
  undefined4 local_1ef0;
  NotificationInfoConfig aNStack_1ee8 [72];
  undefined4 local_1ea0;
  NotificationInfoConfig aNStack_1e98 [72];
  undefined4 local_1e50;
  NotificationInfoConfig aNStack_1e48 [72];
  undefined4 local_1e00;
  NotificationInfoConfig aNStack_1df8 [72];
  undefined4 local_1db0;
  NotificationInfoConfig aNStack_1da8 [72];
  undefined4 local_1d60;
  NotificationInfoConfig aNStack_1d58 [72];
  undefined4 local_1d10;
  NotificationInfoConfig aNStack_1d08 [72];
  undefined4 local_1cc0;
  NotificationInfoConfig aNStack_1cb8 [72];
  undefined4 local_1c70;
  NotificationInfoConfig aNStack_1c68 [72];
  undefined4 local_1c20;
  NotificationInfoConfig aNStack_1c18 [72];
  undefined4 local_1bd0;
  NotificationInfoConfig aNStack_1bc8 [72];
  undefined4 local_1b80;
  NotificationInfoConfig aNStack_1b78 [72];
  undefined4 local_1b30;
  NotificationInfoConfig aNStack_1b28 [72];
  undefined4 local_1ae0;
  NotificationInfoConfig aNStack_1ad8 [72];
  undefined4 local_1a90;
  NotificationInfoConfig aNStack_1a88 [72];
  undefined4 local_1a40;
  NotificationInfoConfig aNStack_1a38 [72];
  undefined4 local_19f0;
  NotificationInfoConfig aNStack_19e8 [72];
  undefined4 local_19a0;
  NotificationInfoConfig aNStack_1998 [72];
  undefined4 local_1950;
  NotificationInfoConfig aNStack_1948 [72];
  undefined4 local_1900;
  NotificationInfoConfig aNStack_18f8 [72];
  undefined4 local_18b0;
  NotificationInfoConfig aNStack_18a8 [72];
  undefined4 local_1860;
  NotificationInfoConfig aNStack_1858 [72];
  undefined4 local_1810;
  NotificationInfoConfig aNStack_1808 [72];
  undefined4 local_17c0;
  NotificationInfoConfig aNStack_17b8 [72];
  undefined4 local_1770;
  NotificationInfoConfig aNStack_1768 [72];
  undefined4 local_1720;
  NotificationInfoConfig aNStack_1718 [72];
  undefined4 local_16d0;
  NotificationInfoConfig aNStack_16c8 [72];
  undefined4 local_1680;
  NotificationInfoConfig aNStack_1678 [72];
  undefined4 local_1630;
  NotificationInfoConfig aNStack_1628 [72];
  undefined4 local_15e0;
  NotificationInfoConfig aNStack_15d8 [72];
  undefined4 local_1590;
  NotificationInfoConfig aNStack_1588 [72];
  undefined4 local_1540;
  NotificationInfoConfig aNStack_1538 [72];
  undefined4 local_14f0;
  NotificationInfoConfig aNStack_14e8 [72];
  undefined4 local_14a0;
  NotificationInfoConfig aNStack_1498 [72];
  undefined4 local_1450;
  NotificationInfoConfig aNStack_1448 [72];
  undefined4 local_1400;
  NotificationInfoConfig aNStack_13f8 [72];
  undefined4 local_13b0;
  NotificationInfoConfig aNStack_13a8 [72];
  undefined4 local_1360;
  NotificationInfoConfig aNStack_1358 [72];
  undefined4 local_1310;
  NotificationInfoConfig aNStack_1308 [72];
  undefined4 local_12c0;
  NotificationInfoConfig aNStack_12b8 [72];
  undefined4 local_1270;
  NotificationInfoConfig aNStack_1268 [72];
  undefined4 local_1220;
  NotificationInfoConfig aNStack_1218 [72];
  undefined4 local_11d0;
  NotificationInfoConfig aNStack_11c8 [72];
  undefined4 local_1180;
  NotificationInfoConfig aNStack_1178 [72];
  undefined4 local_1130;
  NotificationInfoConfig aNStack_1128 [72];
  undefined4 local_10e0;
  NotificationInfoConfig aNStack_10d8 [72];
  undefined4 local_1090;
  NotificationInfoConfig aNStack_1088 [72];
  undefined4 local_1040;
  NotificationInfoConfig aNStack_1038 [72];
  undefined4 local_ff0;
  NotificationInfoConfig aNStack_fe8 [72];
  undefined4 local_fa0;
  NotificationInfoConfig aNStack_f98 [72];
  undefined4 local_f50;
  NotificationInfoConfig aNStack_f48 [72];
  undefined4 local_f00;
  NotificationInfoConfig aNStack_ef8 [72];
  undefined4 local_eb0;
  NotificationInfoConfig aNStack_ea8 [72];
  undefined4 local_e60;
  NotificationInfoConfig aNStack_e58 [72];
  undefined4 local_e10;
  NotificationInfoConfig aNStack_e08 [72];
  undefined4 local_dc0;
  NotificationInfoConfig aNStack_db8 [72];
  undefined4 local_d70;
  NotificationInfoConfig aNStack_d68 [72];
  undefined4 local_d20;
  NotificationInfoConfig aNStack_d18 [72];
  undefined4 local_cd0;
  NotificationInfoConfig aNStack_cc8 [72];
  undefined4 local_c80;
  NotificationInfoConfig aNStack_c78 [72];
  undefined4 local_c30;
  NotificationInfoConfig aNStack_c28 [72];
  undefined4 local_be0;
  NotificationInfoConfig aNStack_bd8 [72];
  undefined4 local_b90;
  NotificationInfoConfig aNStack_b88 [72];
  undefined4 local_b40;
  NotificationInfoConfig aNStack_b38 [72];
  undefined4 local_af0;
  NotificationInfoConfig aNStack_ae8 [72];
  undefined4 local_aa0;
  NotificationInfoConfig aNStack_a98 [72];
  undefined4 local_a50;
  NotificationInfoConfig aNStack_a48 [72];
  undefined4 local_a00;
  NotificationInfoConfig aNStack_9f8 [72];
  undefined4 local_9b0;
  NotificationInfoConfig aNStack_9a8 [72];
  undefined4 local_960;
  NotificationInfoConfig aNStack_958 [72];
  undefined4 local_910;
  NotificationInfoConfig aNStack_908 [72];
  undefined4 local_8c0;
  NotificationInfoConfig aNStack_8b8 [72];
  undefined4 local_870;
  NotificationInfoConfig aNStack_868 [72];
  undefined4 local_820;
  NotificationInfoConfig aNStack_818 [72];
  undefined4 local_7d0;
  NotificationInfoConfig aNStack_7c8 [72];
  undefined4 local_780;
  NotificationInfoConfig aNStack_778 [72];
  undefined4 local_730;
  NotificationInfoConfig aNStack_728 [72];
  undefined4 local_6e0;
  NotificationInfoConfig aNStack_6d8 [72];
  undefined4 local_690;
  NotificationInfoConfig aNStack_688 [72];
  undefined4 local_640;
  NotificationInfoConfig aNStack_638 [72];
  undefined4 local_5f0;
  NotificationInfoConfig aNStack_5e8 [72];
  undefined4 local_5a0;
  NotificationInfoConfig aNStack_598 [72];
  undefined4 local_550;
  NotificationInfoConfig aNStack_548 [72];
  undefined4 local_500;
  NotificationInfoConfig aNStack_4f8 [72];
  undefined4 local_4b0;
  NotificationInfoConfig aNStack_4a8 [72];
  undefined4 local_460;
  NotificationInfoConfig aNStack_458 [72];
  undefined4 local_410;
  NotificationInfoConfig aNStack_408 [72];
  undefined4 local_3c0;
  NotificationInfoConfig aNStack_3b8 [72];
  undefined4 local_370;
  NotificationInfoConfig aNStack_368 [72];
  undefined4 local_320;
  NotificationInfoConfig aNStack_318 [72];
  undefined4 local_2d0;
  NotificationInfoConfig aNStack_2c8 [72];
  undefined4 local_280;
  NotificationInfoConfig aNStack_278 [72];
  undefined4 local_230;
  NotificationInfoConfig aNStack_228 [72];
  undefined4 local_1e0;
  NotificationInfoConfig aNStack_1d8 [72];
  undefined4 local_190;
  NotificationInfoConfig aNStack_188 [72];
  undefined4 local_140;
  NotificationInfoConfig aNStack_138 [72];
  undefined4 local_f0;
  NotificationInfoConfig aNStack_e8 [72];
  undefined4 local_a0;
  NotificationInfoConfig aNStack_98 [72];
  undefined4 local_50 [2];
  NotificationInfoConfig aNStack_48 [72];
  
  std::ios_base::Init::Init((Init *)&DAT_0107c488);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_0107c488,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c490,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c490,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c4b0,&DAT_006da600);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c4b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c4d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c4d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c4f0,&DAT_006da610);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c4f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c510,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c510,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c530,&DAT_006da620);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c530,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c550,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c550,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c570,&DAT_006da630);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c570,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c590,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c590,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c5b0,&DAT_006da650);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c5b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c5d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c5d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c5f0,&DAT_006da670);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c5f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c610,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c610,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c630,&DAT_006da690);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c630,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c650,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c650,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c670,&DAT_006da6a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c670,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c690,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c690,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c6b0,&DAT_006da6b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c6b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c6d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c6d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c6f0,&DAT_006da6c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c6f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c710,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c710,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c730,&DAT_006da6e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c730,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c750,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c750,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c770,&DAT_006da700);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c770,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c790,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c790,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c7b0,&DAT_006da720);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c7b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c7d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c7d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c7f0,&DAT_006da738);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c7f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c810,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c810,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c830,&DAT_006da750);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c830,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c850,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c850,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c870,&DAT_006da768);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c870,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c890,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c890,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c8b0,&DAT_006da788);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c8b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c8d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c8d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c8f0,&DAT_006da7a8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c8f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c910,&DAT_006da7d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c910,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c930,&DAT_006da7d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c930,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c950,&DAT_006da7e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c950,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c970,&DAT_006da800);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c970,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c990,&DAT_006da818);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c990,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c9b0,&DAT_006da828);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c9b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c9d0,&DAT_006da838);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c9d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107c9f0,&DAT_006da848);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107c9f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ca10,&DAT_006da868);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ca10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ca30,&DAT_006da880);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ca30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ca50,&DAT_006da898);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ca50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ca70,&DAT_006da8b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ca70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ca90,&DAT_006da8c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ca90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cab0,&DAT_006da8e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cab0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cad0,&DAT_006da8f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cad0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107caf0,&DAT_006da910);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107caf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cb10,&LAB_006da928);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cb10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cb30,&LAB_006da928);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cb30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cb50,&DAT_006da938);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cb50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cb70,&DAT_006da938);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cb70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cb90,&DAT_006da950);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cb90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cbb0,&DAT_006da950);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cbb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cbd0,&DAT_006da968);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cbd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cbf0,&DAT_006da978);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cbf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cc10,&DAT_006da990);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cc10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cc30,&DAT_006da9a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cc30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cc50,&LAB_006da9b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cc50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cc70,&LAB_006da9b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cc70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cc90,&DAT_006da9c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cc90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ccb0,&DAT_006da9c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ccb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ccd0,&DAT_006da9d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ccd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ccf0,&DAT_006da9d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ccf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cd10,&DAT_006da9e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cd10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cd30,&DAT_006da9f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cd30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cd50,&DAT_006daa08);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cd50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cd70,&DAT_006daa18);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cd70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cd90,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cd90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cdb0,&DAT_006daa38);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cdb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cdd0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cdd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cdf0,&DAT_006daa50);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cdf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ce10,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ce10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ce30,&DAT_006daa60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ce30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ce50,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ce50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ce70,&DAT_006daa70);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ce70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ce90,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ce90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ceb0,&DAT_006daa80);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ceb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ced0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ced0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cef0,&DAT_006daa90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cef0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cf10,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cf10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cf30,&DAT_006daaa0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cf30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cf50,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cf50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cf70,&DAT_006daab8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cf70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cf90,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cf90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cfb0,&DAT_006daad8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cfb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cfd0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cfd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107cff0,&DAT_006daaf0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107cff0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d010,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d010,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d030,&DAT_006dab08);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d030,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d050,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d050,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d070,&DAT_006dab18);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d070,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d090,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d090,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d0b0,&DAT_006dab30);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d0b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d0d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d0d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d0f0,&DAT_006dab48);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d0f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d110,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d110,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d130,&DAT_006dab60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d130,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d150,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d150,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d170,&DAT_006dab70);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d170,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d190,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d190,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d1b0,&DAT_006dab88);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d1b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d1d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d1d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d1f0,&DAT_006dab98);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d1f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d210,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d210,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d230,&DAT_006dabb0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d230,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d250,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d250,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d270,&DAT_006dabc0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d270,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d290,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d290,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d2b0,&DAT_006dabd8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d2b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d2d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d2d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d2f0,&DAT_006dac20);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d2f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d310,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d310,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d330,&DAT_006dac60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d330,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d350,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d350,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d370,&DAT_006dac98);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d370,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d390,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d390,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d3b0,&DAT_006dacc0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d3b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d3d0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d3d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d3f0,&DAT_006dad40);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d3f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d410,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d410,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d430,&DAT_006dac20);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d430,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d450,&DAT_006dad88);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d450,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d470,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d470,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d490,&DAT_006dae10);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d490,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d4b0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d4b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d4d0,&DAT_006dae90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d4d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d4f0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d4f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d510,&DAT_006daed8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d510,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d530,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d530,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d550,&DAT_006daef8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d550,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d570,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d570,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d590,&DAT_006daf08);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d590,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d5b0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d5b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d5d0,&DAT_006daf18);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d5d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d5f0,&DAT_006daf28);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d5f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d610,&DAT_006daf38);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d610,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d630,&DAT_006daf38);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d630,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d650,&DAT_006daf50);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d650,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d670,&DAT_006daf50);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d670,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d690,&DAT_006daf60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d690,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d6b0,&DAT_006daf60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d6b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d6d0,&DAT_006daf78);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d6d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d6f0,&DAT_006daf78);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d6f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d710,&DAT_006daf90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d710,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d730,&DAT_006dafa8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d730,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d750,&DAT_006dafc8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d750,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d770,&DAT_006dafd8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d770,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d790,&DAT_006dafc8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d790,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d7b0,&DAT_006daff0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d7b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d7d0,&DAT_006dafc8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d7d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d7f0,&DAT_006db000);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d7f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d810,&DAT_006db018);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d810,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d830,&DAT_006db018);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d830,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d850,&DAT_006db030);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d850,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d870,&DAT_006db058);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d870,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d890,&DAT_006db080);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d890,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d8b0,&DAT_006db080);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d8b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d8d0,&DAT_006db098);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d8d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d8f0,&DAT_006db098);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d8f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d910,&DAT_006db0b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d910,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d930,&DAT_006db0c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d930,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d950,&DAT_006db0e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d950,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d970,&DAT_006db0f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d970,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d990,&DAT_006db0e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d990,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d9b0,&DAT_006db118);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d9b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d9d0,&DAT_006db130);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d9d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107d9f0,&DAT_006db148);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107d9f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107da10,&DAT_006db160);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107da10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107da30,&DAT_006db160);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107da30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107da50,&DAT_006db180);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107da50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107da70,&DAT_006db180);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107da70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107da90,&DAT_006db198);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107da90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dab0,&DAT_006db198);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dab0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dad0,&DAT_006db1b8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dad0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107daf0,&DAT_006db1b8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107daf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107db10,&DAT_006db1c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107db10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107db30,&DAT_006db1c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107db30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107db50,&DAT_006db1e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107db50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107db70,&DAT_006db1e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107db70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107db90,&DAT_006db1f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107db90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dbb0,&DAT_006db1f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dbb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dbd0,&DAT_006db200);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dbd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dbf0,&DAT_006db200);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dbf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dc10,&DAT_006db210);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dc10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dc30,&DAT_006db220);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dc30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dc50,&DAT_006db230);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dc50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dc70,&DAT_006db240);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dc70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dc90,&DAT_006db260);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dc90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dcb0,&DAT_006db270);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dcb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dcd0,&DAT_006db290);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dcd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dcf0,&DAT_006db290);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dcf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dd10,&LAB_006db2a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dd10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dd30,&DAT_006db2b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dd30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dd50,&DAT_006db2d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dd50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dd70,&DAT_006db2d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dd70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dd90,&DAT_006db2e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dd90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ddb0,&DAT_006db2e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ddb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ddd0,&DAT_006db2f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ddd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ddf0,&DAT_006db2f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ddf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107de10,&DAT_006db308);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107de10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107de30,&DAT_006db318);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107de30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107de50,&DAT_006db308);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107de50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107de70,&DAT_006db330);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107de70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107de90,&DAT_006db350);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107de90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107deb0,&DAT_006db360);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107deb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ded0,&LAB_006db388);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ded0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107def0,&DAT_006db3a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107def0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107df10,&DAT_006db3d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107df10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107df30,&DAT_006db3f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107df30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107df50,&DAT_006db400);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107df50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107df70,&DAT_006db420);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107df70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107df90,&DAT_006db458);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107df90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dfb0,&DAT_006db478);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dfb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dfd0,&DAT_006db458);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dfd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107dff0,&DAT_006db4b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107dff0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e010,&DAT_006db458);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e010,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e030,&DAT_006db4e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e030,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e050,&DAT_006db508);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e050,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e070,&DAT_006db528);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e070,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e090,&DAT_006db578);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e090,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e0b0,&DAT_006db598);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e0b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e0d0,&DAT_006db578);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e0d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e0f0,&DAT_006db5c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e0f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e110,&DAT_006db578);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e110,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e130,&DAT_006db5e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e130,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e150,&DAT_006db578);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e150,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e170,&DAT_006db610);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e170,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e190,&DAT_006db638);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e190,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e1b0,&DAT_006db648);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e1b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e1d0,&DAT_006db660);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e1d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e1f0,&DAT_006db688);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e1f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e210,&DAT_006db698);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e210,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e230,&DAT_006db6a8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e230,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e250,&DAT_006db6c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e250,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e270,&DAT_006db6d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e270,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e290,&DAT_006db6f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e290,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e2b0,&DAT_006db718);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e2b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e2d0,&DAT_006db728);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e2d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e2f0,&DAT_006db748);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e2f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e310,&DAT_006db758);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e310,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e330,&DAT_006db778);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e330,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e350,&DAT_006db788);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e350,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e370,&DAT_006db7a8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e370,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e390,&LAB_006db7b8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e390,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e3b0,&DAT_006db7c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e3b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e3d0,&LAB_006db2a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e3d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e3f0,&DAT_006db2b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e3f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e410,&DAT_006db7d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e410,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e430,&DAT_006db7e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e430,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e450,&DAT_006db800);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e450,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e470,&DAT_006db828);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e470,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e490,&DAT_006db850);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e490,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e4b0,&DAT_006db878);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e4b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e4d0,&DAT_006db8a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e4d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e4f0,&DAT_006db8d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e4f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e510,&DAT_006db900);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e510,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e530,&DAT_006db920);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e530,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e550,&DAT_006db940);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e550,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e570,&DAT_006db960);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e570,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e590,&DAT_006db980);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e590,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e5b0,&DAT_006db9a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e5b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e5d0,&DAT_006db9c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e5d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e5f0,&DAT_006db9e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e5f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e610,&DAT_006dba00);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e610,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e630,&LAB_006dba28);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e630,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e650,&DAT_006dba38);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e650,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e670,&DAT_006dba60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e670,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e690,&DAT_006dba70);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e690,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e6b0,&DAT_006dba98);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e6b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e6d0,&DAT_006dbaa8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e6d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e6f0,&LAB_006dbad0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e6f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e710,&DAT_006dbae0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e710,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e730,&DAT_006dbb08);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e730,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e750,&DAT_006dbb18);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e750,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e770,&DAT_006dbb48);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e770,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e790,&DAT_006dbb58);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e790,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e7b0,&LAB_006dbb80);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e7b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e7d0,&DAT_006dbb90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e7d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e7f0,&DAT_006dbbb8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e7f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e810,&DAT_006dbbc8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e810,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e830,&DAT_006dbbf8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e830,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e850,&DAT_006dbc08);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e850,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e870,&DAT_006dbc28);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e870,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e890,&DAT_006dbc48);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e890,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e8b0,&DAT_006dbc68);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e8b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e8d0,&DAT_006dbc88);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e8d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e8f0,&DAT_006dbca8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e8f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e910,&DAT_006dbcc8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e910,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e930,&DAT_006dbcc8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e930,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e950,&DAT_006dbce0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e950,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e970,&DAT_006dbce0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e970,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e990,&DAT_006dbcf8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e990,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e9b0,&DAT_006dbd18);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e9b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e9d0,&DAT_006dbd38);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e9d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107e9f0,&DAT_006dbd38);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107e9f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ea10,&DAT_006dbd50);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ea10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ea30,&DAT_006dbd50);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ea30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ea50,&DAT_006dbd60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ea50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ea70,&DAT_006dbd60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ea70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ea90,&DAT_006dbd78);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ea90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eab0,&DAT_006dbd78);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eab0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ead0,&DAT_006dbd90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ead0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eaf0,&DAT_006dbda8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eaf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eb10,&DAT_006dbdc0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eb10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eb30,&DAT_006dbdd8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eb30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eb50,&DAT_006dbde8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eb50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eb70,&DAT_006dbe00);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eb70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eb90,&DAT_006dbe18);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eb90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ebb0,&DAT_006dbe30);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ebb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ebd0,&DAT_006dbe40);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ebd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ebf0,&DAT_006dbe40);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ebf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ec10,&DAT_006dbe60);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ec10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ec30,&DAT_006dbe70);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ec30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ec50,&DAT_006dbe90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ec50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ec70,&DAT_006dbe90);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ec70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ec90,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ec90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ecb0,&DAT_006dbea8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ecb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ecd0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ecd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ecf0,&DAT_006dbed0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ecf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ed10,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ed10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ed30,&DAT_006dbee8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ed30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ed50,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ed50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ed70,&DAT_006dbf00);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ed70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ed90,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ed90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107edb0,&DAT_006dbf28);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107edb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107edd0,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107edd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107edf0,&DAT_006dbf48);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107edf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ee10,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ee10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ee30,&DAT_006dbf58);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ee30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ee50,"");
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ee50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ee70,&DAT_006dbf68);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ee70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ee90,&DAT_006dbfa8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ee90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eeb0,&DAT_006dbfb8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eeb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eed0,&DAT_006dbfe0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eed0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eef0,&DAT_006dbff0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eef0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ef10,&DAT_006dbfe0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ef10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ef30,&DAT_006dbff0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ef30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ef50,&DAT_006dc018);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ef50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ef70,&DAT_006dc028);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ef70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107ef90,&DAT_006dc048);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107ef90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107efb0,&DAT_006dc058);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107efb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107efd0,&DAT_006dc078);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107efd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107eff0,&DAT_006dc088);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107eff0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f010,&DAT_006dc0a8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f010,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f030,&DAT_006dc0b8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f030,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f050,&DAT_006dc0d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f050,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f070,&DAT_006dc0e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f070,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f090,&DAT_006dc110);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f090,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f0b0,&DAT_006dc120);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f0b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f0d0,&DAT_006dc158);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f0d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f0f0,&DAT_006dc168);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f0f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f110,&DAT_006dc190);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f110,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f130,&DAT_006dc1b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f130,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f150,&DAT_006dc1c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f150,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f170,&DAT_006dc1d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f170,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f190,&DAT_006dc1e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f190,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f1b0,&DAT_006dc1f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f1b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f1d0,&DAT_006dc208);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f1d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f1f0,&DAT_006dc210);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f1f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f210,&DAT_006dc220);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f210,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f230,&DAT_006dc228);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f230,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f250,&DAT_006dc238);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f250,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f270,&DAT_006dc240);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f270,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f290,&DAT_006dc250);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f290,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f2b0,&DAT_006dc260);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f2b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f2d0,&DAT_006dc270);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f2d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f2f0,&DAT_006dc278);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f2f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f310,&DAT_006dc288);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f310,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f330,&DAT_006dc298);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f330,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f350,&DAT_006dc2a8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f350,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f370,&DAT_006dc2b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f370,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f390,&DAT_006dc2c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f390,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f3b0,&DAT_006dc2d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f3b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f3d0,&DAT_006dc2e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f3d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f3f0,&DAT_006dc2f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f3f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f410,&DAT_006dc308);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f410,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f430,&DAT_006dc310);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f430,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f450,&DAT_006dc320);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f450,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f470,&DAT_006dc328);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f470,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f490,&DAT_006dc338);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f490,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f4b0,&DAT_006dc340);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f4b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f4d0,&DAT_006dc350);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f4d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f4f0,&DAT_006dc360);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f4f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f510,&DAT_006dc378);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f510,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f530,&DAT_006dc380);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f530,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f550,&DAT_006dc390);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f550,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f570,&DAT_006dc3a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f570,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f590,&DAT_006dc3b8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f590,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f5b0,&DAT_006dc3c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f5b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f5d0,&LAB_006dc3e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f5d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f5f0,&DAT_006dc3e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f5f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f610,&DAT_006dc3f8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f610,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f630,&DAT_006dc400);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f630,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f650,&DAT_006dc410);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f650,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f670,&DAT_006dc420);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f670,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f690,&DAT_006dc430);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f690,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f6b0,&DAT_006dc438);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f6b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f6d0,&DAT_006dc448);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f6d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f6f0,&DAT_006dc458);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f6f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f710,&DAT_006dc468);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f710,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f730,&DAT_006dc478);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f730,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f750,&DAT_006dc490);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f750,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f770,&DAT_006dc4a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f770,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f790,&DAT_006dc4b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f790,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f7b0,&DAT_006dc4b8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f7b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f7d0,&DAT_006dc4c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f7d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f7f0,&DAT_006dc4d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f7f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f810,&DAT_006dc4e0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f810,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f830,&DAT_006dc4f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f830,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f850,&DAT_006dc508);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f850,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f870,&DAT_006dc518);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f870,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f890,&DAT_006dc530);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f890,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f8b0,&DAT_006dc540);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f8b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f8d0,&DAT_006dc550);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f8d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f8f0,&DAT_006dc568);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f8f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f910,&DAT_006dc588);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f910,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f930,&DAT_006dc598);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f930,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f950,&DAT_006dc5b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f950,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f970,&DAT_006dc5c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f970,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f990,&DAT_006dc5d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f990,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f9b0,&DAT_006dc5e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f9b0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f9d0,&DAT_006dc600);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f9d0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107f9f0,&DAT_006dc608);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107f9f0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fa10,&DAT_006dc618);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fa10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fa30,&DAT_006dc620);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fa30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fa50,&LAB_006dc630);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fa50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fa70,&DAT_006dc638);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fa70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fa90,&DAT_006dc648);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fa90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fab0,&DAT_006dc658);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fab0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fad0,&LAB_006dc670);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fad0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107faf0,&DAT_006dc678);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107faf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fb10,&DAT_006dc688);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fb10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fb30,&DAT_006dc6a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fb30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fb50,&DAT_006dc6c0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fb50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fb70,&DAT_006dc6d0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fb70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fb90,&DAT_006dc6e8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fb90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fbb0,&DAT_006dc6f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fbb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fbd0,&DAT_006dc700);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fbd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fbf0,&DAT_006dc710);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fbf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fc10,&DAT_006dc720);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fc10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fc30,&DAT_006dc738);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fc30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fc50,&LAB_006dc758);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fc50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fc70,&DAT_006dc760);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fc70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fc90,&DAT_006dc770);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fc90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fcb0,&DAT_006dc778);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fcb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fcd0,&DAT_006dc788);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fcd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fcf0,&DAT_006dc790);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fcf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fd10,&DAT_006dc7a0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fd10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fd30,&DAT_006dc7b0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fd30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fd50,&DAT_006dc7c8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fd50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fd70,&DAT_006dc7d8);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fd70,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fd90,&DAT_006dc7f0);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fd90,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fdb0,&DAT_006dc800);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fdb0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fdd0,&DAT_006dc818);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fdd0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fdf0,&DAT_006dc828);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fdf0,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fe10,&DAT_006dc840);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fe10,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fe30,&DAT_006dc848);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fe30,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fe50,&DAT_006dc858);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fe50,&DAT_0100fdd0);
  FUN_00586f10(&DAT_0107fe70,&DAT_006dc860);
  __cxa_atexit(std::__cxx11::string::~string,&DAT_0107fe70,&DAT_0100fdd0);
  puVar11 = local_4790;
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_47d8,3,1,0,10,&DAT_0107c490,&DAT_0107c4b0);
  local_4790[0] = 1;
                    /* try { // try from 0058b088 to 0058b0bb has its CatchHandler @ 00590e24 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4788,aNStack_47d8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4820,3,1,0,10,&DAT_0107c4d0,&DAT_0107c4f0);
  local_4740 = 2;
                    /* try { // try from 0058b0d4 to 0058b107 has its CatchHandler @ 00590e1c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(local_4738,aNStack_4820);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4868,3,1,0,10,&DAT_0107c510,&DAT_0107c530);
  local_46f0 = 3;
                    /* try { // try from 0058b120 to 0058b153 has its CatchHandler @ 00590e14 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_46e8,aNStack_4868);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_48b0,3,1,0,0xf,&DAT_0107c550,&DAT_0107c570);
  local_46a0 = 4;
                    /* try { // try from 0058b16c to 0058b19f has its CatchHandler @ 00590e0c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4698,aNStack_48b0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_48f8,3,1,0,0xf,&DAT_0107c590,&DAT_0107c5b0);
  local_4650 = 5;
                    /* try { // try from 0058b1b8 to 0058b1eb has its CatchHandler @ 00590e04 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4648,aNStack_48f8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4940,3,1,0,0xb,&DAT_0107c5d0,&DAT_0107c5f0);
  local_4600 = 6;
                    /* try { // try from 0058b204 to 0058b237 has its CatchHandler @ 00590dfc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_45f8,aNStack_4940);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4988,3,1,0,10,&DAT_0107c610,&DAT_0107c630);
  local_45b0 = 7;
                    /* try { // try from 0058b250 to 0058b283 has its CatchHandler @ 00590df4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_45a8,aNStack_4988);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_49d0,3,1,0,10,&DAT_0107c650,&DAT_0107c670);
  local_4560 = 8;
                    /* try { // try from 0058b29c to 0058b2cf has its CatchHandler @ 00590dec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4558,aNStack_49d0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4a18,3,1,0,10,&DAT_0107c690,&DAT_0107c6b0);
  local_4510 = 9;
                    /* try { // try from 0058b2e8 to 0058b31b has its CatchHandler @ 00590de4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4508,aNStack_4a18);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4a60,3,1,0,0xf,&DAT_0107c6d0,&DAT_0107c6f0);
  local_44c0 = 10;
                    /* try { // try from 0058b334 to 0058b367 has its CatchHandler @ 00590ddc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_44b8,aNStack_4a60);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4aa8,3,1,0,0xf,&DAT_0107c710,&DAT_0107c730);
  local_4470 = 0xb;
                    /* try { // try from 0058b380 to 0058b3b3 has its CatchHandler @ 00590dd4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4468,aNStack_4aa8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4af0,3,1,0,0xb,&DAT_0107c750,&DAT_0107c770);
  local_4420 = 0xc;
                    /* try { // try from 0058b3cc to 0058b3ff has its CatchHandler @ 00590dcc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4418,aNStack_4af0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4b38,3,1,0,10,&DAT_0107c790,&DAT_0107c7b0);
  local_43d0 = 0xca;
                    /* try { // try from 0058b418 to 0058b44b has its CatchHandler @ 00590dc4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_43c8,aNStack_4b38);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4b80,3,1,0,10,&DAT_0107c7d0,&DAT_0107c7f0);
  local_4380 = 0xcb;
                    /* try { // try from 0058b464 to 0058b497 has its CatchHandler @ 00590dbc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4378,aNStack_4b80);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4bc8,3,1,0,10,&DAT_0107c810,&DAT_0107c830);
  local_4330 = 0xcc;
                    /* try { // try from 0058b4b0 to 0058b4e3 has its CatchHandler @ 00590db4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4328,aNStack_4bc8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4c10,3,1,0,10,&DAT_0107c850,&DAT_0107c870);
  local_42e0 = 0xcd;
                    /* try { // try from 0058b4fc to 0058b52f has its CatchHandler @ 00590dac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_42d8,aNStack_4c10);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4c58,3,1,0,10,&DAT_0107c890,&DAT_0107c8b0);
  local_4290 = 0xce;
                    /* try { // try from 0058b548 to 0058b57b has its CatchHandler @ 00590da4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4288,aNStack_4c58);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4ca0,3,1,0,0xb,&DAT_0107c8d0,&DAT_0107c8f0);
  local_4240 = 0xcf;
                    /* try { // try from 0058b594 to 0058b5c7 has its CatchHandler @ 00590d9c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4238,aNStack_4ca0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4ce8,3,1,1,10,&DAT_0107c910,&DAT_0107c930);
  local_41f0 = 0xd;
                    /* try { // try from 0058b5e0 to 0058b613 has its CatchHandler @ 00590d94 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_41e8,aNStack_4ce8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4d30,3,1,1,10,&DAT_0107c950,&DAT_0107c970);
  local_41a0 = 0xe;
                    /* try { // try from 0058b62c to 0058b65f has its CatchHandler @ 00590d8c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4198,aNStack_4d30);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4d78,3,1,0,0x12,&DAT_0107c990,&DAT_0107c9b0);
  local_4150 = 0xf;
                    /* try { // try from 0058b678 to 0058b6ab has its CatchHandler @ 00590d84 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4148,aNStack_4d78);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4dc0,3,1,0,0x12,&DAT_0107c9d0,&DAT_0107c9f0);
  local_4100 = 0x10;
                    /* try { // try from 0058b6c4 to 0058b6f7 has its CatchHandler @ 00590d7c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_40f8,aNStack_4dc0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4e08,3,1,0,0x12,&DAT_0107ca10,&DAT_0107ca30);
  local_40b0 = 0x11;
                    /* try { // try from 0058b710 to 0058b743 has its CatchHandler @ 00590d74 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_40a8,aNStack_4e08);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4e50,3,1,0,0x12,&DAT_0107ca50,&DAT_0107ca70);
  local_4060 = 0x12;
                    /* try { // try from 0058b75c to 0058b78f has its CatchHandler @ 00590d6c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4058,aNStack_4e50);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4e98,3,1,0,0x12,&DAT_0107ca90,&DAT_0107cab0);
  local_4010 = 0x13;
                    /* try { // try from 0058b7a8 to 0058b7db has its CatchHandler @ 00590d64 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4008,aNStack_4e98);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4ee0,3,1,0,0x12,&DAT_0107cad0,&DAT_0107caf0);
  local_3fc0 = 0x14;
                    /* try { // try from 0058b7f4 to 0058b827 has its CatchHandler @ 00590d5c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3fb8,aNStack_4ee0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4f28,3,1,0,0x12,&DAT_0107cb10,&DAT_0107cb30);
  local_3f70 = 0x15;
                    /* try { // try from 0058b840 to 0058b873 has its CatchHandler @ 00590d54 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3f68,aNStack_4f28);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4f70,3,1,0,0x12,&DAT_0107cb50,&DAT_0107cb70);
  local_3f20 = 0x16;
                    /* try { // try from 0058b88c to 0058b8bf has its CatchHandler @ 00590d4c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3f18,aNStack_4f70);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_4fb8,3,1,0,0x12,&DAT_0107cb90,&DAT_0107cbb0);
  local_3ed0 = 0x17;
                    /* try { // try from 0058b8d8 to 0058b90b has its CatchHandler @ 00590d44 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3ec8,aNStack_4fb8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5000,3,1,0,0x12,&DAT_0107cbd0,&DAT_0107cbf0);
  local_3e80 = 0x18;
                    /* try { // try from 0058b924 to 0058b957 has its CatchHandler @ 00590d3c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3e78,aNStack_5000);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5048,3,1,0,0x12,&DAT_0107cc10,&DAT_0107cc30);
  local_3e30 = 0x19;
                    /* try { // try from 0058b970 to 0058b9a3 has its CatchHandler @ 00590d34 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3e28,aNStack_5048);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5090,3,1,0,0x12,&DAT_0107cc50,&DAT_0107cc70);
  local_3de0 = 0x1a;
                    /* try { // try from 0058b9bc to 0058b9ef has its CatchHandler @ 00590d2c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3dd8,aNStack_5090);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_50d8,3,1,0,0x12,&DAT_0107cc90,&DAT_0107ccb0);
  local_3d90 = 0x1b;
                    /* try { // try from 0058ba08 to 0058ba3b has its CatchHandler @ 00590d24 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3d88,aNStack_50d8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5120,3,1,0,0x12,&DAT_0107ccd0,&DAT_0107ccf0);
  local_3d40 = 0x1c;
                    /* try { // try from 0058ba54 to 0058ba87 has its CatchHandler @ 00590d1c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3d38,aNStack_5120);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5168,3,1,0,0x12,&DAT_0107cd10,&DAT_0107cd30);
  local_3cf0 = 0x1d;
                    /* try { // try from 0058baa0 to 0058bad3 has its CatchHandler @ 00590d14 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3ce8,aNStack_5168);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_51b0,3,1,0,0x12,&DAT_0107cd50,&DAT_0107cd70);
  local_3ca0 = 0x1e;
                    /* try { // try from 0058baec to 0058bb1b has its CatchHandler @ 00590d0c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3c98,aNStack_51b0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_51f8,3,1,1,0xf,&DAT_0107d550,&DAT_0107d570);
  local_3c50 = 0x23;
                    /* try { // try from 0058bb34 to 0058bb67 has its CatchHandler @ 00590d04 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3c48,aNStack_51f8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5240,3,1,2,8,&DAT_0107d590,&DAT_0107d5b0);
  local_3c00 = 0x24;
                    /* try { // try from 0058bb80 to 0058bbb3 has its CatchHandler @ 00590cfc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3bf8,aNStack_5240);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5288,3,1,0,0x14,&DAT_0107cd90,&DAT_0107cdb0);
  local_3bb0 = 0x22;
                    /* try { // try from 0058bbcc to 0058bbff has its CatchHandler @ 00590cf4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3ba8,aNStack_5288);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_52d0,3,1,0,0x12,&DAT_0107cdd0,&DAT_0107cdf0);
  local_3b60 = 0xb5;
                    /* try { // try from 0058bc18 to 0058bc4b has its CatchHandler @ 00590cec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3b58,aNStack_52d0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5318,3,1,0,0x12,&DAT_0107ce10,&DAT_0107ce30);
  local_3b10 = 0xb6;
                    /* try { // try from 0058bc64 to 0058bc97 has its CatchHandler @ 00590ce4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3b08,aNStack_5318);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5360,3,1,0,0x12,&DAT_0107ce50,&DAT_0107ce70);
  local_3ac0 = 0xb7;
                    /* try { // try from 0058bcb0 to 0058bce3 has its CatchHandler @ 00590cdc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3ab8,aNStack_5360);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_53a8,3,1,0,0x12,&DAT_0107ce90,&DAT_0107ceb0);
  local_3a70 = 0xb8;
                    /* try { // try from 0058bcfc to 0058bd2f has its CatchHandler @ 00590cd4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3a68,aNStack_53a8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_53f0,3,1,0,0x12,&DAT_0107ced0,&DAT_0107cef0);
  local_3a20 = 0xb9;
                    /* try { // try from 0058bd48 to 0058bd7b has its CatchHandler @ 00590ccc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3a18,aNStack_53f0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5438,3,1,0,0x12,&DAT_0107cf10,&DAT_0107cf30);
  local_39d0 = 0xba;
                    /* try { // try from 0058bd94 to 0058bdc7 has its CatchHandler @ 00590cc4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_39c8,aNStack_5438);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5480,3,1,0,0x12,&DAT_0107cf50,&DAT_0107cf70);
  local_3980 = 0xbb;
                    /* try { // try from 0058bde0 to 0058be13 has its CatchHandler @ 00590cbc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3978,aNStack_5480);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_54c8,3,1,0,0x12,&DAT_0107cf90,&DAT_0107cfb0);
  local_3930 = 0xbc;
                    /* try { // try from 0058be2c to 0058be5f has its CatchHandler @ 00590cb4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3928,aNStack_54c8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5510,3,1,0,0x12,&DAT_0107cfd0,&DAT_0107cff0);
  local_38e0 = 0xbd;
                    /* try { // try from 0058be78 to 0058beab has its CatchHandler @ 00590cac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_38d8,aNStack_5510);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5558,3,1,0,0x12,&DAT_0107d010,&DAT_0107d030);
  local_3890 = 0xbe;
                    /* try { // try from 0058bec4 to 0058bef7 has its CatchHandler @ 00590ca4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3888,aNStack_5558);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_55a0,3,1,0,0x12,&DAT_0107d050,&DAT_0107d070);
  local_3840 = 0xbf;
                    /* try { // try from 0058bf10 to 0058bf43 has its CatchHandler @ 00590c9c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3838,aNStack_55a0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_55e8,3,1,0,0x12,&DAT_0107d090,&DAT_0107d0b0);
  local_37f0 = 0xc0;
                    /* try { // try from 0058bf5c to 0058bf8f has its CatchHandler @ 00590c94 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_37e8,aNStack_55e8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5630,3,1,0,0x12,&DAT_0107d0d0,&DAT_0107d0f0);
  local_37a0 = 0xc1;
                    /* try { // try from 0058bfa8 to 0058bfdb has its CatchHandler @ 00590c8c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3798,aNStack_5630);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5678,3,1,0,0x12,&DAT_0107d110,&DAT_0107d130);
  local_3750 = 0xc2;
                    /* try { // try from 0058bff8 to 0058c02b has its CatchHandler @ 00590c84 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3748,aNStack_5678);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_56c0,3,1,0,0x12,&DAT_0107d150,&DAT_0107d170);
  local_3700 = 0xc3;
                    /* try { // try from 0058c048 to 0058c07b has its CatchHandler @ 00590c7c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_36f8,aNStack_56c0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5708,3,1,0,0x12,&DAT_0107d190,&DAT_0107d1b0);
  local_36b0 = 0xc4;
                    /* try { // try from 0058c098 to 0058c0cb has its CatchHandler @ 00590c74 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_36a8,aNStack_5708);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5750,3,1,0,0x12,&DAT_0107d1d0,&DAT_0107d1f0);
  local_3660 = 0xc5;
                    /* try { // try from 0058c0e8 to 0058c11b has its CatchHandler @ 00590c6c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3658,aNStack_5750);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5798,3,1,0,0x12,&DAT_0107d210,&DAT_0107d230);
  local_3610 = 0xc6;
                    /* try { // try from 0058c138 to 0058c16b has its CatchHandler @ 00590c64 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3608,aNStack_5798);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_57e0,3,1,0,0x12,&DAT_0107d250,&DAT_0107d270);
  local_35c0 = 200;
                    /* try { // try from 0058c188 to 0058c1bb has its CatchHandler @ 00590c5c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_35b8,aNStack_57e0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5828,3,1,0,0x14,&DAT_0107d290,&DAT_0107d2b0);
  local_3570 = 0xc9;
                    /* try { // try from 0058c1d8 to 0058c20b has its CatchHandler @ 00590c54 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3568,aNStack_5828);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5870,3,5,0,0x14,&DAT_0107d450,&DAT_0107d470);
  local_3520 = 0xd8;
                    /* try { // try from 0058c228 to 0058c257 has its CatchHandler @ 00590c4c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3518,aNStack_5870);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_58b8,3,5,0,0x14,&DAT_0107d490,&DAT_0107d4b0);
  local_34d0 = 0xd9;
                    /* try { // try from 0058c274 to 0058c2a7 has its CatchHandler @ 00590c44 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_34c8,aNStack_58b8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5900,3,5,0,0x14,&DAT_0107d4d0,&DAT_0107d4f0);
  local_3480 = 0xda;
                    /* try { // try from 0058c2c4 to 0058c2f7 has its CatchHandler @ 00590c3c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3478,aNStack_5900);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5948,3,5,0,0x14,&DAT_0107d510,&DAT_0107d530);
  local_3430 = 0xdb;
                    /* try { // try from 0058c314 to 0058c347 has its CatchHandler @ 00590c34 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3428,aNStack_5948);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5990,3,1,0,10,&DAT_0107e090,&DAT_0107e0b0);
  local_33e0 = 0xdc;
                    /* try { // try from 0058c364 to 0058c397 has its CatchHandler @ 00590c2c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_33d8,aNStack_5990);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_59d8,3,1,0,10,&DAT_0107e0d0,&DAT_0107e0f0);
  local_3390 = 0xdd;
                    /* try { // try from 0058c3b4 to 0058c3e7 has its CatchHandler @ 00590c24 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3388,aNStack_59d8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5a20,3,1,0,10,&DAT_0107e110,&DAT_0107e130);
  local_3340 = 0xde;
                    /* try { // try from 0058c404 to 0058c437 has its CatchHandler @ 00590c1c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3338,aNStack_5a20);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5a68,3,1,0,10,&DAT_0107e150,&DAT_0107e170);
  local_32f0 = 0xdf;
                    /* try { // try from 0058c454 to 0058c487 has its CatchHandler @ 00590c14 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_32e8,aNStack_5a68);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5ab0,3,1,0,10,&DAT_0107d2d0,&DAT_0107d2f0);
  local_32a0 = 0xe3;
                    /* try { // try from 0058c4a4 to 0058c4d7 has its CatchHandler @ 00590c0c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3298,aNStack_5ab0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5af8,3,1,1,0x11,&DAT_0107d310,&DAT_0107d330);
  local_3250 = 0xe5;
                    /* try { // try from 0058c4f4 to 0058c527 has its CatchHandler @ 00590c04 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3248,aNStack_5af8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5b40,3,1,1,0x12,&DAT_0107d350,&DAT_0107d370);
  local_3200 = 0xe4;
                    /* try { // try from 0058c544 to 0058c577 has its CatchHandler @ 00590bfc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_31f8,aNStack_5b40);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5b88,3,1,0,0x11,&DAT_0107d390,&DAT_0107d3b0);
  local_31b0 = 0x20;
                    /* try { // try from 0058c594 to 0058c5c7 has its CatchHandler @ 00590bf4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_31a8,aNStack_5b88);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5bd0,3,1,0,10,&DAT_0107d410,&DAT_0107d430);
  local_3160 = 0xe8;
                    /* try { // try from 0058c5e4 to 0058c617 has its CatchHandler @ 00590bec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3158,aNStack_5bd0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5c18,4,2,2,0,&DAT_0107d5d0,&DAT_0107d5f0);
  local_3110 = 0x25;
                    /* try { // try from 0058c634 to 0058c667 has its CatchHandler @ 00590be4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3108,aNStack_5c18);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5c60,4,2,2,0,&DAT_0107d610,&DAT_0107d630);
  local_30c0 = 0x26;
                    /* try { // try from 0058c684 to 0058c6b7 has its CatchHandler @ 00590bdc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_30b8,aNStack_5c60);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5ca8,4,2,2,0,&DAT_0107d650,&DAT_0107d670);
  local_3070 = 0x27;
                    /* try { // try from 0058c6d4 to 0058c707 has its CatchHandler @ 00590bd4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3068,aNStack_5ca8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5cf0,3,1,0,8,&DAT_0107d690,&DAT_0107d6b0);
  local_3020 = 0x28;
                    /* try { // try from 0058c724 to 0058c757 has its CatchHandler @ 00590bcc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3018,aNStack_5cf0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5d38,4,2,2,0,&DAT_0107d6d0,&DAT_0107d6f0);
  local_2fd0 = 0x29;
                    /* try { // try from 0058c774 to 0058c7a7 has its CatchHandler @ 00590bc4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2fc8,aNStack_5d38);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5d80,4,2,2,0,&DAT_0107d710,&DAT_0107d730);
  local_2f80 = 0x2a;
                    /* try { // try from 0058c7c4 to 0058c7f7 has its CatchHandler @ 00590bbc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2f78,aNStack_5d80);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5dc8,4,2,1,0xf,&DAT_0107d750,&DAT_0107d770);
  local_2f30 = 0x2b;
                    /* try { // try from 0058c814 to 0058c847 has its CatchHandler @ 00590bb4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2f28,aNStack_5dc8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5e10,4,2,1,0xf,&DAT_0107d790,&DAT_0107d7b0);
  local_2ee0 = 0x2c;
                    /* try { // try from 0058c864 to 0058c897 has its CatchHandler @ 00590bac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2ed8,aNStack_5e10);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5e58,4,2,1,0xf,&DAT_0107d7d0,&DAT_0107d7f0);
  local_2e90 = 0x2d;
                    /* try { // try from 0058c8b4 to 0058c8e7 has its CatchHandler @ 00590ba4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2e88,aNStack_5e58);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5ea0,4,2,2,0,&DAT_0107d810,&DAT_0107d830);
  local_2e40 = 0x2e;
                    /* try { // try from 0058c904 to 0058c937 has its CatchHandler @ 00590b9c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2e38,aNStack_5ea0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5ee8,4,2,2,0,&DAT_0107d850,&DAT_0107d870);
  local_2df0 = 0x2f;
                    /* try { // try from 0058c954 to 0058c987 has its CatchHandler @ 00590b94 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2de8,aNStack_5ee8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5f30,4,2,2,0,&DAT_0107d890,&DAT_0107d8b0);
  local_2da0 = 0x30;
                    /* try { // try from 0058c9a4 to 0058c9d7 has its CatchHandler @ 00590b8c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2d98,aNStack_5f30);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5f78,4,2,2,0,&DAT_0107d8d0,&DAT_0107d8f0);
  local_2d50 = 0x31;
                    /* try { // try from 0058c9f4 to 0058ca27 has its CatchHandler @ 00590b84 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2d48,aNStack_5f78);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_5fc0,4,2,2,0,&DAT_0107d910,&DAT_0107d930);
  local_2d00 = 0x32;
                    /* try { // try from 0058ca44 to 0058ca77 has its CatchHandler @ 00590b7c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2cf8,aNStack_5fc0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6008,1,2,2,10,&DAT_0107ec90,&DAT_0107ecb0);
  local_2cb0 = 0x70;
                    /* try { // try from 0058ca94 to 0058cac7 has its CatchHandler @ 00590b74 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2ca8,aNStack_6008);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6050,1,2,2,10,&DAT_0107ed10,&DAT_0107ed30);
  local_2c60 = 0x72;
                    /* try { // try from 0058cae4 to 0058cb17 has its CatchHandler @ 00590b6c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2c58,aNStack_6050);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6098,1,2,2,10,&DAT_0107ecd0,&DAT_0107ecf0);
  local_2c10 = 0x71;
                    /* try { // try from 0058cb34 to 0058cb67 has its CatchHandler @ 00590b64 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2c08,aNStack_6098);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_60e0,1,2,2,0xd,&DAT_0107ed50,&DAT_0107ed70);
  local_2bc0 = 0x73;
                    /* try { // try from 0058cb84 to 0058cbb7 has its CatchHandler @ 00590b5c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2bb8,aNStack_60e0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6128,1,2,2,0xb,&DAT_0107ed90,&DAT_0107edb0);
  local_2b70 = 0x74;
                    /* try { // try from 0058cbd4 to 0058cc07 has its CatchHandler @ 00590b54 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2b68,aNStack_6128);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6170,1,2,2,9,&DAT_0107edd0,&DAT_0107edf0);
  local_2b20 = 199;
                    /* try { // try from 0058cc24 to 0058cc57 has its CatchHandler @ 00590b4c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2b18,aNStack_6170);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_61b8,1,2,2,0xf,&DAT_0107f090,&DAT_0107f0b0);
  local_2ad0 = 0x7e;
                    /* try { // try from 0058cc74 to 0058cca7 has its CatchHandler @ 00590b44 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2ac8,aNStack_61b8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6200,1,2,2,8,&DAT_0107ee10,&DAT_0107ee30);
  local_2a80 = 0xd1;
                    /* try { // try from 0058ccc4 to 0058ccf7 has its CatchHandler @ 00590b3c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2a78,aNStack_6200);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6248,1,2,0,0x12,&DAT_0107d3d0,&DAT_0107d3f0);
  local_2a30 = 0xe6;
                    /* try { // try from 0058cd14 to 0058cd47 has its CatchHandler @ 00590b34 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2a28,aNStack_6248);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6290,1,2,2,0xe,&DAT_0107ee50,&DAT_0107ee70);
  local_29e0 = 0xe9;
                    /* try { // try from 0058cd64 to 0058cd97 has its CatchHandler @ 00590b2c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_29d8,aNStack_6290);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_62d8,1,2,2,0xe,&DAT_0107df10,&DAT_0107df30);
  local_2990 = 0xd2;
                    /* try { // try from 0058cdb4 to 0058cde7 has its CatchHandler @ 00590b24 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2988,aNStack_62d8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6320,5,2,0,0x12,&DAT_0107ee90,&DAT_0107eeb0);
  local_2940 = 0x75;
                    /* try { // try from 0058ce04 to 0058ce37 has its CatchHandler @ 00590b1c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2938,aNStack_6320);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6368,5,2,1,0x12,&DAT_0107eed0,&DAT_0107eef0);
  local_28f0 = 0x76;
                    /* try { // try from 0058ce54 to 0058ce87 has its CatchHandler @ 00590b14 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_28e8,aNStack_6368);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_63b0,5,2,1,0x12,&DAT_0107eed0,&DAT_0107eef0);
  local_28a0 = 0x77;
                    /* try { // try from 0058cea4 to 0058ced7 has its CatchHandler @ 00590b0c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2898,aNStack_63b0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_63f8,5,2,0,0x11,&DAT_0107efd0,&DAT_0107eff0);
  local_2850 = 0x7a;
                    /* try { // try from 0058cef4 to 0058cf27 has its CatchHandler @ 00590b04 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2848,aNStack_63f8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6440,5,2,0,0x11,&DAT_0107f010,&DAT_0107f030);
  local_2800 = 0x7b;
                    /* try { // try from 0058cf44 to 0058cf77 has its CatchHandler @ 00590afc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_27f8,aNStack_6440);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6488,5,2,0,0x11,&DAT_0107f050,&DAT_0107f070);
  local_27b0 = 0x7c;
                    /* try { // try from 0058cf94 to 0058cfc7 has its CatchHandler @ 00590af4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_27a8,aNStack_6488);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_64d0,5,2,2,0x12,&DAT_0107f0d0,&DAT_0107f0f0);
  local_2760 = 0x7d;
                    /* try { // try from 0058cfe4 to 0058d017 has its CatchHandler @ 00590aec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2758,aNStack_64d0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6518,5,2,2,0x10,&DAT_0107ef50,&DAT_0107ef70);
  local_2710 = 0x78;
                    /* try { // try from 0058d034 to 0058d067 has its CatchHandler @ 00590ae4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2708,aNStack_6518);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6560,5,2,2,0x10,&DAT_0107f110,&DAT_0107f130);
  local_26c0 = 0x7f;
                    /* try { // try from 0058d084 to 0058d0b7 has its CatchHandler @ 00590adc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_26b8,aNStack_6560);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_65a8,2,2,2,0,&DAT_0107d950,&DAT_0107d970);
  local_2670 = 0x33;
                    /* try { // try from 0058d0d4 to 0058d107 has its CatchHandler @ 00590ad4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2668,aNStack_65a8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_65f0,2,2,2,0,&DAT_0107d990,&DAT_0107d9b0);
  local_2620 = 0x34;
                    /* try { // try from 0058d124 to 0058d157 has its CatchHandler @ 00590acc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2618,aNStack_65f0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6638,2,2,2,0,&DAT_0107d9d0,&DAT_0107d9f0);
  local_25d0 = 0x35;
                    /* try { // try from 0058d174 to 0058d1a7 has its CatchHandler @ 00590ac4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_25c8,aNStack_6638);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6680,2,2,2,0,&DAT_0107da10,&DAT_0107da30);
  local_2580 = 0x36;
                    /* try { // try from 0058d1c4 to 0058d1f7 has its CatchHandler @ 00590abc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2578,aNStack_6680);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_66c8,2,2,2,0,&DAT_0107da50,&DAT_0107da70);
  local_2530 = 0x37;
                    /* try { // try from 0058d214 to 0058d247 has its CatchHandler @ 00590ab4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2528,aNStack_66c8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6710,2,2,2,0,&DAT_0107da90,&DAT_0107dab0);
  local_24e0 = 0x38;
                    /* try { // try from 0058d264 to 0058d297 has its CatchHandler @ 00590aac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_24d8,aNStack_6710);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6758,2,2,2,0,&DAT_0107dad0,&DAT_0107daf0);
  local_2490 = 0x39;
                    /* try { // try from 0058d2b4 to 0058d2e7 has its CatchHandler @ 00590aa4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2488,aNStack_6758);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_67a0,2,2,2,0,&DAT_0107db10,&DAT_0107db30);
  local_2440 = 0x3a;
                    /* try { // try from 0058d304 to 0058d337 has its CatchHandler @ 00590a9c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2438,aNStack_67a0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_67e8,2,2,2,0,&DAT_0107db50,&DAT_0107db70);
  local_23f0 = 0x3b;
                    /* try { // try from 0058d354 to 0058d387 has its CatchHandler @ 00590a94 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_23e8,aNStack_67e8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6830,2,2,2,0,&DAT_0107db90,&DAT_0107dbb0);
  local_23a0 = 0x3f;
                    /* try { // try from 0058d3a4 to 0058d3d7 has its CatchHandler @ 00590a8c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2398,aNStack_6830);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6878,2,2,2,0,&DAT_0107dbd0,&DAT_0107dbf0);
  local_2350 = 0x40;
                    /* try { // try from 0058d3f4 to 0058d427 has its CatchHandler @ 00590a84 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2348,aNStack_6878);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_68c0,2,2,2,0,&DAT_0107dc10,&DAT_0107dc30);
  local_2300 = 0x41;
                    /* try { // try from 0058d444 to 0058d477 has its CatchHandler @ 00590a7c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_22f8,aNStack_68c0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6908,2,2,2,0,&DAT_0107dc50,&DAT_0107dc70);
  local_22b0 = 0x42;
                    /* try { // try from 0058d494 to 0058d4c7 has its CatchHandler @ 00590a74 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_22a8,aNStack_6908);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6950,2,2,2,0,&DAT_0107dc90,&DAT_0107dcb0);
  local_2260 = 0x43;
                    /* try { // try from 0058d4e4 to 0058d517 has its CatchHandler @ 00590a6c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2258,aNStack_6950);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6998,2,2,2,0,&DAT_0107dcd0,&DAT_0107dcf0);
  local_2210 = 0x44;
                    /* try { // try from 0058d534 to 0058d567 has its CatchHandler @ 00590a64 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2208,aNStack_6998);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_69e0,2,2,2,0,&DAT_0107dd10,&DAT_0107dd30);
  local_21c0 = 0x45;
                    /* try { // try from 0058d584 to 0058d5b7 has its CatchHandler @ 00590a5c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_21b8,aNStack_69e0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6a28,2,2,2,0,&DAT_0107dd50,&DAT_0107dd70);
  local_2170 = 0x46;
                    /* try { // try from 0058d5d4 to 0058d607 has its CatchHandler @ 00590a54 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2168,aNStack_6a28);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6a70,2,2,2,0,&DAT_0107dd90,&DAT_0107ddb0);
  local_2120 = 0x49;
                    /* try { // try from 0058d624 to 0058d657 has its CatchHandler @ 00590a4c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2118,aNStack_6a70);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6ab8,2,2,2,0,&DAT_0107ddd0,&DAT_0107ddf0);
  local_20d0 = 0x4a;
                    /* try { // try from 0058d674 to 0058d6a7 has its CatchHandler @ 00590a44 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_20c8,aNStack_6ab8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6b00,2,2,2,0,&DAT_0107de10,&DAT_0107de30);
  local_2080 = 0x4b;
                    /* try { // try from 0058d6c4 to 0058d6f7 has its CatchHandler @ 00590a3c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2078,aNStack_6b00);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6b48,2,2,2,0,&DAT_0107de50,&DAT_0107de70);
  local_2030 = 0x4c;
                    /* try { // try from 0058d714 to 0058d747 has its CatchHandler @ 00590a34 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2028,aNStack_6b48);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6b90,2,2,2,0,&DAT_0107de90,&DAT_0107deb0);
  local_1fe0 = 0x4d;
                    /* try { // try from 0058d764 to 0058d797 has its CatchHandler @ 00590a2c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1fd8,aNStack_6b90);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6bd8,2,2,2,0,&DAT_0107ded0,&DAT_0107def0);
  local_1f90 = 0xd0;
                    /* try { // try from 0058d7b4 to 0058d7e7 has its CatchHandler @ 00590a24 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1f88,aNStack_6bd8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6c20,2,2,2,0,&DAT_0107df50,&DAT_0107df70);
  local_1f40 = 0xd3;
                    /* try { // try from 0058d804 to 0058d837 has its CatchHandler @ 00590a1c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1f38,aNStack_6c20);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6c68,2,2,2,0,&DAT_0107df90,&DAT_0107dfb0);
  local_1ef0 = 0xd4;
                    /* try { // try from 0058d854 to 0058d887 has its CatchHandler @ 00590a14 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1ee8,aNStack_6c68);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6cb0,2,2,2,0,&DAT_0107dfd0,&DAT_0107dff0);
  local_1ea0 = 0xd5;
                    /* try { // try from 0058d8a4 to 0058d8d7 has its CatchHandler @ 00590a0c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1e98,aNStack_6cb0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6cf8,2,2,2,0,&DAT_0107e010,&DAT_0107e030);
  local_1e50 = 0xd6;
                    /* try { // try from 0058d8f4 to 0058d927 has its CatchHandler @ 00590a04 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1e48,aNStack_6cf8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6d40,2,2,2,0,&DAT_0107e050,&DAT_0107e070);
  local_1e00 = 0xd7;
                    /* try { // try from 0058d944 to 0058d973 has its CatchHandler @ 005909fc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1df8,aNStack_6d40);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6d88,2,2,2,0,&DAT_0107e190,&DAT_0107e1b0);
  local_1db0 = 0xe0;
                    /* try { // try from 0058d990 to 0058d9c3 has its CatchHandler @ 005909f4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1da8,aNStack_6d88);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6dd0,2,2,2,0,&DAT_0107e1d0,&DAT_0107e1f0);
  local_1d60 = 0xe1;
                    /* try { // try from 0058d9e0 to 0058da13 has its CatchHandler @ 005909ec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1d58,aNStack_6dd0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6e18,2,2,2,0,&DAT_0107e210,&DAT_0107e230);
  local_1d10 = 0xe2;
                    /* try { // try from 0058da30 to 0058da63 has its CatchHandler @ 005909e4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1d08,aNStack_6e18);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6e60,2,2,2,0,&DAT_0107e250,&DAT_0107e270);
  local_1cc0 = 0xe7;
                    /* try { // try from 0058da80 to 0058dab3 has its CatchHandler @ 005909dc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1cb8,aNStack_6e60);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6ea8,2,2,2,0,&DAT_0107e290,&DAT_0107e2b0);
  local_1c70 = 0xea;
                    /* try { // try from 0058dad0 to 0058db03 has its CatchHandler @ 005909d4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1c68,aNStack_6ea8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6ef0,2,2,2,0,&DAT_0107e2d0,&DAT_0107e2f0);
  local_1c20 = 0xeb;
                    /* try { // try from 0058db20 to 0058db53 has its CatchHandler @ 005909cc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1c18,aNStack_6ef0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6f38,2,2,2,0,&DAT_0107e310,&DAT_0107e330);
  local_1bd0 = 0xec;
                    /* try { // try from 0058db70 to 0058db9f has its CatchHandler @ 005909c4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1bc8,aNStack_6f38);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6f80,2,2,2,0,&DAT_0107e350,&DAT_0107e370);
  local_1b80 = 0xed;
                    /* try { // try from 0058dbbc to 0058dbef has its CatchHandler @ 005909bc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1b78,aNStack_6f80);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_6fc8,2,2,2,0,&DAT_0107e390,&DAT_0107e3b0);
  local_1b30 = 0x4e;
                    /* try { // try from 0058dc0c to 0058dc3f has its CatchHandler @ 005909b4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1b28,aNStack_6fc8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7010,2,2,2,0,&DAT_0107e3d0,&DAT_0107e3f0);
  local_1ae0 = 0x4f;
                    /* try { // try from 0058dc5c to 0058dc8f has its CatchHandler @ 005909ac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1ad8,aNStack_7010);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7058,2,2,2,0,&DAT_0107e410,&DAT_0107e430);
  local_1a90 = 0x50;
                    /* try { // try from 0058dcac to 0058dcdf has its CatchHandler @ 005909a4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1a88,aNStack_7058);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_70a0,2,2,2,0,&DAT_0107e450,&DAT_0107e470);
  local_1a40 = 0x51;
                    /* try { // try from 0058dcfc to 0058dd2f has its CatchHandler @ 0059099c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1a38,aNStack_70a0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_70e8,2,2,2,0,&DAT_0107e490,&DAT_0107e4b0);
  local_19f0 = 0x52;
                    /* try { // try from 0058dd4c to 0058dd7f has its CatchHandler @ 00590994 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_19e8,aNStack_70e8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7130,2,2,2,0,&DAT_0107e4d0,&DAT_0107e4f0);
  local_19a0 = 0x53;
                    /* try { // try from 0058dd9c to 0058ddcf has its CatchHandler @ 0059098c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1998,aNStack_7130);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7178,2,2,2,0,&DAT_0107e510,&DAT_0107e530);
  local_1950 = 0x54;
                    /* try { // try from 0058ddec to 0058de1f has its CatchHandler @ 00590984 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1948,aNStack_7178);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_71c0,2,2,2,0,&DAT_0107e550,&DAT_0107e570);
  local_1900 = 0x55;
                    /* try { // try from 0058de3c to 0058de6f has its CatchHandler @ 0059097c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_18f8,aNStack_71c0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7208,2,2,2,0,&DAT_0107e590,&DAT_0107e5b0);
  local_18b0 = 0x56;
                    /* try { // try from 0058de8c to 0058debf has its CatchHandler @ 00590974 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_18a8,aNStack_7208);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7250,2,2,2,0,&DAT_0107e5d0,&DAT_0107e5f0);
  local_1860 = 0x57;
                    /* try { // try from 0058dedc to 0058df0f has its CatchHandler @ 0059096c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1858,aNStack_7250);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7298,2,2,2,0,&DAT_0107e610,&DAT_0107e630);
  local_1810 = 0x58;
                    /* try { // try from 0058df2c to 0058df5b has its CatchHandler @ 00590964 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1808,aNStack_7298);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_72e0,2,2,2,0,&DAT_0107e650,&DAT_0107e670);
  local_17c0 = 0x59;
                    /* try { // try from 0058df78 to 0058dfab has its CatchHandler @ 0059095c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_17b8,aNStack_72e0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7328,2,2,2,0,&DAT_0107e690,&DAT_0107e6b0);
  local_1770 = 0x5a;
                    /* try { // try from 0058dfc8 to 0058dffb has its CatchHandler @ 00590954 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1768,aNStack_7328);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7370,2,2,2,0,&DAT_0107e6d0,&DAT_0107e6f0);
  local_1720 = 0x5b;
                    /* try { // try from 0058e018 to 0058e04b has its CatchHandler @ 0059094c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1718,aNStack_7370);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_73b8,2,2,2,0,&DAT_0107e710,&DAT_0107e730);
  local_16d0 = 0x5c;
                    /* try { // try from 0058e068 to 0058e09b has its CatchHandler @ 00590944 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_16c8,aNStack_73b8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7400,2,2,2,0,&DAT_0107e750,&DAT_0107e770);
  local_1680 = 0x5d;
                    /* try { // try from 0058e0b8 to 0058e0eb has its CatchHandler @ 0059093c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1678,aNStack_7400);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7448,2,2,2,0,&DAT_0107e790,&DAT_0107e7b0);
  local_1630 = 0x5e;
                    /* try { // try from 0058e108 to 0058e13b has its CatchHandler @ 00590934 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1628,aNStack_7448);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7490,2,2,2,0,&DAT_0107e7d0,&DAT_0107e7f0);
  local_15e0 = 0x5f;
                    /* try { // try from 0058e158 to 0058e18b has its CatchHandler @ 0059092c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_15d8,aNStack_7490);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_74d8,2,2,2,0,&DAT_0107e810,&DAT_0107e830);
  local_1590 = 0x60;
                    /* try { // try from 0058e1a8 to 0058e1db has its CatchHandler @ 00590924 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1588,aNStack_74d8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7520,2,2,2,0,&DAT_0107e850,&DAT_0107e870);
  local_1540 = 0x61;
                    /* try { // try from 0058e1f8 to 0058e22b has its CatchHandler @ 0059091c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1538,aNStack_7520);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7568,2,2,2,0,&DAT_0107e890,&DAT_0107e8b0);
  local_14f0 = 0x62;
                    /* try { // try from 0058e248 to 0058e27b has its CatchHandler @ 00590914 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_14e8,aNStack_7568);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_75b0,2,2,2,0,&DAT_0107e8d0,&DAT_0107e8f0);
  local_14a0 = 99;
                    /* try { // try from 0058e298 to 0058e2cb has its CatchHandler @ 0059090c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1498,aNStack_75b0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_75f8,2,2,2,0,&DAT_0107e910,&DAT_0107e930);
  local_1450 = 100;
                    /* try { // try from 0058e2e8 to 0058e31b has its CatchHandler @ 00590904 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1448,aNStack_75f8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7640,2,2,2,0,&DAT_0107e950,&DAT_0107e970);
  local_1400 = 0x65;
                    /* try { // try from 0058e338 to 0058e36b has its CatchHandler @ 005908fc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_13f8,aNStack_7640);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7688,2,2,2,0,&DAT_0107e990,&DAT_0107e9b0);
  local_13b0 = 0x66;
                    /* try { // try from 0058e388 to 0058e3bb has its CatchHandler @ 005908f4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_13a8,aNStack_7688);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_76d0,2,2,2,0,&DAT_0107e9d0,&DAT_0107e9f0);
  local_1360 = 0x67;
                    /* try { // try from 0058e3d8 to 0058e40b has its CatchHandler @ 005908ec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1358,aNStack_76d0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7718,2,2,2,0,&DAT_0107ea10,&DAT_0107ea30);
  local_1310 = 0x68;
                    /* try { // try from 0058e428 to 0058e45b has its CatchHandler @ 005908e4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1308,aNStack_7718);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7760,2,2,2,0,&DAT_0107ea50,&DAT_0107ea70);
  local_12c0 = 0x69;
                    /* try { // try from 0058e478 to 0058e4ab has its CatchHandler @ 005908dc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_12b8,aNStack_7760);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_77a8,2,2,2,0,&DAT_0107ea90,&DAT_0107eab0);
  local_1270 = 0x6a;
                    /* try { // try from 0058e4c8 to 0058e4fb has its CatchHandler @ 005908d4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1268,aNStack_77a8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_77f0,2,2,2,0,&DAT_0107ead0,&DAT_0107eaf0);
  local_1220 = 0x6b;
                    /* try { // try from 0058e518 to 0058e54b has its CatchHandler @ 005908cc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1218,aNStack_77f0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7838,2,2,2,0,&DAT_0107eb10,&DAT_0107eb30);
  local_11d0 = 0x6c;
                    /* try { // try from 0058e568 to 0058e59b has its CatchHandler @ 005908c4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_11c8,aNStack_7838);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7880,2,2,2,0,&DAT_0107eb50,&DAT_0107eb70);
  local_1180 = 0x6d;
                    /* try { // try from 0058e5b8 to 0058e5eb has its CatchHandler @ 005908bc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1178,aNStack_7880);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_78c8,2,2,2,0,&DAT_0107eb90,&DAT_0107ebb0);
  local_1130 = 0x6e;
                    /* try { // try from 0058e608 to 0058e63b has its CatchHandler @ 005908b4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1128,aNStack_78c8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7910,2,2,2,0,&DAT_0107ebd0,&DAT_0107ebf0);
  local_10e0 = 0x6f;
                    /* try { // try from 0058e658 to 0058e68b has its CatchHandler @ 005908ac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_10d8,aNStack_7910);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7958,2,2,2,0,&DAT_0107ec10,&DAT_0107ec30);
  local_1090 = 0xfc;
                    /* try { // try from 0058e6a8 to 0058e6db has its CatchHandler @ 005908a4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1088,aNStack_7958);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_79a0,2,2,2,0,&DAT_0107ec50,&DAT_0107ec70);
  local_1040 = 0xfd;
                    /* try { // try from 0058e6f8 to 0058e72b has its CatchHandler @ 0059089c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1038,aNStack_79a0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_79e8,4,4,1,0xf,&DAT_0107f1d0,&DAT_0107f1f0);
  local_ff0 = 0x82;
                    /* try { // try from 0058e748 to 0058e77b has its CatchHandler @ 00590894 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_fe8,aNStack_79e8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7a30,4,4,1,0xf,&DAT_0107f210,&DAT_0107f230);
  local_fa0 = 0x83;
                    /* try { // try from 0058e798 to 0058e7cb has its CatchHandler @ 0059088c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_f98,aNStack_7a30);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7a78,4,4,1,0xf,&DAT_0107f250,&DAT_0107f270);
  local_f50 = 0x84;
                    /* try { // try from 0058e7e8 to 0058e81b has its CatchHandler @ 00590884 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_f48,aNStack_7a78);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7ac0,4,4,1,0xf,&DAT_0107f290,&DAT_0107f2b0);
  local_f00 = 0x85;
                    /* try { // try from 0058e838 to 0058e86b has its CatchHandler @ 0059087c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_ef8,aNStack_7ac0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7b08,4,4,1,0xf,&DAT_0107f2d0,&DAT_0107f2f0);
  local_eb0 = 0x86;
                    /* try { // try from 0058e888 to 0058e8bb has its CatchHandler @ 00590874 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_ea8,aNStack_7b08);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7b50,4,4,1,0xf,&DAT_0107f310,&DAT_0107f330);
  local_e60 = 0x87;
                    /* try { // try from 0058e8d8 to 0058e90b has its CatchHandler @ 0059086c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_e58,aNStack_7b50);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7b98,4,4,1,0xf,&DAT_0107f350,&DAT_0107f370);
  local_e10 = 0x88;
                    /* try { // try from 0058e928 to 0058e95b has its CatchHandler @ 00590864 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_e08,aNStack_7b98);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7be0,4,4,1,0xf,&DAT_0107f390,&DAT_0107f3b0);
  local_dc0 = 0x89;
                    /* try { // try from 0058e978 to 0058e9ab has its CatchHandler @ 0059085c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_db8,aNStack_7be0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7c28,4,4,1,0xf,&DAT_0107f3d0,&DAT_0107f3f0);
  local_d70 = 0x8a;
                    /* try { // try from 0058e9c8 to 0058e9fb has its CatchHandler @ 00590854 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_d68,aNStack_7c28);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7c70,4,4,1,0xf,&DAT_0107f410,&DAT_0107f430);
  local_d20 = 0x8b;
                    /* try { // try from 0058ea18 to 0058ea4b has its CatchHandler @ 0059084c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_d18,aNStack_7c70);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7cb8,4,4,1,0xf,&DAT_0107f450,&DAT_0107f470);
  local_cd0 = 0x8c;
                    /* try { // try from 0058ea68 to 0058ea9b has its CatchHandler @ 00590844 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_cc8,aNStack_7cb8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7d00,4,4,1,0xf,&DAT_0107f490,&DAT_0107f4b0);
  local_c80 = 0x8d;
                    /* try { // try from 0058eab8 to 0058eaeb has its CatchHandler @ 0059083c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_c78,aNStack_7d00);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7d48,4,4,1,0xf,&DAT_0107f4d0,&DAT_0107f4f0);
  local_c30 = 0x8e;
                    /* try { // try from 0058eb08 to 0058eb3b has its CatchHandler @ 00590834 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_c28,aNStack_7d48);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7d90,4,4,1,0xf,&DAT_0107f510,&DAT_0107f530);
  local_be0 = 0x8f;
                    /* try { // try from 0058eb58 to 0058eb8b has its CatchHandler @ 0059082c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_bd8,aNStack_7d90);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7dd8,4,4,1,0xf,&DAT_0107f550,&DAT_0107f570);
  local_b90 = 0x90;
                    /* try { // try from 0058eba8 to 0058ebdb has its CatchHandler @ 00590824 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_b88,aNStack_7dd8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7e20,4,4,1,0xf,&DAT_0107f590,&DAT_0107f5b0);
  local_b40 = 0x91;
                    /* try { // try from 0058ebf8 to 0058ec2b has its CatchHandler @ 0059081c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_b38,aNStack_7e20);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7e68,4,4,1,0xf,&DAT_0107f5d0,&DAT_0107f5f0);
  local_af0 = 0x92;
                    /* try { // try from 0058ec48 to 0058ec7b has its CatchHandler @ 00590814 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_ae8,aNStack_7e68);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7eb0,4,4,1,0xf,&DAT_0107f610,&DAT_0107f630);
  local_aa0 = 0x93;
                    /* try { // try from 0058ec98 to 0058eccb has its CatchHandler @ 0059080c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_a98,aNStack_7eb0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7ef8,4,4,1,0xf,&DAT_0107f650,&DAT_0107f670);
  local_a50 = 0x94;
                    /* try { // try from 0058ece8 to 0058ed1b has its CatchHandler @ 00590804 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_a48,aNStack_7ef8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7f40,4,4,1,0xf,&DAT_0107f690,&DAT_0107f6b0);
  local_a00 = 0x95;
                    /* try { // try from 0058ed38 to 0058ed67 has its CatchHandler @ 005907fc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_9f8,aNStack_7f40);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7f88,4,4,1,0xf,&DAT_0107f6d0,&DAT_0107f6f0);
  local_9b0 = 0x96;
                    /* try { // try from 0058ed84 to 0058edb3 has its CatchHandler @ 005907f4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_9a8,aNStack_7f88);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_7fd0,4,4,1,0xf,&DAT_0107f710,&DAT_0107f730);
  local_960 = 0x97;
                    /* try { // try from 0058edd0 to 0058edfb has its CatchHandler @ 005907ec */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_958,aNStack_7fd0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8018,4,4,1,0xf,&DAT_0107f750,&DAT_0107f770);
  local_910 = 0x98;
                    /* try { // try from 0058ee18 to 0058ee47 has its CatchHandler @ 005907e4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_908,aNStack_8018);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8060,4,4,1,0xf,&DAT_0107f790,&DAT_0107f7b0);
  local_8c0 = 0x99;
                    /* try { // try from 0058ee64 to 0058ee93 has its CatchHandler @ 005907dc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_8b8,aNStack_8060);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_80a8,4,4,1,0xf,&DAT_0107f7d0,&DAT_0107f7f0);
  local_870 = 0x9a;
                    /* try { // try from 0058eeb0 to 0058eedf has its CatchHandler @ 005907d4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_868,aNStack_80a8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_80f0,4,4,1,0xf,&DAT_0107f810,&DAT_0107f830);
  local_820 = 0x9b;
                    /* try { // try from 0058eefc to 0058ef2b has its CatchHandler @ 005907cc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_818,aNStack_80f0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8138,4,4,1,0xf,&DAT_0107f850,&DAT_0107f870);
  local_7d0 = 0x9c;
                    /* try { // try from 0058ef48 to 0058ef77 has its CatchHandler @ 005907c4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_7c8,aNStack_8138);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8180,4,4,1,0xf,&DAT_0107f890,&DAT_0107f8b0);
  local_780 = 0x9d;
                    /* try { // try from 0058ef94 to 0058efc3 has its CatchHandler @ 005907bc */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_778,aNStack_8180);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_81c8,4,4,1,0xf,&DAT_0107f8d0,&DAT_0107f8f0);
  local_730 = 0x9e;
                    /* try { // try from 0058efe0 to 0058f00b has its CatchHandler @ 005907b4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_728,aNStack_81c8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8210,4,4,1,0xf,&DAT_0107f910,&DAT_0107f930);
  local_6e0 = 0x9f;
                    /* try { // try from 0058f028 to 0058f057 has its CatchHandler @ 005907ac */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_6d8,aNStack_8210);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8258,4,4,1,0xf,&DAT_0107f950,&DAT_0107f970);
  local_690 = 0xa0;
                    /* try { // try from 0058f074 to 0058f0a3 has its CatchHandler @ 005907a4 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_688,aNStack_8258);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_82a0,4,4,1,0xf,&DAT_0107f990,&DAT_0107f9b0);
  local_640 = 0xa1;
                    /* try { // try from 0058f0c0 to 0058f0ef has its CatchHandler @ 0059079c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_638,aNStack_82a0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_82e8,4,4,1,0xf,&DAT_0107f9d0,&DAT_0107f9f0);
  local_5f0 = 0xa2;
                    /* try { // try from 0058f10c to 0058f13b has its CatchHandler @ 00590794 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_5e8,aNStack_82e8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8330,4,4,1,0xf,&DAT_0107fa10,&DAT_0107fa30);
  local_5a0 = 0xa3;
                    /* try { // try from 0058f158 to 0058f187 has its CatchHandler @ 0059078c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_598,aNStack_8330);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8378,4,4,1,0xf,&DAT_0107fa50,&DAT_0107fa70);
  local_550 = 0xa4;
                    /* try { // try from 0058f1a4 to 0058f1d3 has its CatchHandler @ 00590784 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_548,aNStack_8378);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_83c0,4,4,1,0xf,&DAT_0107fa90,&DAT_0107fab0);
  local_500 = 0xa5;
                    /* try { // try from 0058f1f0 to 0058f21f has its CatchHandler @ 0059077c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4f8,aNStack_83c0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8408,4,4,1,0xf,&DAT_0107fad0,&DAT_0107faf0);
  local_4b0 = 0xa6;
                    /* try { // try from 0058f23c to 0058f26b has its CatchHandler @ 00590774 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_4a8,aNStack_8408);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8450,4,4,1,0xf,&DAT_0107fb10,&DAT_0107fb30);
  local_460 = 0xa7;
                    /* try { // try from 0058f288 to 0058f2b7 has its CatchHandler @ 0059076c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_458,aNStack_8450);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8498,4,4,1,0xf,&DAT_0107fb50,&DAT_0107fb70);
  local_410 = 0xa8;
                    /* try { // try from 0058f2d4 to 0058f303 has its CatchHandler @ 00590764 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_408,aNStack_8498);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_84e0,4,4,1,0xf,&DAT_0107fb90,&DAT_0107fbb0);
  local_3c0 = 0xa9;
                    /* try { // try from 0058f320 to 0058f34f has its CatchHandler @ 0059075c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_3b8,aNStack_84e0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8528,4,4,1,0xf,&DAT_0107fbd0,&DAT_0107fbf0);
  local_370 = 0xaa;
                    /* try { // try from 0058f36c to 0058f39b has its CatchHandler @ 00590754 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_368,aNStack_8528);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8570,4,4,1,0xf,&DAT_0107fc10,&DAT_0107fc30);
  local_320 = 0xab;
                    /* try { // try from 0058f3b8 to 0058f3e7 has its CatchHandler @ 0059074c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_318,aNStack_8570);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_85b8,4,4,1,0xf,&DAT_0107fc50,&DAT_0107fc70);
  local_2d0 = 0xac;
                    /* try { // try from 0058f404 to 0058f433 has its CatchHandler @ 00590744 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_2c8,aNStack_85b8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8600,4,4,1,0xf,&DAT_0107fc90,&DAT_0107fcb0);
  local_280 = 0xad;
                    /* try { // try from 0058f450 to 0058f47f has its CatchHandler @ 0059073c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_278,aNStack_8600);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8648,4,4,1,0xf,&DAT_0107fcd0,&DAT_0107fcf0);
  local_230 = 0xae;
                    /* try { // try from 0058f49c to 0058f4cb has its CatchHandler @ 00590734 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_228,aNStack_8648);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8690,4,4,1,0xf,&DAT_0107fd10,&DAT_0107fd30);
  local_1e0 = 0xaf;
                    /* try { // try from 0058f4e8 to 0058f517 has its CatchHandler @ 0059072c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_1d8,aNStack_8690);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_86d8,4,4,1,0xf,&DAT_0107fd50,&DAT_0107fd70);
  local_190 = 0xb0;
                    /* try { // try from 0058f534 to 0058f563 has its CatchHandler @ 00590724 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_188,aNStack_86d8);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8720,4,4,1,0xf,&DAT_0107fd90,&DAT_0107fdb0);
  local_140 = 0xb1;
                    /* try { // try from 0058f580 to 0058f5af has its CatchHandler @ 0059071c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_138,aNStack_8720);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_8768,4,4,1,0xf,&DAT_0107fdd0,&DAT_0107fdf0);
  local_f0 = 0xb2;
                    /* try { // try from 0058f5cc to 0058f5fb has its CatchHandler @ 00590714 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_e8,aNStack_8768);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_87b0,4,4,1,0xf,&DAT_0107fe10,&DAT_0107fe30);
  local_a0 = 0xb3;
                    /* try { // try from 0058f618 to 0058f647 has its CatchHandler @ 0059070c */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_98,aNStack_87b0);
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig
            (aNStack_87f8,4,4,1,0xf,&DAT_0107fe50,&DAT_0107fe70);
  local_50[0] = 0xb4;
                    /* try { // try from 0058f664 to 0058f667 has its CatchHandler @ 00590704 */
  mmi::notification::NotificationInfoConfig::NotificationInfoConfig(aNStack_48,aNStack_87f8);
  DAT_0107c450 = &DAT_0107c480;
  DAT_0107c458 = 1;
  DAT_0107c460 = 0;
  DAT_0107c468 = 0;
  DAT_0107c478 = 0;
  DAT_0107c480 = 0;
  DAT_0107c470 = 0x3f800000;
                    /* try { // try from 0058f694 to 0058fef7 has its CatchHandler @ 0058ff94 */
  uVar2 = std::__detail::_Prime_rehash_policy::_M_next_bkt(0x107c470);
  if (DAT_0107c458 < uVar2) {
    if (uVar2 == 1) {
      DAT_0107c450 = &DAT_0107c480;
      DAT_0107c480 = 0;
    }
    else {
      DAT_0107c450 = (undefined8 *)FUN_006d02b0();
    }
    DAT_0107c458 = uVar2;
  }
  do {
    uVar12 = (ulong)*puVar11;
    uVar2 = 0;
    if (DAT_0107c458 != 0) {
      uVar2 = uVar12 / DAT_0107c458;
    }
    uVar2 = uVar12 - uVar2 * DAT_0107c458;
    plVar9 = (long *)DAT_0107c450[uVar2];
    if (plVar9 != (long *)0x0) {
      uVar8 = *(uint *)((long *)*plVar9 + 1);
      plVar3 = (long *)*plVar9;
      do {
        plVar6 = plVar3;
        if (*puVar11 == uVar8) {
          if (*plVar9 != 0) goto LAB_0058f730;
          break;
        }
        plVar3 = (long *)*plVar6;
        if (plVar3 == (long *)0x0) break;
        uVar8 = *(uint *)(plVar3 + 1);
        uVar1 = 0;
        if (DAT_0107c458 != 0) {
          uVar1 = uVar8 / DAT_0107c458;
        }
        plVar9 = plVar6;
      } while (uVar2 == (ulong)uVar8 - uVar1 * DAT_0107c458);
    }
    p_Var4 = operator_new(0x58);
    lVar7 = *(long *)(puVar11 + 6);
    *(uint *)(p_Var4 + 8) = *puVar11;
    p_Var4[0x10] = *(_Hash_node *)(puVar11 + 2);
    p_Var4[0x11] = *(_Hash_node *)((long)puVar11 + 9);
    p_Var4[0x12] = *(_Hash_node *)((long)puVar11 + 10);
    p_Var4[0x13] = *(_Hash_node *)((long)puVar11 + 0xb);
    lVar5 = *(long *)(puVar11 + 4);
    *(undefined8 *)p_Var4 = 0;
    *(_Hash_node **)(p_Var4 + 0x18) = p_Var4 + 0x28;
                    /* try { // try from 0058ff44 to 0058ff47 has its CatchHandler @ 0058ff84 */
    FUN_006d02f0(p_Var4 + 0x18,lVar5,lVar5 + lVar7);
    lVar5 = *(long *)(puVar11 + 0xc);
    lVar7 = *(long *)(puVar11 + 0xe);
    *(_Hash_node **)(p_Var4 + 0x38) = p_Var4 + 0x48;
                    /* try { // try from 0058ff5c to 0058ff5f has its CatchHandler @ 00590e2c */
    FUN_006d02f0(p_Var4 + 0x38,lVar5,lVar5 + lVar7);
                    /* try { // try from 0058ff70 to 0058ff73 has its CatchHandler @ 0058ff94 */
    std::
    _Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::_M_insert_unique_node
              ((_Hashtable<mmi::notification::NotificationID2,std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>,std::__detail::_Select1st,std::equal_to<mmi::notification::NotificationID2>,std::hash<mmi::notification::NotificationID2>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                *)&DAT_0107c450,uVar2,uVar12,p_Var4);
LAB_0058f730:
    puVar11 = puVar11 + 0x14;
    if (puVar11 == (uint *)&uStack0000000000000000) {
      puVar10 = local_50;
      do {
        if (*(undefined4 **)(puVar10 + 0xc) != puVar10 + 0x10) {
          operator_delete(*(undefined4 **)(puVar10 + 0xc));
        }
        if (*(undefined4 **)(puVar10 + 4) != puVar10 + 8) {
          operator_delete(*(undefined4 **)(puVar10 + 4));
        }
        puVar10 = puVar10 + -0x14;
      } while (auStack_47e0 != puVar10);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_87f8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_87b0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8768);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8720);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_86d8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8690);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8648);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8600);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_85b8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8570);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8528);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_84e0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8498);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8450);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8408);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_83c0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8378);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8330);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_82e8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_82a0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8258);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8210);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_81c8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8180);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8138);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_80f0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_80a8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8060);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_8018);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7fd0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7f88);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7f40);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7ef8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7eb0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7e68);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7e20);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7dd8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7d90);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7d48);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7d00);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7cb8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7c70);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7c28);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7be0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7b98);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7b50);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7b08);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7ac0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7a78);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7a30);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_79e8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_79a0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7958);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7910);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_78c8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7880);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7838);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_77f0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_77a8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7760);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7718);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_76d0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7688);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7640);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_75f8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_75b0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7568);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7520);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_74d8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7490);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7448);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7400);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_73b8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7370);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7328);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_72e0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7298);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7250);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7208);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_71c0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7178);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7130);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_70e8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_70a0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7058);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_7010);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6fc8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6f80);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6f38);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6ef0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6ea8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6e60);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6e18);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6dd0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6d88);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6d40);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6cf8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6cb0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6c68);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6c20);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6bd8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6b90);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6b48);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6b00);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6ab8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6a70);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6a28);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_69e0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6998);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6950);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6908);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_68c0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6878);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6830);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_67e8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_67a0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6758);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6710);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_66c8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6680);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6638);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_65f0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_65a8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6560);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6518);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_64d0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6488);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6440);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_63f8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_63b0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6368);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6320);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_62d8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6290);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6248);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6200);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_61b8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6170);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6128);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_60e0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6098);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6050);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_6008);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5fc0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5f78);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5f30);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5ee8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5ea0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5e58);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5e10);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5dc8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5d80);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5d38);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5cf0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5ca8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5c60);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5c18);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5bd0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5b88);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5b40);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5af8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5ab0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5a68);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5a20);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_59d8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5990);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5948);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5900);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_58b8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5870);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5828);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_57e0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5798);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5750);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5708);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_56c0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5678);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5630);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_55e8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_55a0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5558);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5510);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_54c8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5480);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5438);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_53f0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_53a8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5360);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5318);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_52d0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5288);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5240);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_51f8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_51b0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5168);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5120);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_50d8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5090);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5048);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_5000);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4fb8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4f70);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4f28);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4ee0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4e98);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4e50);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4e08);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4dc0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4d78);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4d30);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4ce8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4ca0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4c58);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4c10);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4bc8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4b80);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4b38);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4af0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4aa8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4a60);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4a18);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_49d0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4988);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4940);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_48f8);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_48b0);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4868);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_4820);
      mmi::notification::NotificationInfoConfig::~NotificationInfoConfig(aNStack_47d8);
      __cxa_atexit(std::
                   unordered_map<mmi::notification::NotificationID2,mmi::notification::NotificationInfoConfig,std::hash<mmi::notification::NotificationID2>,std::equal_to<mmi::notification::NotificationID2>,std::allocator<std::pair<mmi::notification::NotificationID2_const,mmi::notification::NotificationInfoConfig>>>
                   ::~unordered_map,&DAT_0107c450,&DAT_0100fdd0);
      return;
    }
  } while( true );
}

