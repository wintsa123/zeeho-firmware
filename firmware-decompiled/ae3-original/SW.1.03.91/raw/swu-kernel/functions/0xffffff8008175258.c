// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff8008175258
// address: 0xffffff8008175258
// body: available
// range: 0xffffff8008175258-0xffffff800817534b inclusive
// range: 0xffffff8008175350-0xffffff800817578f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008175258(uint *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  uint *puVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  uint unaff_w21;
  long lVar12;
  uint *puVar13;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 0xc) == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008798278);
  }
  puVar6 = param_2;
  while( true ) {
    puVar5 = *(uint **)(puVar6 + 6);
    puVar13 = param_1;
    if (puVar5 == puVar6) break;
    if (param_1 == puVar5) {
      if (puVar6 != (uint *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800817534c);
        (*pcVar4)();
      }
      break;
    }
    puVar6 = puVar5;
  }
  do {
    puVar6 = *(uint **)(puVar13 + 6);
    if (puVar6 == puVar13) goto LAB_ffffff80081752d0;
    if (param_2 == puVar6) {
      if (puVar13 != (uint *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008175358);
        (*pcVar4)();
      }
      goto LAB_ffffff80081752d0;
    }
    puVar13 = puVar6;
  } while( true );
LAB_ffffff80081756f0:
  FUN_ffffff8008174f38(param_2);
  goto LAB_ffffff800817539c;
LAB_ffffff80081752d0:
  puVar6 = *(uint **)(param_1 + 6);
  if (param_1 == puVar6) {
    puVar6 = *(uint **)(param_2 + 6);
  }
  else {
    puVar5 = *(uint **)(param_2 + 6);
    puVar13 = puVar5;
    if (puVar6 != puVar5) {
      while (puVar8 = *(uint **)(puVar13 + 6), puVar8 != puVar13) {
        if (puVar6 == puVar8) {
          if (puVar13 != (uint *)0x0) {
            FUN_ffffff8008683b40(puVar6 + 0x16);
            FUN_ffffff8008683b40(*(long *)(param_2 + 6) + 0x58);
            goto joined_r0xffffff8008175374;
          }
          break;
        }
        puVar13 = puVar8;
      }
      FUN_ffffff8008683b40(puVar5 + 0x16);
      puVar6 = *(uint **)(param_1 + 6);
    }
  }
  FUN_ffffff8008683b40(puVar6 + 0x16);
