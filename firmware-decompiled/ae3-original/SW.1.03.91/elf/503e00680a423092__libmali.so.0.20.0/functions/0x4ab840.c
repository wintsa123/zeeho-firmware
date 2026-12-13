// 功能：功能未能确认；可见对 SUB86、SUB85 的调用。
// rea decompile_all
// name: FUN_004ab840
// address: 0x4ab840
// body: available
// range: 0x4ab840-0x4ae10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004ab840(long param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  char *pcVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  char *pcVar22;
  byte bVar23;
  uint uVar24;
  undefined8 uVar25;
  char local_b0 [4];
  char local_ac;
  char local_ab;
  char local_aa;
  char local_a9;
  char local_a8;
  char local_a7;
  char local_a6;
  char local_a5;
  char local_a4;
  char local_a3;
  char local_a2;
  char local_a1;
  char acStack_a0 [16];
  undefined8 local_90;
  char local_88;
  char local_87;
  char local_86;
  char local_85;
  char local_84;
  char local_83;
  char local_82;
  char local_81;
  undefined8 local_80;
  undefined8 uStack_78;
  
  cVar3 = FUN_004cb620(param_2);
  if (((cVar3 != '\0') || (iVar6 = *(int *)(param_2 + 0x48), iVar6 == 0x2b || iVar6 == 0x9a)) ||
     (iVar6 == 0x49)) {
    iVar6 = 0;
    iVar5 = FUN_004c8e60(param_2);
    if (0 < iVar5) {
      do {
        lVar11 = FUN_004c8ea0(param_2,iVar6);
        if (*(int *)(lVar11 + 0x48) == 0x4a) {
          lVar11 = FUN_004cc620(param_1,*(undefined8 *)(param_2 + 0x50),0x4a,
                                *(undefined4 *)(param_2 + 0x44));
          if (lVar11 == 0) {
            return 0;
          }
          param_2 = FUN_004b2b80(param_1,lVar11);
          if (param_2 == 0) {
            return 0;
          }
          cVar3 = FUN_004cb620(param_2);
          goto joined_r0x004ab978;
        }
        iVar6 = iVar6 + 1;
      } while (iVar5 != iVar6);
    }
    if (param_2 == 0) {
      return 0;
    }
  }
  cVar3 = FUN_004cb620(param_2);
