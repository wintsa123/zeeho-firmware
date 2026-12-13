// 功能：功能未能确认；可见使用数据同步屏障、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80083f5860
// address: 0xffffff80083f5860
// body: available
// range: 0xffffff80083f5860-0xffffff80083f597b inclusive
// range: 0xffffff80083f5980-0xffffff80083f5c7b inclusive
// range: 0xffffff80083f5c80-0xffffff80083f6177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083f5860(long param_1)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  uint *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined8 *puVar20;
  
  FUN_ffffff8008014090();
  pbVar10 = (byte *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,5);
  if ((pbVar10 == (byte *)0x0) || ((byte *)0xfffffffffffff000 < pbVar10)) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087ca6d8,s_sunxi_spi_slave_task_ffffff80086f5010,0x77a,
               (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
    return 0xfffffff4;
  }
  lVar1 = param_1 + 0xae8;
  FUN_ffffff800802e9d0(9,2);
  iVar16 = 0x7ffffff;
LAB_ffffff80083f58e0:
  cVar6 = FUN_ffffff8008042b98();
  do {
    if (cVar6 != '\0') {
      uVar12 = FUN_ffffff8008683c10(lVar1);
      *(undefined4 *)(param_1 + 0xad0) = 1;
      FUN_ffffff8008684008(lVar1,uVar12);
      FUN_ffffff8008151e68(pbVar10);
      return 0;
    }
    FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x14) = 0x3f77;
    FUN_ffffff80083f15b0(0x1000100,*(undefined8 *)(param_1 + 0x10));
    FUN_ffffff80083f14d8(0x701,*(undefined8 *)(param_1 + 0x10));
    FUN_ffffff80083f1668(5,*(undefined8 *)(param_1 + 0x10));
    FUN_ffffff80083f4b30(0,0,0,*(undefined8 *)(param_1 + 0x10));
    if ((DAT_ffffff8008a5ae58 >> 3 & 1) == 0) {
      lVar14 = sp_el0;
      *(undefined8 *)(lVar14 + 0x18) = 1;
      DataMemoryBarrier(2,3);
      FUN_ffffff800867fc20();
    }
    else {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cab40,s_sunxi_spi_slave_task_ffffff80086f5010,0x788,
                 (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
      lVar14 = sp_el0;
      *(undefined8 *)(lVar14 + 0x18) = 1;
      DataMemoryBarrier(2,3);
      FUN_ffffff800867fc20();
    }
    if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cab88,s_sunxi_spi_slave_task_ffffff80086f5010,0x78c,
                 (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
    }
    pbVar18 = pbVar10;
LAB_ffffff80083f5988:
    do {
      iVar7 = FUN_ffffff80083f1630(*(undefined8 *)(param_1 + 0x10));
      if (iVar7 == 0) {
        iVar16 = iVar16 + -1;
        if (iVar16 != 0) goto LAB_ffffff80083f5988;
      }
      DataSynchronizationBarrier(3,1,0);
      pbVar19 = pbVar18 + 1;
      *pbVar18 = *(byte *)(*(long *)(param_1 + 0x10) + 0x300);
      pbVar18 = pbVar19;
    } while (pbVar10 + 5 != pbVar19);
    if (iVar16 == 0) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cabc8,s_sunxi_spi_slave_task_ffffff80086f5010,0x795,
                 (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
      FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
      goto LAB_ffffff80083f58e0;
    }
    if (*(int *)(param_1 + 0xa9c) < 0) break;
    puVar11 = (uint *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0xc);
    uVar9 = DAT_ffffff8008a5ae58;
    if ((puVar11 == (uint *)0x0) || ((uint *)0xfffffffffffff000 < puVar11)) {
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cae00,s_sunxi_spi_slave_handle_head_ffffff80086f5028,0x749);
    }
    else {
      bVar2 = pbVar10[2];
      bVar3 = pbVar10[1];
      bVar4 = pbVar10[3];
      bVar5 = *pbVar10;
      puVar11[2] = (uint)pbVar10[4];
      *puVar11 = (uint)bVar5;
      puVar11[1] = (uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4;
      if ((uVar9 >> 3 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087cac00,s_sunxi_spi_slave_handle_head_ffffff80086f5028,0x753,
                   (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
      }
      **(undefined8 **)(param_1 + 0xb28) = puVar11;
      if ((int)puVar11[2] < 0x41) {
        if (*puVar11 == 1) {
          if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087cac68,s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,0x709,
                       (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
          }
          lVar14 = *(long *)(param_1 + 0xb28);
          uVar12 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x18);
          *(undefined8 *)(lVar14 + 8) = uVar12;
          uVar13 = (*(long **)(param_1 + 0xb28))[1];
          if ((uVar13 == 0) || (0xfffffffffffff000 < uVar13)) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087cae00,s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,0x70c)
            ;
          }
          else {
            *(char *)(uVar13 + 0x10) = (char)*(undefined4 *)(**(long **)(param_1 + 0xb28) + 8);
            lVar14 = *(long *)(*(long *)(param_1 + 0xb28) + 8);
            uVar12 = FUN_ffffff8008150d68(*(undefined1 *)(lVar14 + 0x10),0x24080c0);
            *(undefined8 *)(lVar14 + 8) = uVar12;
            uVar13 = *(ulong *)(*(long *)(*(long *)(param_1 + 0xb28) + 8) + 8);
            if ((uVar13 == 0) || (0xfffffffffffff000 < uVar13)) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087cae00,s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,
                         0x714);
            }
            else {
              *(undefined4 *)(param_1 + 0xaf0) = 0;
              FUN_ffffff80083f1668
                        (*(byte *)(*(long *)(*(long *)(param_1 + 0xb28) + 8) + 0x10) >> 1,
                         *(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f14d8(0x701,*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f4b30(0,0,0,*(undefined8 *)(param_1 + 0x10));
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087cac90,s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,
                           0x71f,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
              }
              if (*(char *)(*(long *)(*(long *)(param_1 + 0xb28) + 8) + 0x10) == '\0') {
LAB_ffffff80083f5cd0:
                if (*(int *)(param_1 + 0xa9c) < 0) {
                  FUN_ffffff80080fcfec
                            (&DAT_ffffff80087cab18,s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,
                             0x72d,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
                  FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
                }
                else if (((DAT_ffffff8008a5ae58 >> 2 & 1) != 0) &&
                        (FUN_ffffff80080fcfec
                                   (&DAT_ffffff80087cacc0,
                                    s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,0x733),
                        (DAT_ffffff8008a5ae58 >> 2 & 1) != 0)) {
                  lVar14 = *(long *)(*(long *)(param_1 + 0xb28) + 8);
                  FUN_ffffff80083f5740(*(undefined8 *)(lVar14 + 8),*(undefined1 *)(lVar14 + 0x10));
                }
              }
              else {
                iVar7 = 0;
                iVar17 = 0x7ffffff;
LAB_ffffff80083f5c88:
                do {
                  iVar8 = FUN_ffffff80083f1630(*(undefined8 *)(param_1 + 0x10));
                  if (iVar8 == 0) {
                    iVar17 = iVar17 + -1;
                    if (iVar17 != 0) goto LAB_ffffff80083f5c88;
                  }
                  DataSynchronizationBarrier(3,1,0);
                  *(undefined1 *)
                   (*(long *)(*(long *)(*(long *)(param_1 + 0xb28) + 8) + 8) + (long)iVar7) =
                       *(undefined1 *)(*(long *)(param_1 + 0x10) + 0x300);
                  iVar7 = iVar7 + 1;
                } while (iVar7 < (int)(uint)*(byte *)(*(long *)(*(long *)(param_1 + 0xb28) + 8) +
                                                     0x10));
                if (iVar17 != 0) goto LAB_ffffff80083f5cd0;
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087cabc8,s_sunxi_spi_slave_cpu_rx_config_ffffff80086f5048,
                           0x728,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
                FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
              }
              DataSynchronizationBarrier(3,2,0);
              *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x14) = 0x3f77;
              FUN_ffffff80083f1520(0x1700,*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f15b0(0x1000100,*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff8008151e68(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0xb28) + 8) + 8));
            }
            FUN_ffffff8008151e68(*(undefined8 *)(*(long *)(param_1 + 0xb28) + 8));
          }
        }
        else if (*puVar11 == 3) {
          if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087cac68,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,0x6c6,
                       (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
          }
          puVar20 = *(undefined8 **)(param_1 + 0xb28);
          if ((code *)puVar20[2] == (code *)0x0) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087cacf0,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,0x6cf,
                       (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
          }
          else {
            uVar12 = (*(code *)puVar20[2])(*puVar20);
            puVar20[1] = uVar12;
            uVar13 = *(ulong *)(*(long *)(param_1 + 0xb28) + 8);
            if ((uVar13 == 0) || (0xfffffffffffff000 < uVar13)) {
              FUN_ffffff80080fcfec
                        (&DAT_ffffff80087cae20,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,
                         0x6ca,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
            }
            else {
              *(undefined4 *)(param_1 + 0xaf0) = 0;
              DataSynchronizationBarrier(3,2,0);
              *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x14) = 0x3f77;
              FUN_ffffff80083f1520(1,*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f4b30(0,0,0,*(undefined8 *)(param_1 + 0x10));
              FUN_ffffff80083f14d8(0x1700,*(undefined8 *)(param_1 + 0x10));
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087cad20,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,
                           0x6db,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
              }
              uVar12 = FUN_ffffff8008683c10(lVar1);
              if (0 < *(int *)(**(long **)(param_1 + 0xb28) + 8)) {
                iVar7 = 0;
                iVar17 = 0x7ffffff;
                lVar14 = *(long *)(param_1 + 0x10);
                do {
                  while (uVar9 = FUN_ffffff80083f15f8(lVar14), 0x3f < uVar9) {
                    iVar17 = iVar17 + -1;
                    if (iVar17 == 0) {
                      if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                        FUN_ffffff80080fcfec
                                  (&DAT_ffffff80087cad50,
                                   s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,0x6e1,
                                   (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
                      }
                      goto LAB_ffffff80083f5e9c;
                    }
                    lVar14 = *(long *)(param_1 + 0x10);
                  }
                  DataSynchronizationBarrier(3,2,0);
                  plVar15 = *(long **)(param_1 + 0xb28);
                  lVar14 = *(long *)(param_1 + 0x10);
                  *(undefined1 *)(lVar14 + 0x200) =
                       *(undefined1 *)(*(long *)plVar15[1] + (long)iVar7);
                  iVar7 = iVar7 + 1;
                } while (iVar7 < *(int *)(*plVar15 + 8));
              }
              FUN_ffffff8008684008(lVar1,uVar12);
              if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087cad80,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,
                           0x6e9,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
              }
              lVar14 = FUN_ffffff8008680938(param_1 + 0xaf0,0x4e2);
              if (lVar14 == 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087cadb0,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,
                           0x6f0,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
              }
              else if (*(int *)(param_1 + 0xa9c) < 0) {
                FUN_ffffff80080fcfec
                          (&DAT_ffffff80087cab18,s_sunxi_spi_slave_cpu_tx_config_ffffff80086f5068,
                           0x6f4,(long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
              }
            }
          }
LAB_ffffff80083f5e9c:
          DataSynchronizationBarrier(3,2,0);
          *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x14) = 0x3f77;
          FUN_ffffff80083f1520(0x1700,*(undefined8 *)(param_1 + 0x10));
          FUN_ffffff80083f15b0(0x1000100,*(undefined8 *)(param_1 + 0x10));
          FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
          FUN_ffffff8008151e68(**(undefined8 **)(*(long *)(param_1 + 0xb28) + 8));
          FUN_ffffff8008151e68(*(undefined8 *)(*(long *)(param_1 + 0xb28) + 8));
        }
        else if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087cadd8,s_sunxi_spi_slave_handle_head_ffffff80086f5028,0x762,
                     (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
        }
      }
      else if ((DAT_ffffff8008a5ae58 >> 3 & 1) != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff80087cac30,s_sunxi_spi_slave_handle_head_ffffff80086f5028,0x758,
                   (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
      }
      FUN_ffffff8008151e68(puVar11);
    }
    DataSynchronizationBarrier(3,2,0);
    *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x14) = 0x3f77;
    FUN_ffffff80083f1520(1,*(undefined8 *)(param_1 + 0x10));
    FUN_ffffff80083f1520(0x1700,*(undefined8 *)(param_1 + 0x10));
    FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
    cVar6 = FUN_ffffff8008042b98();
  } while( true );
  FUN_ffffff80080fcfec
            (&DAT_ffffff80087cab18,s_sunxi_spi_slave_task_ffffff80086f5010,0x799,
             (long)*(short *)(*(long *)(param_1 + 8) + 0x2c0));
  FUN_ffffff80083f1b10(*(undefined8 *)(param_1 + 0x10));
  goto LAB_ffffff80083f58e0;
}

