// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80083ef5e8
// address: 0xffffff80083ef5e8
// body: available
// range: 0xffffff80083ef5e8-0xffffff80083efa43 inclusive
// range: 0xffffff80083efa48-0xffffff80083efb63 inclusive
// range: 0xffffff80083efb68-0xffffff80083efbfb inclusive
// range: 0xffffff80083efc00-0xffffff80083efc1b inclusive
// range: 0xffffff80083efc20-0xffffff80083efc53 inclusive
// range: 0xffffff80083efc58-0xffffff80083efcfb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083ef5e8(long *param_1)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  int local_8 [2];
  
  FUN_ffffff8008014090();
  lVar18 = *param_1;
  if (lVar18 == 0) {
    return 0xffffffed;
  }
  lVar16 = param_1[0x46];
  if (lVar16 == 0) {
LAB_ffffff80083ef6cc:
    uVar13 = (uint)*(ushort *)((long)param_1 + 0x2c2);
  }
  else {
    uVar7 = FUN_ffffff800846dd50(lVar16,s_cs_gpios_ffffff80087c90c0,s__gpio_cells_ffffff80087a9830);
    uVar9 = (uint)*(ushort *)((long)param_1 + 0x2c2);
    if ((int)(uint)*(ushort *)((long)param_1 + 0x2c2) < (int)uVar7) {
      uVar9 = uVar7;
    }
    uVar13 = uVar9 & 0xffff;
    *(ushort *)((long)param_1 + 0x2c2) = (ushort)uVar9;
    if ((uVar7 + 2 & 0xfffffffd) != 0) {
      if ((int)uVar7 < 0) {
        return (ulong)uVar7;
      }
      lVar11 = FUN_ffffff80083798c8(param_1,(ulong)(ushort)uVar9 << 2,0x24080c0);
      param_1[0x8f] = lVar11;
      if (lVar11 == 0) {
        return 0xfffffff4;
      }
      uVar1 = *(ushort *)((long)param_1 + 0x2c2);
      uVar13 = (uint)uVar1;
      iVar10 = 0;
      if (uVar1 != 0) {
        do {
          *(undefined4 *)(lVar11 + (long)iVar10 * 4) = 0xfffffffe;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)uVar1);
      }
      uVar14 = 0;
      if (uVar7 != 0) {
        do {
          uVar8 = FUN_ffffff80082aee78(lVar16,s_cs_gpios_ffffff80087c90c0,uVar14 & 0xffffffff,0);
          *(undefined4 *)(lVar11 + uVar14 * 4) = uVar8;
          uVar14 = uVar14 + 1;
        } while ((int)uVar14 < (int)uVar7);
        goto LAB_ffffff80083ef6cc;
      }
    }
  }
  if (uVar13 == 0) {
    return 0xffffffea;
  }
  if ((short)param_1[0x58] < 0) {
    if (param_1[0x46] != 0) {
      sVar6 = FUN_ffffff800846bdf0(param_1[0x46],&DAT_ffffff80087c90d0);
      *(short *)(param_1 + 0x58) = sVar6;
      if (-1 < sVar6) goto LAB_ffffff80083ef6dc;
    }
    Hint_Prefetch(0xffffff8008a59d60,2,0,1);
    do {
      iVar10 = DAT_ffffff8008a59d60 + -1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(0xffffff8008a59d60,0x10);
      if (bVar3) {
        cVar2 = ExclusiveMonitorsStatus();
        DAT_ffffff8008a59d60 = iVar10;
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    *(short *)(param_1 + 0x58) = (short)iVar10;
  }
LAB_ffffff80083ef6dc:
  param_1[0x7c] = (long)(param_1 + 0x7c);
  param_1[0x7d] = (long)(param_1 + 0x7c);
  *(undefined2 *)(param_1 + 0x7b) = 0;
  *(undefined2 *)((long)param_1 + 0x3da) = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  *(undefined2 *)((long)param_1 + 0x312) = 0;
  FUN_ffffff8008071340
            (param_1 + 99,s__master_>bus_lock_mutex_ffffff80087c90d8,&DAT_ffffff8008ad1f40);
  FUN_ffffff8008071340(param_1 + 0x5d,s__master_>io_mutex_ffffff80087c90f0,&DAT_ffffff8008ad1f40);
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  FUN_ffffff800806d8e8(param_1 + 0x81,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008ad1f40);
  if (param_1[0x84] == 0) {
    param_1[0x84] = 0x7fffffff;
  }
  FUN_ffffff80083701e0(param_1,s_spi_u_ffffff80087c9108,(long)(short)param_1[0x58]);
  uVar9 = FUN_ffffff8008371e00(param_1);
  uVar14 = (ulong)uVar9;
  if ((int)uVar9 < 0) {
    return uVar14;
  }
  if (param_1[0x6a] == 0) {
    param_1[0x6a] = (long)FUN_ffffff80083efda0;
    if (param_1[0x86] == 0) {
      param_1[0x86] = (long)FUN_ffffff80083ede28;
    }
    *(undefined1 *)((long)param_1 + 0x3fa) = 0;
    *(undefined1 *)((long)param_1 + 0x3f9) = 0;
    local_8[0] = 99;
    FUN_ffffff80080431a0
              (param_1 + 0x6e,s___master_>kworker__>lock_ffffff80087c9138,&DAT_ffffff8008ad1f40);
    lVar18 = param_1[10];
    if (lVar18 == 0) {
      lVar18 = param_1[2];
    }
    uVar14 = FUN_ffffff8008042fb0
                       (FUN_ffffff80080431e8,param_1 + 0x6e,0xffffffff,
                        s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar18);
    if (uVar14 < 0xfffffffffffff001) {
      FUN_ffffff8008050330();
      param_1[0x75] = uVar14;
      param_1[0x78] = 0;
      param_1[0x79] = 0;
      param_1[0x76] = (long)(param_1 + 0x76);
      param_1[0x7a] = 0;
      param_1[0x77] = (long)(param_1 + 0x76);
      param_1[0x78] = (long)FUN_ffffff80083eec48;
      if (*(char *)((long)param_1 + 0x3fb) != '\0') {
        FUN_ffffff80083717d0(param_1,s_will_run_message_pump_with_realt_ffffff80087c9158);
        FUN_ffffff800804f088(param_1[0x75],1,local_8);
      }
LAB_ffffff80083efb08:
      uVar14 = 0;
      *(undefined1 *)(param_1 + 0x6d) = 1;
      uVar12 = FUN_ffffff80083ecf98(param_1);
      if ((int)uVar12 == 0) goto LAB_ffffff80083ef794;
      FUN_ffffff8008371618(param_1,s_problem_starting_queue_ffffff80087c91a8);
      FUN_ffffff80083ef3d8(param_1);
    }
    else {
      param_1[0x75] = uVar14;
      FUN_ffffff8008371618(param_1,s_failed_to_create_message_pump_ta_ffffff80087c9320);
      uVar12 = param_1[0x75];
      if ((int)uVar12 == 0) goto LAB_ffffff80083efb08;
      FUN_ffffff8008371618(param_1,s_problem_initializing_queue_ffffff80087c9188);
    }
    uVar14 = uVar12 & 0xffffffff;
    FUN_ffffff8008370b40(param_1);
  }
  else {
    FUN_ffffff80083717d0(lVar18,s_master_is_unqueued__this_is_depr_ffffff80087c9110);
LAB_ffffff80083ef794:
    *(undefined2 *)(param_1 + 0x91) = 0;
    *(undefined2 *)((long)param_1 + 0x48a) = 0;
    FUN_ffffff8008681820(&DAT_ffffff8008a59d38);
    plVar4 = DAT_ffffff8008a59d70;
    param_1[0x56] = (long)&DAT_ffffff8008a59d68;
    plVar5 = param_1 + 0x56;
    param_1[0x57] = (long)DAT_ffffff8008a59d70;
    DAT_ffffff8008a59d70 = plVar5;
    *plVar4 = (long)(param_1 + 0x56);
    for (puVar15 = DAT_ffffff8008a59d78; (undefined8 **)puVar15 != &DAT_ffffff8008a59d78;
        puVar15 = (undefined8 *)*puVar15) {
      FUN_ffffff80083ef588(param_1,puVar15 + 2);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a59d38);
    if (param_1[0x46] != 0) {
      for (lVar18 = FUN_ffffff800846c038(param_1[0x46],0); lVar18 != 0;
          lVar18 = FUN_ffffff800846c038(param_1[0x46],lVar18)) {
        iVar10 = FUN_ffffff800826f530(3,lVar18 + 0x98);
        if (iVar10 == 0) {
          uVar12 = FUN_ffffff80083ed920(param_1);
          if (uVar12 == 0) {
            FUN_ffffff8008371618
                      (param_1,s_spi_device_alloc_error_for__s_ffffff80087c91c0,
                       *(undefined8 *)(lVar18 + 0x18));
          }
          else {
            iVar10 = FUN_ffffff800846c9a8(lVar18,uVar12 + 0x2d8,0x20);
            if (iVar10 < 0) {
              FUN_ffffff8008371618
                        (param_1,s_cannot_find_modalias_for__s_ffffff80087c91e0,
                         *(undefined8 *)(lVar18 + 0x18));
LAB_ffffff80083efb80:
              uVar17 = (ulong)iVar10;
              FUN_ffffff80083704c8(uVar12);
            }
            else {
              iVar10 = FUN_ffffff800846bb20(lVar18,&DAT_ffffff80087845c0,local_8,1,0);
              if (iVar10 < 0) {
                FUN_ffffff8008371618
                          (param_1,s__s_has_no_valid__reg__property___ffffff80087c9348,
                           *(undefined8 *)(lVar18 + 0x18),iVar10);
                goto LAB_ffffff80083efb80;
              }
              *(char *)(uVar12 + 700) = (char)local_8[0];
              lVar16 = FUN_ffffff800846b6f8(lVar18,s_spi_cpha_ffffff80087c9370,0);
              if (lVar16 != 0) {
                *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 1;
              }
              lVar16 = FUN_ffffff800846b6f8(lVar18,s_spi_cpol_ffffff80087c9200,0);
              if (lVar16 != 0) {
                *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 2;
              }
              lVar16 = FUN_ffffff800846b6f8(lVar18,s_spi_cs_high_ffffff80087c9210,0);
              if (lVar16 != 0) {
                *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 4;
              }
              lVar16 = FUN_ffffff800846b6f8(lVar18,s_spi_3wire_ffffff80087c9220,0);
              if (lVar16 != 0) {
                *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 0x10;
              }
              lVar16 = FUN_ffffff800846b6f8(lVar18,s_spi_lsb_first_ffffff80087c9230,0);
              if (lVar16 != 0) {
                *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 8;
              }
              iVar10 = FUN_ffffff800846bb20(lVar18,s_spi_tx_bus_width_ffffff80087c9240,local_8,1,0);
              if (-1 < iVar10) {
                if (local_8[0] == 2) {
                  *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 0x100;
                }
                else if (local_8[0] == 4) {
                  *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 0x200;
                }
                else if (local_8[0] != 1) {
                  FUN_ffffff8008371700(param_1,s_spi_tx_bus_width__d_not_supporte_ffffff80087c9258);
                }
              }
              iVar10 = FUN_ffffff800846bb20(lVar18,s_spi_rx_bus_width_ffffff80087c9280,local_8,1,0);
              if (-1 < iVar10) {
                if (local_8[0] == 2) {
                  *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 0x400;
                }
                else if (local_8[0] == 4) {
                  *(ushort *)(uVar12 + 0x2be) = *(ushort *)(uVar12 + 0x2be) | 0x800;
                }
                else if (local_8[0] != 1) {
                  FUN_ffffff8008371700(param_1,s_spi_rx_bus_width__d_not_supporte_ffffff80087c9298);
                }
              }
              iVar10 = FUN_ffffff800846bb20(lVar18,s_spi_max_frequency_ffffff80087c92c0,local_8,1,0)
              ;
              if (iVar10 < 0) {
                FUN_ffffff8008371618
                          (param_1,s__s_has_no_valid__spi_max_frequen_ffffff80087c9380,
                           *(undefined8 *)(lVar18 + 0x18),iVar10);
                goto LAB_ffffff80083efb80;
              }
              *(long *)(uVar12 + 0x230) = lVar18;
              *(int *)(uVar12 + 0x2b8) = local_8[0];
              iVar10 = FUN_ffffff80083ed768(uVar12);
              uVar17 = uVar12;
              if (iVar10 != 0) {
                FUN_ffffff8008371618
                          (param_1,s_spi_device_register_error__s_ffffff80087c92d8,
                           *(undefined8 *)(lVar18 + 0x18));
                goto LAB_ffffff80083efb80;
              }
            }
            if (uVar17 < 0xfffffffffffff001) goto LAB_ffffff80083ef828;
          }
          FUN_ffffff8008371700
                    (param_1,s_Failed_to_create_SPI_device_for___ffffff80087c92f8,
                     *(undefined8 *)(lVar18 + 0x18));
          FUN_ffffff800826f450(3,lVar18 + 0x98);
        }
LAB_ffffff80083ef828:
      }
    }
  }
  return uVar14;
}

