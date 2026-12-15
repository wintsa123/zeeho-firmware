// 功能：功能未能确认；可见对 memcmp、std::string::swap 的调用。
// rea decompile_all
// name: FUN_0100e9d0
// address: 0x100e9d0
// body: available
// range: 0x100e9d0-0x100f723 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0100f714) */
/* WARNING: Removing unreachable block (ram,0x0100f604) */

undefined8 * FUN_0100e9d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  char *pcVar11;
  long *plVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int local_f4;
  int local_e0;
  uint local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  bool local_90 [8];
  undefined1 *local_88;
  long local_80;
  long local_78;
  long local_70;
  char *local_68;
  long *local_60;
  undefined1 local_58;
  undefined1 local_57;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  local_50 = local_40;
  local_48 = 0;
  local_44 = 4;
  local_b0 = param_2;
  uStack_a8 = param_3;
  FUN_01006598(&local_b0,&local_50,0x2d,0xffffffff,1);
  local_90[0] = false;
  if (local_48 == 0) {
LAB_0100ea2c:
    local_90[1] = false;
    local_e0 = 0;
    uVar19 = local_48;
LAB_0100ea34:
    local_90[2] = false;
    local_f4 = 0;
    bVar3 = false;
    bVar6 = false;
  }
  else {
    iVar7 = FUN_0100d1c8(*local_50,local_50[1]);
    uVar19 = local_48;
    puVar1 = local_50;
    if (local_48 < 2) {
      local_90[0] = iVar7 != 0;
      goto LAB_0100ea2c;
    }
    local_e0 = FUN_0100c6cc(local_50[2],local_50[3]);
    if (uVar19 == 2) {
      local_90[1] = local_e0 != 0;
      local_90[0] = iVar7 != 0;
      goto LAB_0100ea34;
    }
    local_f4 = FUN_0100cca0(puVar1[4],puVar1[5]);
    if ((ulong)puVar1[5] < 6) {
      bVar3 = false;
      if (4 < (ulong)puVar1[5]) {
        pvVar16 = (void *)puVar1[4];
        goto LAB_0100f148;
      }
LAB_0100eecc:
      bVar6 = false;
    }
    else {
      pvVar16 = (void *)puVar1[4];
      bVar3 = true;
      iVar8 = memcmp(pvVar16,"cygwin",6);
      if (iVar8 != 0) {
LAB_0100f148:
        bVar3 = false;
      }
      bVar6 = true;
      iVar8 = memcmp(pvVar16,"mingw",5);
      if (iVar8 != 0) goto LAB_0100eecc;
    }
    if (uVar19 != 3) {
      iVar8 = FUN_0100c9c4(puVar1[6],puVar1[7]);
      if (uVar19 == 4) {
        local_b8 = 0;
      }
      else {
        local_b8 = FUN_0100c5c4(puVar1[8],puVar1[9]);
      }
      local_90[2] = local_f4 != 0;
      local_90[3] = iVar8 != 0;
      local_90[1] = local_e0 != 0;
      local_90[0] = iVar7 != 0;
      goto LAB_0100ea50;
    }
    local_90[2] = local_f4 != 0;
    local_90[1] = local_e0 != 0;
    local_90[0] = iVar7 != 0;
  }
  local_90[3] = false;
  iVar8 = 0;
  local_b8 = 0;
LAB_0100ea50:
  uVar23 = 0;
