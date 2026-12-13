// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008137220
// address: 0xffffff8008137220
// body: available
// range: 0xffffff8008137220-0xffffff8008137593 inclusive
// range: 0xffffff8008137598-0xffffff80081375bb inclusive
// range: 0xffffff80081375c0-0xffffff80081376ab inclusive
// range: 0xffffff80081376b0-0xffffff80081377eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff8008137220
          (ulong *param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5,ulong *param_6)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined8 uVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  long *plVar14;
  ulong *puVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  ulong *puVar19;
  ulong local_18;
  ulong local_8;
  
  FUN_ffffff8008014090();
  puVar13 = (ulong *)param_1[2];
  uVar7 = param_1[0x14];
  puVar19 = (ulong *)param_1[8];
  bVar6 = puVar13 != (ulong *)0x0 && param_5 == (ulong *)0x0;
  if (puVar13 == (ulong *)0x0 || param_5 != (ulong *)0x0) {
LAB_ffffff80081372c8:
    iVar17 = 0;
    local_8 = 0;
    local_18 = param_3;
    goto LAB_ffffff80081372d0;
  }
  local_18 = puVar13[1];
  puVar9 = puVar13;
  puVar15 = puVar13;
  puVar12 = param_1;
  if (param_3 < local_18) {
    if (*puVar13 < param_3) {
      iVar17 = 0;
      local_8 = param_3 - *puVar13 >> 0xc;
      puVar9 = param_1;
      local_18 = param_3;
    }
    else {
      if (param_1[1] <= param_3) {
        bVar6 = false;
        goto LAB_ffffff80081372c8;
      }
      iVar17 = 0;
      local_8 = -(param_1[1] - param_3 >> 0xc);
      puVar15 = param_1;
      local_18 = param_3;
joined_r0xffffff8008137774:
      if (puVar15 == (ulong *)0x0) goto LAB_ffffff800813771c;
    }
LAB_ffffff800813770c:
    if (puVar15[0x11] != 0) {
      if (puVar9[0x11] == 0) {
        puVar9[0x11] = puVar15[0x11];
        uVar10 = FUN_ffffff800813d968();
        if ((int)uVar10 != 0) {
          return uVar10;
        }
      }
    }
  }
  else {
    if (puVar13 != param_6) {
      if (local_18 < param_3) {
        if (puVar13[0x11] == 0) {
          puVar15 = (ulong *)puVar13[2];
          iVar17 = 2;
          local_8 = 0;
          puVar9 = param_1;
          goto joined_r0xffffff8008137774;
        }
        iVar17 = 2;
        local_8 = 0;
        puVar9 = param_1;
      }
      else {
        iVar17 = 1;
        local_8 = 0;
        puVar9 = param_1;
      }
      goto LAB_ffffff800813770c;
    }
    local_8 = 0;
    iVar17 = 3;
    puVar15 = param_1;
    puVar12 = puVar13;
    puVar13 = param_1;
    local_18 = param_3;
    if (param_1 != (ulong *)0x0) goto LAB_ffffff800813770c;
  }
LAB_ffffff800813771c:
  bVar6 = local_8 != 0;
  param_1 = puVar12;