joined_r0x004ab978:
  if (cVar3 == '\0') {
    lVar11 = FUN_004a4e60(param_1,param_2);
    if (lVar11 == 0) {
      return 0;
    }
    uVar9 = *(uint *)(lVar11 + 0x48);
    bVar23 = 0;
    lVar12 = lVar11;
    if (uVar9 == 0x73) goto LAB_004abad8;
    if (uVar9 < 0x74) {
      if (uVar9 != 5) {
        if (uVar9 < 6) {
          if (uVar9 == 0) goto LAB_004abad8;
          if (uVar9 != 1) goto LAB_004ab9c0;
        }
        else {
          if ((uVar9 == 0xc) || (uVar9 == 0x6e)) goto LAB_004abad8;
          if (uVar9 != 7) goto LAB_004ab9c0;
        }
      }
      if (*(char *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 5) == '\0') goto LAB_004ab9fc;
    }
    else if (uVar9 < 0x8e) {
      if (uVar9 < 0x8c) {
        if (uVar9 == 0x76) goto LAB_004abad8;
        if ((uVar9 < 0x76) || (1 < uVar9 - 0x80)) goto LAB_004ab9c0;
      }
    }
    else if (3 < uVar9 - 0x9f) {
LAB_004ab9c0:
      if (uVar9 < 0x12e) goto LAB_004aba04;
      goto switchD_004aba18_caseD_4ab9c8;
    }
    if (((uVar9 == 5) || (uVar9 == 7)) || (uVar9 == 1)) {
      bVar23 = *(byte *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6) ^ 1;
    }
LAB_004abad8:
    bVar1 = 0;
    lVar15 = FUN_004c8ea0(lVar11,0);
    lVar13 = FUN_004c8ea0(lVar11,1);
    lVar14 = lVar15;
    do {
      uVar7 = *(uint *)(lVar14 + 0x48);
      if (uVar7 != 0x49) {
        if ((bVar23 == 0) || (uVar7 != 8)) goto LAB_004abb30;
        bVar1 = bVar1 + 1;
      }
      lVar14 = FUN_004c8ea0(lVar14,0);
    } while( true );
  }
  lVar11 = FUN_004a3b20();
  if (lVar11 == 0) {
    return 0;
  }
  iVar6 = *(int *)(lVar11 + 0x48);
  if (iVar6 != 0x38) goto LAB_004ab8c8;
  iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
  if (iVar6 == 2) {
    lVar12 = FUN_004c8ea0(lVar11,0);
    if (lVar12 == 0) {
      return 0;
    }
    if (*(int *)(lVar12 + 0x48) == 0xbe) {
      lVar14 = FUN_004c8ea0(lVar12,1);
      if (lVar14 == 0) {
        return 0;
      }
      if (*(int *)(lVar14 + 0x48) == 0x43) {
        bVar2 = true;
        uVar9 = 0;
        while (uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44)), uVar9 < uVar7) {
          uVar7 = uVar9 + 1;
          uVar21 = FUN_004cea40(lVar14,uVar9);
          uVar9 = uVar7;
          if (0x1f < uVar21) {
            bVar2 = false;
          }
        }
        if (bVar2) {
          lVar12 = FUN_004c8ea0(lVar12,0);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x38,
                                *(undefined4 *)(lVar11 + 0x44),lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004b2b80(param_1,lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          lVar14 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x38,
                                *(undefined4 *)(lVar11 + 0x44),lVar14);
          if (lVar14 == 0) {
            return 0;
          }
          lVar14 = FUN_004b2b80(param_1,lVar14);
          if (lVar14 == 0) {
            return 0;
          }
          lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),0xbe,
                                *(undefined4 *)(lVar11 + 0x44),lVar12,lVar14);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          if (lVar11 == 0) {
            return 0;
          }
        }
      }
    }
  }
  iVar6 = *(int *)(lVar11 + 0x48);
  if (iVar6 != 0x38) goto LAB_004ab8c8;
  iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
  if (iVar6 == 2) {
    lVar12 = FUN_004c8ea0(lVar11,0);
    if (lVar12 == 0) {
      return 0;
    }
    if (*(int *)(lVar12 + 0x48) == 0x49) {
      lVar14 = FUN_004c8ea0(lVar12,0);
      if (lVar14 == 0) {
        return 0;
      }
      uVar8 = FUN_0050b3c0(*(undefined4 *)(lVar14 + 0x44),2);
      cVar3 = FUN_004d5460(lVar14);
      if (cVar3 == '\0') {
        lVar14 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x38,uVar8,lVar14);
        if (lVar14 == 0) {
          return 0;
        }
        lVar14 = FUN_004b2b80(param_1,lVar14);
        if (lVar14 == 0) {
          return 0;
        }
        lVar11 = FUN_004d1400(param_1,*(undefined8 *)(lVar11 + 0x50),*(undefined4 *)(lVar11 + 0x44),
                              *(undefined8 *)(lVar12 + 0x98),*(undefined8 *)(lVar12 + 0xa0),lVar14);
        if (lVar11 == 0) {
          return 0;
        }
        lVar11 = FUN_004b2b80(param_1,lVar11);
        if (lVar11 == 0) {
          return 0;
        }
      }
    }
  }
  iVar6 = *(int *)(lVar11 + 0x48);
  if (iVar6 != 0x38) goto LAB_004ab8c8;
  iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
  if (iVar6 == 2) {
    lVar12 = FUN_004c8ea0(lVar11,0);
    if (lVar12 == 0) {
      return 0;
    }
    if ((*(int *)(lVar12 + 0x48) == 0xc) || (*(int *)(lVar12 + 0x48) == 0)) {
      lVar14 = FUN_004c8ea0(lVar12,0);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = FUN_004c8ea0(lVar12,1);
      if (lVar15 == 0) {
        return 0;
      }
      lVar14 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x38,
                            *(undefined4 *)(lVar11 + 0x44),lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x38,
                            *(undefined4 *)(lVar11 + 0x44),lVar15);
      if (lVar15 == 0) {
        return 0;
      }
      lVar14 = FUN_004b2b80(param_1,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = FUN_004b2b80(param_1,lVar15);
      if (lVar15 == 0) {
        return 0;
      }
      lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),*(undefined4 *)(lVar12 + 0x48),
                            *(undefined4 *)(lVar11 + 0x44),lVar14,lVar15);
      if (lVar11 == 0) {
        return 0;
      }
      lVar11 = FUN_004b2b80(param_1,lVar11);
      if (lVar11 == 0) {
        return 0;
      }
    }
  }
  iVar6 = *(int *)(lVar11 + 0x48);
  if (iVar6 != 0x38) goto LAB_004ab8c8;
  iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
  if (iVar6 == 2) {
    lVar12 = FUN_004c8ea0(lVar11,0);
    if (lVar12 == 0) {
      return 0;
    }
    if (*(int *)(lVar12 + 0x48) == 0xfa) {
      uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
      uVar8 = FUN_0050b420(2,2,uVar9 * 2);
      lVar12 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x2b,uVar8,lVar12);
      if (lVar12 == 0) {
        return 0;
      }
      lVar12 = FUN_004b2b80(param_1,lVar12);
      if (lVar12 == 0) {
        return 0;
      }
      FUN_004cd4c0(&local_80);
      uVar21 = (ulong)uVar9;
      if (uVar21 != 0) {
        uVar20 = (uVar21 - 0x10 & 0xfffffffffffffff0) + 0x10;
        if (uVar21 - 1 < 0xf) {
          uVar20 = 0;
        }
        else {
          uStack_78 = 0x1e1c1a1816141210;
          local_80 = 0xe0c0a0806040200;
          if (uVar20 == uVar21) goto LAB_004ac0d0;
        }
        *(char *)((long)&local_80 + uVar20) = (char)uVar20 * '\x02';
        if (uVar20 + 1 < uVar21) {
          *(char *)((long)&local_80 + uVar20 + 1) = (char)(uVar20 + 1) * '\x02';
          if (uVar20 + 2 < uVar21) {
            *(char *)((long)&local_80 + uVar20 + 2) = (char)(uVar20 + 2) * '\x02';
            if (uVar20 + 3 < uVar21) {
              *(char *)((long)&local_80 + uVar20 + 3) = (char)(uVar20 + 3) * '\x02';
              if (uVar20 + 4 < uVar21) {
                *(char *)((long)&local_80 + uVar20 + 4) = (char)(uVar20 + 4) * '\x02';
                if (uVar20 + 5 < uVar21) {
                  *(char *)((long)&local_80 + uVar20 + 5) = (char)(uVar20 + 5) * '\x02';
                  if (uVar20 + 6 < uVar21) {
                    *(char *)((long)&local_80 + uVar20 + 6) = (char)(uVar20 + 6) * '\x02';
                    if (uVar20 + 7 < uVar21) {
                      *(char *)((long)&local_80 + uVar20 + 7) = (char)(uVar20 + 7) * '\x02';
                      if (uVar20 + 8 < uVar21) {
                        *(char *)((long)&uStack_78 + uVar20) = (char)(uVar20 + 8) * '\x02';
                        if (uVar20 + 9 < uVar21) {
                          *(char *)((long)&uStack_78 + uVar20 + 1) = (char)(uVar20 + 9) * '\x02';
                          if (uVar20 + 10 < uVar21) {
                            *(char *)((long)&uStack_78 + uVar20 + 2) = (char)(uVar20 + 10) * '\x02';
                            if (uVar20 + 0xb < uVar21) {
                              *(char *)((long)&uStack_78 + uVar20 + 3) =
                                   (char)(uVar20 + 0xb) * '\x02';
                              if (uVar20 + 0xc < uVar21) {
                                *(char *)((long)&uStack_78 + uVar20 + 4) =
                                     (char)(uVar20 + 0xc) * '\x02';
                                if (uVar20 + 0xd < uVar21) {
                                  *(char *)((long)&uStack_78 + uVar20 + 5) =
                                       (char)(uVar20 + 0xd) * '\x02';
                                  if (uVar20 + 0xe < uVar21) {
                                    *(char *)((long)&uStack_78 + uVar20 + 6) =
                                         (char)(uVar20 + 0xe) * '\x02';
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_004ac0d0:
      lVar11 = FUN_004d1400(param_1,*(undefined8 *)(lVar11 + 0x50),*(undefined4 *)(lVar11 + 0x44),
                            local_80,uStack_78,lVar12);
      if (lVar11 == 0) {
        return 0;
      }
      lVar11 = FUN_004b2b80(param_1,lVar11);
      if (lVar11 == 0) {
        return 0;
      }
    }
  }
  iVar6 = *(int *)(lVar11 + 0x48);
LAB_004ab8c8:
  if (iVar6 == 0x3f) {
    lVar11 = FUN_0049eda0(param_1,lVar11);
    if (lVar11 == 0) {
      return 0;
    }
    iVar6 = *(int *)(lVar11 + 0x48);
  }
  if (iVar6 != 0x2f) {
    return lVar11;
  }
  if (*(char *)(param_1 + 0x96) != '\0') {
    return lVar11;
  }
  lVar12 = FUN_004c8ea0(lVar11,0);
  if (lVar12 == 0) {
    return 0;
  }
  if ((*(int *)(lVar12 + 0x48) != 0x2d) && (*(int *)(lVar12 + 0x48) != 0x30)) {
    return lVar11;
  }
  lVar12 = FUN_004c8ea0(lVar12,0);
  if (lVar12 == 0) {
    return 0;
  }
  lVar11 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x2f,*(undefined4 *)(lVar11 + 0x44),
                        lVar12);
  if (lVar11 == 0) {
    return 0;
  }
  lVar11 = FUN_004b2b80(param_1,lVar11);
  if (lVar11 == 0) {
    return 0;
  }
  return lVar11;
LAB_004abb30:
  uVar9 = *(uint *)(lVar11 + 0x48);
  if ((*(int *)(lVar13 + 0x48) == 0x43) && (uVar9 == uVar7)) {
    local_80 = FUN_004c8ea0(lVar14,1);
    if (*(int *)(local_80 + 0x48) == 0x43) {
      local_90 = FUN_004c8ea0(lVar14,0);
      if ((lVar15 != lVar14) &&
         (lVar14 = FUN_004a5160(param_1,lVar15,&local_90,&local_80), lVar14 == 0)) {
        return 0;
      }
      if ((bool)(bVar1 & 1)) {
        if (*(int *)(lVar11 + 0x48) == 1) {
          local_90 = FUN_004d1660(param_1,*(undefined8 *)(local_90 + 0x50),8,
                                  *(undefined4 *)(local_90 + 0x44));
          if (local_90 == 0) {
            return 0;
          }
          local_90 = FUN_004b2b80(param_1,local_90);
          if (local_90 == 0) {
            return 0;
          }
        }
        local_80 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),8,
                                *(undefined4 *)(local_80 + 0x44));
        if (local_80 == 0) {
          return 0;
        }
        local_80 = FUN_004b2b80(param_1,local_80);
        if (local_80 == 0) {
          return 0;
        }
      }
      lVar14 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),*(undefined4 *)(lVar11 + 0x48),
                            *(undefined4 *)(lVar13 + 0x44),lVar13,local_80);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004b2b80(param_1,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),*(undefined4 *)(lVar11 + 0x48),
                            *(undefined4 *)(lVar11 + 0x44),local_90,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      lVar14 = FUN_004b2b80(param_1,lVar14);
      if (lVar14 == 0) {
        return 0;
      }
      if (lVar11 != lVar14) {
        return lVar14;
      }
    }
    uVar9 = *(uint *)(lVar11 + 0x48);
  }
LAB_004ab9fc:
  if (uVar9 < 0x12e) {
LAB_004aba04:
    switch((long)(short)(&switchD_004aba18::switchdataD_011be2f4)[uVar9] * 4 + 0x4aba1c) {
    default:
      goto switchD_004aba18_caseD_4ab9c8;
    case 0x4ac140:
      lVar12 = FUN_004a0e00(param_1,lVar11);
      break;
    case 0x4ac154:
      lVar12 = FUN_0049eb80(param_1,lVar11);
      break;
    case 0x4ac168:
      lVar12 = FUN_0049dca0(lVar11);
      break;
    case 0x4ac178:
      lVar12 = FUN_004a88e0(param_1,lVar11);
      break;
    case 0x4ac18c:
      lVar12 = FUN_004a6ce0(param_1,lVar11);
      break;
    case 0x4ac1a0:
      lVar12 = FUN_004a6d80(param_1,lVar11);
      break;
    case 0x4ac1b4:
      lVar12 = FUN_004c8ea0(lVar11,0);
      uVar16 = FUN_004c8ea0(lVar11,1);
      cVar3 = FUN_004cf360(0x3ff0000000000000);
      if (cVar3 == '\0') {
        cVar3 = FUN_004cf360(0x3ff0000000000000,lVar12);
        if (cVar3 == '\0') {
          lVar12 = FUN_004a2660(param_1,lVar11);
        }
        else {
          lVar11 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),9,
                                *(undefined4 *)(lVar11 + 0x44),uVar16);
          if (lVar11 == 0) {
            return 0;
          }
          lVar12 = FUN_004b2b80(param_1,lVar11);
        }
      }
      break;
    case 0x4ac228:
      lVar12 = FUN_004a6580(param_1,lVar11);
      break;
    case 0x4ac23c:
      lVar14 = FUN_004c8ea0(lVar11,0);
      if (*(int *)(lVar14 + 0x48) == 0x49) {
        cVar3 = FUN_004cddc0(*(undefined8 *)(lVar14 + 0x98),*(undefined8 *)(lVar14 + 0xa0));
        if ((cVar3 != '\0') && (lVar15 = FUN_004c8ea0(lVar14,0), *(int *)(lVar15 + 0x48) == 0xf4)) {
          uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar15 + 0x44));
          uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
          if ((uVar7 <= uVar9) &&
             ((*(long *)(*(long *)(lVar15 + 0x28) + 0x20) == 0 &&
              (*(long *)(*(long *)(lVar14 + 0x28) + 0x20) == 0)))) {
            uVar16 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),
                                  *(undefined4 *)(lVar11 + 0x48),*(undefined4 *)(lVar15 + 0x44),
                                  lVar15);
            lVar12 = FUN_004d1400(param_1,*(undefined8 *)(lVar11 + 0x50),
                                  *(undefined4 *)(lVar14 + 0x44),*(undefined8 *)(lVar14 + 0x98),
                                  *(undefined8 *)(lVar14 + 0xa0),uVar16);
          }
        }
      }
      break;
    case 0x4ac2f8:
      lVar12 = FUN_004a4860(param_1,lVar11);
      break;
    case 0x4ac30c:
      lVar12 = FUN_0049ea20(param_1,lVar11);
      break;
    case 0x4ac320:
      lVar12 = FUN_0049dc20(lVar11);
      break;
    case 0x4ac330:
      lVar12 = FUN_0049fa00(param_1,lVar11);
      break;
    case 0x4ac344:
      lVar12 = FUN_0049f6e0(param_1,lVar11);
      break;
    case 0x4ac358:
      lVar12 = FUN_004c8ea0(lVar11,0);
      uVar9 = *(uint *)(lVar12 + 0x48);
      if (uVar9 == 0x49) {
        uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
        lVar14 = FUN_004c8ea0(lVar12,0);
        uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar14 + 0x44));
        if (uVar7 <= uVar9) {
          uVar25 = *(undefined8 *)(lVar11 + 0x50);
          uVar8 = *(undefined4 *)(lVar11 + 0x48);
          lVar14 = FUN_004c8ea0(lVar12,0);
          uVar10 = *(undefined4 *)(lVar14 + 0x44);
          uVar16 = FUN_004c8ea0(lVar12,0);
          lVar14 = FUN_004d1660(param_1,uVar25,uVar8,uVar10,uVar16);
          if (lVar14 == 0) {
            return 0;
          }
          lVar11 = FUN_004d1400(param_1,*(undefined8 *)(lVar11 + 0x50),
                                *(undefined4 *)(lVar12 + 0x44),*(undefined8 *)(lVar12 + 0x98),
                                *(undefined8 *)(lVar12 + 0xa0),lVar14);
          return lVar11;
        }
        lVar14 = FUN_004c8ea0(lVar12,0);
        uVar9 = *(uint *)(lVar14 + 0x48);
      }
      if ((1 < uVar9 - 0x3d &&
           (uVar9 != 0x2e && (uVar9 != 0xbb && (uVar9 != 0xaf && uVar9 != 0xa6)))) &&
         ((uVar9 & 0xfffffffb) != 0xc1)) {
        lVar12 = FUN_004a5c60(param_1,lVar11);
      }
      break;
    case 0x4ac3d4:
      lVar12 = FUN_004a1a60(param_1,lVar11);
      break;
    case 0x4ac3e8:
      lVar12 = FUN_004a0800(param_1,lVar11);
      break;
    case 0x4ac3fc:
      lVar12 = FUN_004a0140(param_1,lVar11);
      break;
    case 0x4ac410:
      lVar12 = FUN_0049f4c0(lVar11,*(undefined1 *)(*(long *)(*(long *)(param_1 + 0x80) + 8) + 6));
      break;
    case 0x4ac42c:
      lVar12 = FUN_0049dec0(param_1,lVar11);
      break;
    case 0x4ac440:
      lVar12 = FUN_0049e9e0(lVar11);
      break;
    case 0x4ac450:
      lVar12 = FUN_0049e900(lVar11);
      break;
    case 0x4ac460:
      lVar12 = FUN_0049e960(lVar11);
      break;
    case 0x4ac470:
      lVar12 = FUN_004a8340(param_1,lVar11);
      break;
    case 0x4ac484:
      lVar14 = FUN_004c8ea0(lVar11,0);
      lVar15 = FUN_004c8ea0(lVar11,1);
      lVar12 = lVar15;
      if (*(int *)(lVar14 + 0x48) == 0x43) {
LAB_004ad088:
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar14,0);
        }
        else {
          cVar3 = FUN_004cf6e0(lVar14,0);
        }
        if (cVar3 != '\0') {
          lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar12 + 0x50),0x70,
                                *(undefined4 *)(lVar12 + 0x44),lVar12,lVar12);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
        cVar3 = FUN_004a3960(lVar14,0xffffffffffffffff);
        if (cVar3 != '\0') {
          return lVar12;
        }
      }
      else if (*(int *)(lVar15 + 0x48) == 0x43) {
        lVar12 = lVar14;
        lVar14 = lVar15;
        goto LAB_004ad088;
      }
      lVar12 = FUN_004a7a20(param_1,lVar11,6,0,0x75,0,0);
      break;
    case 0x4ac4e4:
      lVar12 = FUN_004c8ea0(lVar11,0);
      lVar14 = FUN_004c8ea0(lVar11,1);
      if (*(int *)(lVar14 + 0x48) == 0x43) {
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar14,0);
        }
        else {
          cVar3 = FUN_004cf6e0(lVar14,0);
        }
        if (cVar3 != '\0') {
          iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
          if (iVar6 == 1) {
            uVar16 = *(undefined8 *)(lVar11 + 0x50);
            uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
            lVar11 = FUN_004cb140(param_1,uVar16,1,uVar8,uVar10);
            return lVar11;
          }
          uVar16 = *(undefined8 *)(lVar11 + 0x50);
          uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
          lVar11 = FUN_004ca5a0(param_1,uVar16,0xffffffffffffffff,uVar8,uVar10);
          return lVar11;
        }
        cVar3 = FUN_004a3960(lVar14,0xffffffffffffffff);
        if (cVar3 != '\0') {
          return lVar12;
        }
      }
      lVar12 = FUN_004a7780(param_1,lVar11,6,0,0x74,0);
      if (lVar12 == 0) {
        return 0;
      }
      if (lVar11 == lVar12) {
        lVar11 = FUN_004a2660(param_1,lVar12);
        return lVar11;
      }
      return lVar12;
    case 0x4ac550:
      lVar14 = FUN_004c8ea0(lVar11,0);
      lVar15 = FUN_004c8ea0(lVar11,1);
      lVar12 = lVar15;
      if (*(int *)(lVar15 + 0x48) == 0x70) {
        while (lVar12 = FUN_004c8ea0(lVar12,0), *(int *)(lVar12 + 0x48) == 0x2b) {
        }
        lVar13 = FUN_004c8ea0(lVar15,1);
        iVar6 = *(int *)(lVar13 + 0x48);
        while (iVar6 == 0x2b) {
          lVar13 = FUN_004c8ea0(lVar13,0);
          iVar6 = *(int *)(lVar13 + 0x48);
        }
        if (lVar13 == lVar12) {
          uVar8 = *(undefined4 *)(lVar11 + 0x44);
          uVar25 = *(undefined8 *)(lVar11 + 0x50);
          uVar16 = FUN_004c8ea0(lVar15,0);
          lVar11 = FUN_004d1720(param_1,uVar25,0x74,uVar8,lVar14,uVar16);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
      }
      if (*(int *)(lVar14 + 0x48) == 0x70) {
        lVar12 = lVar14;
        do {
          lVar12 = FUN_004c8ea0(lVar12,0);
        } while (*(int *)(lVar12 + 0x48) == 0x2b);
        lVar13 = FUN_004c8ea0(lVar14,1);
        iVar6 = *(int *)(lVar13 + 0x48);
        while (iVar6 == 0x2b) {
          lVar13 = FUN_004c8ea0(lVar13,0);
          iVar6 = *(int *)(lVar13 + 0x48);
        }
        if (lVar13 == lVar12) {
          uVar8 = *(undefined4 *)(lVar11 + 0x44);
          uVar25 = *(undefined8 *)(lVar11 + 0x50);
          uVar16 = FUN_004c8ea0(lVar14,0);
          lVar11 = FUN_004d1720(param_1,uVar25,0x74,uVar8,lVar15,uVar16);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
      }
      iVar6 = FUN_0050b480(*(undefined4 *)(lVar15 + 0x44));
      if (iVar6 == 1) {
        cVar3 = FUN_004cf240(lVar15,1);
      }
      else {
        cVar3 = FUN_004cf6e0(lVar15,0xffffffffffffffff);
      }
      lVar12 = lVar15;
      if (cVar3 == '\0') {
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar14,0);
        }
        else {
          cVar3 = FUN_004cf6e0();
        }
        if (cVar3 == '\0') {
          iVar6 = FUN_0050b480(*(undefined4 *)(lVar15 + 0x44));
          if (iVar6 == 1) {
            cVar3 = FUN_004cf240(lVar15,0);
          }
          else {
            cVar3 = FUN_004cf6e0();
          }
          lVar12 = lVar14;
          if (cVar3 == '\0') {
            iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
            if (iVar6 == 1) {
              cVar3 = FUN_004cf240(lVar14,1);
            }
            else {
              cVar3 = FUN_004cf6e0(lVar14,0xffffffffffffffff);
            }
            if (cVar3 != '\0') {
              return lVar14;
            }
            if (((*(int *)(lVar14 + 0x48) == 0xc) && (*(int *)(lVar15 + 0x48) == 0x43)) &&
               (lVar12 = FUN_004c8ea0(lVar14,1), *(int *)(lVar12 + 0x48) == 0x43)) {
              uVar9 = 0;
              while( true ) {
                uVar7 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
                if (uVar7 <= uVar9) {
                  lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),0,
                                        *(undefined4 *)(lVar11 + 0x44),lVar14,lVar15);
                  if (lVar11 == 0) {
                    return 0;
                  }
                  lVar11 = FUN_004b2b80(param_1,lVar11);
                  return lVar11;
                }
                uVar21 = FUN_004cea40(lVar12,uVar9);
                lVar13 = FUN_004cea40(lVar12,uVar9);
                uVar20 = FUN_004cea40(lVar15,uVar9);
                if ((-lVar13 & uVar21) <= uVar20) break;
                uVar9 = uVar9 + 1;
              }
            }
            lVar12 = FUN_004a7a20(param_1,lVar11,5,0,0x73,0,0);
            if (lVar12 == 0) {
              return 0;
            }
            if (lVar11 != lVar12) {
              return lVar12;
            }
            lVar12 = FUN_004a8580(param_1,lVar12,0,0,0x73,1);
            if (lVar12 == 0) {
              return 0;
            }
            if (lVar11 == lVar12) {
              lVar11 = FUN_004a2660(param_1,lVar12);
              return lVar11;
            }
            return lVar12;
          }
        }
      }
      break;
    case 0x4ac6b0:
      lVar12 = FUN_004a7ce0(param_1,lVar11);
      break;
    case 0x4ac6c4:
      lVar12 = FUN_004c8ea0(lVar11,0);
      lVar14 = FUN_004c8ea0(lVar11,1);
      if (*(int *)(lVar14 + 0x48) == 0x43) {
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar14,0);
        }
        else {
          cVar3 = FUN_004cf6e0();
        }
        if (cVar3 != '\0') {
          return lVar12;
        }
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar14,1);
        }
        else {
          cVar3 = FUN_004cf6e0(lVar14,0xffffffffffffffff);
        }
        if (cVar3 != '\0') {
          iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
          uVar16 = *(undefined8 *)(lVar11 + 0x50);
          if (iVar6 == 1) {
            uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
            lVar11 = FUN_004cb140(param_1,uVar16,0,uVar8,uVar10);
            return lVar11;
          }
          uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
          lVar11 = FUN_004ca5a0(param_1,uVar16,0,uVar8,uVar10);
          return lVar11;
        }
      }
      else if (*(int *)(lVar12 + 0x48) == 0x43) {
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar12 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar12,0);
        }
        else {
          cVar3 = FUN_004cf6e0();
        }
        if (cVar3 != '\0') {
          iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
          uVar16 = *(undefined8 *)(lVar11 + 0x50);
          if (iVar6 == 1) {
            uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
            lVar11 = FUN_004cb140(param_1,uVar16,0,uVar8,uVar10);
            return lVar11;
          }
          uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
          lVar11 = FUN_004ca5a0(param_1,uVar16,0,uVar8,uVar10);
          return lVar11;
        }
      }
      lVar12 = FUN_004c8ea0(lVar11,0);
      lVar14 = FUN_004c8ea0(lVar11,1);
      iVar6 = FUN_004c8e60(lVar12);
      if (((iVar6 == 2) && (iVar6 = FUN_004c8e60(lVar14), iVar6 == 2)) &&
         (*(int *)(lVar12 + 0x48) == *(int *)(lVar14 + 0x48))) {
        uVar16 = FUN_004c8ea0(lVar12,1);
        uVar25 = FUN_004c8ea0(lVar14,1);
        cVar3 = FUN_0020d098(*(undefined4 *)(lVar12 + 0x48),lVar12 + 0x98,5);
        if (((cVar3 != '\0') &&
            (cVar3 = FUN_0020d098(*(undefined4 *)(lVar14 + 0x48),lVar14 + 0x98,5), cVar3 != '\0'))
           && (cVar3 = FUN_004a7560(uVar16,uVar25,0), cVar3 != '\0')) {
          lVar15 = FUN_004c8ea0(lVar12,0);
          uVar25 = FUN_004c8ea0(lVar14,0);
          lVar14 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),0x6f,
                                *(undefined4 *)(lVar15 + 0x44),lVar15,uVar25);
          if (lVar14 == 0) {
            return 0;
          }
          cVar3 = FUN_004cb5e0(lVar12);
          if (cVar3 == '\0') {
            lVar12 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),
                                  *(undefined4 *)(lVar12 + 0x48),*(undefined4 *)(lVar12 + 0x44),
                                  lVar14,uVar16);
            if (lVar12 == 0) {
              return 0;
            }
          }
          else {
            lVar12 = FUN_004d33e0(param_1,*(undefined8 *)(lVar11 + 0x50),
                                  *(undefined4 *)(lVar12 + 0x48),*(undefined4 *)(lVar12 + 0x44),
                                  *(undefined4 *)(lVar12 + 0x98),lVar14,uVar16);
            if (lVar12 == 0) {
              return 0;
            }
          }
          if (lVar11 != lVar12) {
            return lVar12;
          }
        }
      }
      lVar12 = FUN_004a2660(param_1,lVar11);
      break;
    case 0x4ac740:
      lVar14 = FUN_004c8ea0(lVar11,0);
      lVar15 = FUN_004c8ea0(lVar11,1);
      iVar6 = *(int *)(lVar14 + 0x48);
      lVar12 = lVar14;
      if (iVar6 == 0x43) {
        lVar13 = lVar14;
        lVar18 = lVar15;
LAB_004ad414:
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar13 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar13,0);
        }
        else {
          cVar3 = FUN_004cf6e0(lVar13,0);
        }
        if (cVar3 != '\0') {
          return lVar13;
        }
        cVar3 = FUN_004a3960(lVar13,0xffffffffffffffff);
        if (cVar3 != '\0') {
          return lVar18;
        }
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
        if ((iVar6 == 2) &&
           (((cVar3 = FUN_0020d17c(lVar13,0xffffffff), cVar3 != '\0' &&
             (iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44)), iVar6 == 3)) ||
            (((cVar3 = FUN_0020d17c(lVar13,0xffff), cVar3 != '\0' &&
              (iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44)), iVar6 == 2)) ||
             ((cVar3 = FUN_0020d17c(lVar13,0xff), cVar3 != '\0' &&
              (iVar6 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44)), iVar6 == 1)))))))) {
          cVar3 = FUN_0020d17c(lVar13,0xffffffff);
          if (cVar3 == '\0') {
            cVar3 = FUN_0020d17c(lVar13,0xffff);
            if (cVar3 == '\0') {
              uVar8 = FUN_0050b3c0(*(undefined4 *)(lVar11 + 0x44),0);
            }
            else {
              uVar8 = FUN_0050b3c0(*(undefined4 *)(lVar11 + 0x44),1);
            }
          }
          else {
            uVar8 = FUN_0050b3c0(*(undefined4 *)(lVar11 + 0x44),2);
          }
          lVar12 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x38,uVar8,lVar18);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004b2b80(param_1,lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          lVar11 = FUN_004d1660(param_1,*(undefined8 *)(lVar11 + 0x50),0x3f,
                                *(undefined4 *)(lVar11 + 0x44),lVar12);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
        iVar6 = *(int *)(lVar14 + 0x48);
      }
      else if (*(int *)(lVar15 + 0x48) == 0x43) {
        lVar13 = lVar15;
        lVar18 = lVar14;
        goto LAB_004ad414;
      }
      while (iVar6 == 0x2b) {
        lVar12 = FUN_004c8ea0(lVar12,0);
        iVar6 = *(int *)(lVar12 + 0x48);
      }
      iVar6 = *(int *)(lVar15 + 0x48);
      lVar13 = lVar15;
      while (iVar6 == 0x2b) {
        lVar13 = FUN_004c8ea0(lVar13,0);
        iVar6 = *(int *)(lVar13 + 0x48);
      }
      if (iVar6 == 0x70) {
        lVar18 = lVar13;
        do {
          lVar18 = FUN_004c8ea0(lVar18,0);
        } while (*(int *)(lVar18 + 0x48) == 0x2b);
        lVar19 = FUN_004c8ea0(lVar13,1);
        iVar6 = *(int *)(lVar19 + 0x48);
        while (iVar6 == 0x2b) {
          lVar19 = FUN_004c8ea0(lVar19,0);
          iVar6 = *(int *)(lVar19 + 0x48);
        }
        if (lVar18 == lVar19) {
          lVar12 = FUN_004c8ea0(lVar13,0);
          if (*(int *)(lVar15 + 0x48) == 0x2b) {
            lVar12 = FUN_004a4d60(param_1,*(undefined8 *)(lVar11 + 0x50),lVar15,lVar12);
          }
          if (lVar12 == 0) {
            return 0;
          }
          lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),0x6f,
                                *(undefined4 *)(lVar11 + 0x44),lVar14,lVar12);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
      }
      if (*(int *)(lVar12 + 0x48) == 0x70) {
        lVar13 = lVar12;
        do {
          lVar13 = FUN_004c8ea0(lVar13,0);
        } while (*(int *)(lVar13 + 0x48) == 0x2b);
        lVar18 = FUN_004c8ea0(lVar12,1);
        iVar6 = *(int *)(lVar18 + 0x48);
        while (iVar6 == 0x2b) {
          lVar18 = FUN_004c8ea0(lVar18,0);
          iVar6 = *(int *)(lVar18 + 0x48);
        }
        if (lVar18 == lVar13) {
          lVar12 = FUN_004c8ea0(lVar12,0);
          if (*(int *)(lVar14 + 0x48) == 0x2b) {
            lVar12 = FUN_004a4d60(param_1,*(undefined8 *)(lVar11 + 0x50),lVar14,lVar12);
          }
          if (lVar12 == 0) {
            return 0;
          }
          lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),0x6f,
                                *(undefined4 *)(lVar11 + 0x44),lVar15,lVar12);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
      }
      lVar12 = FUN_004a8580(param_1,lVar11,3,1,0x73,1);
      if (lVar12 == 0) {
        return 0;
      }
      if (lVar11 == lVar12) {
        lVar12 = FUN_004a8580(param_1,lVar11,3,2,0x6e,1);
        if (lVar12 == 0) {
          return 0;
        }
        if (lVar11 == lVar12) {
          lVar12 = FUN_004a7780(param_1,lVar11,4,1,0x73,0);
          if (lVar12 == 0) {
            return 0;
          }
          if (lVar11 == lVar12) {
            lVar12 = FUN_004a7780(param_1,lVar11,5,0,0x6e,0);
            if (lVar12 == 0) {
              return 0;
            }
            if (lVar11 == lVar12) {
              lVar12 = FUN_004a8580(param_1,lVar11,1,0,0x6e,1);
              if (lVar12 == 0) {
                return 0;
              }
              if (lVar11 == lVar12) {
                lVar12 = FUN_004a2660(param_1,lVar11);
              }
            }
          }
        }
      }
      break;
    case 0x4ac8d0:
      lVar12 = FUN_004a0960(param_1,lVar11);
      break;
    case 0x4ac8e4:
      lVar14 = FUN_004c8ea0(lVar11,0);
      lVar15 = FUN_004c8ea0(lVar11,1);
      lVar12 = lVar15;
      if (*(int *)(lVar14 + 0x48) == 0x43) {
LAB_004acffc:
        cVar3 = FUN_004a3920(lVar14,0);
        if (cVar3 != '\0') {
          lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar12 + 0x50),0x70,
                                *(undefined4 *)(lVar12 + 0x44),lVar12,lVar12);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          return lVar11;
        }
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar14 + 0x44));
        if (iVar6 == 1) {
          cVar3 = FUN_004cf240(lVar14,1);
        }
        else {
          cVar3 = FUN_004cf6e0(lVar14,0xffffffffffffffff);
        }
        if (cVar3 != '\0') {
          iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
          uVar16 = *(undefined8 *)(lVar11 + 0x50);
          if (iVar6 == 1) {
            uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
            uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
            lVar11 = FUN_004cb140(param_1,uVar16,0,uVar8,uVar10);
            return lVar11;
          }
          uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
          lVar11 = FUN_004ca5a0(param_1,uVar16,0,uVar8,uVar10);
          return lVar11;
        }
      }
      else if (*(int *)(lVar15 + 0x48) == 0x43) {
        lVar12 = lVar14;
        lVar14 = lVar15;
        goto LAB_004acffc;
      }
      lVar12 = FUN_004a7780(param_1,lVar11,6,0,0x71,0);
      break;
    case 0x4ac940:
      lVar12 = FUN_004a02c0(param_1,lVar11);
      break;
    case 0x4ac954:
      cVar3 = FUN_004d5460(lVar11);
      if (cVar3 != '\0') {
        return lVar11;
      }
      uVar9 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
      uVar7 = FUN_004c8e60(lVar11);
      FUN_004cd4c0(local_b0);
      FUN_004cd4c0(acStack_a0);
      if (uVar7 == 0) {
LAB_004ad4bc:
        lVar11 = FUN_004c8ea0(lVar11,(long)local_b0[0]);
        if (lVar11 == 0) {
          return 0;
        }
        return lVar11;
      }
      uVar21 = 0;
      lVar12 = 0;
      bVar2 = true;
      uVar24 = 0;
      do {
        if (uVar9 != 0) {
          if ((int)*(char *)(lVar11 + 0x98) != (int)uVar21) {
            pcVar17 = (char *)(lVar11 + 0x99);
            do {
              if (pcVar17 == (char *)(lVar11 + (ulong)(uVar9 - 1) + 0x99)) goto LAB_004ac9f0;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while ((int)cVar3 != (int)uVar21);
          }
          if (uVar24 == 0) {
            lVar12 = FUN_004c8ea0(lVar11,uVar21 & 0xffffffff);
          }
          uVar20 = (ulong)uVar24;
          acStack_a0[uVar21] = (char)uVar24;
          uVar24 = uVar24 + 1;
          local_b0[uVar20] = (char)uVar21;
          if (bVar2) {
            lVar14 = FUN_004c8ea0(lVar11,uVar21 & 0xffffffff);
            bVar2 = lVar12 == lVar14;
          }
        }
LAB_004ac9f0:
        uVar21 = uVar21 + 1;
      } while ((uint)uVar21 < uVar7);
      if (bVar2) goto LAB_004ad4bc;
      cVar3 = FUN_004aebe0(param_1,2);
      if ((cVar3 == '\0') && (lVar12 = FUN_004a9980(param_1,lVar11,0), lVar11 != lVar12)) {
        if (lVar12 == 0) {
          return 0;
        }
        return lVar12;
      }
      if (uVar7 == uVar24) {
        if (uVar9 == 0) {
          bVar2 = false;
        }
        else {
          bVar2 = false;
          pcVar17 = (char *)(lVar11 + 0x98);
          do {
            pcVar22 = pcVar17 + 1;
            if ((int)*pcVar17 != (int)acStack_a0[(int)*pcVar17]) {
              bVar2 = true;
            }
            pcVar17 = pcVar22;
          } while (pcVar22 != (char *)(lVar11 + (ulong)(uVar9 - 1) + 0x99));
        }
        if (local_b0[0] != '\0') {
          bVar2 = true;
        }
        if (1 < uVar7) {
          if (local_b0[1] != '\x01') {
            bVar2 = true;
          }
          if (uVar7 != 2) {
            if (local_b0[2] != '\x02') {
              bVar2 = true;
            }
            if (uVar7 != 3) {
              if (local_b0[3] != '\x03') {
                bVar2 = true;
              }
              if (uVar7 != 4) {
                if (local_ac != '\x04') {
                  bVar2 = true;
                }
                if (uVar7 != 5) {
                  if (local_ab != '\x05') {
                    bVar2 = true;
                  }
                  if (uVar7 != 6) {
                    if (local_aa != '\x06') {
                      bVar2 = true;
                    }
                    if (uVar7 != 7) {
                      if (local_a9 != '\a') {
                        bVar2 = true;
                      }
                      if (uVar7 != 8) {
                        if (local_a8 != '\b') {
                          bVar2 = true;
                        }
                        if (uVar7 != 9) {
                          if (local_a7 != '\t') {
                            bVar2 = true;
                          }
                          if (uVar7 != 10) {
                            if (local_a6 != '\n') {
                              bVar2 = true;
                            }
                            if (uVar7 != 0xb) {
                              if (local_a5 != '\v') {
                                bVar2 = true;
                              }
                              if (uVar7 != 0xc) {
                                if (local_a4 != '\f') {
                                  bVar2 = true;
                                }
                                if (uVar7 != 0xd) {
                                  if (local_a3 != '\r') {
                                    bVar2 = true;
                                  }
                                  if (uVar7 != 0xe) {
                                    if (local_a2 != '\x0e') {
                                      bVar2 = true;
                                    }
                                    if ((uVar7 != 0xf) && (local_a1 != '\x0f')) {
                                      bVar2 = true;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (!bVar2) {
          return lVar11;
        }
        uVar8 = *(undefined4 *)(lVar11 + 0x44);
        FUN_004cd620(&local_90);
        if (uVar9 != 0) goto LAB_004ad7b8;
      }
      else {
        uVar8 = *(undefined4 *)(lVar11 + 0x44);
        FUN_004cd620(&local_90);
        if (uVar9 != 0) {
LAB_004ad7b8:
          lVar12 = local_90;
          local_90 = CONCAT71(local_90._1_7_,acStack_a0[*(char *)(lVar11 + 0x98)]);
          if (1 < uVar9) {
            local_90._2_6_ = SUB86(lVar12,2);
            local_90._0_2_ =
                 CONCAT11(acStack_a0[*(char *)(lVar11 + 0x99)],acStack_a0[*(char *)(lVar11 + 0x98)])
            ;
            if (uVar9 != 2) {
              local_90._3_5_ = SUB85(lVar12,3);
              local_90._0_3_ = CONCAT12(acStack_a0[*(char *)(lVar11 + 0x9a)],(undefined2)local_90);
              if (uVar9 != 3) {
                local_90._4_4_ = SUB84(lVar12,4);
                local_90._0_4_ = CONCAT13(acStack_a0[*(char *)(lVar11 + 0x9b)],(undefined3)local_90)
                ;
                if (uVar9 != 4) {
                  local_90._5_3_ = SUB83(lVar12,5);
                  local_90._0_5_ =
                       CONCAT14(acStack_a0[*(char *)(lVar11 + 0x9c)],(undefined4)local_90);
                  if (uVar9 != 5) {
                    local_90._6_2_ = SUB82(lVar12,6);
                    local_90._0_6_ =
                         CONCAT15(acStack_a0[*(char *)(lVar11 + 0x9d)],(undefined5)local_90);
                    if (uVar9 != 6) {
                      local_90._7_1_ = SUB81(lVar12,7);
                      local_90._0_7_ =
                           CONCAT16(acStack_a0[*(char *)(lVar11 + 0x9e)],(undefined6)local_90);
                      if ((((((uVar9 != 7) &&
                             (local_90 = CONCAT17(acStack_a0[*(char *)(lVar11 + 0x9f)],
                                                  (undefined7)local_90), uVar9 != 8)) &&
                            (local_88 = acStack_a0[*(char *)(lVar11 + 0xa0)], uVar9 != 9)) &&
                           ((local_87 = acStack_a0[*(char *)(lVar11 + 0xa1)], uVar9 != 10 &&
                            (local_86 = acStack_a0[*(char *)(lVar11 + 0xa2)], uVar9 != 0xb)))) &&
                          ((local_85 = acStack_a0[*(char *)(lVar11 + 0xa3)], uVar9 != 0xc &&
                           ((local_84 = acStack_a0[*(char *)(lVar11 + 0xa4)], uVar9 != 0xd &&
                            (local_83 = acStack_a0[*(char *)(lVar11 + 0xa5)], uVar9 != 0xe)))))) &&
                         (local_82 = acStack_a0[*(char *)(lVar11 + 0xa6)], uVar9 != 0xf)) {
                        local_81 = acStack_a0[*(char *)(lVar11 + 0xa7)];
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if (uVar24 == 0) goto LAB_004ad968;
      }
      lVar12 = 0;
      do {
        uVar16 = FUN_004c8ea0(lVar11,(long)local_b0[lVar12]);
        (&local_80)[lVar12] = uVar16;
        lVar12 = lVar12 + 1;
      } while (lVar12 != (ulong)(uVar24 - 1) + 1);
LAB_004ad968:
      lVar11 = FUN_004d0fa0(param_1,*(undefined8 *)(lVar11 + 0x50),uVar8,local_90,
                            CONCAT17(local_81,CONCAT16(local_82,CONCAT15(local_83,CONCAT14(local_84,
                                                  CONCAT13(local_85,CONCAT12(local_86,CONCAT11(
                                                  local_87,local_88))))))),uVar24,&local_80);
      return lVar11;
    case 0x4acbe8:
      lVar12 = FUN_004a5340(param_1,lVar11);
      break;
    case 0x4acbfc:
      lVar12 = FUN_0049ff20(param_1,lVar11);
      break;
    case 0x4acc10:
      lVar12 = FUN_004a4440(param_1,lVar11);
      break;
    case 0x4acc24:
      uVar16 = FUN_004c8ea0(lVar11,0);
      uVar25 = FUN_004c8ea0(lVar11,1);
      cVar3 = FUN_004cf240(uVar25,0);
      cVar4 = FUN_004cf240(uVar25,0xffffffffffffffff);
      if ((cVar4 != '\0') || (cVar3 != '\0')) {
        if (*(int *)(lVar11 + 0x98) == 1) {
          if (cVar3 == '\0') goto LAB_004ad154;
        }
        else if ((cVar4 == '\0') || (*(int *)(lVar11 + 0x98) != 0)) {
LAB_004ad154:
          lVar11 = FUN_004d1720(param_1,*(undefined8 *)(lVar11 + 0x50),0x70,
                                *(undefined4 *)(lVar11 + 0x44),uVar16,uVar16);
          if (lVar11 == 0) {
            return 0;
          }
          lVar11 = FUN_004b2b80(param_1,lVar11);
          if (lVar11 == 0) {
            return 0;
          }
          goto LAB_004acc6c;
        }
        lVar11 = FUN_004c8ea0(lVar11,0);
        if (lVar11 == 0) {
          return 0;
        }
      }
LAB_004acc6c:
      lVar12 = FUN_0049ff20(param_1,lVar11);
      break;
    case 0x4acc7c:
      lVar14 = FUN_004c8ea0(lVar11,0);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = FUN_004c8ea0(lVar11,1);
      if (lVar15 == 0) {
        return 0;
      }
      if (*(int *)(lVar15 + 0x48) == 0x43) {
        bVar2 = false;
        lVar13 = lVar14;
LAB_004ad23c:
        cVar3 = FUN_004ca0a0(param_1,lVar15);
        if (cVar3 != '\0') {
          if (*(int *)(lVar13 + 0x48) == 0xf) {
            lVar14 = FUN_004c8ea0(lVar13,0);
            if (lVar14 == 0) {
              return 0;
            }
            lVar13 = FUN_004c8ea0(lVar13,1);
            if (lVar13 == 0) {
              return 0;
            }
            if ((*(int *)(lVar14 + 0x48) == 0x43) &&
               (cVar3 = FUN_004ca0a0(param_1,lVar14), cVar3 != '\0')) goto LAB_004ad278;
          }
          else if (*(int *)(lVar13 + 0x48) == 8) {
            lVar13 = FUN_004c8ea0(lVar13,0);
            if (lVar13 == 0) {
              return 0;
            }
LAB_004ad278:
            if ((*(uint *)(lVar11 + 0x98) < 0x10) &&
               (iVar6 = *(int *)(&DAT_011be610 + (ulong)*(uint *)(lVar11 + 0x98) * 4), iVar6 != 0x10
               )) {
              if (bVar2) {
                lVar12 = FUN_004d33e0(param_1,*(undefined8 *)(lVar11 + 0x50),
                                      *(undefined4 *)(lVar11 + 0x48),*(undefined4 *)(lVar11 + 0x44),
                                      iVar6,lVar15,lVar13);
                if (lVar12 == 0) {
                  return 0;
                }
              }
              else {
                lVar12 = FUN_004d33e0(param_1,*(undefined8 *)(lVar11 + 0x50),
                                      *(undefined4 *)(lVar11 + 0x48),*(undefined4 *)(lVar11 + 0x44),
                                      iVar6,lVar13,lVar15);
                if (lVar12 == 0) {
                  return 0;
                }
              }
            }
          }
        }
      }
      else if (*(int *)(lVar14 + 0x48) == 0x43) {
        bVar2 = true;
        lVar13 = lVar15;
        lVar15 = lVar14;
        goto LAB_004ad23c;
      }
      cVar3 = FUN_004cb5e0(lVar12);
      if (cVar3 != '\0') {
        lVar11 = FUN_004c8ea0(lVar12,0);
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
        if (iVar6 != 2) {
          lVar11 = FUN_004c8ea0(lVar12,0);
          iVar6 = FUN_0050b480(*(undefined4 *)(lVar11 + 0x44));
          if (iVar6 != 1) {
            return lVar12;
          }
        }
        lVar11 = FUN_004c8ea0(lVar12,0);
        lVar14 = FUN_004c8ea0(lVar12,1);
        if (lVar11 == lVar14) {
          switch(*(undefined4 *)(lVar12 + 0x98)) {
          case 0:
          case 2:
          case 4:
          case 6:
          case 8:
            uVar16 = 1;
            break;
          default:
            uVar16 = 0;
          }
          uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar12 + 0x44));
          uVar10 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
          lVar12 = FUN_004cb140(param_1,*(undefined8 *)(lVar12 + 0x50),uVar16,uVar8,uVar10);
        }
      }
      break;
    case 0x4acd50:
      lVar12 = FUN_004a90a0(param_1,lVar11);
      break;
    case 0x4acd64:
      lVar12 = FUN_004a2e80(param_1,lVar11);
      break;
    case 0x4acd78:
      lVar12 = FUN_0049df60(param_1,lVar11);
      break;
    case 0x4acd8c:
      lVar12 = FUN_004a93e0(param_1,lVar11);
      break;
    case 0x4acda0:
      lVar12 = FUN_0049ef20(param_1,lVar11);
      break;
    case 0x4acdb4:
      lVar12 = FUN_004a57c0(param_1,lVar11);
      break;
    case 0x4acdc8:
      lVar12 = FUN_004a0c60(param_1,lVar11);
      break;
    case 0x4acddc:
      lVar11 = FUN_004a0c60(param_1,lVar11);
      if (lVar11 == 0) {
        return 0;
      }
      lVar12 = FUN_004c8ea0(lVar11,0);
      if (lVar12 == 0) {
        return 0;
      }
      lVar14 = FUN_004c8ea0(lVar11,1);
      if (lVar14 == 0) {
        return 0;
      }
      if (*(int *)(lVar12 + 0x48) == 0x43) {
        bVar2 = false;
        lVar15 = lVar14;
      }
      else {
        if (*(int *)(lVar14 + 0x48) != 0x43) goto LAB_004ace30;
        bVar2 = true;
        lVar15 = lVar12;
        lVar12 = lVar14;
      }
      cVar3 = FUN_004ca0a0(param_1,lVar12);
      if (cVar3 == '\0') goto switchD_004ad234_caseD_2;
      if (*(int *)(lVar15 + 0x48) != 0x2f) goto LAB_004ace30;
      lVar12 = FUN_004c8ea0(lVar15,0);
      if (lVar12 == 0) {
        return 0;
      }
      if ((*(int *)(lVar12 + 0x48) != 0x1f) && (*(int *)(lVar12 + 0x48) != 0x1a)) goto LAB_004ace30;
      lVar14 = FUN_004c8ea0(lVar12,0);
      if (lVar14 == 0) {
        return 0;
      }
      lVar15 = FUN_004c8ea0(lVar12,1);
      if (lVar15 == 0) {
        return 0;
      }
      if (*(int *)(lVar12 + 0x48) == 0x1a) {
        uVar8 = 0x1d;
        if (*(int *)(lVar11 + 0x48) != 0x22) {
          uVar8 = 0x1b;
        }
      }
      else {
        uVar8 = *(undefined4 *)(lVar11 + 0x48);
      }
      if (bVar2) {
        switch(*(undefined4 *)(lVar11 + 0x98)) {
        case 0:
        case 4:
        case 8:
          goto switchD_004ad234_caseD_0;
        case 1:
        case 3:
        case 7:
          goto switchD_004ad234_caseD_1;
        }
      }
      else {
        switch(*(undefined4 *)(lVar11 + 0x98)) {
        case 0:
        case 2:
        case 6:
switchD_004ad234_caseD_0:
          switch(*(undefined4 *)(lVar12 + 0x98)) {
          case 0:
            iVar6 = 1;
            break;
          case 1:
            iVar6 = 0;
            break;
          case 2:
            iVar6 = 5;
            break;
          case 3:
            iVar6 = 4;
            break;
          case 4:
            iVar6 = 3;
            break;
          case 5:
            iVar6 = 2;
            break;
          case 6:
            iVar6 = 9;
            break;
          case 7:
            iVar6 = 8;
            break;
          case 8:
            iVar6 = 7;
            break;
          case 9:
            iVar6 = 6;
            break;
          default:
            goto switchD_004ad234_caseD_2;
          }
LAB_004ae03c:
          lVar11 = FUN_004d33e0(param_1,*(undefined8 *)(lVar11 + 0x50),uVar8,
                                *(undefined4 *)(lVar11 + 0x44),iVar6,lVar14,lVar15);
          if (lVar11 == 0) {
            return 0;
          }
          goto LAB_004ace30;
        case 1:
        case 5:
        case 9:
switchD_004ad234_caseD_1:
          iVar6 = *(int *)(lVar12 + 0x98);
          if (iVar6 != 0x10) goto LAB_004ae03c;
        }
      }
switchD_004ad234_caseD_2:
LAB_004ace30:
      cVar3 = FUN_004cb5e0(lVar11);
      if (cVar3 == '\0') {
        return lVar11;
      }
      lVar12 = FUN_004c8ea0(lVar11,0);
      iVar6 = FUN_0050b480(*(undefined4 *)(lVar12 + 0x44));
      if (iVar6 != 2) {
        lVar12 = FUN_004c8ea0(lVar11,0);
        iVar6 = FUN_0050b480(*(undefined4 *)(lVar12 + 0x44));
        if (iVar6 != 1) {
          return lVar11;
        }
      }
      lVar12 = FUN_004c8ea0(lVar11,0);
      lVar14 = FUN_004c8ea0(lVar11,1);
      if (lVar12 != lVar14) {
        return lVar11;
      }
      switch(*(undefined4 *)(lVar11 + 0x98)) {
      case 0:
      case 2:
      case 4:
      case 6:
      case 8:
        uVar16 = 1;
        break;
      default:
        uVar16 = 0;
      }
      uVar8 = FUN_0050b4a0(*(undefined4 *)(lVar11 + 0x44));
      uVar10 = FUN_0050b460(*(undefined4 *)(lVar11 + 0x44));
      lVar11 = FUN_004cb140(param_1,*(undefined8 *)(lVar11 + 0x50),uVar16,uVar8,uVar10);
      return lVar11;
    case 0x4acec0:
      lVar12 = FUN_004a2da0(param_1,lVar11);
    }
  }
  else {
switchD_004aba18_caseD_4ab9c8:
  }
  return lVar12;
}