joined_r0xffffff8008175374:
  if (param_2 < param_1) {
    FUN_ffffff8008683b40(param_2 + 0x16);
    FUN_ffffff8008683b40(param_1 + 0x16);
  }
  else {
    FUN_ffffff8008683b40(param_1 + 0x16);
    FUN_ffffff8008683b40(param_2 + 0x16);
  }
  lVar12 = 0;
  if ((*param_2 >> 0x1c & 1) != 0) {
    lVar12 = *(long *)(*(long *)(param_2 + 6) + 0x30);
    puVar6 = (uint *)(lVar12 + 0x208);
    do {
      uVar1 = *(uint *)(lVar12 + 0x208);
      if ((uVar1 & 1) == 0) {
        Hint_Prefetch(puVar6,2,0,1);
        do {
          unaff_w21 = *puVar6;
          if (*puVar6 != uVar1) goto LAB_ffffff80081756e0;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar6,0x10);
          if (bVar3) {
            *puVar6 = uVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        unaff_w21 = uVar1;
LAB_ffffff80081756e0:
        if (uVar1 == unaff_w21) goto LAB_ffffff80081756f0;
      }
      Yield();
    } while( true );
  }
LAB_ffffff800817539c:
  param_1[1] = param_1[1] + 1;
  DataMemoryBarrier(2,2);
  param_2[1] = param_2[1] + 1;
  DataMemoryBarrier(2,2);
  FUN_ffffff8008173008(param_1);
  FUN_ffffff8008173008(param_2);
  if (param_3 == '\0') {
    puVar13 = *(uint **)(param_2 + 10);
    puVar6 = (uint *)0x0;
    if (*(uint **)(param_1 + 10) != param_1 + 0xe) {
      puVar6 = *(uint **)(param_1 + 10) + -4;
    }
    if (puVar13 == param_2 + 0xe) {
      uVar9 = FUN_ffffff8008270300(param_1 + 0xe,puVar13,param_2[9] + 1);
      *(undefined8 *)(param_1 + 10) = uVar9;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    }
    else {
      puVar13 = puVar13 + -4;
      Hint_Prefetch(puVar13,2,0,1);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar13,0x10);
        if (bVar3) {
          *puVar13 = *puVar13 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      uVar9 = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_1 + 10) = uVar9;
    }
    if (puVar6 != (uint *)0x0) {
      Hint_Prefetch(puVar6,2,0,1);
      do {
        uVar1 = *puVar6;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar6,0x10);
        if (bVar3) {
          *puVar6 = uVar1 - 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (uVar1 - 1 == 0) {
        FUN_ffffff800808c418(puVar6,0);
      }
    }
    FUN_ffffff8008172d20(param_1);
    param_2[4] = 0;
    param_2[5] = 0;
    puVar6 = *(uint **)(param_1 + 6);
  }
  else {
    puVar6 = *(uint **)(param_2 + 10);
    if (puVar6 == param_2 + 0xe) {
      puVar13 = *(uint **)(param_1 + 10);
      lVar7 = 0;
      if (puVar13 == param_1 + 0xe) {
        do {
          uVar9 = *(undefined8 *)((long)puVar13 + lVar7);
          *(undefined8 *)((long)puVar13 + lVar7) = *(undefined8 *)((long)puVar6 + lVar7);
          *(undefined8 *)((long)puVar6 + lVar7) = uVar9;
          lVar7 = lVar7 + 8;
        } while (lVar7 != 0x20);
      }
      else {
        uVar9 = FUN_ffffff8008270300(param_1 + 0xe,puVar6,param_2[9] + 1);
        *(uint **)(param_2 + 10) = puVar13;
        *(undefined8 *)(param_1 + 10) = uVar9;
      }
    }
    else {
      puVar13 = *(uint **)(param_1 + 10);
      if (puVar13 == param_1 + 0xe) {
        uVar9 = FUN_ffffff8008270300(param_2 + 0xe,puVar13,param_1[9] + 1);
        *(uint **)(param_1 + 10) = puVar6;
        *(undefined8 *)(param_2 + 10) = uVar9;
      }
      else {
        *(uint **)(param_2 + 10) = puVar13;
        *(uint **)(param_1 + 10) = puVar6;
      }
    }
    uVar9 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = uVar9;
    FUN_ffffff8008172d20(param_1);
    FUN_ffffff8008172d20(param_2);
    puVar6 = *(uint **)(param_1 + 6);
  }
  if (param_1 == puVar6) {
    *param_1 = *param_1 | 0x80;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(uint **)(param_2 + 6) = param_2;
    lVar7 = *(long *)(param_2 + 0x24);
    plVar10 = *(long **)(param_2 + 0x26);
    *(long **)(lVar7 + 8) = plVar10;
    *plVar10 = lVar7;
    *(uint **)(param_2 + 0x24) = param_2 + 0x24;
    *(uint **)(param_2 + 0x26) = param_2 + 0x24;
    lVar7 = *(long *)(param_1 + 0x24);
    plVar10 = *(long **)(param_1 + 0x26);
    lVar11 = *(long *)(param_1 + 6);
    *(long **)(lVar7 + 8) = plVar10;
    *plVar10 = lVar7;
    plVar10 = (long *)(lVar11 + 0xa0);
    lVar7 = *plVar10;
    *(uint **)(lVar7 + 8) = param_1 + 0x24;
    *(long *)(param_1 + 0x24) = lVar7;
    *(long **)(param_1 + 0x26) = plVar10;
    *(uint **)(lVar11 + 0xa0) = param_1 + 0x24;
  }
  else {
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(uint **)(param_2 + 6) = puVar6;
    lVar7 = *(long *)(param_2 + 0x24);
    plVar10 = *(long **)(param_2 + 0x26);
    *(long **)(lVar7 + 8) = plVar10;
    *plVar10 = lVar7;
    lVar7 = *(long *)(puVar6 + 0x28);
    *(uint **)(lVar7 + 8) = param_2 + 0x24;
    *(long *)(param_2 + 0x24) = lVar7;
    *(uint **)(param_2 + 0x26) = puVar6 + 0x28;
    *(uint **)(puVar6 + 0x28) = param_2 + 0x24;
    lVar7 = *(long *)(param_1 + 0x24);
    plVar10 = *(long **)(param_1 + 0x26);
    lVar11 = *(long *)(param_1 + 6);
    *(long **)(lVar7 + 8) = plVar10;
    *plVar10 = lVar7;
    plVar10 = (long *)(lVar11 + 0xa0);
    lVar7 = *plVar10;
    *(uint **)(lVar7 + 8) = param_1 + 0x24;
    *(long *)(param_1 + 0x24) = lVar7;
    *(long **)(param_1 + 0x26) = plVar10;
    *(uint **)(lVar11 + 0xa0) = param_1 + 0x24;
    if (param_3 != '\0') {
      DataMemoryBarrier(2,3);
      if ((param_2[0x16] & 0xffff) == param_2[0x16] >> 0x10) goto LAB_ffffff80081756a0;
      uVar1 = *(uint *)(*(long *)(*(long *)(param_2 + 6) + 0x30) + 0x214);
      if (((uVar1 >> 0x1b & 1) == 0) || ((uVar1 & 0x303ff) == 0)) {
        *param_2 = *param_2 & 0xffffbfff;
      }
      else {
        *param_2 = *param_2 | 0x4000;
      }
    }
    DataMemoryBarrier(2,3);
    if ((param_1[0x16] & 0xffff) == param_1[0x16] >> 0x10) {
LAB_ffffff80081756a0:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081756a4);
      (*pcVar4)();
    }
    uVar1 = *(uint *)(*(long *)(*(long *)(param_1 + 6) + 0x30) + 0x214);
    if (((uVar1 >> 0x1b & 1) == 0) || ((uVar1 & 0x303ff) == 0)) {
      *param_1 = *param_1 & 0xffffbfff;
    }
    else {
      *param_1 = *param_1 | 0x4000;
    }
  }
  DataMemoryBarrier(2,2);
  param_2[1] = param_2[1] + 1;
  DataMemoryBarrier(2,2);
  param_1[1] = param_1[1] + 1;
  if (lVar12 != 0) {
    *(uint *)(lVar12 + 0x208) = unaff_w21 + 2;
  }
  puVar6 = *(uint **)(param_1 + 6);
  if (*(uint **)(param_2 + 6) != puVar6) {
    FUN_ffffff8008683fb8(puVar6 + 0x16);
    puVar6 = *(uint **)(param_2 + 6);
  }
  if (param_2 != puVar6) {
    FUN_ffffff8008683fb8(puVar6 + 0x16);
  }
  FUN_ffffff8008683fb8(param_2 + 0x16);
  FUN_ffffff8008683fb8(param_1 + 0x16);
  return;
}

