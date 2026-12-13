// 功能：功能未能确认；函数体调用了 FUN_ffffff8008579698、FUN_ffffff80085763d8。
// rea decompile_all
// name: FUN_ffffff8008579758
// address: 0xffffff8008579758
// body: available
// range: 0xffffff8008579758-0xffffff8008579933 inclusive
// range: 0xffffff8008579938-0xffffff8008579a77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008579758(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  uint *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  long *plVar10;
  undefined8 *puVar11;
  uint *unaff_x20;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = *(long *)(param_1 + 0x28);
  if (local_8 == param_1 + 0x30) {
    return param_1;
  }
  lVar5 = FUN_ffffff8008579698(0xff,0);
  if (lVar5 == 0) {
    return 0;
  }
  puVar14 = *(uint **)(lVar5 + 0x28);
  uVar8 = 0;
  do {
    puVar6 = (uint *)FUN_ffffff80085763d8(&local_8,uVar8);
    if (puVar6 == (uint *)0x0) {
      return lVar5;
    }
    puVar13 = (uint *)0x0;
    for (puVar11 = *(undefined8 **)(puVar6 + 2); puVar11 != (undefined8 *)0x0;
        puVar11 = (undefined8 *)*puVar11) {
      if (*(int *)(lVar5 + 0x10) == *(int *)((long)puVar11 + 0x1c)) {
        puVar7 = (undefined8 *)FUN_ffffff8008150870(DAT_ffffff80089c2e20,0x24000c0);
        if (puVar7 == (undefined8 *)0x0) {
LAB_ffffff800857985c:
          puVar6 = *(uint **)(lVar5 + 0x28);
          uVar12 = 1;
          puVar14 = puVar6;
          while( true ) {
            while (uVar12 != 0) {
              uVar12 = uVar12 - 1;
              puVar13 = *(uint **)(puVar14 + uVar12 * 2 + 2);
              if (puVar13 != (uint *)0x0) {
                if (*(byte *)((long)puVar13 + 5) == 0) {
                  plVar10 = *(long **)(puVar13 + 2);
                  if (*(long **)(puVar13 + 2) != (long *)0x0) {
                    while( true ) {
                      plVar1 = (long *)*plVar10;
                      plVar3 = (long *)plVar10[1];
                      *plVar3 = (long)plVar1;
                      if (plVar1 == (long *)0x0) break;
                      plVar1[1] = (long)plVar3;
                      plVar10[1] = (long)&DAT_dead000000000200;
                      FUN_ffffff800808c3d0(plVar10 + 5,FUN_ffffff80085767d0);
                      plVar10 = plVar1;
                    }
                    plVar10[1] = (long)&DAT_dead000000000200;
                    FUN_ffffff800808c3d0(plVar10 + 5,FUN_ffffff80085767d0);
                  }
                  if ((byte)puVar14[1] < 0x20) {
                    FUN_ffffff8008576808
                              (puVar14,(*puVar13 ^ *puVar14) >> ((ulong)(byte)puVar14[1] & 0x3f),0);
                  }
                  else {
                    puVar14[2] = 0;
                    puVar14[3] = 0;
                  }
                  FUN_ffffff800808c3d0(puVar13 + -8,FUN_ffffff8008577548);
                }
                else {
                  uVar12 = 1L << ((ulong)*(byte *)((long)puVar13 + 5) & 0x3f);
                  puVar14 = puVar13;
                }
              }
            }
            if (0x1f < (byte)puVar14[1]) break;
            puVar13 = *(uint **)(puVar14 + -2);
            uVar8 = *puVar14;
            if ((byte)puVar13[1] < 0x20) {
              FUN_ffffff8008576808(puVar13,(uVar8 ^ *puVar13) >> ((ulong)(byte)puVar13[1] & 0x3f),0)
              ;
            }
            else {
              puVar13[2] = 0;
              puVar13[3] = 0;
            }
            FUN_ffffff800808c3d0(puVar14 + -8,FUN_ffffff8008577548);
            uVar12 = (ulong)((uVar8 ^ *puVar13) >> ((ulong)(byte)puVar13[1] & 0x3f));
            puVar14 = puVar13;
          }
          FUN_ffffff8008125298(*(undefined8 *)(puVar6 + 4));
          FUN_ffffff8008151e68(lVar5);
          return 0;
        }
        uVar2 = puVar11[1];
        *puVar7 = *puVar11;
        puVar7[1] = uVar2;
        uVar2 = puVar11[3];
        puVar7[2] = puVar11[2];
        puVar7[3] = uVar2;
        uVar2 = puVar11[5];
        puVar7[4] = puVar11[4];
        puVar7[5] = uVar2;
        puVar7[6] = puVar11[6];
        if (puVar13 == (uint *)0x0) {
          uVar12 = 0;
          unaff_x20 = puVar14;
          while (puVar9 = *(uint **)(unaff_x20 + uVar12 * 2 + 2), puVar9 != (uint *)0x0) {
            uVar12 = (ulong)((*puVar6 ^ *puVar9) >> (ulong)((byte)puVar9[1] & 0x1f));
            if ((ulong)(1L << ((ulong)*(byte *)((long)puVar9 + 5) & 0x3f)) <= uVar12)
            goto LAB_ffffff8008579834;
            if (*(byte *)((long)puVar9 + 5) == 0) {
              puVar13 = puVar9;
              goto LAB_ffffff8008579834;
            }
            unaff_x20 = puVar9;
          }
          puVar13 = (uint *)0x0;
        }
LAB_ffffff8008579834:
        iVar4 = FUN_ffffff8008577cf0(puVar14,unaff_x20,puVar13,puVar7,0);
        if (iVar4 != 0) {
          FUN_ffffff80081518f0(DAT_ffffff80089c2e20,puVar7);
          goto LAB_ffffff800857985c;
        }
      }
    }
    uVar8 = *puVar6 + 1;
    if (uVar8 < *puVar6) {
      return lVar5;
    }
  } while( true );
}

