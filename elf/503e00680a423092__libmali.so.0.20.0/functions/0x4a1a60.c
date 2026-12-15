// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_004a1a60
// address: 0x4a1a60
// body: available
// range: 0x4a1a60-0x4a2647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a1a60(undefined8 param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong local_80 [16];
  
  lVar12 = FUN_004c8ea0(param_2,0);
  lVar13 = FUN_004c8ea0(param_2,1);
  cVar5 = FUN_004cf6e0(lVar12,0);
  if (cVar5 != '\0') {
    return lVar12;
  }
  if (*(int *)(lVar13 + 0x48) == 0x43) {
    uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    uVar8 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
    if (uVar6 == 0) {
      return lVar12;
    }
    uVar21 = (ulong)(uint)(8 << (ulong)(uVar8 & 0x1f));
    uVar8 = 0;
    do {
      uVar18 = FUN_004cea40(lVar13,uVar8);
      uVar20 = 0;
      if (uVar21 != 0) {
        uVar20 = uVar18 / uVar21;
      }
      bVar4 = uVar18 == uVar20 * uVar21;
      if (uVar6 <= uVar8 + 1) {
        if (bVar4) {
          return lVar12;
        }
        break;
      }
      uVar8 = uVar8 + 1;
    } while (bVar4);
    uVar6 = *(uint *)(param_2 + 0x48);
    if ((uVar6 & 0xffffffef) != 0xa4) goto LAB_004a1bc4;
    if (*(int *)(lVar13 + 0x48) != 0x43) goto LAB_004a1ad4;
    iVar11 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    if (iVar11 == 0) {
LAB_004a1bc0:
      uVar6 = *(uint *)(param_2 + 0x48);
      goto LAB_004a1bc4;
    }
    uVar21 = FUN_0050b520();
    cVar5 = FUN_004cf6e0(lVar13,(uVar21 & 0x1fffffff) << 2);
    if (cVar5 == '\0') goto LAB_004a1bc0;
    uVar7 = 0x3c;
    if (*(int *)(param_2 + 0x48) != 0xa4) {
      uVar7 = 0x3f;
    }
    uVar9 = FUN_0050b3c0(*(undefined4 *)(param_2 + 0x44),iVar11 + -1,0x3c);
    lVar12 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x39,uVar9,lVar12);
    if (lVar12 == 0) {
      return 0;
    }
    lVar12 = FUN_004b2b80(param_1,lVar12);
    if (lVar12 == 0) {
      return 0;
    }
    lVar12 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),uVar7,
                          *(undefined4 *)(param_2 + 0x44),lVar12);
joined_r0x004a1fb0:
    if (lVar12 == 0) {
      return 0;
    }
LAB_004a1fb4:
    lVar12 = FUN_004b2b80(param_1,lVar12);
    return lVar12;
  }
  uVar6 = *(uint *)(param_2 + 0x48);
  if ((uVar6 & 0xffffffef) != 0xa4) {
LAB_004a1bc4:
    if ((*(uint *)(lVar12 + 0x48) == uVar6) && (*(int *)(lVar13 + 0x48) == 0x43)) {
      uVar17 = FUN_004c8ea0(lVar12,0);
      lVar16 = FUN_004c8ea0(lVar12,1);
      if (*(int *)(lVar16 + 0x48) == 0x43) {
        uVar6 = FUN_0050b460(*(undefined4 *)(lVar12 + 0x44));
        uVar21 = (ulong)(8 << (ulong)(uVar6 & 0x1f));
        uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
        uVar6 = 0;
        if (uVar8 != 0) {
          do {
            uVar18 = FUN_004cea40(lVar13,uVar6);
            uVar20 = 0;
            if (uVar21 != 0) {
              uVar20 = uVar18 / uVar21;
            }
            uVar1 = uVar6 + 1;
            uVar19 = FUN_004cea40(lVar16,uVar6);
            uVar3 = 0;
            if (uVar21 != 0) {
              uVar3 = uVar19 / uVar21;
            }
            if (uVar21 <= (uVar19 - uVar3 * uVar21) + (uVar18 - uVar20 * uVar21)) {
              uVar6 = *(uint *)(param_2 + 0x48);
              goto LAB_004a1ad4;
            }
            uVar6 = uVar1;
          } while (uVar1 < uVar8);
        }
        lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0,
                              *(undefined4 *)(param_2 + 0x44),lVar13,lVar16);
        if (lVar12 == 0) {
          return 0;
        }
        lVar12 = FUN_004b2b80(param_1,lVar12);
        if (lVar12 == 0) {
          return 0;
        }
        lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),
                              *(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x44),uVar17
                              ,lVar12);
        if (lVar12 == 0) {
          return 0;
        }
        goto LAB_004a1fb4;
      }
      uVar6 = *(uint *)(param_2 + 0x48);
    }
  }