LAB_0100ea8c:
  uVar22 = uVar23 & 0xffffffff;
  if ((local_90[uVar23] == false) && (uVar19 != 0)) {
    uVar24 = 0;
    do {
      uVar9 = (uint)uVar24;
      uVar20 = uVar24 & 0xffffffff;
      if ((3 < uVar9) || (local_90[uVar24] == false)) {
        uVar4 = uVar24 & 0xffffffff;
        uVar21 = (uint)uVar23;
        pvVar16 = (void *)local_50[uVar4 * 2];
        uVar25 = local_50[uVar4 * 2 + 1];
        if (uVar21 == 2) {
          local_f4 = FUN_0100cca0(pvVar16,uVar25);
          if (uVar25 < 6) {
            if (4 < uVar25) goto LAB_0100f124;
            bVar3 = false;
            bVar6 = local_f4 != 0;
          }
          else {
            iVar7 = memcmp(pvVar16,"cygwin",6);
            if (iVar7 == 0) {
              bVar3 = true;
              bVar6 = true;
            }
            else {
LAB_0100f124:
              bVar3 = false;
              bVar6 = local_f4 != 0;
            }
            iVar7 = memcmp(pvVar16,"mingw",5);
            if (iVar7 == 0) {
              if (bVar6) {
                bVar6 = true;
              }
              else {
                local_f4 = 0;
                bVar3 = false;
                bVar6 = true;
              }
              goto LAB_0100ecd8;
            }
          }
          if (!bVar6) {
            local_f4 = 0;
            bVar3 = false;
            bVar6 = false;
            goto LAB_0100eafc;
          }
          bVar6 = false;
          if (uVar9 < 3) goto LAB_0100ef4c;
        }
        else {
          if (uVar21 == 3) {
            iVar8 = FUN_0100c9c4(pvVar16,uVar25);
            if (iVar8 == 0) {
              local_b8 = FUN_0100c5c4(pvVar16,uVar25);
              bVar5 = local_b8 != 0;
              goto LAB_0100eaf4;
            }
          }
          else {
            if (uVar21 == 1) {
              local_e0 = FUN_0100c6cc(pvVar16,uVar25);
              bVar5 = local_e0 != 0;
            }
            else {
              iVar7 = FUN_0100d1c8(pvVar16,uVar25);
              bVar5 = iVar7 != 0;
            }
LAB_0100eaf4:
            if (!bVar5) {
              uVar19 = local_48;
              goto LAB_0100eafc;
            }
          }
LAB_0100ecd8:
          if (uVar9 <= uVar21) {
LAB_0100ef4c:
            uVar19 = local_48;
            if (uVar21 <= uVar9) goto LAB_0100ee30;
            goto LAB_0100ef64;
          }
        }
        uVar17 = local_50[uVar4 * 2];
        lVar10 = local_50[uVar4 * 2 + 1];
        local_50[uVar4 * 2] = "";
        local_50[uVar4 * 2 + 1] = 0;
        if (lVar10 != 0) goto LAB_0100ed18;
        goto LAB_0100ee2c;
      }
LAB_0100eafc:
      uVar24 = uVar24 + 1;
    } while (uVar9 + 1 != uVar19);
  }
  goto LAB_0100eb0c;
  while ((uint)uVar20 < uVar21) {
LAB_0100ef64:
    local_68 = "";
    local_60 = (long *)0x0;
    uVar9 = (uint)uVar20;
    plVar12 = (long *)0x0;
    if (uVar9 < uVar19) {
      do {
        pcVar11 = local_68;
        puVar1 = local_50 + uVar20 * 2;
        local_60 = (long *)puVar1[1];
        local_68 = (char *)*puVar1;
        local_50[uVar20 * 2] = pcVar11;
        puVar1[1] = plVar12;
        uVar19 = local_48;
        if (local_60 == (long *)0x0) goto LAB_0100f050;
        iVar7 = (int)uVar20;
        uVar15 = iVar7 + 1;
        if (((((uVar15 < 4) && (local_90[uVar15] != false)) && (uVar15 = iVar7 + 2, uVar15 != 4)) &&
            ((local_90[uVar15] != false && (uVar15 = iVar7 + 3, uVar15 != 4)))) &&
           (local_90[uVar15] != false)) {
          if (iVar7 == -1) {
            uVar15 = 3;
            if (local_90[3] != false) {
              uVar15 = 4;
            }
            uVar20 = (ulong)uVar15;
          }
          else {
            uVar20 = 4;
          }
        }
        else {
          uVar20 = (ulong)uVar15;
        }
        plVar12 = local_60;
      } while ((uint)uVar20 < local_48);
    }
    if (local_60 != (long *)0x0) {
      if (local_44 <= uVar19) {
        FUN_00ffe354(&local_50,local_40,0,0x10);
        uVar19 = local_48;
      }
      local_50[(ulong)uVar19 * 2] = local_68;
      (local_50 + (ulong)uVar19 * 2)[1] = local_60;
      local_48 = local_48 + 1;
      uVar19 = local_48;
    }
LAB_0100f050:
    uVar15 = uVar9 + 1;
    if (3 < uVar15) break;
    if (local_90[uVar15] == false) {
LAB_0100f49c:
      uVar20 = (ulong)uVar15;
    }
    else {
      uVar15 = uVar9 + 2;
      if (uVar15 == 4) break;
      if (local_90[uVar15] == false) goto LAB_0100f49c;
      uVar15 = uVar9 + 3;
      if (uVar15 == 4) break;
      if (local_90[uVar15] == false) goto LAB_0100f49c;
      if ((uVar9 != 0xffffffff) || (local_90[3] != false)) break;
      uVar20 = 3;
    }
  }
LAB_0100ee30:
  local_90[uVar23] = true;
LAB_0100eb0c:
  puVar1 = local_50;
  uVar23 = uVar23 + 1;
  if (uVar23 == 4) goto code_r0x0100eb18;
  goto LAB_0100ea8c;
