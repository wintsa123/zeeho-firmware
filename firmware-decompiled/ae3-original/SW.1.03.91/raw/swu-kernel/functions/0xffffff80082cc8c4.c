// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x12e5 处的操作。
// rea decompile_all
// name: FUN_ffffff80082cc8c4
// address: 0xffffff80082cc8c4
// body: available
// range: 0xffffff80082cc8c4-0xffffff80082cc8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082cc8c4(long param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iStack_3c;
  undefined4 auStack_38 [6];
  undefined6 uStack_20;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined4 uStack_16;
  undefined2 uStack_12;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082cc178();
  }
  else {
    lVar10 = *(long *)(param_1 + 0xd0);
    if (lVar10 != 0) {
      iVar4 = FUN_ffffff80082ca668();
      if (iVar4 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_init_ffffff80086cbfe8,0xab0);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad080,*(undefined4 *)(param_1 + 0x30));
      }
      FUN_ffffff8008071340
                (lVar10 + 0x19f0,s__lcdp_>enable_lock_ffffff80087ad090,&DAT_ffffff8008ac1f88);
      iStack_3c = 1;
      FUN_ffffff800827cc18(auStack_38,s_lcd_d_ffffff80087ad008,*(undefined4 *)(param_1 + 0x30));
      iVar4 = FUN_ffffff80082c7bd0(auStack_38,s_lcd_used_ffffff80087ad0a8,&iStack_3c,1);
      if (iVar4 == 1) {
        cVar3 = iStack_3c != 0;
        *(char *)(lVar10 + 0x12e4) = cVar3;
      }
      else {
        cVar3 = *(char *)(lVar10 + 0x12e4);
      }
      if (cVar3 != '\0') {
        *(undefined1 *)(lVar10 + 0x12e5) = 0;
        iVar4 = FUN_ffffff80082c7bd0(auStack_38,s_lcd_bl_en_ffffff80087ad0b8,lVar10 + 0x12e8,3);
        if (iVar4 == 3) {
          *(undefined1 *)(lVar10 + 0x12e5) = 1;
        }
        puVar15 = (undefined4 *)(lVar10 + 0x1348);
        lVar12 = lVar10 + 0x13e8;
        uStack_20 = s_lcd_bl_en_power_ffffff80087ad0c8._0_6_;
        uStack_1a = s_lcd_bl_en_power_ffffff80087ad0c8._6_2_;
        uStack_18 = s_lcd_bl_en_power_ffffff80087ad0c8._8_2_;
        uStack_16 = s_lcd_bl_en_power_ffffff80087ad0c8._10_4_;
        uStack_12 = s_lcd_bl_en_power_ffffff80087ad0c8._14_2_;
        iVar4 = 0;
        FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar10 + 0x1328,2);
        iVar7 = 1;
        puVar17 = puVar15;
        do {
          uStack_20._0_1_ = s_lcd_fix_power_ffffff80087ad0d8[0];
          uStack_20._1_1_ = s_lcd_fix_power_ffffff80087ad0d8[1];
          uStack_20._2_1_ = s_lcd_fix_power_ffffff80087ad0d8[2];
          uStack_20._3_1_ = s_lcd_fix_power_ffffff80087ad0d8[3];
          uStack_20._4_1_ = s_lcd_fix_power_ffffff80087ad0d8[4];
          uStack_20._5_1_ = s_lcd_fix_power_ffffff80087ad0d8[5];
          uStack_1a._0_1_ = s_lcd_fix_power_ffffff80087ad0d8[6];
          uStack_1a._1_1_ = s_lcd_fix_power_ffffff80087ad0d8[7];
          uStack_18 = s_lcd_fix_power_ffffff80087ad0d8._8_2_;
          uStack_16 = s_lcd_fix_power_ffffff80087ad0d8._10_4_;
          *puVar17 = 0;
          iVar6 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
          if (iVar6 == 2) goto LAB_ffffff80082cd2bc;
          while( true ) {
            iVar4 = iVar4 + 1;
            iVar7 = iVar7 + 1;
            puVar17 = puVar17 + 1;
            lVar12 = lVar12 + 0x20;
            if (iVar4 == 0) break;
            FUN_ffffff800827cc18(&uStack_20,s_lcd_fix_power_d_ffffff80087ad0e8,iVar4);
            *puVar17 = 0;
            iVar6 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
            if (iVar6 == 2) {
LAB_ffffff80082cd2bc:
              puVar17[0x24] = 1;
            }
            if (iVar7 == 4) {
              iVar4 = 0;
              lVar12 = lVar10 + 0x1358;
              iVar7 = 1;
              goto LAB_ffffff80082cd34c;
            }
          }
        } while( true );
      }
      goto LAB_ffffff80082cc970;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_init_ffffff80086cbfe8,0xaad);
  FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
  return 0xffffffff;
  while( true ) {
    FUN_ffffff800827cc18(&uStack_20,s_lcd_power_d_ffffff80087ad108,iVar4);
    *puVar15 = 0;
    iVar6 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
    if (iVar6 == 2) {
LAB_ffffff80082cd380:
      *puVar15 = 1;
    }
    if (iVar7 == 4) break;
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 1;
      puVar15 = puVar15 + 1;
      lVar12 = lVar12 + 0x20;
      if (iVar4 != 0) break;
LAB_ffffff80082cd34c:
      uStack_18._0_1_ = s_lcd_power_ffffff80087ad0f8[8];
      uStack_18._1_1_ = s_lcd_power_ffffff80087ad0f8[9];
      uStack_20 = s_lcd_power_ffffff80087ad0f8._0_6_;
      uStack_1a = s_lcd_power_ffffff80087ad0f8._6_2_;
      *puVar15 = 0;
      iVar6 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
      if (iVar6 == 2) goto LAB_ffffff80082cd380;
    }
  }
  lVar12 = lVar10 + 0x1470;
  iVar4 = 0;
  do {
    iVar7 = iVar4 + 1;
    FUN_ffffff800827cc18(&uStack_20,s_lcd_gpio__d_ffffff80087ad118,iVar4);
    FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,3);
    lVar12 = lVar12 + 0x3c;
    iVar4 = iVar7;
  } while (iVar7 != 6);
  uVar8 = FUN_ffffff80082ab2d8(0x10f);
  FUN_ffffff80082ab408(uVar8,0);
  uVar8 = FUN_ffffff80082ab2d8(0x110);
  FUN_ffffff80082ab408(uVar8,1);
  iVar4 = FUN_ffffff80082c7bd0(auStack_38,s_lcd_gpio_scl_ffffff80087ad128,lVar10 + 0x15d8,3);
  if (iVar4 == 3) {
    *(undefined1 *)(lVar10 + 0x146e) = 1;
  }
  iVar4 = FUN_ffffff80082c7bd0(auStack_38,s_lcd_gpio_sda_ffffff80087ad138,lVar10 + 0x1614,3);
  if (iVar4 == 3) {
    *(undefined1 *)(lVar10 + 0x146f) = 1;
  }
  lVar12 = lVar10 + 0x1670;
  iVar4 = 0;
  do {
    iVar7 = iVar4 + 1;
    FUN_ffffff800827cc18(&uStack_20,s_lcd_gpio_power_d_ffffff80087ad148,iVar4);
    FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
    lVar12 = lVar12 + 0x20;
    iVar4 = iVar7;
  } while (iVar7 != 3);
  iVar4 = 0;
  lVar12 = lVar10 + 0x16d0;
  iVar7 = 1;
  do {
    uStack_20._0_1_ = s_lcd_pin_power_ffffff80087ad160[0];
    uStack_20._1_1_ = s_lcd_pin_power_ffffff80087ad160[1];
    uStack_20._2_1_ = s_lcd_pin_power_ffffff80087ad160[2];
    uStack_20._3_1_ = s_lcd_pin_power_ffffff80087ad160[3];
    uStack_20._4_1_ = s_lcd_pin_power_ffffff80087ad160[4];
    uStack_20._5_1_ = s_lcd_pin_power_ffffff80087ad160[5];
    uStack_1a._0_1_ = s_lcd_pin_power_ffffff80087ad160[6];
    uStack_1a._1_1_ = s_lcd_pin_power_ffffff80087ad160[7];
    uStack_18 = s_lcd_pin_power_ffffff80087ad160._8_2_;
    uStack_16 = s_lcd_pin_power_ffffff80087ad160._10_4_;
    FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
    while( true ) {
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + 1;
      lVar12 = lVar12 + 0x20;
      if (iVar4 == 0) break;
      FUN_ffffff800827cc18(&uStack_20,s_lcd_pin_power_d_ffffff80087ad170,iVar4);
      FUN_ffffff80082c7bd0(auStack_38,&uStack_20,lVar12,2);
      if (iVar7 == 3) {
        piVar16 = (int *)(lVar10 + 0x1738);
        iVar4 = 0;
        goto LAB_ffffff80082cd560;
      }
    }
  } while( true );
