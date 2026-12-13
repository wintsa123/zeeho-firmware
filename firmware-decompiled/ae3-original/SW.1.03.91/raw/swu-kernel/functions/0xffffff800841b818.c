// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800841b818
// address: 0xffffff800841b818
// body: available
// range: 0xffffff800841b818-0xffffff800841ba93 inclusive
// range: 0xffffff800841ba98-0xffffff800841bbcb inclusive
// range: 0xffffff800841bbd0-0xffffff800841bc9b inclusive
// range: 0xffffff800841bca0-0xffffff800841bddb inclusive
// range: 0xffffff800841bde0-0xffffff800841bf43 inclusive
// range: 0xffffff800841bf48-0xffffff800841c163 inclusive
// range: 0xffffff800841c168-0xffffff800841c717 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800841b818(undefined8 param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  undefined8 *puVar17;
  undefined1 *puVar18;
  long lVar19;
  long lVar20;
  uint *puVar21;
  ulong uVar22;
  byte local_10;
  byte local_f;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  bool local_8;
  undefined1 local_7;
  
  FUN_ffffff8008014090();
  uVar11 = FUN_ffffff8008683c10(param_2);
  if ((*(long *)(param_2 + 0x740) == 0) || (_DAT_ffffff8008ad211c == 0)) {
    FUN_ffffff80080fcfec(s_ERR__functoin_driver_is_not_exis_ffffff80087ce710);
    FUN_ffffff80080fcfec(s_or_udc_is_not_active__ffffff80087ce738);
    FUN_ffffff8008418c30();
    FUN_ffffff8008684008(param_2,uVar11);
    return 0;
  }
  uVar4 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
  uVar7 = FUN_ffffff800841d948(_DAT_ffffff8008ad20e0);
  uVar8 = FUN_ffffff800841e938(_DAT_ffffff8008ad20e0,2);
  uVar9 = FUN_ffffff800841e938(_DAT_ffffff8008ad20e0,3);
  uVar2 = *(ushort *)(*(long *)(*(long *)(param_2 + 0x9d8) + 0x10) + 0x504);
  DataSynchronizationBarrier(3,1,0);
  FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,0x80);
  FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,0x40);
  FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,0x10);
  FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,8);
  uVar16 = uVar7 & 0xffffff27;
  if (_DAT_ffffff8008ad2138 != 0) {
    FUN_ffffff80080fcfec
              (s_irq___02x_tx_irq__02x_rx_irq__02_ffffff80087ce750,uVar16,uVar8,uVar9,uVar2);
  }
  if ((uVar16 >> 2 & 1) != 0) {
    puVar17 = (undefined8 *)(param_2 + 0x18);
    FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,4);
    FUN_ffffff8008418c30();
    _DAT_ffffff8008ad2128 = 1;
    FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,0);
    FUN_ffffff800841ee18(_DAT_ffffff8008ad20e0);
    FUN_ffffff8008418d28(param_2,1);
    do {
      if (puVar17 != (undefined8 *)0x0) {
        puVar13 = (undefined8 *)*puVar17;
        while (puVar17 != puVar13) {
          FUN_ffffff80084184d0(puVar17,*puVar17,0xffffff98);
          puVar13 = (undefined8 *)*puVar17;
        }
      }
      puVar17 = puVar17 + 0x12;
    } while (puVar17 != (undefined8 *)(param_2 + 0x408));
    *(undefined4 *)(param_2 + 0x408) = 0;
    *(undefined4 *)(param_2 + 0x458) = 0;
    *(undefined4 *)(param_2 + 0x9c8) = 0;
    _DAT_ffffff8008ad2110 = 0;
    _DAT_ffffff8008ad2138 = 0;
    _DAT_ffffff8008ad213c = 0;
    FUN_ffffff8008684008(param_2,uVar11);
    FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_2 + 0xa30);
    return 1;
  }
  if (((((uVar16 >> 1 & 1) != 0) &&
       (FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,2), *(int *)(param_2 + 0x458) != 0)) &&
      (*(long *)(param_2 + 0x740) != 0)) && (*(long *)(*(long *)(param_2 + 0x740) + 0x38) != 0)) {
    FUN_ffffff8008683fb8(param_2);
    (**(code **)(*(long *)(param_2 + 0x740) + 0x38))(param_2 + 0x410);
    FUN_ffffff8008683b40(param_2);
    _DAT_ffffff8008ad2128 = 1;
  }
  if ((uVar7 & 1) != 0) {
    FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,1);
    if (*(int *)(param_2 + 0x458) != 0) {
      FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,param_2 + 0xa10);
      _DAT_ffffff8008ad2128 = 0;
      if (((*(int *)(param_2 + 0x458) != 0) && (*(long *)(param_2 + 0x740) != 0)) &&
         (*(long *)(*(long *)(param_2 + 0x740) + 0x30) != 0)) {
        FUN_ffffff8008683fb8(param_2);
        (**(code **)(*(long *)(param_2 + 0x740) + 0x30))(param_2 + 0x410);
        FUN_ffffff8008683b40(param_2);
        *(undefined4 *)(param_2 + 0x9c8) = 0;
        goto joined_r0xffffff800841b900;
      }
    }
    *(undefined4 *)(param_2 + 0x9c8) = 0;
  }
