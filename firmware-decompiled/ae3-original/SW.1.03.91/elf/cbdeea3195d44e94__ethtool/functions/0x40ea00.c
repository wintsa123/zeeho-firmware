// 功能：功能未能确认；检查 uVar9 与掩码 0x40000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0040ea00
// address: 0x40ea00
// body: available
// range: 0x40ea00-0x4109f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ea00(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *param7;
  uint uVar5;
  bool bVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  
  uVar11 = *(uint *)(param_2 + 4) >> 0x18;
  if (uVar11 == 0) {
    return 0xffffffff;
  }
  lVar3 = param_2 + 0xc;
  uVar5 = *(uint *)(param_2 + 8) >> 2;
  if (uVar11 != 1) goto LAB_0040eaec;
  uVar11 = *(uint *)(param_2 + 4) & 0xffff;
  if (uVar11 != 0x154a) {
    if (uVar11 < 0x154b) {
      if (uVar11 != 0x1507) {
        if (uVar11 < 0x1508) {
          if (uVar11 < 0x10fa) {
            if (uVar11 < 0x10f7) {
              bVar6 = uVar11 == 0xc;
LAB_0040ea78:
              if (!bVar6) goto LAB_0040eae8;
            }
          }
          else {
            if (uVar11 < 0x10fb) {
LAB_0040eae8:
              uVar11 = 1;
              goto LAB_0040eaec;
            }
            if (0x10fc < uVar11) {
              uVar9 = 0x11a9;
              goto LAB_0040eaa0;
            }
          }
        }
        else if (uVar11 != 0x151c) {
          if (uVar11 < 0x151d) {
            if (uVar11 != 0x1514) {
              uVar9 = 0x1517;
LAB_0040eaa0:
              bVar6 = uVar11 == uVar9;
              goto LAB_0040ea78;
            }
          }
          else {
            if (uVar11 == 0x1528) goto LAB_0041074c;
            if ((uVar11 < 0x1528) || (0x152a < uVar11)) goto LAB_0040eae8;
          }
        }
      }
    }
    else {
      if (0x15ae < uVar11) {
        if (uVar11 < 0x15c8) {
          if ((uVar11 < 0x15c6) && (2 < uVar11 - 0x15c2)) goto LAB_0040eae8;
        }
        else if (uVar11 != 0x15ce) {
          uVar9 = 0x15d1;
          goto LAB_004106f8;
        }
        uVar11 = 6;
        goto LAB_0040eaec;
      }
      if (0x15a9 < uVar11) {
        uVar11 = 5;
        goto LAB_0040eaec;
      }
      if (0x1558 < uVar11) {
        if (uVar11 == 0x1560) {
LAB_0041074c:
          uVar11 = 3;
          goto LAB_0040eaec;
        }
        uVar9 = 0x1563;
LAB_004106f8:
        if (uVar11 == uVar9) {
          uVar11 = 4;
          goto LAB_0040eaec;
        }
        goto LAB_0040eae8;
      }
      if ((uVar11 < 0x1557) && (uVar11 != 0x154d)) {
        uVar9 = 0x154f;
        goto LAB_0040eaa0;
      }
    }
  }
  uVar11 = 2;