LAB_004a1ad4:
  if (uVar6 == 0xa4) {
    if ((*(int *)(lVar12 + 0x48) == 0xbe) && (*(int *)(lVar13 + 0x48) == 0x43)) {
      uVar17 = FUN_004c8ea0(lVar12,0);
      lVar16 = FUN_004c8ea0(lVar12,1);
      if (*(int *)(lVar16 + 0x48) == 0x43) {
        iVar11 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        if (iVar11 == 1) {
          cVar5 = FUN_0020d17c(lVar13,8);
          if ((cVar5 != '\0') && (cVar5 = FUN_0020d17c(lVar16,8), cVar5 != '\0')) {
            uVar7 = FUN_0050b3c0(*(undefined4 *)(param_2 + 0x44),0);
            goto LAB_004a2090;
          }
        }
        else if (iVar11 == 2) {
          cVar5 = FUN_0020d17c(lVar13,0x10);
          if ((cVar5 != '\0') && (cVar5 = FUN_0020d17c(lVar16,0x10), cVar5 != '\0')) {
            uVar7 = FUN_0050b3c0(*(undefined4 *)(param_2 + 0x44),1);
            goto LAB_004a2090;
          }
        }
        else if (((iVar11 == 3) && (cVar5 = FUN_0020d17c(lVar13,0x20), cVar5 != '\0')) &&
                (cVar5 = FUN_0020d17c(lVar16,0x20), cVar5 != '\0')) {
          uVar7 = FUN_0050b3c0(*(undefined4 *)(param_2 + 0x44),2);
LAB_004a2090:
          lVar12 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x38,uVar7,uVar17);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004b2b80(param_1,lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004d1660(param_1,*(undefined8 *)(param_2 + 0x50),0x3c,
                                *(undefined4 *)(param_2 + 0x44),lVar12);
          goto joined_r0x004a1fb0;
        }
      }
      uVar6 = *(uint *)(param_2 + 0x48);
      goto LAB_004a1adc;
    }
    goto LAB_004a1c38;
  }