joined_r0xffffff800841b900:
  if ((uVar16 >> 5 & 1) != 0) {
    FUN_ffffff800841d998(_DAT_ffffff8008ad20e0,0x20);
    *(undefined4 *)(param_2 + 0x9c8) = 0;
    _DAT_ffffff8008ad2128 = 0;
  }
  if ((uVar8 & 1) == 0) goto switchD_ffffff800841bbc8_default;
  FUN_ffffff800841e9c0(_DAT_ffffff8008ad20e0,2,0);
  if (*(int *)(param_2 + 0x458) == 0) {
    iVar10 = FUN_ffffff800841ee90(_DAT_ffffff8008ad20e0);
    if (iVar10 != 3) {
      iVar10 = 2;
    }
    *(int *)(param_2 + 0x458) = iVar10;
  }
  puVar17 = (undefined8 *)(param_2 + 0x18);
  if (puVar17 == *(undefined8 **)(param_2 + 0x18)) {
    lVar19 = 0;
  }
  else {
    lVar19 = *(long *)(param_2 + 0x18);
  }
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,0);
  iVar10 = FUN_ffffff800841f2a8(_DAT_ffffff8008ad20e0,1);
  if (iVar10 != 0) {
    FUN_ffffff80080fcfec(s_ERR__ep0_stall_ffffff80087ce780);
    if (puVar17 != (undefined8 *)0x0) {
      puVar13 = *(undefined8 **)(param_2 + 0x18);
      while (puVar17 != puVar13) {
        FUN_ffffff80084184d0(puVar17,*puVar17,0xffffffe0);
        puVar13 = *(undefined8 **)(param_2 + 0x18);
      }
    }
    FUN_ffffff800841f3e8(_DAT_ffffff8008ad20e0,1);
    *(undefined4 *)(param_2 + 0x9c8) = 0;
    goto switchD_ffffff800841bbc8_default;
  }
  iVar10 = FUN_ffffff800841f520(_DAT_ffffff8008ad20e0);
  if (iVar10 != 0) {
    FUN_ffffff80080fcfec(s_handle_ep0__ep0_setup_end_ffffff80087ce790);
    if (puVar17 != (undefined8 *)0x0) {
      puVar13 = *(undefined8 **)(param_2 + 0x18);
      while (puVar17 != puVar13) {
        FUN_ffffff80084184d0(puVar17,*puVar17,0);
        puVar13 = *(undefined8 **)(param_2 + 0x18);
      }
    }
    FUN_ffffff800841f570(_DAT_ffffff8008ad20e0);
    *(undefined4 *)(param_2 + 0x9c8) = 0;
  }
  DataSynchronizationBarrier(3,1,0);
  switch(*(undefined4 *)(param_2 + 0x9c8)) {
  case 0:
    iVar10 = FUN_ffffff800841fb90(_DAT_ffffff8008ad20e0,1);
    if (iVar10 == 0) break;
    if (puVar17 == (undefined8 *)0x0) {
      uVar12 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,0);
    }
    else {
      while (puVar17 != *(undefined8 **)(param_2 + 0x18)) {
        FUN_ffffff80084184d0(puVar17,*puVar17,0xffffffb9);
      }
      uVar12 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,0);
    }
    iVar10 = FUN_ffffff800841d408(_DAT_ffffff8008ad20e0,1);
    if (iVar10 != 8) {
      uVar16 = 0;
      do {
        uVar16 = uVar16 + 1;
        iVar10 = FUN_ffffff800841d408(_DAT_ffffff8008ad20e0,1);
      } while (uVar16 < 0x10 && iVar10 != 8);
      if (uVar16 == 0x10) {
        FUN_ffffff80080fcfec(s_ERR__get_ep0_fifo_len_failed_ffffff80087ce7b0);
      }
    }
    iVar10 = FUN_ffffff800841e808(_DAT_ffffff8008ad20e0,uVar12,iVar10,&local_10);
    if (iVar10 != 8) {
      FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1,0);
      FUN_ffffff800841f330(_DAT_ffffff8008ad20e0,1);
      break;
    }
    uVar16 = (uint)local_10;
    bVar3 = (local_10 & 0x60) == 0;
    *(byte *)(param_2 + 0x9cc) =
         *(byte *)(param_2 + 0x9cc) & 0xf8 | *(byte *)(param_2 + 0x9cc) & 1 | bVar3 << 1 | 8;
    if (!bVar3) {
      FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1,0);
      uVar16 = (uint)local_10;
      goto LAB_ffffff800841bec0;
    }
    switch(local_f) {
    case 0:
      if ((local_10 & 0x1f) == 1) {
        local_8 = false;
        local_7 = 0;
      }
      else {
        if ((local_10 & 0x1f) != 0) {
          if ((local_10 & 0x1f) == 2) {
            if ((((byte)local_c & 0x7f) < 5) && (local_a < 3)) {
              uVar5 = FUN_ffffff800841dc00(_DAT_ffffff8008ad20e0);
              FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,(byte)local_c & 0x7f);
              if ((local_c & 0x7f) == 0) {
                uVar6 = FUN_ffffff800841f2a8(_DAT_ffffff8008ad20e0,1);
              }
              else if ((char)(byte)local_c < '\0') {
                DataSynchronizationBarrier(3,1,0);
                uVar6 = *(ushort *)(_DAT_ffffff8008ad2090 + 0x82) & 0x10;
              }
              else {
                DataSynchronizationBarrier(3,1,0);
                uVar6 = *(ushort *)(_DAT_ffffff8008ad2090 + 0x86) & 0x20;
              }
              local_8 = uVar6 != 0;
              local_7 = 0;
              FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar5);
              goto LAB_ffffff800841c260;
            }
          }
          break;
        }
        local_7 = 0;
        local_8 = true;
      }
