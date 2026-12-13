// 功能：功能未能确认；可见使用内存屏障、发出让步提示的操作。
// rea decompile_all
// name: FUN_ffffff8008176fc0
// address: 0xffffff8008176fc0
// body: available
// range: 0xffffff8008176fc0-0xffffff8008177123 inclusive
// range: 0xffffff8008177128-0xffffff8008177213 inclusive
// range: 0xffffff8008177218-0xffffff8008177507 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_ffffff8008176fc0(uint *param_1,int *param_2,ulong param_3)

{
  ulong *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined8 uVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong *puVar15;
  uint local_2c;
  undefined8 local_28;
  long local_20;
  code *local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  iVar2 = *param_2;
  uVar10 = (ulong)((uint)((iVar2 + (int)((ulong)param_1 >> 7)) * 0x61c88647) >> 0x16);
  puVar1 = (ulong *)(uVar10 * 8 + -0x7ff754a5c0);
  puVar6 = (ulong *)FUN_ffffff80081769a0(param_1,param_2);
  if (puVar6 == (ulong *)0x0) {
    return (ulong *)&DAT_fffffffffffffff4;
  }
LAB_ffffff8008177044:
  FUN_ffffff8008086b80();
  uVar14 = *(uint *)(*(long *)(param_1 + 0xc) + 0x208);
  if ((DAT_ffffff80089b8600 & 1) != 0) goto LAB_ffffff80081772f4;
LAB_ffffff800817705c:
  uVar13 = DAT_ffffff80089b8600;
  DataMemoryBarrier(2,1);
  puVar7 = (ulong *)FUN_ffffff8008176e08(param_1,param_2,&local_2c);
  if (puVar7 != (ulong *)0x0) goto LAB_ffffff800817731c;
LAB_ffffff8008177078:
  DataMemoryBarrier(2,1);
  if ((uVar13 == DAT_ffffff80089b8600) && ((uVar14 & 1) == 0)) {
    puVar3 = (undefined8 *)sp_el0;
    *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
    while (uVar8 = FUN_ffffff800826f530(0,puVar1), (int)uVar8 != 0) {
      iVar5 = *(int *)(puVar3 + 2);
      *(int *)(puVar3 + 2) = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      do {
        Yield();
      } while ((*puVar1 & 1) != 0);
      *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
    }
    if (*(uint *)(*(long *)(param_1 + 0xc) + 0x208) == uVar14) {
      puVar7 = (ulong *)(*puVar1 & 0xfffffffffffffffe);
      do {
        if (puVar7 == (ulong *)0x0) {
          FUN_ffffff8008086d88();
          *(uint *)puVar6 = (uint)*puVar6 | 0x10000000;
          puVar6[0x10] = param_3;
          uVar10 = *(ulong *)(uVar10 * 8 + -0x7ff754a5c0) & 0xfffffffffffffffe;
          puVar6[0x16] = uVar10;
          if (uVar10 != 0) {
            *(ulong **)(uVar10 + 8) = puVar6 + 0x16;
          }
          puVar6[0x17] = (ulong)puVar1;
          *puVar1 = (ulong)(puVar6 + 0x16) | 1;
          DataMemoryBarrier(2,3);
          FUN_ffffff800826f450(0,puVar1);
          puVar3 = (undefined8 *)sp_el0;
          iVar2 = *(int *)(puVar3 + 2);
          *(int *)(puVar3 + 2) = iVar2 + -1;
          if (iVar2 + -1 != 0) {
            return puVar6;
          }
          if (((uint)*puVar3 >> 1 & 1) == 0) {
            return puVar6;
          }
          FUN_ffffff800867ff68();
          return puVar6;
        }
        puVar15 = puVar7 + -0x16;
        if ((iVar2 == (int)puVar7[-0x12]) && (param_1 == (uint *)puVar7[-0x13])) {
          if ((*param_1 >> 1 & 1) == 0) {
            uVar14 = *(uint *)((long)puVar7 - 0x8c);
            if (uVar14 == param_2[1]) {
              puVar9 = *(ulong **)(param_2 + 2);
              while( true ) {
                uVar12 = *(ulong *)((long)puVar9 + (puVar7[-0x11] - (long)*(ulong **)(param_2 + 2)))
                ;
                if (uVar14 < 8) break;
                if (uVar12 != *puVar9) goto LAB_ffffff80081770d8;
                uVar14 = uVar14 - 8;
                puVar9 = puVar9 + 1;
                if (uVar14 == 0) goto LAB_ffffff8008177168;
              }
              if (((uVar12 ^ *puVar9) & (-1L << ((ulong)(uVar14 << 3) & 0x3f) ^ 0xffffffffffffffffU)
                  ) == 0) goto LAB_ffffff8008177168;
            }
          }
          else {
            iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))
                              (puVar15,*(undefined4 *)((long)puVar7 - 0x8c),puVar7[-0x11],param_2);
            if (iVar5 == 0) goto LAB_ffffff8008177168;
          }
        }
LAB_ffffff80081770d8:
        puVar7 = (ulong *)*puVar7;
      } while( true );
    }
    DataMemoryBarrier(2,3);
    FUN_ffffff800826f450(uVar8,puVar1);
    puVar3 = (undefined8 *)sp_el0;
    iVar5 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  goto LAB_ffffff80081772d8;