LAB_ffffff80082cd560:
  do {
    FUN_ffffff800827cc18(&uStack_20,s_lcd_bl__d_percent_ffffff80087ad180,iVar4);
    *piVar16 = 0;
    if (iVar4 == 100) {
      *(undefined4 *)(lVar10 + 0x18c8) = 0xff;
      iVar7 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,&iStack_3c,1);
      if (iVar7 != 1) break;
LAB_ffffff80082cd598:
      if (100 < iStack_3c) {
        iStack_3c = 100;
      }
      iStack_3c = (iStack_3c * 0xff) / 100;
      *piVar16 = iStack_3c;
    }
    else {
      iVar7 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,&iStack_3c,1);
      if (iVar7 == 1) goto LAB_ffffff80082cd598;
    }
    piVar16 = piVar16 + 1;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x65);
  uStack_20._0_1_ = s_lcd_backlight_ffffff80087ad198[0];
  uStack_20._1_1_ = s_lcd_backlight_ffffff80087ad198[1];
  uStack_20._2_1_ = s_lcd_backlight_ffffff80087ad198[2];
  uStack_20._3_1_ = s_lcd_backlight_ffffff80087ad198[3];
  uStack_20._4_1_ = s_lcd_backlight_ffffff80087ad198[4];
  uStack_20._5_1_ = s_lcd_backlight_ffffff80087ad198[5];
  uStack_1a._0_1_ = s_lcd_backlight_ffffff80087ad198[6];
  uStack_1a._1_1_ = s_lcd_backlight_ffffff80087ad198[7];
  uStack_18 = s_lcd_backlight_ffffff80087ad198._8_2_;
  uStack_16 = s_lcd_backlight_ffffff80087ad198._10_4_;
  iVar4 = FUN_ffffff80082c7bd0(auStack_38,&uStack_20,&iStack_3c,1);
  if (iVar4 == 1) {
    iVar4 = iStack_3c;
    if (0x100 < iStack_3c) {
      iVar4 = 0x100;
    }
    *(int *)(lVar10 + 0x1730) = iVar4;
  }
  else {
    *(undefined4 *)(lVar10 + 0x1730) = 0xc5;
  }