LAB_ffffff800841c260:
      FUN_ffffff800826ffd8(0x53e3);
      FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1,0);
      uVar12 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,0);
      FUN_ffffff800841e758(_DAT_ffffff8008ad20e0,uVar12,local_a,&local_8);
      FUN_ffffff800841f9c0(_DAT_ffffff8008ad20e0,1);
      goto switchD_ffffff800841bbc8_default;
    case 1:
      if (-1 < (char)local_10) {
        FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
        if (local_10 == 0) {
          if (local_e == 0) {
            lVar19 = param_2 + 0x48;
            do {
              lVar14 = lVar19 + 0x90;
              FUN_ffffff8008419e38(lVar19,0,local_c & 0x80);
              lVar19 = lVar14;
            } while (lVar14 != param_2 + 0x438);
          }
          else {
LAB_ffffff800841bda4:
            *(ushort *)(param_2 + 0x9c0) = *(ushort *)(param_2 + 0x9c0) & 0xfffd;
          }
        }
        else if (local_10 != 1) {
          if (local_10 == 2) {
            if (local_e != 0) goto LAB_ffffff800841bda4;
            lVar19 = param_2 + 0x48;
            uVar6 = local_c & 0x80;
            do {
              if (*(char *)(lVar19 + 0x4c) == (char)local_c) {
                FUN_ffffff8008419e38(lVar19,0,uVar6);
              }
              lVar19 = lVar19 + 0x90;
            } while (param_2 + 0x438 != lVar19);
          }
          else {
            FUN_ffffff80080fcfec(s_PANIC___nonsupport_set_feature_r_ffffff80087ce808);
            FUN_ffffff800841f330(_DAT_ffffff8008ad20e0,1);
          }
        }
switchD_ffffff800841bbc8_caseD_4:
        *(undefined4 *)(param_2 + 0x9c8) = 0;
        goto switchD_ffffff800841bbc8_default;
      }
      FUN_ffffff80080fcfec(s_USB_REQ_CLEAR_FEATURE__ffffff80087ce7d0);
      FUN_ffffff80080fcfec(s_data_is_not_host_to_device_ffffff80087ce7e8);
      uVar16 = (uint)local_10;
      break;
    default:
      FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1,0);
      uVar16 = (uint)local_10;
      break;
    case 3:
      if (-1 < (char)local_10) {
        if (local_10 == 0) {
          if (local_e == 2) {
            if (local_c == 0x200) {
              FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
              DAT_ffffff8008ad2141 = 2;
              DAT_ffffff8008ad212c = '\x03';
              *(undefined4 *)(param_2 + 0x9c8) = 3;
              goto switchD_ffffff800841bbc8_default;
            }
            if (local_c < 0x201) {
              if (local_c == 0x100) {
                FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
                DAT_ffffff8008ad212c = '\x03';
                *(undefined4 *)(param_2 + 0x9c8) = 3;
                DAT_ffffff8008ad2141 = 1;
                goto switchD_ffffff800841bbc8_default;
              }
            }
            else {
              if (local_c == 0x300) {
                FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
                DAT_ffffff8008ad2141 = 3;
                DAT_ffffff8008ad212c = '\x03';
                *(undefined4 *)(param_2 + 0x9c8) = 3;
                goto switchD_ffffff800841bbc8_default;
              }
              if (local_c == 0x400) {
                FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
                DAT_ffffff8008ad212c = '\x03';
                *(undefined4 *)(param_2 + 0x9c8) = 3;
                DAT_ffffff8008ad2141 = 4;
                goto switchD_ffffff800841bbc8_default;
              }
            }
          }
          FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
          *(ushort *)(param_2 + 0x9c0) = *(ushort *)(param_2 + 0x9c0) | 2;
        }
        else if (local_10 == 1) {
          FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1,1);
        }
        else if (local_10 == 2) {
          lVar19 = param_2 + 0x48;
          uVar6 = local_c & 0x80;
          FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
          do {
            if (*(char *)(lVar19 + 0x4c) == (byte)local_c) {
              FUN_ffffff8008419e38(lVar19,1,uVar6);
            }
            lVar19 = lVar19 + 0x90;
          } while (lVar19 != param_2 + 0x438);
        }
        else {
          FUN_ffffff80080fcfec(s_PANIC___nonsupport_set_feature_r_ffffff80087ce808);
          FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
          FUN_ffffff800841f330(_DAT_ffffff8008ad20e0,1);
        }
        goto switchD_ffffff800841bbc8_caseD_4;
      }
      FUN_ffffff80080fcfec(s_USB_REQ_SET_FEATURE__data_is_not_ffffff80087ce838);
      uVar16 = (uint)local_10;
      break;
    case 5:
      if (local_10 == 0) {
        *(uint *)(param_2 + 0x408) = local_e & 0x7f;
        FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
        *(undefined4 *)(param_2 + 0x9c8) = 3;
        DAT_ffffff8008ad212c = '\x05';
        goto switchD_ffffff800841bbc8_default;
      }
      break;
    case 9:
      if (local_10 != 0) break;