LAB_0040eaec:
  uVar9 = *(uint *)(param_2 + 0x10b0);
  pcVar8 = "down";
  if ((uVar9 & 0x40000000) != 0) {
    pcVar8 = "up";
  }
  pcVar7 = "1G";
  if ((uVar9 & 0x20000000) != 0) {
    pcVar7 = "10G";
  }
  fprintf(stdout,
          "0x042A4: LINKS (Link Status register)                 0x%08X\n       Link Status:                                   %s\n       Link Speed:                                    %s\n"
          ,uVar9,pcVar8,pcVar7);
  uVar9 = *(uint *)(param_2 + 0x818);
  pcVar8 = "disabled";
  if ((uVar9 & 0x400) != 0) {
    pcVar8 = "enabled";
  }
  pcVar7 = "disabled";
  if ((uVar9 & 0x200) != 0) {
    pcVar7 = "enabled";
  }
  pcVar10 = "disabled";
  if ((uVar9 & 0x100) != 0) {
    pcVar10 = "enabled";
  }
  pcVar4 = "disabled";
  if ((uVar9 & 2) != 0) {
    pcVar4 = "enabled";
  }
  fprintf(stdout,
          "0x05080: FCTRL (Filter Control register)              0x%08X\n       Broadcast Accept:                              %s\n       Unicast Promiscuous:                           %s\n       Multicast Promiscuous:                         %s\n       Store Bad Packets:                             %s\n"
          ,uVar9,pcVar8,pcVar7,pcVar10,pcVar4);
  if (uVar11 == 1) {
    pcVar8 = "disabled";
    if ((uVar9 & 0x8000) != 0) {
      pcVar8 = "enabled";
    }
    pcVar7 = "disabled";
    if ((uVar9 & 0x4000) != 0) {
      pcVar7 = "enabled";
    }
    pcVar10 = "disabled";
    if ((uVar9 & 0x2000) != 0) {
      pcVar10 = "enabled";
    }
    pcVar4 = "disabled";
    if ((uVar9 & 0x1000) != 0) {
      pcVar4 = "enabled";
    }
    fprintf(stdout,
            "       Receive Flow Control Packets:                  %s\n       Receive Priority Flow Control Packets:         %s\n       Discard Pause Frames:                          %s\n       Pass MAC Control Frames:                       %s\n"
            ,pcVar8,pcVar7,pcVar10,pcVar4);
  }
  else {
    uVar9 = *(uint *)(param_2 + 0x11ac);
    pcVar8 = "enabled";
    if ((uVar9 & 8) == 0) {
      pcVar8 = "disabled";
    }
    pcVar7 = "disabled";
    if ((uVar9 & 2) != 0) {
      pcVar7 = "enabled";
    }
    pcVar10 = "disabled";
    if ((uVar9 & 1) != 0) {
      pcVar10 = "enabled";
    }
    pcVar4 = "disabled";
    if ((uVar9 & 4) != 0) {
      pcVar4 = "enabled";
    }
    fprintf(stdout,
            "0x04294: MFLCN (TabMAC Flow Control register)         0x%08X\n       Receive Flow Control Packets:                  %s\n       Discard Pause Frames:                          %s\n       Pass MAC Control Frames:                       %s\n       Receive Priority Flow Control Packets:         %s\n"
            ,uVar9,pcVar8,pcVar7,pcVar10,pcVar4);
  }
  uVar9 = *(uint *)(param_2 + 0x81c);
  pcVar8 = "disabled";
  if ((int)uVar9 < 0) {
    pcVar8 = "enabled";
  }
  pcVar7 = "disabled";
  if ((uVar9 & 0x40000000) != 0) {
    pcVar7 = "enabled";
  }
  fprintf(stdout,
          "0x05088: VLNCTRL (VLAN Control register)              0x%08X\n       VLAN Mode:                                     %s\n       VLAN Filter:                                   %s\n"
          ,uVar9,pcVar8,pcVar7);
  uVar9 = *(uint *)(param_2 + 0x6e0) & 0x7f;
  if (0x10 < uVar9) {
    uVar9 = 0x10;
  }
  fprintf(stdout,
          "0x02100: SRRCTL0 (Split and Replic Rx Control 0)      0x%08X\n       Receive Buffer Size:                           %uKB\n"
          ,*(uint *)(param_2 + 0x6e0),uVar9);
  uVar9 = *(uint *)(param_2 + 0xd00);
  if (uVar11 == 1) {
    pcVar7 = 
    "0x03D00: RMCS (Receive Music Control register)        0x%08X\n       Transmit Flow Control:                         %s\n       Priority Flow Control:                         %s\n"
    ;
    pcVar8 = "disabled";
    if ((uVar9 & 8) != 0) {
      pcVar8 = "enabled";
    }
    pcVar10 = "disabled";
    if ((uVar9 & 0x10) != 0) {
      pcVar10 = "enabled";
    }
  }
  else {
    pcVar7 = 
    "0x03D00: FCCFG (Flow Control Configuration)           0x%08X\n       Transmit Flow Control:                         %s\n       Priority Flow Control:                         %s\n"
    ;
    pcVar8 = "disabled";
    if ((uVar9 & 8) != 0) {
      pcVar8 = "enabled";
    }
    pcVar10 = "disabled";
    if ((uVar9 & 0x10) != 0) {
      pcVar10 = "enabled";
    }
  }
  fprintf(stdout,pcVar7,(ulong)uVar9,pcVar8,pcVar10);
  uVar9 = *(uint *)(param_2 + 0x1068);
  pcVar8 = "disabled";
  if ((uVar9 & 1) != 0) {
    pcVar8 = "enabled";
  }
  pcVar7 = "disabled";
  if ((uVar9 & 2) != 0) {
    pcVar7 = "enabled";
  }
  pcVar10 = "disabled";
  if ((uVar9 & 4) != 0) {
    pcVar10 = "enabled";
  }
  pcVar4 = "disabled";
  if ((uVar9 & 0x400) != 0) {
    pcVar4 = "enabled";
  }
  param7 = "disabled";
  if ((uVar9 & 0x8000) != 0) {
    param7 = "enabled";
  }
  fprintf(stdout,
          "0x04240: HLREG0 (Highlander Control 0 register)       0x%08X\n       Transmit CRC:                                  %s\n       Receive CRC Strip:                             %s\n       Jumbo Frames:                                  %s\n       Pad Short Frames:                              %s\n       Loopback:                                      %s\n"
          ,uVar9,pcVar8,pcVar7,pcVar10,pcVar4,param7);
  fprintf(stdout,"0x00000: CTRL        (Device Control)                 0x%08X\n",
          *(uint *)(param_2 + 0xc));
  fprintf(stdout,"0x00008: STATUS      (Device Status)                  0x%08X\n",
          *(uint *)(param_2 + 0x10));
  fprintf(stdout,"0x00018: CTRL_EXT    (Extended Device Control)        0x%08X\n",
          *(uint *)(param_2 + 0x14));
  fprintf(stdout,"0x00020: ESDP        (Extended SDP Control)           0x%08X\n",
          *(uint *)(param_2 + 0x18));
  fprintf(stdout,"0x00028: EODSDP      (Extended OD SDP Control)        0x%08X\n",
          *(uint *)(param_2 + 0x1c));
  fprintf(stdout,"0x00200: LEDCTL      (LED Control)                    0x%08X\n",
          *(uint *)(param_2 + 0x20));
  fprintf(stdout,"0x00048: FRTIMER     (Free Running Timer)             0x%08X\n",
          *(uint *)(param_2 + 0x24));
  fprintf(stdout,"0x0004C: TCPTIMER    (TCP Timer)                      0x%08X\n",
          *(uint *)(param_2 + 0x28));
  uVar9 = 0x10010;
  if (uVar11 == 6) {
    uVar9 = 0x15ff8;
  }
  fprintf(stdout,"0x%05X: EEC         (EEPROM/Flash Control)           0x%08X\n",uVar9,
          *(uint *)(param_2 + 0x2c));
  fprintf(stdout,"0x10014: EERD        (EEPROM Read)                    0x%08X\n",
          *(uint *)(param_2 + 0x30));
  uVar9 = 0x1001c;
  if (uVar11 == 6) {
    uVar9 = 0x15f6c;
  }
  fprintf(stdout,"0x%05X: FLA         (Flash Access)                   0x%08X\n",uVar9,
          *(uint *)(param_2 + 0x34));
  fprintf(stdout,"0x10110: EEMNGCTL    (Manageability EEPROM Control)   0x%08X\n",
          *(uint *)(param_2 + 0x38));
  fprintf(stdout,"0x10114: EEMNGDATA   (Manageability EEPROM R/W Data)  0x%08X\n",
          *(uint *)(param_2 + 0x3c));
  fprintf(stdout,"0x10118: FLMNGCTL    (Manageability Flash Control)    0x%08X\n",
          *(uint *)(param_2 + 0x40));
  fprintf(stdout,"0x1011C: FLMNGDATA   (Manageability Flash Read Data)  0x%08X\n",
          *(uint *)(param_2 + 0x44));
  fprintf(stdout,"0x10120: FLMNGCNT    (Manageability Flash Read Count) 0x%08X\n",
          *(uint *)(param_2 + 0x48));
  fprintf(stdout,"0x1013C: FLOP        (Flash Opcode)                   0x%08X\n",
          *(uint *)(param_2 + 0x4c));
  uVar9 = 0x10200;
  if (uVar11 == 6) {
    uVar9 = 0x15f64;
  }
  fprintf(stdout,"0x%05X: GRC         (General Receive Control)        0x%08X\n",uVar9,
          *(uint *)(param_2 + 0x50));
  fprintf(stdout,"0x00800: EICR        (Extended Interrupt Cause)       0x%08X\n",
          *(uint *)(param_2 + 0x54));
  fprintf(stdout,"0x00808: EICS        (Extended Interrupt Cause Set)   0x%08X\n",
          *(uint *)(param_2 + 0x58));
  fprintf(stdout,"0x00880: EIMS        (Extended Interr. Mask Set/Read) 0x%08X\n",
          *(uint *)(param_2 + 0x5c));
  fprintf(stdout,"0x00888: EIMC        (Extended Interrupt Mask Clear)  0x%08X\n",
          *(uint *)(param_2 + 0x60));
  fprintf(stdout,"0x00810: EIAC        (Extended Interrupt Auto Clear)  0x%08X\n",
          *(uint *)(param_2 + 100));
  fprintf(stdout,"0x00890: EIAM        (Extended Interr. Auto Mask EN)  0x%08X\n",
          *(uint *)(param_2 + 0x68));
  fprintf(stdout,"0x00820: EITR0       (Extended Interrupt Throttle 0)  0x%08X\n",
          *(uint *)(param_2 + 0x6c));
  fprintf(stdout,"0x00900: IVAR0       (Interrupt Vector Allocation 0)  0x%08X\n",
          *(uint *)(param_2 + 0x70));
  fprintf(stdout,"0x00000: MSIXT       (MSI-X Table)                    0x%08X\n",
          *(uint *)(param_2 + 0x74));
  if (uVar11 == 1) {
    fprintf(stdout,"0x02000: MSIXPBA     (MSI-X Pending Bit Array)        0x%08X\n",
            *(uint *)(param_2 + 0x78));
  }
  lVar13 = 0;
  fprintf(stdout,"0x11068: PBACL       (MSI-X PBA Clear)                0x%08X\n",
          *(uint *)(param_2 + 0x7c));
  fprintf(stdout,"0x00898: GPIE        (General Purpose Interrupt EN)   0x%08X\n",
          *(uint *)(param_2 + 0x80));
  fprintf(stdout,"0x03008: PFCTOP      (Priority Flow Ctrl Type Opcode) 0x%08X\n",
          *(uint *)(param_2 + 0x84));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: FCCTV%d      (Flow Ctrl Tx Timer Value %d)     0x%08X\n",
            (iVar12 + 0xc80) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x7c));
  } while (lVar13 != 4);
  lVar13 = 0;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: FCRTL%d      (Flow Ctrl Rx Threshold low %d)   0x%08X\n",
            (iVar12 + 0x644) * 8,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x8c));
  } while (lVar13 != 8);
  lVar13 = 0;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: FCRTH%d      (Flow Ctrl Rx Threshold High %d)  0x%08X\n",
            (iVar12 + 0x64c) * 8,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xac));
  } while (lVar13 != 8);
  lVar13 = 0;
  fprintf(stdout,"0x032A0: FCRTV       (Flow Control Refresh Threshold) 0x%08X\n",
          *(uint *)(param_2 + 0xd8));
  fprintf(stdout,"0x0CE00: TFCS        (Transmit Flow Control Status)   0x%08X\n",
          *(uint *)(param_2 + 0xdc));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RDBAL%02d     (Rx Desc Base Addr Low %02d)       0x%08X\n",
            (iVar12 + 0x40) * 0x40,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xd4));
  } while (lVar13 != 0x40);
  lVar13 = 0;
  uVar9 = 0x1004;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RDBAH%02d     (Rx Desc Base Addr High %02d)      0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x1d4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x40);
  lVar13 = 0;
  uVar9 = 0x1008;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RDLEN%02d     (Receive Descriptor Length %02d)   0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x2d4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x40);
  lVar13 = 0;
  uVar9 = 0x1010;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RDH%02d       (Receive Descriptor Head %02d)     0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x3d4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x40);
  lVar13 = 0;
  uVar9 = 0x1018;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RDT%02d       (Receive Descriptor Tail %02d)     0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x4d4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x40);
  lVar13 = 0;
  uVar9 = 0x1028;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RXDCTL%02d    (Receive Descriptor Control %02d)  0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x5d4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x40);
  lVar13 = 0;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: SRRCTL%02d    (Split and Replic Rx Control %02d) 0x%08X\n",
            (iVar12 + 0x840) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x6d4));
  } while (lVar13 != 0x10);
  lVar13 = 0;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: DCA_RXCTRL%02d (Rx DCA Control %02d)             0x%08X\n",
            (iVar12 + 0x880) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x714));
  } while (lVar13 != 0x10);
  lVar13 = 0;
  fprintf(stdout,"0x02F00: RDRXCTL     (Receive DMA Control)            0x%08X\n",
          *(uint *)(param_2 + 0x760));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RXPBSIZE%d   (Receive Packet Buffer Size %d)   0x%08X\n",
            (iVar12 + 0xf00) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x758));
  } while (lVar13 != 8);
  fprintf(stdout,"0x03000: RXCTRL      (Receive Control)                0x%08X\n",
          *(uint *)(param_2 + 0x784));
  if (uVar11 == 1) {
    fprintf(stdout,"0x03D04: DROPEN      (Drop Enable Control)            0x%08X\n",
            *(uint *)(param_2 + 0x788));
  }
  lVar13 = 0;
  fprintf(stdout,"0x05000: RXCSUM      (Receive Checksum Control)       0x%08X\n",
          *(uint *)(param_2 + 0x78c));
  fprintf(stdout,"0x05008: RFCTL       (Receive Filter Control)         0x%08X\n",
          *(uint *)(param_2 + 0x790));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RAL%02d       (Receive Address Low%02d)          0x%08X\n",
            (iVar12 + 0xa80) * 8,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x788));
  } while (lVar13 != 0x10);
  lVar13 = 0;
  uVar9 = 0x5404;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RAH%02d       (Receive Address High %02d)        0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x7c8));
    uVar9 = uVar9 + 8;
  } while (lVar13 != 0x10);
  lVar13 = 0;
  fprintf(stdout,"0x05480: PSRTYPE     (Packet Split Receive Type)      0x%08X\n",
          *(uint *)(param_2 + 0x814));
  fprintf(stdout,"0x05090: MCSTCTRL    (Multicast Control)              0x%08X\n",
          *(uint *)(param_2 + 0x820));
  fprintf(stdout,"0x05818: MRQC        (Multiple Rx Queues Command)     0x%08X\n",
          *(uint *)(param_2 + 0x824));
  fprintf(stdout,"0x0581C: VMD_CTL     (VMDq Control)                   0x%08X\n",
          *(uint *)(param_2 + 0x828));
  uVar9 = 0x5a80;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: IMIR%d       (Immediate Interrupt Rx %d)       0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x820));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  lVar13 = 0;
  uVar9 = 0x5aa0;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: IMIREXT%d    (Immed. Interr. Rx Extended %d)   0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x840));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  lVar13 = 0;
  fprintf(stdout,"0x05AC0: IMIRVP      (Immed. Interr. Rx VLAN Prior.)  0x%08X\n",
          *(uint *)(param_2 + 0x86c));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDBAL%02d     (Tx Desc Base Addr Low %02d)       0x%08X\n",
            (iVar12 + 0x180) * 0x40,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x864));
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x6004;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDBAH%02d     (Tx Desc Base Addr High %02d)      0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x8e4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x6008;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDLEN%02d     (Tx Descriptor Length %02d)        0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x964));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x6010;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDH%02d       (Transmit Descriptor Head %02d)    0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x9e4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x6018;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDT%02d       (Transmit Descriptor Tail %02d)    0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xa64));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x6028;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TXDCTL%02d    (Tx Descriptor Control %02d)       0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xae4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x6038;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDWBAL%02d    (Tx Desc Compl. WB Addr low %02d)  0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xb64));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  uVar9 = 0x603c;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDWBAH%02d    (Tx Desc Compl. WB Addr High %02d) 0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xbe4));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x20);
  lVar13 = 0;
  fprintf(stdout,"0x07E00: DTXCTL      (DMA Tx Control)                 0x%08X\n",
          *(uint *)(param_2 + 0xc70));
  uVar9 = 0x7200;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: DCA_TXCTRL%02d (Tx DCA Control %02d)             0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xc68));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 0x10);
  if (uVar11 == 1) {
    fprintf(stdout,"0x0CB00: TIPG        (Transmit IPG Control)           0x%08X\n",
            *(uint *)(param_2 + 0xcb4));
  }
  lVar13 = 0;
  uVar9 = 0xcc00;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TXPBSIZE%d   (Transmit Packet Buffer Size %d)  0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xcac));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  fprintf(stdout,"0x0CD10: MNGTXMAP    (Manageability Tx TC Mapping)    0x%08X\n",
          *(uint *)(param_2 + 0xcd8));
  fprintf(stdout,"0x05800: WUC         (Wake up Control)                0x%08X\n",
          *(uint *)(param_2 + 0xcdc));
  fprintf(stdout,"0x05808: WUFC        (Wake Up Filter Control)         0x%08X\n",
          *(uint *)(param_2 + 0xce0));
  fprintf(stdout,"0x05810: WUS         (Wake Up Status)                 0x%08X\n",
          *(uint *)(param_2 + 0xce4));
  fprintf(stdout,"0x05838: IPAV        (IP Address Valid)               0x%08X\n",
          *(uint *)(param_2 + 0xce8));
  fprintf(stdout,"0x05840: IP4AT       (IPv4 Address Table)             0x%08X\n",
          *(uint *)(param_2 + 0xcec));
  fprintf(stdout,"0x05880: IP6AT       (IPv6 Address Table)             0x%08X\n",
          *(uint *)(param_2 + 0xcf0));
  fprintf(stdout,"0x05900: WUPL        (Wake Up Packet Length)          0x%08X\n",
          *(uint *)(param_2 + 0xcf4));
  fprintf(stdout,"0x05A00: WUPM        (Wake Up Packet Memory)          0x%08X\n",
          *(uint *)(param_2 + 0xcf8));
  fprintf(stdout,"0x09000: FHFT        (Flexible Host Filter Table)     0x%08X\n",
          *(uint *)(param_2 + 0xcfc));
  if (uVar11 == 1) {
    fprintf(stdout,"0x07F40: DPMCS       (Desc. Plan Music Ctrl Status)   0x%08X\n",
            *(uint *)(param_2 + 0xd04));
    fprintf(stdout,"0x0CD00: PDPMCS      (Pkt Data Plan Music ctrl Stat)  0x%08X\n",
            *(uint *)(param_2 + 0xd08));
    lVar13 = 0;
    fprintf(stdout,"0x050A0: RUPPBMR     (Rx User Prior to Pkt Buff Map)  0x%08X\n",
            *(uint *)(param_2 + 0xd0c));
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: RT2CR%d      (Receive T2 Configure %d)         0x%08X\n",
              (iVar12 + 0xf08) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xd04));
    } while (lVar13 != 8);
    lVar13 = 0;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: RT2SR%d      (Receive T2 Status %d)            0x%08X\n",
              (iVar12 + 0xf10) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xd24));
    } while (lVar13 != 8);
    lVar13 = 0;
    uVar9 = 0x602c;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: TDTQ2TCCR%d  (Tx Desc TQ2 TC Config %d)        0x%08X\n",uVar9,iVar12,
              iVar12,*(uint *)(lVar3 + lVar1 + 0xd44));
      uVar9 = uVar9 + 0x40;
    } while (lVar13 != 8);
    lVar13 = 0;
    uVar9 = 0x622c;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: TDTQ2TCSR%d  (Tx Desc TQ2 TC Status %d)        0x%08X\n",uVar9,iVar12,
              iVar12,*(uint *)(lVar3 + lVar1 + 0xd64));
      uVar9 = uVar9 + 0x40;
    } while (lVar13 != 8);
    lVar13 = 0;
    uVar9 = 0xcd20;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: TDPT2TCCR%d  (Tx Data Plane T2 TC Config %d)   0x%08X\n",uVar9,iVar12,
              iVar12,*(uint *)(lVar3 + lVar1 + 0xd84));
      uVar9 = uVar9 + 4;
    } while (lVar13 != 8);
    lVar13 = 0;
    uVar9 = 0xcd40;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: TDPT2TCSR%d  (Tx Data Plane T2 TC Status %d)   0x%08X\n",uVar9,iVar12,
              iVar12,*(uint *)(lVar3 + lVar1 + 0xda4));
      uVar9 = uVar9 + 4;
    } while (lVar13 != 8);
  }
  else if (uVar11 - 2 < 3) {
    fprintf(stdout,"0x04900: RTTDCS      (Tx Descr Plane Ctrl&Status)     0x%08X\n",
            *(uint *)(param_2 + 0xd04));
    fprintf(stdout,"0x0CD00: RTTPCS      (Tx Pkt Plane Ctrl&Status)       0x%08X\n",
            *(uint *)(param_2 + 0xd08));
    lVar13 = 0;
    fprintf(stdout,"0x02430: RTRPCS      (Rx Packet Plane Ctrl&Status)    0x%08X\n",
            *(uint *)(param_2 + 0xd0c));
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: RTRPT4C%d    (Rx Packet Plane T4 Config %d)    0x%08X\n",
              (iVar12 + 0x850) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xd04));
    } while (lVar13 != 8);
    lVar13 = 0;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: RTRPT4S%d    (Rx Packet Plane T4 Status %d)    0x%08X\n",
              (iVar12 + 0x858) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xd24));
    } while (lVar13 != 8);
    lVar13 = 0;
    uVar9 = 0x4910;
    do {
      lVar1 = lVar13 * 4;
      iVar12 = (int)lVar13;
      lVar13 = lVar13 + 1;
      fprintf(stdout,"0x%05X: RTTDT2C%d    (Tx Descr Plane T2 Config %d)     0x%08X\n",uVar9,iVar12,
              iVar12,*(uint *)(lVar3 + lVar1 + 0xd44));
      uVar9 = uVar9 + 4;
    } while (lVar13 != 8);
    if (uVar11 != 4) {
      lVar13 = 0;
      uVar9 = 0x4930;
      do {
        lVar1 = lVar13 * 4;
        iVar12 = (int)lVar13;
        lVar13 = lVar13 + 1;
        fprintf(stdout,"0x%05X: RTTDT2S%d    (Tx Descr Plane T2 Status %d)     0x%08X\n",uVar9,
                iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xd64));
        uVar9 = uVar9 + 4;
      } while (lVar13 != 8);
    }
    iVar12 = 0;
    do {
      iVar2 = iVar12 + 1;
      fprintf(stdout,"0x%05X: RTTPT2C%d    (Tx Packet Plane T2 Config %d)    0x%08X\n",
              (iVar12 + 0x3348) * 4,iVar12,iVar12,*(uint *)(param_2 + 0xd90));
      iVar12 = iVar2;
    } while (iVar2 != 8);
    if (uVar11 != 4) {
      lVar13 = 0;
      uVar9 = 0xcd40;
      do {
        lVar1 = lVar13 * 4;
        iVar12 = (int)lVar13;
        lVar13 = lVar13 + 1;
        fprintf(stdout,"0x%05X: RTTPT2S%d    (Tx Packet Plane T2 Status %d)    0x%08X\n",uVar9,
                iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xda4));
        uVar9 = uVar9 + 4;
      } while (lVar13 != 8);
    }
  }
  if (0x469 < uVar5 && uVar11 != 1) {
    fprintf(stdout,"0x03020: RTRUP2TC    (Rx User Prio to Traffic Classes)0x%08X\n",
            *(uint *)(param_2 + 0x11b0));
    fprintf(stdout,"0x0C800: RTTUP2TC    (Tx User Prio to Traffic Classes)0x%08X\n",
            *(uint *)(param_2 + 0x11b4));
    if (uVar11 < 5) {
      lVar13 = 0;
      uVar9 = 0x82e0;
      do {
        lVar1 = lVar13 * 4;
        iVar12 = (int)lVar13;
        lVar13 = lVar13 + 1;
        fprintf(stdout,"0x%05X: TXLLQ%d      (Strict Low Lat Tx Queues %d)     0x%08X\n",uVar9,
                iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x11ac));
        uVar9 = uVar9 + 4;
      } while (lVar13 != 4);
      if (uVar11 == 2) {
        fprintf(stdout,"0x04980: RTTBCNRM    (DCB TX Rate Sched MMW)          0x%08X\n",
                *(uint *)(param_2 + 0x11c8));
        uVar9 = *(uint *)(param_2 + 0x11cc);
        pcVar8 = "0x0498C: RTTBCNRD    (DCB TX Rate-Scheduler Drift)    0x%08X\n";
      }
      else {
        fprintf(stdout,"0x04980: RTTQCNRM    (DCB TX QCN Rate Sched MMW)      0x%08X\n",
                *(uint *)(param_2 + 0x11c8));
        fprintf(stdout,"0x0498C: RTTQCNRR    (DCB TX QCN Rate Reset)          0x%08X\n",
                *(uint *)(param_2 + 0x11cc));
        if (uVar11 == 3) {
          fprintf(stdout,"0x08B00: RTTQCNCR    (DCB TX QCN Control)             0x%08X\n",
                  *(uint *)(param_2 + 0x11d0));
        }
        pcVar8 = "0x04A90: RTTQCNTG    (DCB TX QCN Tagging)             0x%08X\n";
        uVar9 = *(uint *)(param_2 + 0x11d4);
      }
      fprintf(stdout,pcVar8,(ulong)uVar9);
    }
  }
  lVar13 = 0;
  fprintf(stdout,"0x04000: crcerrs     (CRC Error Count)                0x%08X\n",
          *(uint *)(param_2 + 0xdd0));
  fprintf(stdout,"0x04004: illerrc     (Illegal Byte Error Count)       0x%08X\n",
          *(uint *)(param_2 + 0xdd4));
  fprintf(stdout,"0x04008: errbc       (Error Byte Count)               0x%08X\n",
          *(uint *)(param_2 + 0xdd8));
  fprintf(stdout,"0x04010: mspdc       (MAC Short Packet Discard Count) 0x%08X\n",
          *(uint *)(param_2 + 0xddc));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: mpc%d        (Missed Packets Count %d)         0x%08X\n",
            (iVar12 + 0xfe8) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xdd4));
  } while (lVar13 != 8);
  fprintf(stdout,"0x04034: mlfc        (MAC Local Fault Count)          0x%08X\n",
          *(uint *)(param_2 + 0xe00));
  fprintf(stdout,"0x04038: mrfc        (MAC Remote Fault Count)         0x%08X\n",
          *(uint *)(param_2 + 0xe04));
  fprintf(stdout,"0x04040: rlec        (Receive Length Error Count)     0x%08X\n",
          *(uint *)(param_2 + 0xe08));
  fprintf(stdout,"0x03F60: lxontxc     (Link XON Transmitted Count)     0x%08X\n",
          *(uint *)(param_2 + 0xe0c));
  fprintf(stdout,"0x0CF60: lxonrxc     (Link XON Received Count)        0x%08X\n",
          *(uint *)(param_2 + 0xe10));
  fprintf(stdout,"0x03F68: lxofftxc    (Link XOFF Transmitted Count)    0x%08X\n",
          *(uint *)(param_2 + 0xe14));
  lVar13 = 0;
  fprintf(stdout,"0x0CF68: lxoffrxc    (Link XOFF Received Count)       0x%08X\n",
          *(uint *)(param_2 + 0xe18));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: pxontxc%d    (Priority XON Tx Count %d)        0x%08X\n",
            (iVar12 + 0xfc0) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xe10));
  } while (lVar13 != 8);
  lVar13 = 0;
  uVar9 = 0xcf00;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: pxonrxc%d    (Priority XON Received Count %d)  0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xe30));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  lVar13 = 0;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: pxofftxc%d   (Priority XOFF Tx Count %d)       0x%08X\n",
            (iVar12 + 0xfc8) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xe50));
  } while (lVar13 != 8);
  lVar13 = 0;
  uVar9 = 0xcf20;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: pxoffrxc%d   (Priority XOFF Received Count %d) 0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xe70));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  lVar13 = 0;
  fprintf(stdout,"0x0405C: prc64       (Packets Received (64B) Count)   0x%08X\n",
          *(uint *)(param_2 + 0xe9c));
  fprintf(stdout,"0x04060: prc127      (Packets Rx (65-127B) Count)     0x%08X\n",
          *(uint *)(param_2 + 0xea0));
  fprintf(stdout,"0x04064: prc255      (Packets Rx (128-255B) Count)    0x%08X\n",
          *(uint *)(param_2 + 0xea4));
  fprintf(stdout,"0x04068: prc511      (Packets Rx (256-511B) Count)    0x%08X\n",
          *(uint *)(param_2 + 0xea8));
  fprintf(stdout,"0x0406C: prc1023     (Packets Rx (512-1023B) Count)   0x%08X\n",
          *(uint *)(param_2 + 0xeac));
  fprintf(stdout,"0x04070: prc1522     (Packets Rx (1024-Max) Count)    0x%08X\n",
          *(uint *)(param_2 + 0xeb0));
  fprintf(stdout,"0x04074: gprc        (Good Packets Received Count)    0x%08X\n",
          *(uint *)(param_2 + 0xeb4));
  fprintf(stdout,"0x04078: bprc        (Broadcast Packets Rx Count)     0x%08X\n",
          *(uint *)(param_2 + 0xeb8));
  fprintf(stdout,"0x0407C: mprc        (Multicast Packets Rx Count)     0x%08X\n",
          *(uint *)(param_2 + 0xebc));
  fprintf(stdout,"0x04080: gptc        (Good Packets Transmitted Count) 0x%08X\n",
          *(uint *)(param_2 + 0xec0));
  fprintf(stdout,"0x04088: gorcl       (Good Octets Rx Count Low)       0x%08X\n",
          *(uint *)(param_2 + 0xec4));
  fprintf(stdout,"0x0408C: gorch       (Good Octets Rx Count High)      0x%08X\n",
          *(uint *)(param_2 + 0xec8));
  fprintf(stdout,"0x04090: gotcl       (Good Octets Tx Count Low)       0x%08X\n",
          *(uint *)(param_2 + 0xecc));
  fprintf(stdout,"0x04094: gotch       (Good Octets Tx Count High)      0x%08X\n",
          *(uint *)(param_2 + 0xed0));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: rnbc%d       (Receive No Buffers Count %d)     0x%08X\n",
            (iVar12 + 0xff0) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0xec8));
  } while (lVar13 != 8);
  fprintf(stdout,"0x040A4: ruc         (Receive Undersize count)        0x%08X\n",
          *(uint *)(param_2 + 0xef4));
  fprintf(stdout,"0x040A8: rfc         (Receive Fragment Count)         0x%08X\n",
          *(uint *)(param_2 + 0xef8));
  fprintf(stdout,"0x040AC: roc         (Receive Oversize Count)         0x%08X\n",
          *(uint *)(param_2 + 0xefc));
  fprintf(stdout,"0x040B0: rjc         (Receive Jabber Count)           0x%08X\n",
          *(uint *)(param_2 + 0xf00));
  fprintf(stdout,"0x040B4: mngprc      (Management Packets Rx Count)    0x%08X\n",
          *(uint *)(param_2 + 0xf04));
  fprintf(stdout,"0x040B8: mngpdc      (Management Pkts Dropped Count)  0x%08X\n",
          *(uint *)(param_2 + 0xf08));
  fprintf(stdout,"0x0CF90: mngptc      (Management Packets Tx Count)    0x%08X\n",
          *(uint *)(param_2 + 0xf0c));
  fprintf(stdout,"0x040C0: torl        (Total Octets Rx Count Low)      0x%08X\n",
          *(uint *)(param_2 + 0xf10));
  fprintf(stdout,"0x040C4: torh        (Total Octets Rx Count High)     0x%08X\n",
          *(uint *)(param_2 + 0xf14));
  fprintf(stdout,"0x040D0: tpr         (Total Packets Received)         0x%08X\n",
          *(uint *)(param_2 + 0xf18));
  fprintf(stdout,"0x040D4: tpt         (Total Packets Transmitted)      0x%08X\n",
          *(uint *)(param_2 + 0xf1c));
  fprintf(stdout,"0x040D8: ptc64       (Packets Tx (64B) Count)         0x%08X\n",
          *(uint *)(param_2 + 0xf20));
  fprintf(stdout,"0x040DC: ptc127      (Packets Tx (65-127B) Count)     0x%08X\n",
          *(uint *)(param_2 + 0xf24));
  fprintf(stdout,"0x040E0: ptc255      (Packets Tx (128-255B) Count)    0x%08X\n",
          *(uint *)(param_2 + 0xf28));
  fprintf(stdout,"0x040E4: ptc511      (Packets Tx (256-511B) Count)    0x%08X\n",
          *(uint *)(param_2 + 0xf2c));
  fprintf(stdout,"0x040E8: ptc1023     (Packets Tx (512-1023B) Count)   0x%08X\n",
          *(uint *)(param_2 + 0xf30));
  fprintf(stdout,"0x040EC: ptc1522     (Packets Tx (1024-Max) Count)    0x%08X\n",
          *(uint *)(param_2 + 0xf34));
  fprintf(stdout,"0x040F0: mptc        (Multicast Packets Tx Count)     0x%08X\n",
          *(uint *)(param_2 + 0xf38));
  fprintf(stdout,"0x040F4: bptc        (Broadcast Packets Tx Count)     0x%08X\n",
          *(uint *)(param_2 + 0xf3c));
  lVar13 = 0;
  fprintf(stdout,"0x04120: xec         (XSUM Error Count)               0x%08X\n",
          *(uint *)(param_2 + 0xf40));
  uVar9 = 0x1030;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: qprc%02d      (Queue Packets Rx Count %02d)      0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xf38));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x10);
  lVar13 = 0;
  uVar9 = 0x6030;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: qptc%02d      (Queue Packets Tx Count %02d)      0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xf78));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x10);
  lVar13 = 0;
  uVar9 = 0x1034;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: qbrc%02d      (Queue Bytes Rx Count %02d)        0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xfb8));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x10);
  lVar13 = 0;
  uVar9 = 0x6034;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: qbtc%02d      (Queue Bytes Tx Count %02d)        0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0xff8));
    uVar9 = uVar9 + 0x40;
  } while (lVar13 != 0x10);
  if (uVar11 < 3) {
    fprintf(stdout,"0x04200: PCS1GCFIG   (PCS_1G Gloabal Config 1)        0x%08X\n",
            *(uint *)(param_2 + 0x1044));
    fprintf(stdout,"0x04208: PCS1GLCTL   (PCS_1G Link Control)            0x%08X\n",
            *(uint *)(param_2 + 0x1048));
    fprintf(stdout,"0x0420C: PCS1GLSTA   (PCS_1G Link Status)             0x%08X\n",
            *(uint *)(param_2 + 0x104c));
    fprintf(stdout,"0x04210: PCS1GDBG0   (PCS_1G Debug 0)                 0x%08X\n",
            *(uint *)(param_2 + 0x1050));
    fprintf(stdout,"0x04214: PCS1GDBG1   (PCS_1G Debug 1)                 0x%08X\n",
            *(uint *)(param_2 + 0x1054));
    fprintf(stdout,"0x04218: PCS1GANA    (PCS-1G Auto Neg. Adv.)          0x%08X\n",
            *(uint *)(param_2 + 0x1058));
    fprintf(stdout,"0x0421C: PCS1GANLP   (PCS-1G AN LP Ability)           0x%08X\n",
            *(uint *)(param_2 + 0x105c));
    fprintf(stdout,"0x04220: PCS1GANNP   (PCS_1G Auto Neg Next Page Tx)   0x%08X\n",
            *(uint *)(param_2 + 0x1060));
    fprintf(stdout,"0x04224: PCS1GANLPNP (PCS_1G Auto Neg LPs Next Page)  0x%08X\n",
            *(uint *)(param_2 + 0x1064));
  }
  fprintf(stdout,"0x04244: HLREG1      (Highlander Status 1)            0x%08X\n",
          *(uint *)(param_2 + 0x106c));
  fprintf(stdout,"0x04248: PAP         (Pause and Pace)                 0x%08X\n",
          *(uint *)(param_2 + 0x1070));
  fprintf(stdout,"0x0424C: MACA        (MDI Auto-Scan Command and Addr) 0x%08X\n",
          *(uint *)(param_2 + 0x1074));
  fprintf(stdout,"0x04250: APAE        (Auto-Scan PHY Address Enable)   0x%08X\n",
          *(uint *)(param_2 + 0x1078));
  fprintf(stdout,"0x04254: ARD         (Auto-Scan Read Data)            0x%08X\n",
          *(uint *)(param_2 + 0x107c));
  fprintf(stdout,"0x04258: AIS         (Auto-Scan Interrupt Status)     0x%08X\n",
          *(uint *)(param_2 + 0x1080));
  fprintf(stdout,"0x0425C: MSCA        (MDI Single Command and Addr)    0x%08X\n",
          *(uint *)(param_2 + 0x1084));
  fprintf(stdout,"0x04260: MSRWD       (MDI Single Read and Write Data) 0x%08X\n",
          *(uint *)(param_2 + 0x1088));
  fprintf(stdout,"0x04264: MLADD       (MAC Address Low)                0x%08X\n",
          *(uint *)(param_2 + 0x108c));
  fprintf(stdout,"0x04268: MHADD       (MAC Addr High/Max Frame size)   0x%08X\n",
          *(uint *)(param_2 + 0x1090));
  fprintf(stdout,"0x0426C: TREG        (Test Register)                  0x%08X\n",
          *(uint *)(param_2 + 0x1094));
  if (uVar11 < 3) {
    fprintf(stdout,"0x04288: PCSS1       (XGXS Status 1)                  0x%08X\n",
            *(uint *)(param_2 + 0x1098));
    fprintf(stdout,"0x0428C: PCSS2       (XGXS Status 2)                  0x%08X\n",
            *(uint *)(param_2 + 0x109c));
    fprintf(stdout,"0x04290: XPCSS       (10GBASE-X PCS Status)           0x%08X\n",
            *(uint *)(param_2 + 0x10a0));
    fprintf(stdout,"0x04298: SERDESC     (SERDES Interface Control)       0x%08X\n",
            *(uint *)(param_2 + 0x10a4));
    fprintf(stdout,"0x0429C: MACS        (FIFO Status/CNTL Report)        0x%08X\n",
            *(uint *)(param_2 + 0x10a8));
    fprintf(stdout,"0x042A0: AUTOC       (Auto Negotiation Control)       0x%08X\n",
            *(uint *)(param_2 + 0x10ac));
    fprintf(stdout,"0x042A8: AUTOC2      (Auto Negotiation Control 2)     0x%08X\n",
            *(uint *)(param_2 + 0x10b4));
    fprintf(stdout,"0x042AC: AUTOC3      (Auto Negotiation Control 3)     0x%08X\n",
            *(uint *)(param_2 + 0x10b8));
    fprintf(stdout,"0x042B0: ANLP1       (Auto Neg Lnk Part. Ctrl Word 1) 0x%08X\n",
            *(uint *)(param_2 + 0x10bc));
    fprintf(stdout,"0x042B4: ANLP2       (Auto Neg Lnk Part. Ctrl Word 2) 0x%08X\n",
            *(uint *)(param_2 + 0x10c0));
    if (uVar11 == 1) {
      lVar13 = 0;
      fprintf(stdout,"0x04800: ATLASCTL    (Atlas Analog Configuration)     0x%08X\n",
              *(uint *)(param_2 + 0x10c4));
      fprintf(stdout,"0x02C20: RDSTATCTL   (Rx DMA Statistic Control)       0x%08X\n",
              *(uint *)(param_2 + 0x10c8));
      do {
        lVar1 = lVar13 * 4;
        iVar12 = (int)lVar13;
        lVar13 = lVar13 + 1;
        fprintf(stdout,"0x%05X: RDSTAT%d     (Rx DMA Statistics %d)            0x%08X\n",
                (iVar12 + 0xb00) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x10c0));
      } while (lVar13 != 8);
      fprintf(stdout,"0x02F08: RDHMPN      (Rx Desc Handler Mem Page num)   0x%08X\n",
              *(uint *)(param_2 + 0x10ec));
      fprintf(stdout,"0x02F10: RIC_DW0     (Rx Desc Hand. Mem Read Data 0)  0x%08X\n",
              *(uint *)(param_2 + 0x10f0));
      fprintf(stdout,"0x02F14: RIC_DW1     (Rx Desc Hand. Mem Read Data 1)  0x%08X\n",
              *(uint *)(param_2 + 0x10f4));
      fprintf(stdout,"0x02F18: RIC_DW2     (Rx Desc Hand. Mem Read Data 2)  0x%08X\n",
              *(uint *)(param_2 + 0x10f8));
      fprintf(stdout,"0x02F1C: RIC_DW3     (Rx Desc Hand. Mem Read Data 3)  0x%08X\n",
              *(uint *)(param_2 + 0x10fc));
    }
    fprintf(stdout,"0x02F20: RDPROBE     (Rx Probe Mode Status)           0x%08X\n",
            *(uint *)(param_2 + 0x1100));
  }
  lVar13 = 0;
  fprintf(stdout,"0x07C20: TDSTATCTL   (Tx DMA Statistic Control)       0x%08X\n",
          *(uint *)(param_2 + 0x1104));
  uVar9 = 0x7c00;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TDSTAT%d     (Tx DMA Statistics %d)            0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x10fc));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  lVar13 = 0;
  fprintf(stdout,"0x07F08: TDHMPN      (Tx Desc Handler Mem Page Num)   0x%08X\n",
          *(uint *)(param_2 + 0x1128));
  uVar9 = 0x7f10;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TIC_DW%d     (Tx Desc Hand. Mem Read Data %d)  0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x1120));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 4);
  lVar13 = 0;
  fprintf(stdout,"0x07F20: TDPROBE     (Tx Probe Mode Status)           0x%08X\n",
          *(uint *)(param_2 + 0x113c));
  fprintf(stdout,"0x0C600: TXBUFCTRL   (TX Buffer Access Control)       0x%08X\n",
          *(uint *)(param_2 + 0x1140));
  uVar9 = 0xc610;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: TXBUFDATA%d  (TX Buffer DATA %d)               0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x1138));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 4);
  lVar13 = 0;
  fprintf(stdout,"0x03600: RXBUFCTRL   (RX Buffer Access Control)       0x%08X\n",
          *(uint *)(param_2 + 0x1154));
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: RXBUFDATA%d  (RX Buffer DATA %d)               0x%08X\n",
            (iVar12 + 0xd84) * 4,iVar12,iVar12,*(uint *)(lVar3 + lVar1 + 0x114c));
  } while (lVar13 != 4);
  lVar13 = 0;
  uVar9 = 0x11090;
  do {
    lVar1 = lVar13 * 4;
    iVar12 = (int)lVar13;
    lVar13 = lVar13 + 1;
    fprintf(stdout,"0x%05X: PCIE_DIAG%d  (PCIe Diagnostic %d)              0x%08X\n",uVar9,iVar12,
            iVar12,*(uint *)(lVar3 + lVar1 + 0x115c));
    uVar9 = uVar9 + 4;
  } while (lVar13 != 8);
  fprintf(stdout,"0x050A4: RFVAL       (Receive Filter Validation)      0x%08X\n",
          *(uint *)(param_2 + 0x1188));
  if (uVar11 < 3) {
    fprintf(stdout,"0x042B8: MDFTC1      (MAC DFT Control 1)              0x%08X\n",
            *(uint *)(param_2 + 0x118c));
    fprintf(stdout,"0x042C0: MDFTC2      (MAC DFT Control 2)              0x%08X\n",
            *(uint *)(param_2 + 0x1190));
    fprintf(stdout,"0x042C4: MDFTFIFO1   (MAC DFT FIFO 1)                 0x%08X\n",
            *(uint *)(param_2 + 0x1194));
    fprintf(stdout,"0x042C8: MDFTFIFO2   (MAC DFT FIFO 2)                 0x%08X\n",
            *(uint *)(param_2 + 0x1198));
    fprintf(stdout,"0x042CC: MDFTS       (MAC DFT Status)                 0x%08X\n",
            *(uint *)(param_2 + 0x119c));
    if (uVar11 == 1) {
      fprintf(stdout,"0x1106C: PCIEECCCTL  (PCIe ECC Control)               0x%08X\n",
              *(uint *)(param_2 + 0x11a0));
      fprintf(stdout,"0x0C300: PBTXECC     (Packet Buffer Tx ECC)           0x%08X\n",
              *(uint *)(param_2 + 0x11a4));
      fprintf(stdout,"0x03300: PBRXECC     (Packet Buffer Rx ECC)           0x%08X\n",
              *(uint *)(param_2 + 0x11a8));
    }
  }
  if (0x473 < uVar5 && uVar11 != 1) {
    fprintf(stdout,"0x08800: SECTXCTRL   (Security Tx Control)            0x%08X\n",
            *(uint *)(param_2 + 0x11d8));
    fprintf(stdout,"0x08804: SECTXSTAT   (Security Tx Status)             0x%08X\n",
            *(uint *)(param_2 + 0x11dc));
    fprintf(stdout,"0x08808: SECTXBUFFAF (Security Tx Buffer Almost Full) 0x%08X\n",
            *(uint *)(param_2 + 0x11e0));
    fprintf(stdout,"0x08800: SECTXMINIFG (Security Tx Buffer Minimum IFG) 0x%08X\n",
            *(uint *)(param_2 + 0x11e4));
    fprintf(stdout,"0x08800: SECRXCTRL   (Security Rx Control)            0x%08X\n",
            *(uint *)(param_2 + 0x11e8));
    fprintf(stdout,"0x08800: SECRXSTAT   (Security Rx Status)             0x%08X\n",
            *(uint *)(param_2 + 0x11ec));
  }
  return 0;
}