LAB_0100ed18:
  uVar9 = (uint)uVar22;
  uVar19 = uVar9;
  if ((uVar9 < 4) && (local_90[uVar22] != false)) {
    uVar19 = uVar9 + 1;
    if (uVar19 == 4) {
LAB_0100f438:
      uVar22 = 4;
    }
    else {
      uVar22 = (ulong)uVar19;
      if (local_90[uVar22] != false) {
        uVar19 = uVar9 + 2;
        if (uVar19 == 4) goto LAB_0100f438;
        uVar22 = (ulong)uVar19;
        if (local_90[uVar22] != false) {
          if (uVar9 == 0) {
            uVar19 = 4;
            if (local_90[3] == false) {
              uVar19 = 3;
            }
            uVar22 = 4;
            if (local_90[3] == false) {
              uVar22 = 3;
            }
          }
          else {
            uVar19 = 4;
            uVar22 = 4;
          }
        }
      }
    }
  }
  uVar18 = local_50[uVar22 * 2];
  lVar13 = local_50[uVar22 * 2 + 1];
  local_50[uVar22 * 2] = uVar17;
  local_50[uVar22 * 2 + 1] = lVar10;
  if (lVar13 == 0) goto LAB_0100ee2c;
  lVar10 = lVar13;
  uVar17 = uVar18;
  uVar22 = (ulong)(uVar19 + 1);
  goto LAB_0100ed18;
LAB_0100ee2c:
  uVar19 = local_48;
  goto LAB_0100ee30;
switchD_0100ec68_default:
  if (local_44 < 4) {
    FUN_00ffe354(&local_50,local_40,4);
    uVar23 = (ulong)local_48;
  }
  for (puVar1 = local_50 + uVar23 * 2; puVar1 != local_50 + 8; puVar1 = puVar1 + 2) {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
    }
  }
  local_48 = 4;
LAB_0100ebcc:
  local_50[4] = "windows";
  local_50[5] = 7;
  local_50[6] = &DAT_0130ded8;
  local_50[7] = 3;
  goto LAB_0100ebf4;