LAB_ffffff80081372d0:
  lVar18 = 0;
  lVar16 = 0;
  bVar4 = false;
  bVar3 = false;
  puVar9 = puVar19 + 1;
  do {
    if (uVar7 != 0) {
      lVar16 = *(long *)(uVar7 + 0xf0);
      lVar18 = lVar16 + 0x20;
      FUN_ffffff8008681dc8(lVar16 + 0x28);
      if (param_5 != (ulong *)0x0) {
        FUN_ffffff8008136888();
      }
    }
    plVar14 = (long *)param_1[0x11];
    if ((bool)(bVar6 & plVar14 == (long *)0x0)) {
      plVar14 = (long *)puVar13[0x11];
    }
    if (plVar14 == (long *)0x0) {
LAB_ffffff8008137598:
      if (lVar18 != 0) {
        FUN_ffffff8008683ba8(lVar16 + 0x18);
        FUN_ffffff800812ca30(param_1,lVar18);
        if (local_8 != 0) goto LAB_ffffff80081373cc;
      }
    }
    else {
      FUN_ffffff8008681dc8(*plVar14 + 8);
      for (puVar15 = (ulong *)param_1[0xf]; param_1 + 0xf != puVar15; puVar15 = (ulong *)*puVar15) {
        FUN_ffffff800812cf30(puVar15 + -2,puVar15[-1] + 0x40);
      }
      if (local_8 == 0) goto LAB_ffffff8008137598;
      for (puVar15 = (ulong *)puVar13[0xf]; puVar13 + 0xf != puVar15; puVar15 = (ulong *)*puVar15) {
        FUN_ffffff800812cf30(puVar15 + -2,puVar15[-1] + 0x40);
      }
      if (lVar18 != 0) {
        FUN_ffffff8008683ba8(lVar16 + 0x18);
        FUN_ffffff800812ca30(param_1,lVar18);
LAB_ffffff80081373cc:
        FUN_ffffff800812ca30(puVar13,lVar18);
      }
    }
    if (param_2 != *param_1) {
      *param_1 = param_2;
      bVar3 = true;
    }
    if (local_18 != param_1[1]) {
      param_1[1] = local_18;
      bVar4 = true;
    }
    param_1[0x13] = param_4;
    if (local_8 == 0) {
      if (lVar18 != 0) goto LAB_ffffff800813744c;
      if (iVar17 == 0) goto LAB_ffffff80081375c8;
LAB_ffffff8008137464:
      if (iVar17 == 3) {
        FUN_ffffff8008136e20(puVar13,puVar9);
        uVar8 = puVar13[2];
        uVar1 = puVar13[3];
        if (uVar1 == 0) {
          *puVar19 = uVar8;
        }
        else {
          *(ulong *)(uVar1 + 0x10) = uVar8;
        }
        if (uVar8 != 0) {
          *(ulong *)(uVar8 + 0x18) = uVar1;
        }
      }
      else {
        FUN_ffffff8008136e20(puVar13,puVar9);
        uVar8 = puVar13[2];
        param_1[2] = uVar8;
        if (uVar8 != 0) {
          *(ulong **)(uVar8 + 0x18) = param_1;
        }
      }
      puVar19[2] = puVar19[2] + 1;
      if (uVar7 != 0) {
        FUN_ffffff80081367f0(puVar13,uVar7,lVar16);
      }
    }
    else {
      puVar13[0x13] = puVar13[0x13] + local_8;
      *puVar13 = *puVar13 + local_8 * 0x1000;
      if (lVar18 != 0) {
        FUN_ffffff800812c988(puVar13,lVar18);
LAB_ffffff800813744c:
        FUN_ffffff800812c988(param_1,lVar18);
        FUN_ffffff8008684060(lVar16 + 0x18);
      }
      if (iVar17 != 0) goto LAB_ffffff8008137464;
LAB_ffffff80081375c8:
      if (param_5 == (ulong *)0x0) {
        if (bVar3) {
          FUN_ffffff80081365a8(param_1);
        }
        if (bVar4) {
          if (puVar13 == (ulong *)0x0) {
            puVar19[7] = param_1[1];
          }
          else if (local_8 == 0) {
            FUN_ffffff80081365a8(puVar13);
          }
        }
      }
      else {
        uVar8 = 0;
        puVar15 = puVar9;
        uVar1 = 0;
        uVar2 = *puVar9;
        while (uVar2 != 0) {
          if (*param_5 < *(ulong *)(uVar2 - 0x18)) {
            if (*(ulong *)(uVar2 - 0x20) < param_5[1]) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081376b4);
              (*pcVar5)();
            }
            puVar15 = (ulong *)(uVar2 + 0x10);
          }
          else {
            puVar15 = (ulong *)(uVar2 + 8);
            uVar8 = uVar2;
          }
          uVar1 = uVar2;
          uVar2 = *puVar15;
        }
        if (uVar8 == 0) {
          lVar11 = 0;
        }
        else {
          lVar11 = uVar8 - 0x20;
        }
        FUN_ffffff800811eee0(puVar19,param_5,lVar11,uVar1);
        FUN_ffffff80081370a8(puVar19,param_5,puVar15,uVar1);
        *(int *)(puVar19 + 0xc) = (int)puVar19[0xc] + 1;
      }
    }
    if (plVar14 != (long *)0x0) {
      for (puVar15 = (ulong *)param_1[0xf]; param_1 + 0xf != puVar15; puVar15 = (ulong *)*puVar15) {
        FUN_ffffff800812ce88(puVar15 + -2,puVar15[-1] + 0x40);
      }
      if (local_8 != 0) {
        for (puVar15 = (ulong *)puVar13[0xf]; puVar13 + 0xf != puVar15; puVar15 = (ulong *)*puVar15)
        {
          FUN_ffffff800812ce88(puVar15 + -2,puVar15[-1] + 0x40);
        }
      }
      FUN_ffffff8008071a58(*plVar14 + 8);
    }
    if (lVar16 != 0) {
      FUN_ffffff8008071a58(lVar16 + 0x28);
    }
    if (iVar17 == 0) {
      return 0;
    }
    if (uVar7 != 0) {
      FUN_ffffff800815d7d8();
    }
    if (puVar13[0x11] != 0) {
      FUN_ffffff800813d768(puVar13);
    }
    uVar10 = _DAT_ffffff8008a9f930;
    *(int *)(puVar19 + 0xc) = (int)puVar19[0xc] + -1;
    FUN_ffffff80081518f0(uVar10,puVar13);
    puVar13 = param_1;
    if ((iVar17 == 3) || (puVar13 = (ulong *)param_1[2], iVar17 != 2)) {
      if (puVar13 != (ulong *)0x0) {
        FUN_ffffff80081365a8(puVar13);
      }
      return 0;
    }
    local_18 = puVar13[1];
    iVar17 = 1;
  } while( true );
}