LAB_ffffff8008177168:
  DataMemoryBarrier(2,3);
  FUN_ffffff800826f450(0,puVar1);
  puVar3 = (undefined8 *)sp_el0;
  iVar5 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  puVar9 = puVar7 + -0xb;
  iVar5 = FUN_ffffff800827d508(puVar9);
  if (iVar5 == 0) {
LAB_ffffff80081772d8:
    while( true ) {
      FUN_ffffff8008086d88();
      FUN_ffffff8008086b80();
      uVar14 = *(uint *)(*(long *)(param_1 + 0xc) + 0x208);
      if ((DAT_ffffff80089b8600 & 1) == 0) goto LAB_ffffff800817705c;
LAB_ffffff80081772f4:
      do {
        uVar13 = DAT_ffffff80089b8600;
        Yield();
      } while ((DAT_ffffff80089b8600 & 1) != 0);
      DataMemoryBarrier(2,1);
      puVar7 = (ulong *)FUN_ffffff8008176e08(param_1,param_2,&local_2c);
      if (puVar7 == (ulong *)0x0) break;
LAB_ffffff800817731c:
      iVar5 = FUN_ffffff800827d508(puVar7 + 0xb);
      if (iVar5 != 0) {
        DataMemoryBarrier(2,1);
        if (*(uint *)((long)puVar7 + 4) == local_2c) {
          FUN_ffffff8008086d88();
          FUN_ffffff8008173cd8(puVar6);
          return puVar7;
        }
        FUN_ffffff8008086d88();
        FUN_ffffff8008173cd8(puVar7);
        goto LAB_ffffff8008177044;
      }
    }
    goto LAB_ffffff8008177078;
  }
  FUN_ffffff8008086d88();
  FUN_ffffff8008683b40(puVar9);
  if (((uint)*puVar15 >> 0x1c & 1) != 0) {
    local_8 = 0;
    local_28 = 0;
    uStack_10 = 0;
    local_18 = FUN_ffffff8008050418;
    lVar4 = sp_el0;
    local_20 = lVar4;
    FUN_ffffff800806d920(puVar7[-6],&local_28);
    do {
      *(undefined8 *)(lVar4 + 0x18) = 2;
      DataMemoryBarrier(2,3);
      FUN_ffffff8008683fb8(puVar9);
      FUN_ffffff800867fc20();
      FUN_ffffff8008683b40(puVar9);
    } while (((uint)*puVar15 >> 0x1c & 1) != 0);
  }
  if (((iVar2 == (int)puVar7[-0x12]) && (param_1 == (uint *)puVar7[-0x13])) && (puVar7[-0x14] != 0))
  {
    if ((*param_1 >> 1 & 1) == 0) {
      uVar14 = *(uint *)((long)puVar7 - 0x8c);
      if (uVar14 == param_2[1]) {
        puVar11 = *(ulong **)(param_2 + 2);
        while( true ) {
          uVar12 = *(ulong *)((long)puVar11 + (puVar7[-0x11] - (long)*(ulong **)(param_2 + 2)));
          if (uVar14 < 8) break;
          if (uVar12 != *puVar11) goto LAB_ffffff8008177200;
          uVar14 = uVar14 - 8;
          puVar11 = puVar11 + 1;
          if (uVar14 == 0) goto LAB_ffffff8008177454;
        }
        if (((uVar12 ^ *puVar11) & (-1L << ((ulong)(uVar14 << 3) & 0x3f) ^ 0xffffffffffffffffU)) ==
            0) {
LAB_ffffff8008177454:
          FUN_ffffff8008683fb8(puVar9);
          FUN_ffffff8008173cd8(puVar6);
          return puVar15;
        }
      }
    }
    else {
      iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))
                        (puVar15,*(undefined4 *)((long)puVar7 - 0x8c),puVar7[-0x11],param_2);
      if (iVar5 == 0) goto LAB_ffffff8008177454;
    }
  }
LAB_ffffff8008177200:
  FUN_ffffff8008683fb8(puVar9);
  FUN_ffffff8008173cd8(puVar15);
  goto LAB_ffffff8008177044;
}

