// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_003fb1c0
// address: 0x3fb1c0
// body: available
// range: 0x3fb1c0-0x3fb52f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003fb1c0(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  byte bStack_df;
  ushort uStack_de;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98;
  byte bStack_97;
  undefined6 uStack_96;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  uint local_54;
  undefined1 local_50;
  byte bStack_4f;
  undefined6 uStack_4e;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 uStack_10;
  uint local_c;
  undefined1 local_8;
  byte bStack_7;
  undefined6 uStack_6;
  
  FUN_003f6ea0(&local_120);
  uVar1 = CONCAT11(bStack_df,local_e0) & 0x1fff;
  bStack_df = (byte)(uVar1 >> 8) | 0x20;
  uStack_de = uStack_de & 0xfffe | 1;
  local_e0 = (undefined1)uVar1;
  FUN_003f6ea0(&local_d8);
  bStack_97 = bStack_97 & 0x80 | bStack_97 & 0x1f | 0x40;
  FUN_003f6ea0(&local_90);
  bStack_4f = bStack_4f | 0x60;
  local_54 = local_54 & 0xf0000000 | local_54 & 0x7fff | 0x80000;
  FUN_003f6ea0(&local_48);
  bStack_7 = bStack_7 | 0x60;
  local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x100000;
  lVar3 = FUN_003f7480(param_1[0x1b],1,4);
  if ((lVar3 != 0) && (lVar3 = FUN_003f7640(*param_1,lVar3), lVar3 != 0)) {
    *(undefined1 *)(lVar3 + 4) = 1;
    lVar4 = FUN_003f7480(param_1[0x1b],1,2);
    if ((lVar4 != 0) && (lVar4 = FUN_003f7640(*param_1,lVar4), lVar4 != 0)) {
      *(undefined1 *)(lVar4 + 4) = 1;
      lVar5 = FUN_003f7480(param_1[0x1b],1,1);
      if ((lVar5 != 0) && (lVar6 = FUN_003f7640(*param_1,lVar5), lVar6 != 0)) {
        *(undefined1 *)(lVar6 + 4) = 1;
        lVar6 = FUN_003f7480(param_1[0x1b],3,1);
        if ((lVar6 != 0) && (lVar6 = FUN_003f7640(*param_1,lVar6), lVar6 != 0)) {
          *(undefined1 *)(lVar6 + 4) = 1;
          auVar7 = FUN_00513de0(PTR_s_gl_FragCoord_01356ff0);
          uStack_138 = CONCAT44(local_54,uStack_58);
          local_130 = CONCAT62(uStack_4e,CONCAT11(bStack_4f,local_50));
          local_170 = local_90;
          uStack_168 = uStack_88;
          local_160 = local_80;
          uStack_158 = uStack_78;
          local_150 = local_70;
          uStack_148 = uStack_68;
          local_140 = local_60;
          lVar3 = FUN_003fa5e0(param_1,auVar7._0_8_,auVar7._8_8_,lVar3,&local_170,4,0x19,0x2a);
          if (lVar3 != 0) {
            auVar7 = FUN_00513de0(PTR_s_gl_FrontFacing_01356fd8);
            local_130 = CONCAT44(uStack_dc,CONCAT22(uStack_de,CONCAT11(bStack_df,local_e0)));
            local_170 = local_120;
            uStack_168 = uStack_118;
            local_160 = local_110;
            uStack_158 = uStack_108;
            local_150 = local_100;
            uStack_148 = uStack_f8;
            local_140 = local_f0;
            uStack_138 = uStack_e8;
            lVar3 = FUN_003fa5e0(param_1,auVar7._0_8_,auVar7._8_8_,lVar6,&local_170,4,0x19,0x27);
            if (lVar3 != 0) {
              auVar7 = FUN_00513de0(PTR_s_gl_FragDepth_013570c0);
              local_130 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
              uStack_138 = CONCAT44(local_c,uStack_10);
              local_170 = local_48;
              uStack_168 = uStack_40;
              local_160 = local_38;
              uStack_158 = uStack_30;
              local_150 = local_28;
              uStack_148 = uStack_20;
              local_140 = local_18;
              lVar3 = FUN_003fa5e0(param_1,auVar7._0_8_,auVar7._8_8_,lVar5,&local_170,4,0x14,0x44);
              if (lVar3 != 0) {
                auVar7 = FUN_00513de0(PTR_s_gl_PointCoord_01356fe8);
                local_130 = CONCAT62(uStack_96,CONCAT11(bStack_97,local_98));
                local_170 = local_d8;
                uStack_168 = uStack_d0;
                local_160 = local_c8;
                uStack_158 = uStack_c0;
                local_150 = local_b8;
                uStack_148 = uStack_b0;
                local_140 = local_a8;
                uStack_138 = uStack_a0;
                lVar3 = FUN_003fa5e0(param_1,auVar7._0_8_,auVar7._8_8_,lVar4,&local_170,4,0x19,0x29)
                ;
                if (lVar3 != 0) {
                  iVar2 = FUN_003fafa0(param_1);
                  if (iVar2 == 0) {
                    FUN_00512fa0(param_1[1]);
                    return 0;
                  }
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00512fa0(param_1[1]);
  return 0;
}