LAB_ffffff80082cc970:
  iVar4 = FUN_ffffff80082cc260(param_1);
  if (iVar4 != 0) {
    auStack_38[0] = 0;
    FUN_ffffff800827cc18(&uStack_20,s_lcd_d_ffffff80087ad008,*(undefined4 *)(param_1 + 0x30));
    FUN_ffffff8008270600(lVar10 + 0xf0,0,0x120);
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_x_ffffff80087ad1a8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x174) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_y_ffffff80087ad1b0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x178) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_width_ffffff80087ad1b8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x17c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_height_ffffff80087ad1c8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x180) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_dclk_freq_ffffff80087ad1d8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x170) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_pwm_used_ffffff80087ad1e8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x188) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_pwm_ch_ffffff80087ad1f8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x18c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_pwm_freq_ffffff80087ad208,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 400) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_pwm_pol_ffffff80087ad218,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x194) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_if_ffffff80087ad228,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0xf0) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hbp_ffffff80087ad230,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1ac) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_ht_ffffff80087ad238,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1a4) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_vbp_ffffff80087ad240,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1a8) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_vt_ffffff80087ad248,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1a0) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hv_if_ffffff80087ad250,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0xf4) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_vspw_ffffff80087ad260,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1b0) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hspw_ffffff80087ad270,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1b4) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_lvds_if_ffffff80087ad280,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x104) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_lvds_mode_ffffff80087ad290,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x10c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_lvds_colordepth_ffffff80087ad2a0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x108) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_lvds_io_polarity_ffffff80087ad2b8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x110) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_cpu_if_ffffff80087ad2d0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x114) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_cpu_te_ffffff80087ad2e0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x118) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_cpu_mode_ffffff80087ad2f0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x134) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_frm_ffffff80087ad300,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1c4) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,&DAT_ffffff80087ad308,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x138) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_dsi_lane_ffffff80087ad318,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x13c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_dsi_format_ffffff80087ad328,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x140) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_dsi_eotp_ffffff80087ad338,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x144) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_dsi_te_ffffff80087ad348,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x14c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_dsi_port_num_ffffff80087ad358,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x11c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_tcon_mode_ffffff80087ad370,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x120) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_slave_tcon_num_ffffff80087ad380,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x130) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_slave_stop_pos_ffffff80087ad398,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x124) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_sync_pixel_num_ffffff80087ad3b0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x128) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_sync_line_num_ffffff80087ad3c8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 300) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0
                      (&uStack_20,s_lcd_tcon_en_odd_even_div_ffffff80087ad3e0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x150) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_fsync_en_ffffff80087ad400,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x160) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_fsync_act_time_ffffff80087ad410,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x164) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_fsync_dis_time_ffffff80087ad428,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x168) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_fsync_pol_ffffff80087ad440,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x16c) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hv_clk_phase_ffffff80087ad450,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1bc) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hv_sync_polarity_ffffff80087ad468,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1c0) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hv_srgb_seq_ffffff80087ad480,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0xf8) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_rb_swap_ffffff80087ad490,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x198) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hv_syuv_seq_ffffff80087ad4a0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0xfc) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_hv_syuv_fdly_ffffff80087ad4b0,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x100) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_interlace_ffffff80087ad4c8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1b8) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_gamma_en_ffffff80087ad4d8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1c8) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_cmap_en_ffffff80087ad4e8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x1cc) = auStack_38[0];
    }
    iVar4 = FUN_ffffff80082c7bd0(&uStack_20,s_lcd_xtal_freq_ffffff80087ad4f8,auStack_38,1);
    if (iVar4 == 1) {
      *(undefined4 *)(lVar10 + 0x184) = auStack_38[0];
    }
    FUN_ffffff80082c7bd0(&uStack_20,s_lcd_size_ffffff80087ad508,lVar10 + 0x1d4,2);
    FUN_ffffff80082c7bd0(&uStack_20,s_lcd_model_name_ffffff80087ad518,lVar10 + 0x1dc,2);
    *(int *)(lVar10 + 0x210) = *(int *)(lVar10 + 0x1c8);
    *(int *)(lVar10 + 0x614) = *(int *)(lVar10 + 0x1cc);
    if (*(int *)(lVar10 + 0x1cc) != 0 || *(int *)(lVar10 + 0x1c8) != 0) {
      *(undefined4 *)(lVar10 + 0x12e0) = 1;
    }
    if (((*(int *)(lVar10 + 0xf0) == 4) && (*(int *)(lVar10 + 0x120) == 4)) &&
       (*(int *)(lVar10 + 0x11c) == 0)) {
      iVar4 = *(int *)(lVar10 + 0x170) << 1;
      *(int *)(lVar10 + 0x170) = iVar4;
      *(int *)(lVar10 + 0x174) = *(int *)(lVar10 + 0x174) << 1;
      *(int *)(lVar10 + 0x1a4) = *(int *)(lVar10 + 0x1a4) << 1;
      *(int *)(lVar10 + 0x1ac) = *(int *)(lVar10 + 0x1ac) << 1;
      *(int *)(lVar10 + 0x1b4) = *(int *)(lVar10 + 0x1b4) << 1;
    }
    else {
      iVar4 = *(int *)(lVar10 + 0x170);
    }
    *(int *)(param_1 + 0x50) = iVar4 * 1000;
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(lVar10 + 0x174);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(lVar10 + 0x178);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(lVar10 + 0x1a4);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(lVar10 + 0x1b4);
    *(int *)(param_1 + 100) = *(int *)(lVar10 + 0x1ac) - *(int *)(lVar10 + 0x1b4);
    *(int *)(param_1 + 0x68) =
         (*(int *)(lVar10 + 0x1a4) - *(int *)(lVar10 + 0x1ac)) - *(int *)(lVar10 + 0x174);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(lVar10 + 0x1a0);
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(lVar10 + 0x1b0);
    *(int *)(param_1 + 0x74) = *(int *)(lVar10 + 0x1a8) - *(int *)(lVar10 + 0x1b0);
    *(int *)(param_1 + 0x78) =
         (*(int *)(lVar10 + 0x1a0) - *(int *)(lVar10 + 0x1a8)) - *(int *)(lVar10 + 0x178);
  }
  FUN_ffffff80082cc328(param_1);
  iVar4 = FUN_ffffff80082cc260(param_1);
  if (iVar4 != 0) {
    if (*(int *)(lVar10 + 0x188) != 0) {
      *(undefined4 *)(lVar10 + 0x1960) = *(undefined4 *)(lVar10 + 0x18c);
      *(undefined4 *)(lVar10 + 0x1964) = *(undefined4 *)(lVar10 + 0x194);
      uVar8 = FUN_ffffff80082c8840(*(undefined4 *)(lVar10 + 0x18c));
      *(undefined8 *)(lVar10 + 0x1958) = uVar8;
      uVar5 = *(uint *)(lVar10 + 400);
      if (uVar5 == 0) {
        uVar14 = 1000000;
        uVar9 = 1000000;
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_lcd_init_ffffff80086cbfe8,0xaef);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad528,*(undefined4 *)(param_1 + 0x30));
        uVar8 = *(undefined8 *)(lVar10 + 0x1958);
      }
      else {
        uVar14 = 0;
        if (uVar5 != 0) {
          uVar14 = 1000000000 / uVar5;
        }
        uVar9 = (ulong)uVar14;
      }
      uVar13 = *(uint *)(lVar10 + 0x1730) * uVar9;
      FUN_ffffff80082c8cb0(uVar8,*(undefined4 *)(lVar10 + 0x1964));
      *(uint *)(lVar10 + 0x1968) = uVar14;
      *(int *)(lVar10 + 0x196c) = (int)(uVar13 >> 8);
      FUN_ffffff80082c8b88(*(undefined8 *)(lVar10 + 0x1958),uVar13 >> 8 & 0xffffffff,uVar9);
    }
    lVar12 = *(long *)(param_1 + 0xd0);
    if (lVar12 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_init_ffffff80086cbff8,0x1ed);
      FUN_ffffff80080fcfec(&DAT_ffffff80087acfb0);
    }
    else {
      iVar4 = FUN_ffffff80082ca668();
      if (iVar4 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_lcd_clk_init_ffffff80086cbff8,0x1f1);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ad548,*(undefined4 *)(param_1 + 0x30));
      }
      uVar8 = FUN_ffffff800830e240(*(undefined8 *)(lVar12 + 0x1978));
      *(undefined8 *)(lVar12 + 0x1998) = uVar8;
      uVar8 = FUN_ffffff800830e240(*(undefined8 *)(lVar12 + 0x1980));
      *(undefined8 *)(lVar12 + 0x19b0) = uVar8;
      uVar8 = FUN_ffffff800830e240(*(undefined8 *)(lVar12 + 0x1988));
      *(undefined8 *)(lVar12 + 0x19a0) = uVar8;
      uVar8 = FUN_ffffff800830e240(*(undefined8 *)(lVar12 + 0x1990));
      *(undefined8 *)(lVar12 + 0x19a8) = uVar8;
    }
    uVar5 = 0;
    puVar11 = (uint *)(lVar10 + 0x214);
    do {
      uVar1 = uVar5 << 0x10;
      uVar2 = uVar5 | uVar5 << 8;
      uVar14 = uVar5 << 0x18;
      uVar5 = uVar5 + 1;
      *puVar11 = uVar1 | uVar14 | uVar2;
      puVar11 = puVar11 + 1;
    } while (uVar5 != 0x100);
  }
  return 0;
}