LAB_ffffff800841c114:
      *(byte *)(param_2 + 0x9cc) = *(byte *)(param_2 + 0x9cc) | 4;
      goto LAB_ffffff800841bec4;
    case 0xb:
      if (local_10 == 1) goto LAB_ffffff800841c114;
    }
LAB_ffffff800841bec0:
    if (uVar16 >> 7 == 0) {
LAB_ffffff800841bec4:
      *(undefined4 *)(param_2 + 0x9c8) = 2;
    }
    else {
      *(undefined4 *)(param_2 + 0x9c8) = 1;
    }
    if (*(long *)(param_2 + 0x740) != 0) {
      FUN_ffffff8008683fb8(param_2);
      iVar10 = (**(code **)(*(long *)(param_2 + 0x740) + 0x20))(param_2 + 0x410,&local_10);
      FUN_ffffff8008683b40(param_2);
      bVar1 = *(byte *)(param_2 + 0x9cc);
      if (iVar10 < 0) {
        if ((bVar1 >> 2 & 1) != 0) {
          FUN_ffffff80080fcfec(s_ERR__config_change__02x_fail__d__ffffff80087ce870,local_f,iVar10);
          break;
        }
        if (iVar10 == -0x5f) {
          FUN_ffffff80080fcfec(s_ERR__Operation_not_supported_ffffff80087ce898);
        }
        else {
          FUN_ffffff80080fcfec(s_ERR__dev_>driver_>setup_failed____ffffff80087ce8b8,iVar10);
        }
        FUN_ffffff800826ffd8(0x53e3);
        FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
        FUN_ffffff800841f330(_DAT_ffffff8008ad20e0,1);
        *(undefined4 *)(param_2 + 0x9c8) = 0;
      }
      else if ((bVar1 >> 3 & 1) != 0) {
        *(byte *)(param_2 + 0x9cc) = bVar1 & 0xf7;
      }
      if ((local_f & 0xfd) == 9) {
        FUN_ffffff800841faa8(_DAT_ffffff8008ad20e0,1);
      }
    }
    break;
  case 1:
    iVar10 = FUN_ffffff800841fc10(_DAT_ffffff8008ad20e0,1);
    if (lVar19 != 0 && iVar10 == 0) {
      FUN_ffffff8008419c48(puVar17,lVar19);
    }
    break;
  case 2:
    iVar10 = FUN_ffffff800841fb90(_DAT_ffffff8008ad20e0,1);
    if (iVar10 != 0 && lVar19 != 0) {
      FUN_ffffff800841ae28(puVar17,lVar19);
    }
    break;
  case 3:
    if (DAT_ffffff8008ad212c == '\x03') {
      switch(DAT_ffffff8008ad2141) {
      case 1:
        FUN_ffffff800841dd30(_DAT_ffffff8008ad20e0);
        break;
      case 2:
        FUN_ffffff800841dce0(_DAT_ffffff8008ad20e0);
        break;
      case 3:
        FUN_ffffff800841dd80(_DAT_ffffff8008ad20e0);
        break;
      case 4:
        uVar12 = FUN_ffffff800841d578(_DAT_ffffff8008ad20e0,0);
        FUN_ffffff800841e758(_DAT_ffffff8008ad20e0,uVar12,0x36,&DAT_ffffff80086f69b0);
        FUN_ffffff800841dc90(_DAT_ffffff8008ad20e0);
        FUN_ffffff800841f9c0(_DAT_ffffff8008ad20e0,1,0);
      }
      DAT_ffffff8008ad2141 = 0;
    }
    else if (DAT_ffffff8008ad212c == '\x05') {
      FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,0);
      FUN_ffffff800841f570(_DAT_ffffff8008ad20e0);
      FUN_ffffff800841ee50(_DAT_ffffff8008ad20e0,*(undefined1 *)(param_2 + 0x408));
    }
    *(undefined4 *)(param_2 + 0x9c8) = 0;
    DAT_ffffff8008ad212c = '\0';
    break;
  case 4:
    goto switchD_ffffff800841bbc8_caseD_4;
  }