code_r0x0100eb18:
  if (uVar19 != 0) {
    lVar10 = 0;
    do {
      if (*(long *)((long)local_50 + lVar10 + 8) == 0) {
        *(char **)((long)local_50 + lVar10) = "unknown";
        *(undefined8 *)((long)local_50 + lVar10 + 8) = 7;
      }
      lVar10 = lVar10 + 0x10;
    } while (lVar10 != ((ulong)(uVar19 - 1) + 1) * 0x10);
  }
  local_88 = &DAT_0140e830;
  if (iVar8 == 10) {
    uVar23 = local_50[7];
    if (10 < uVar23) {
      pvVar16 = (void *)local_50[6];
      iVar7 = memcmp(pvVar16,"androideabi",0xb);
      if (iVar7 == 0) {
        local_70 = uVar23 - 0xb;
        local_78 = (long)pvVar16 + 0xb;
        if (local_70 == 0) {
          puVar1[7] = 7;
          puVar1[6] = "android";
        }
        else {
          local_68 = "android";
          local_60 = &local_78;
          local_58 = 3;
          local_57 = 5;
          FUN_01010fb4((string *)&local_80,&local_68);
          std::string::swap((string *)&local_88,(string *)&local_80);
          if ((allocator *)(local_80 + -0x18) !=
              (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
            piVar14 = (int *)(local_80 + -8);
            do {
              iVar7 = *piVar14;
              cVar2 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
              if (bVar5) {
                *piVar14 = iVar7 + -1;
                cVar2 = ExclusiveMonitorsStatus();
              }
            } while (cVar2 != '\0');
            if (iVar7 < 1) {
              std::string::_Rep::_M_destroy((allocator *)(local_80 + -0x18));
            }
          }
          local_50[7] = *(undefined8 *)(local_88 + -0x18);
          local_50[6] = local_88;
        }
      }
    }
  }
  else if ((iVar8 == 4) && (local_e0 == 0xf)) {
    local_50[6] = "gnueabihf";
    local_50[7] = 9;
  }
  if (local_f4 == 0xf) {
    uVar23 = (ulong)local_48;
    if (uVar23 < 5) {
      if (uVar23 != 4) {
        if (local_44 < 4) {
          FUN_00ffe354(&local_50,local_40,4);
          uVar23 = (ulong)local_48;
        }
        for (puVar1 = local_50 + uVar23 * 2; puVar1 != local_50 + 8; puVar1 = puVar1 + 2) {
          if (puVar1 != (undefined8 *)0x0) {
            *puVar1 = 0;
            puVar1[1] = 0;
          }
        }
        local_48 = 4;
      }
    }
    else {
      local_48 = 4;
    }
    local_50[5] = 7;
    local_50[4] = "windows";
    if (iVar8 != 0) {
switchD_0100f570_default:
      if ((bVar6) || (bVar3)) goto LAB_0100ebf4;
      uVar19 = 4;
      if (1 < local_b8) goto LAB_0100ec00;
      goto LAB_0100f0c4;
    }
    if (local_b8 < 2) {
      local_50[7] = 4;
      local_50[6] = &DAT_0130df10;
    }
    else {
      switch(local_b8) {
      case 2:
        uVar17 = 3;
        pcVar11 = "elf";
        break;
      case 3:
        uVar17 = 5;
        pcVar11 = "macho";
        break;
      case 4:
        uVar17 = 4;
        pcVar11 = "wasm";
        break;
      case 5:
        uVar17 = 4;
        pcVar11 = "mbs2";
        break;
      default:
        goto switchD_0100f570_default;
      }
      local_50[6] = pcVar11;
      local_50[7] = uVar17;
    }
    if ((bVar6) || (uVar19 = 4, bVar3)) {
LAB_0100ebf4:
      if (local_b8 < 2) {
        uVar19 = 4;
      }
      else {
LAB_0100ec00:
        uVar23 = 4;
        if (local_44 < 5) {
          FUN_00ffe354(&local_50,local_40,5);
          uVar23 = (ulong)local_48;
        }
        for (puVar1 = local_50 + uVar23 * 2; puVar1 != local_50 + 10; puVar1 = puVar1 + 2) {
          if (puVar1 != (undefined8 *)0x0) {
            *puVar1 = 0;
            puVar1[1] = 0;
          }
        }
        uVar23 = 5;
        local_48 = 5;
        switch(local_b8) {
        case 2:
          uVar17 = 3;
          pcVar11 = "elf";
          break;
        case 3:
          uVar17 = 5;
          pcVar11 = "macho";
          break;
        case 4:
          uVar17 = 4;
          pcVar11 = "wasm";
          break;
        case 5:
          uVar17 = 4;
          pcVar11 = "mbs2";
          break;
        default:
          goto switchD_0100ec68_default;
        }
        local_50[8] = pcVar11;
        uVar19 = 5;
        local_50[9] = uVar17;
      }
    }
  }
  else {
    if (bVar6) {
      uVar23 = (ulong)local_48;
      if (4 < uVar23) {
        local_48 = 4;
        goto LAB_0100ebcc;
      }
      if (uVar23 != 4) goto switchD_0100ec68_default;
      goto LAB_0100ebcc;
    }
    if (bVar3) {
      uVar23 = (ulong)local_48;
      if (uVar23 < 5) {
        if (uVar23 != 4) {
          if (local_44 < 4) {
            FUN_00ffe354(&local_50,local_40,4);
            uVar23 = (ulong)local_48;
          }
          for (puVar1 = local_50 + uVar23 * 2; puVar1 != local_50 + 8; puVar1 = puVar1 + 2) {
            if (puVar1 != (undefined8 *)0x0) {
              *puVar1 = 0;
              puVar1[1] = 0;
            }
          }
          local_48 = 4;
        }
      }
      else {
        local_48 = 4;
      }
      local_50[4] = "windows";
      local_50[5] = 7;
      local_50[6] = "cygnus";
      local_50[7] = 6;
      goto LAB_0100ebf4;
    }
    uVar19 = local_48;
LAB_0100f0c4:
    local_68 = &DAT_0140e830;
    if (uVar19 == 0) goto LAB_0100f0d4;
  }
  local_68 = &DAT_0140e830;
  lVar10 = 0;
  uVar9 = 0;
  while( true ) {
    uVar9 = uVar9 + 1;
    std::string::append((string *)&local_68,*(char **)((long)local_50 + lVar10),
                        *(ulong *)((long)local_50 + lVar10 + 8));
    if (uVar9 == uVar19) break;
    if (uVar9 != 0) {
      lVar13 = *(long *)(local_68 + -0x18);
      uVar23 = lVar13 + 1;
      if ((*(ulong *)(local_68 + -0x10) < uVar23) || (0 < *(int *)(local_68 + -8))) {
        std::string::reserve((string *)&local_68,uVar23);
        lVar13 = *(long *)(local_68 + -0x18);
      }
      local_68[lVar13] = '-';
      if (local_68 != &DAT_0140e830) {
        local_68[-8] = '\0';
        local_68[-7] = '\0';
        local_68[-6] = '\0';
        local_68[-5] = '\0';
        *(ulong *)(local_68 + -0x18) = uVar23;
        local_68[uVar23] = '\0';
      }
    }
    lVar10 = lVar10 + 0x10;
  }
LAB_0100f0d4:
  *param_1 = local_68;
  if ((allocator *)(local_88 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
    piVar14 = (int *)(local_88 + -8);
    do {
      iVar7 = *piVar14;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar3) {
        *piVar14 = iVar7 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_88 + -0x18));
    }
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return param_1;
}

