// 功能：功能未能确认；可见将 param_1 写入 param_2 偏移 0xe0 处的操作。
// rea decompile_all
// name: FUN_ffffff8008407520
// address: 0xffffff8008407520
// body: available
// range: 0xffffff8008407520-0xffffff80084075ab inclusive
// range: 0xffffff80084075b0-0xffffff80084077ab inclusive
// range: 0xffffff80084077b0-0xffffff8008407917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008407520(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  
  puVar2 = (undefined8 *)(param_2 + 0xe0);
  FUN_ffffff8008014090();
  *(long *)(param_2 + 0xe0) = param_1;
  *(undefined8 **)(param_1 + 0x100) = puVar2;
  uVar4 = FUN_ffffff8008404fa0(param_2 + -0x48,puVar2);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  lVar9 = param_2 + 0x130;
  if (lVar9 == *(long *)(param_2 + 0x130)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087cc508,*(undefined8 *)(param_2 + -0x48));
    uVar3 = 0xffffffea;
  }
  else {
    lVar10 = *(long *)(param_2 + 0x130);
    puVar11 = (undefined8 *)(lVar10 + -0x38);
    if (lVar9 == lVar10) {
LAB_ffffff80084075d0:
      lVar5 = param_2 + -0x68;
      if (lVar5 != *(long *)(param_2 + -0x68)) {
        lVar10 = *(long *)(param_2 + -0x68) + -0xe0;
        if (lVar5 == *(long *)(param_2 + -0x68)) {
          uVar3 = 0;
        }
        else {
          plVar12 = (long *)(param_2 + -0x80);
          uVar3 = 0;
          do {
            while( true ) {
              *plVar12 = lVar10;
              *(long *)(lVar10 + 8) = lVar10 + 0x10;
              uVar3 = uVar3 + 1;
              plVar12 = plVar12 + 1;
              *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar10 + 0x40);
              *(undefined8 *)(lVar10 + 0x28) = *(undefined8 *)(lVar10 + 0x48);
              if (*(long *)(lVar10 + 0x50) != 0) break;
              lVar7 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
              if (lVar7 == 0) {
                return 0xfffffff4;
              }
              FUN_ffffff8008278580(lVar7,0xffffff8008ad1ff8,0x3f);
              *(long *)(lVar10 + 0x50) = lVar7;
              plVar1 = (long *)(lVar10 + 0xe0);
              *(long *)(lVar10 + 0x38) = lVar7;
              lVar10 = *plVar1 + -0xe0;
              if (lVar5 == *plVar1) goto LAB_ffffff80084076a4;
            }
            plVar1 = (long *)(lVar10 + 0xe0);
            *(long *)(lVar10 + 0x38) = *(long *)(lVar10 + 0x50);
            lVar10 = *plVar1 + -0xe0;
          } while (lVar5 != *plVar1);
        }
LAB_ffffff80084076a4:
        *(undefined8 *)(param_2 + (ulong)uVar3 * 8 + -0x80) = 0;
        puVar8 = (undefined1 *)FUN_ffffff8008402c00(puVar2,param_2 + -0x80,3);
        if ((undefined1 *)0xfffffffffffff000 < puVar8) {
LAB_ffffff80084078b8:
          uVar3 = (uint)puVar8;
          goto LAB_ffffff8008407810;
        }
        lVar10 = *(long *)(param_2 + 0x130);
        *(undefined1 *)(param_2 + 0x127) = *puVar8;
        puVar11 = (undefined8 *)(lVar10 + -0x38);
        *(undefined1 *)(param_2 + 0x128) = puVar8[0x10];
        *(undefined1 *)(param_2 + 0x129) = puVar8[0x20];
      }
      if (*(char *)(param_2 + 0x178) != '\0') {
        *(byte *)(param_2 + 0x118) = *(byte *)(param_2 + 0x118) | 1;
        *(undefined1 *)(param_2 + 0x10e) = *(undefined1 *)(param_2 + 0x179);
        *(undefined8 *)(param_2 + 0x100) = *(undefined8 *)(param_2 + 0x17a);
        *(undefined8 *)(param_2 + 0x106) = *(undefined8 *)(param_2 + 0x180);
      }
      while (lVar9 != lVar10) {
        if (puVar11 + -2 != (undefined8 *)puVar11[-2]) {
          plVar12 = (long *)puVar11[-2];
          uVar4 = 0;
          while (puVar11 + -2 != plVar12) {
            puVar11[uVar4 + 0x1e] = plVar12 + -0x16;
            plVar12[-0x15] = (long)(plVar12 + -0x14);
            plVar12[-0x13] = plVar12[-0x12];
            plVar12 = (long *)*plVar12;
            uVar4 = (ulong)((int)uVar4 + 1);
          }
          puVar11[uVar4 + 0x1e] = 0;
          puVar8 = (undefined1 *)FUN_ffffff8008402c00(puVar2,puVar11 + 0x1e,1);
          if ((undefined1 *)0xfffffffffffff000 < puVar8) goto LAB_ffffff80084078b8;
          *(undefined1 *)((long)puVar11 + 0x29) = *puVar8;
        }
        plVar12 = (long *)puVar11[0x1c];
        plVar1 = *(long **)puVar11[0x1c];
        while (plVar12 != puVar11 + 0x1c) {
          puVar6 = (undefined8 *)plVar12[1];
          plVar1[1] = (long)puVar6;
          *puVar6 = plVar1;
          *plVar12 = (long)&DAT_dead000000000100;
          plVar12[1] = (long)&DAT_dead000000000200;
          uVar3 = FUN_ffffff8008402958(puVar11,plVar12 + -0x16);
          if (uVar3 != 0) {
            lVar9 = puVar11[0x1c];
            *(long **)(lVar9 + 8) = plVar12;
            *plVar12 = lVar9;
            plVar12[1] = (long)(puVar11 + 0x1c);
            puVar11[0x1c] = plVar12;
            goto LAB_ffffff8008407800;
          }
          plVar12 = plVar1;
          plVar1 = (long *)*plVar1;
        }
        FUN_ffffff80084021a0(*puVar2);
        lVar10 = puVar11[7];
        puVar11 = (undefined8 *)(lVar10 + -0x38);
      }
      if (((*(byte *)(param_2 + 0x118) & 1) == 0) ||
         (uVar3 = FUN_ffffff80084050a8(puVar2,*(undefined8 *)(param_1 + 0x30)), uVar3 == 0)) {
        FUN_ffffff80084021a0(*(undefined8 *)(param_2 + 0xe0));
        return 0;
      }
LAB_ffffff8008407800:
      FUN_ffffff80084073c8(param_2 + -0x350);
    }
    else {
      puVar6 = puVar11;
      if ((long *)(lVar10 + 0xa8) != *(long **)(lVar10 + 0xa8)) {
        do {
          lVar5 = puVar6[7];
          puVar6 = (undefined8 *)(lVar5 + -0x38);
          if (lVar9 == lVar5) goto LAB_ffffff80084075d0;
        } while ((long *)(lVar5 + 0xa8) != *(long **)(lVar5 + 0xa8));
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087cc538,*puVar6,*(undefined1 *)(puVar6 + 5),
                 *(undefined8 *)(param_2 + -0x48));
      uVar3 = 0xffffffea;
    }
  }
LAB_ffffff8008407810:
  FUN_ffffff8008405158(puVar2);
  return (ulong)uVar3;
}

