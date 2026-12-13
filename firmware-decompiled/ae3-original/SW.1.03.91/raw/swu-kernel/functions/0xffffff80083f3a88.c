// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083f3a88
// address: 0xffffff80083f3a88
// body: available
// range: 0xffffff80083f3a88-0xffffff80083f3c5b inclusive
// range: 0xffffff80083f3c60-0xffffff80083f3d8b inclusive
// range: 0xffffff80083f3d90-0xffffff80083f3e0b inclusive
// range: 0xffffff80083f3e10-0xffffff80083f3e83 inclusive
// range: 0xffffff80083f3e88-0xffffff80083f3e93 inclusive
// range: 0xffffff80083f3e98-0xffffff80083f3ecb inclusive
// range: 0xffffff80083f3ed0-0xffffff80083f3f03 inclusive
// range: 0xffffff80083f3f08-0xffffff80083f3f63 inclusive
// range: 0xffffff80083f3f68-0xffffff80083f3f7b inclusive
// range: 0xffffff80083f3f80-0xffffff80083f3f8b inclusive
// range: 0xffffff80083f3f90-0xffffff80083f4097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80083f3a88(long *param_1,long param_2)

{
  uint *puVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  uint local_4;
  
  FUN_ffffff8008014090();
  local_4 = 0;
  lVar9 = param_1[2];
  if (*(long *)(param_2 + 0x18) == 0) {
    if (*(char *)(param_2 + 8) != 'n' && *(char *)(param_2 + 8) != '\0') {
      uVar6 = FUN_ffffff8008329a90(0,param_2 + 8);
      if (0xfffffffffffff000 < uVar6) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087b4e30,s_spi_regulator_request_ffffff80086f4f08,0x27d,param_2 + 8)
        ;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087ca0a8,s_sunxi_spi_hw_init_ffffff80086f4f20,0x81d,
                   (long)*(short *)(param_1[1] + 0x2c0));
        return 0xffffffff;
      }
      *(ulong *)(param_2 + 0x18) = uVar6;
      if (uVar6 != 0) goto LAB_ffffff80083f3abc;
    }
  }
  else {
LAB_ffffff80083f3abc:
    iVar4 = FUN_ffffff8008329480();
    if (iVar4 != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c9f20,s_spi_regulator_enable_ffffff80086f4f38,0x293,param_2 + 8);
    }
  }
  lVar8 = *param_1;
  uVar6 = param_1[0x166];
  uVar5 = *(undefined4 *)(lVar8 + 8);
  if (uVar6 == 0) {
    if ((DAT_ffffff8008a5ae58 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca0d8,s_sunxi_spi_request_gpio_ffffff80086f4f50,0x7ca,
                 (long)*(short *)(param_1[1] + 0x2c0),*(undefined8 *)(lVar8 + 0x60));
      lVar8 = *param_1;
    }
    uVar6 = FUN_ffffff80082a0188(lVar8 + 0x10);
    param_1[0x166] = uVar6;
    if (0xfffffffffffff000 < uVar6) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca100,s_sunxi_spi_request_gpio_ffffff80086f4f50,1999,
                 (long)*(short *)(param_1[1] + 0x2c0),uVar6);
      goto LAB_ffffff80083f3ca8;
    }
  }
  iVar4 = FUN_ffffff80083f1a40(uVar6,s_default_ffffff800879d650,uVar5);
  if (iVar4 < 0) {
LAB_ffffff80083f3ca8:
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca140,s_sunxi_spi_hw_init_ffffff80086f4f20,0x823,
               (long)*(short *)(param_1[1] + 0x2c0));
    return 0xffffffff;
  }
  iVar4 = FUN_ffffff800846bb20
                    (*(undefined8 *)(*param_1 + 0x240),s_clock_frequency_ffffff80087b0308,&local_4,1
                     ,0);
  if (iVar4 < 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca270,s_sunxi_spi_hw_init_ffffff80086f4f20,0x829,
               (long)*(short *)(param_1[1] + 0x2c0));
    return 0xffffffff;
  }
  iVar4 = FUN_ffffff800846bb20
                    (*(undefined8 *)(*param_1 + 0x240),&DAT_ffffff80087ca2a8,(long)param_1 + 0xb1c,1
                     ,0);
  if ((iVar4 < 0) && ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca170,s_sunxi_spi_hw_init_ffffff80086f4f20,0x82f,
               (long)*(short *)(param_1[1] + 0x2c0));
  }
  uVar3 = local_4;
  uVar6 = FUN_ffffff800830c620(*(undefined8 *)(*param_1 + 0x240),0);
  param_1[4] = uVar6;
  if (uVar6 == 0) {
    uVar6 = 0;
    sVar2 = *(short *)(param_1[1] + 0x2c0);
  }
  else {
    if (uVar6 < 0xfffffffffffff001) {
      uVar6 = FUN_ffffff800830c620(*(undefined8 *)(*param_1 + 0x240),1);
      param_1[5] = uVar6;
      if (uVar6 == 0) {
        uVar6 = 0;
        sVar2 = *(short *)(param_1[1] + 0x2c0);
      }
      else {
        if (uVar6 < 0xfffffffffffff001) {
          iVar4 = FUN_ffffff8008310b98(uVar6,param_1[4]);
          if (iVar4 == 0) {
            uVar7 = FUN_ffffff800830e120(param_1[5],uVar3);
            iVar4 = FUN_ffffff80083113b8(param_1[5],uVar7);
            if (iVar4 == 0) {
              if ((DAT_ffffff8008a5ae58 & 1) != 0) {
                sVar2 = *(short *)(param_1[1] + 0x2c0);
                uVar5 = FUN_ffffff800830ed78(param_1[5]);
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087ca250,s_sunxi_spi_clk_init_ffffff80086f4f68,0x7fc,
                           (int)sVar2,uVar5);
              }
              lVar8 = param_1[5];
              iVar4 = FUN_ffffff800830e0c8(lVar8);
              if (iVar4 == 0) {
                iVar4 = FUN_ffffff800830eaa0(lVar8);
                if (iVar4 == 0) {
                  iVar4 = FUN_ffffff800830ed78(param_1[5]);
                  if (-1 < iVar4) {
                    puVar1 = (uint *)(lVar9 + 4);
                    DataSynchronizationBarrier(3,1,0);
                    DataSynchronizationBarrier(3,2,0);
                    *puVar1 = *puVar1 | 1;
                    if ((int)param_1[0x164] == 0) {
                      if ((*(uint *)(param_1 + 0x163) & 1) == 0) {
                        FUN_ffffff80083f1828(1,lVar9);
                      }
                      else {
                        FUN_ffffff80083f1828(0,lVar9);
                      }
                      FUN_ffffff80083f1458(lVar9);
                      FUN_ffffff80083f18d0
                                (10000000,iVar4,lVar9,*(undefined4 *)((long)param_1 + 0xb1c));
                      FUN_ffffff80083f39e8(0,lVar9);
                      FUN_ffffff80083f1498(lVar9);
                      DataSynchronizationBarrier(3,1,0);
                      DataSynchronizationBarrier(3,2,0);
                      *(uint *)(lVar9 + 8) = *(uint *)(lVar9 + 8) & 0xffffffbf;
                    }
                    else {
                      DataSynchronizationBarrier(3,1,0);
                      DataSynchronizationBarrier(3,2,0);
                      *puVar1 = *puVar1 & 0xfffffffd;
                      FUN_ffffff80083f39e8(0,lVar9);
                      FUN_ffffff80083f18d0
                                (local_4,iVar4,lVar9,*(undefined4 *)((long)param_1 + 0xb1c));
                      if (local_4 < 60000000) {
                        if (local_4 < 0x16e3601) {
                          FUN_ffffff80083f1368(1,0,lVar9);
                        }
                        else {
                          FUN_ffffff80083f1368(0,0,lVar9);
                        }
                      }
                      else {
                        FUN_ffffff80083f1368(0,1,lVar9);
                      }
                    }
                    FUN_ffffff80083f1b10(lVar9);
                    return 0;
                  }
                  goto LAB_ffffff80083f3be8;
                }
                FUN_ffffff8008310450(lVar8);
              }
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca2b0,s_sunxi_spi_clk_init_ffffff80086f4f68,0x7ff,
                         (long)*(short *)(param_1[1] + 0x2c0));
            }
            else {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087ca220,s_sunxi_spi_clk_init_ffffff80086f4f68,0x7f8,
                         (long)*(short *)(param_1[1] + 0x2c0));
            }
          }
          else {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087ca1e8,s_sunxi_spi_clk_init_ffffff80086f4f68,0x7f2,
                       (long)*(short *)(param_1[1] + 0x2c0),iVar4);
          }
          goto LAB_ffffff80083f3be8;
        }
        sVar2 = *(short *)(param_1[1] + 0x2c0);
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ca1a0,s_sunxi_spi_clk_init_ffffff80086f4f68,0x7eb,(long)sVar2,
                 param_1 + 0x14d,uVar6);
      goto LAB_ffffff80083f3be8;
    }
    uVar6 = uVar6 & 0xffffffff;
    sVar2 = *(short *)(param_1[1] + 0x2c0);
  }
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087ca1a0,s_sunxi_spi_clk_init_ffffff80086f4f68,0x7e4,(long)sVar2,
             param_1 + 0x14d,uVar6);
LAB_ffffff80083f3be8:
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087ca2e8,s_sunxi_spi_hw_init_ffffff80086f4f20,0x833,
             (long)*(short *)(param_1[1] + 0x2c0),param_1 + 0x14d);
  return 0xffffffff;
}