LAB_004a1adc:
  if (uVar6 == 0xbe) {
    iVar11 = *(int *)(lVar13 + 0x48);
    if ((*(uint *)(lVar12 + 0x48) & 0xffffffef) == 0xa4) {
      if (iVar11 != 0x43) goto LAB_004a1c38;
      uVar17 = FUN_004c8ea0(lVar12,0);
      lVar16 = FUN_004c8ea0(lVar12,1);
      uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      bVar4 = *(int *)(lVar16 + 0x48) == 0x43;
      if (uVar6 == 0) {
LAB_004a1d38:
        if (bVar4) {
          uVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
          lVar12 = FUN_004ca5a0(param_1,*(undefined8 *)(param_2 + 0x50),0xffffffffffffffff,uVar6,
                                uVar7);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xbe,
                                *(undefined4 *)(param_2 + 0x44),lVar12,lVar13);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004b2b80(param_1,lVar12);
          if (lVar12 == 0) {
            return 0;
          }
          lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x6e,
                                *(undefined4 *)(param_2 + 0x44),uVar17,lVar12);
          return lVar12;
        }
      }
      else if (bVar4) {
        uVar8 = 0;
        do {
          lVar15 = FUN_004cea40(lVar13,uVar8);
          lVar14 = FUN_004cea40(lVar16,uVar8);
          bVar4 = lVar15 == lVar14;
          if (uVar6 <= uVar8 + 1) goto LAB_004a1d38;
          uVar8 = uVar8 + 1;
        } while (bVar4);
      }
      uVar6 = *(uint *)(param_2 + 0x48);
      if (uVar6 != 0xbe) goto LAB_004a1ae4;
      iVar11 = *(int *)(lVar13 + 0x48);
    }
    if (iVar11 == 0x43) {
      iVar11 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
      if (iVar11 != 0) {
        uVar7 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
        switch(uVar7) {
        case 0:
          local_80[0] = 0;
          local_80[1] = 0;
          for (uVar21 = 0; uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)),
              (uint)uVar21 < uVar6; uVar21 = uVar21 + 1) {
            uVar6 = FUN_004cea40(lVar13,uVar21 & 0xffffffff);
            *(char *)((long)local_80 + uVar21) = (char)(1L << (uVar6 & 7));
          }
          uVar7 = *(undefined4 *)(param_2 + 0x44);
          uVar17 = *(undefined8 *)(param_2 + 0x50);
          uVar9 = FUN_0050b4a0(uVar7);
          lVar13 = FUN_004cc720(param_1,uVar17,uVar7,uVar9,local_80);
          if (lVar13 == 0) {
            return 0;
          }
          break;
        case 1:
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80[3] = 0;
          for (uVar21 = 0; uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)),
              (uint)uVar21 < uVar6; uVar21 = uVar21 + 1) {
            uVar6 = FUN_004cea40(lVar13,uVar21 & 0xffffffff);
            *(short *)((long)local_80 + uVar21 * 2) = (short)(1L << (uVar6 & 0xf));
          }
          uVar7 = *(undefined4 *)(param_2 + 0x44);
          uVar17 = *(undefined8 *)(param_2 + 0x50);
          uVar9 = FUN_0050b4a0(uVar7);
          lVar13 = FUN_004cca80(param_1,uVar17,uVar7,uVar9,local_80);
          if (lVar13 == 0) {
            return 0;
          }
          break;
        case 2:
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80[3] = 0;
          local_80[4] = 0;
          local_80[5] = 0;
          local_80[6] = 0;
          local_80[7] = 0;
          for (uVar21 = 0; uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)),
              (uint)uVar21 < uVar6; uVar21 = uVar21 + 1) {
            uVar6 = FUN_004cea40(lVar13,uVar21 & 0xffffffff);
            *(int *)((long)local_80 + uVar21 * 4) = (int)(1L << (uVar6 & 0x1f));
          }
          uVar7 = *(undefined4 *)(param_2 + 0x44);
          uVar17 = *(undefined8 *)(param_2 + 0x50);
          uVar9 = FUN_0050b4a0(uVar7);
          lVar13 = FUN_004ccce0(param_1,uVar17,uVar7,uVar9,local_80);
          if (lVar13 == 0) {
            return 0;
          }
          break;
        case 3:
          local_80[0] = 0;
          local_80[1] = 0;
          local_80[2] = 0;
          local_80[3] = 0;
          local_80[4] = 0;
          local_80[5] = 0;
          local_80[6] = 0;
          local_80[7] = 0;
          local_80[8] = 0;
          local_80[9] = 0;
          local_80[10] = 0;
          local_80[0xb] = 0;
          local_80[0xc] = 0;
          local_80[0xd] = 0;
          local_80[0xe] = 0;
          local_80[0xf] = 0;
          for (uVar21 = 0; uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)),
              (uint)uVar21 < uVar6; uVar21 = uVar21 + 1) {
            uVar6 = FUN_004cea40(lVar13,uVar21 & 0xffffffff);
            local_80[uVar21] = 1L << (uVar6 & 0x3f);
          }
          uVar7 = *(undefined4 *)(param_2 + 0x44);
          uVar17 = *(undefined8 *)(param_2 + 0x50);
          uVar9 = FUN_0050b4a0(uVar7);
          lVar13 = FUN_004cce80(param_1,uVar17,uVar7,uVar9,local_80);
          if (lVar13 == 0) {
            return 0;
          }
          break;
        default:
          lVar13 = 0;
        }
        lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xc,
                              *(undefined4 *)(param_2 + 0x44),lVar12,lVar13);
        return lVar12;
      }
      uVar6 = *(uint *)(param_2 + 0x48);
      goto LAB_004a1ae4;
    }
  }
  else {
LAB_004a1ae4:
    if (uVar6 == 0xb4) {
      if (*(int *)(lVar13 + 0x48) == 0x43) {
        iVar11 = *(int *)(lVar12 + 0x48);
        if (iVar11 == 0xc) {
          lVar16 = FUN_004c8ea0(lVar12,1);
          if (*(int *)(lVar16 + 0x48) == 0x43) {
            iVar11 = 0;
            iVar10 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
            uVar6 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
            uVar21 = (ulong)(uint)(8 << (ulong)(uVar6 & 0x1f));
            if (iVar10 != 0) {
              do {
                uVar18 = FUN_004cea40(lVar13,iVar11);
                uVar20 = 0;
                if (uVar21 != 0) {
                  uVar20 = uVar18 / uVar21;
                }
                lVar15 = FUN_004cea40(lVar16,iVar11);
                if (lVar15 != 1L << (uVar18 - uVar20 * uVar21 & 0x3f)) {
                  iVar11 = *(int *)(lVar12 + 0x48);
                  goto LAB_004a20ec;
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 != iVar10);
            }
            goto LAB_004a24ac;
          }
          iVar11 = *(int *)(lVar12 + 0x48);
        }
LAB_004a20ec:
        if ((iVar11 == 0xbe) && (lVar16 = FUN_004c8ea0(lVar12,1), *(int *)(lVar16 + 0x48) == 0x43))
        {
          iVar11 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
          uVar6 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
          if (iVar11 != 0) {
            uVar21 = (ulong)(uint)(8 << (ulong)(uVar6 & 0x1f));
            iVar10 = 0;
            do {
              uVar18 = FUN_004cea40(lVar13,iVar10);
              uVar20 = 0;
              if (uVar21 != 0) {
                uVar20 = uVar18 / uVar21;
              }
              uVar19 = FUN_004cea40(lVar16,iVar10);
              uVar3 = 0;
              if (uVar21 != 0) {
                uVar3 = uVar19 / uVar21;
              }
              if (uVar18 - uVar20 * uVar21 != uVar19 - uVar3 * uVar21) goto LAB_004a20f4;
              iVar10 = iVar10 + 1;
            } while (iVar10 != iVar11);
          }
LAB_004a24ac:
          uVar21 = 0xffffffffffffffff;
          uVar6 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
          if (uVar6 < 3) {
            uVar21 = *(ulong *)(&DAT_011be650 + (ulong)uVar6 * 8);
          }
          iVar11 = FUN_0050b4a0(*(undefined4 *)(lVar13 + 0x44));
          uVar6 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
          if (iVar11 != 0) {
            uVar18 = (ulong)(uint)(8 << (ulong)(uVar6 & 0x1f));
            uVar20 = 0;
            do {
              uVar19 = FUN_004cea40(lVar13,uVar20 & 0xffffffff);
              uVar3 = 0;
              if (uVar18 != 0) {
                uVar3 = uVar19 / uVar18;
              }
              local_80[uVar20] = uVar21 >> (uVar19 - uVar3 * uVar18 & 0x3f);
              uVar20 = uVar20 + 1;
            } while (uVar20 != (ulong)(iVar11 - 1) + 1);
          }
          lVar13 = FUN_0049e140(param_1,*(undefined8 *)(param_2 + 0x50),
                                *(undefined4 *)(lVar13 + 0x44),iVar11,local_80);
          if (lVar13 == 0) {
            return 0;
          }
          uVar17 = FUN_004c8ea0(lVar12,0);
          lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0x6e,
                                *(undefined4 *)(param_2 + 0x44),uVar17,lVar13);
          return lVar12;
        }
LAB_004a20f4:
        uVar6 = *(uint *)(param_2 + 0x48);
        if (uVar6 != 0xb4) goto LAB_004a1c38;
      }
      if (*(int *)(lVar12 + 0x48) == 0xa4) {
        uVar6 = FUN_0050b460(*(undefined4 *)(lVar13 + 0x44));
        cVar5 = FUN_004cf6e0(lVar13,(8 << (ulong)(uVar6 & 0x1f)) + -1);
        if (cVar5 != '\0') {
          uVar17 = FUN_004c8ea0(lVar12,0);
          lVar12 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),0xb4,
                                *(undefined4 *)(param_2 + 0x44),uVar17,lVar13);
          return lVar12;
        }
        uVar6 = *(uint *)(param_2 + 0x48);
        goto LAB_004a1c38;
      }
    }
    else {
LAB_004a1c38:
      if (((uVar6 & 0xffffffef) != 0xa4) && (uVar6 != 0xbe)) {
        return param_2;
      }
    }
    iVar11 = *(int *)(lVar13 + 0x48);
  }
  if (iVar11 == 0x6e) {
    lVar15 = FUN_004c8ea0(lVar13,0);
    lVar16 = FUN_004c8ea0(lVar13,1);
    lVar13 = lVar15;
    if (*(int *)(lVar15 + 0x48) != 0x43) {
      if (*(int *)(lVar16 + 0x48) != 0x43) goto LAB_004a1b14;
      lVar13 = lVar16;
      lVar16 = lVar15;
    }
    FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
    uVar8 = FUN_0050b520();
    uVar6 = uVar8 * 8;
    if (uVar6 < 2) {
      uVar21 = 0;
    }
    else {
      if ((ulong)uVar6 < 2) {
        iVar11 = 0;
      }
      else {
        uVar21 = (ulong)uVar6;
        if ((uVar6 & 0xffff0000) != 0) {
          uVar21 = (ulong)((uVar8 & 0x1fffffff) >> 0xd);
        }
        iVar11 = 0;
        if ((uVar6 & 0xffff0000) != 0) {
          iVar11 = 0x10;
        }
        if (1 < uVar21) {
          uVar20 = uVar21 >> 8;
          iVar10 = iVar11 + 8;
          if ((uVar21 & 0xff00) == 0) {
            iVar10 = iVar11;
            uVar20 = uVar21;
          }
          iVar11 = iVar10;
          if (1 < uVar20) {
            iVar2 = iVar10 + 4;
            uVar21 = uVar20 >> 4;
            if ((uVar20 & 0xf0) == 0) {
              iVar2 = iVar10;
              uVar21 = uVar20;
            }
            iVar11 = iVar2;
            if (1 < uVar21) {
              iVar11 = iVar2 + 2;
              uVar20 = uVar21 >> 2;
              if ((uVar21 & 0xc) == 0) {
                iVar11 = iVar2;
                uVar20 = uVar21;
              }
              if ((1 < uVar20) && ((uVar20 & 2) != 0)) {
                iVar11 = iVar11 + 1;
              }
            }
          }
        }
      }
      uVar21 = (1L << iVar11) - 1;
    }
    for (uVar6 = 0; uVar8 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44)), uVar6 < uVar8;
        uVar6 = uVar6 + 1) {
      uVar20 = FUN_004cea40(lVar13,uVar6);
      if (uVar21 != (uVar20 & uVar21)) goto LAB_004a1b14;
    }
    param_2 = FUN_004d1720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                           *(undefined4 *)(param_2 + 0x44),lVar12,lVar16);
  }
LAB_004a1b14:
  return param_2;
}