switchD_ffffff800841bbc8_default:
  puVar21 = (uint *)&DAT_ffffff8008ad2150;
  uVar22 = 0;
  do {
    if ((1 << (ulong)((uint)uVar22 & 0x1f) & (uint)uVar2) != 0) {
      DataSynchronizationBarrier(3,2,0);
      *(int *)(*(long *)(*(long *)(param_2 + 0x9d8) + 0x10) + 0x504) = (int)(1L << (uVar22 & 0x3f));
      lVar20 = (ulong)*puVar21 * 0x90;
      lVar14 = param_2 + lVar20 + 0x10;
      lVar19 = lVar14 + 8;
      if (lVar19 == 0) {
        FUN_ffffff80080fcfec(s_ERR__sunxi_udc_dma_callback__dma_ffffff80087ce8e0);
      }
      else {
        lVar15 = param_2 + (ulong)*puVar21 * 0x90;
        FUN_ffffff800841cf40(*(undefined8 *)(lVar15 + 0x98));
        *(undefined8 *)(lVar15 + 0x98) = 0;
        if ((lVar19 != *(long *)(lVar14 + 8)) &&
           (lVar14 = *(long *)(param_2 + lVar20 + 0x18), lVar14 != 0)) {
          FUN_ffffff8008684008(param_2,uVar11);
          FUN_ffffff800841aaa0(param_2,lVar19,lVar14);
          uVar11 = FUN_ffffff8008683c10(param_2);
        }
      }
    }
    uVar16 = (uint)uVar22 + 1;
    uVar22 = (ulong)uVar16;
    puVar21 = puVar21 + 8;
  } while (uVar16 != 8);
  uVar16 = 1;
  puVar18 = &LAB_ffffff80086f6ac0;
  do {
    if ((1 << (ulong)(uVar16 & 0x1f) & uVar9) != 0) {
      FUN_ffffff800841e9c0(_DAT_ffffff8008ad20e0,3,uVar16);
      FUN_ffffff800841b200(param_2 + (long)*(int *)(puVar18 + 4) * 0x90 + 0x18);
    }
    uVar16 = uVar16 + 1;
    puVar18 = puVar18 + 4;
  } while (uVar16 != 5);
  uVar16 = 1;
  lVar19 = -0x7ff7909528;
  do {
    if ((1 << (ulong)(uVar16 & 0x1f) & uVar8) != 0) {
      FUN_ffffff800841e9c0(_DAT_ffffff8008ad20e0,2,uVar16);
      FUN_ffffff800841b200(param_2 + (long)*(int *)(lVar19 + 4) * 0x90 + 0x18);
    }
    uVar16 = uVar16 + 1;
    lVar19 = lVar19 + 4;
  } while (uVar16 != 5);
  FUN_ffffff800841dc50(_DAT_ffffff8008ad20e0,uVar4);
  FUN_ffffff8008684008(param_2,uVar11);
  return 1;
}

