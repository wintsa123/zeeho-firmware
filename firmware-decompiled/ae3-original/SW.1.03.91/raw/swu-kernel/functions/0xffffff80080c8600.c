// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080c8600
// address: 0xffffff80080c8600
// body: available
// range: 0xffffff80080c8600-0xffffff80080c8693 inclusive
// range: 0xffffff80080c8698-0xffffff80080c86e3 inclusive
// range: 0xffffff80080c86e8-0xffffff80080c87d3 inclusive
// range: 0xffffff80080c87d8-0xffffff80080c88c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080c8600(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  
  FUN_ffffff8008681820(&DAT_ffffff80089d8b30);
  if (_DAT_ffffff8008aae4e4 == 0) {
    FUN_ffffff8008074bf8(&DAT_ffffff80089d8bc0);
    _DAT_ffffff8008aae4e4 = _DAT_ffffff8008aae4e4 + 1;
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,0x100);
    if (lVar3 == 0) {
      iVar2 = -0xc;
    }
    else {
      iVar2 = -1;
      while (iVar2 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar2 + 1)),
            iVar2 < DAT_ffffff80089bda00) {
        lVar4 = FUN_ffffff8008051d70();
        if (*(long *)(lVar4 + 0x7c0) == 0) {
          uVar6 = FUN_ffffff8008051d70(iVar2);
          FUN_ffffff80080c8530(uVar6,iVar2);
        }
      }
LAB_ffffff80080c86dc:
      do {
        uVar8 = 0;
        do {
          uVar9 = uVar8 & 0xffffffff;
          lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x4b0);
          *(long *)(lVar3 + uVar8 * 8) = lVar4;
          uVar1 = uVar8 + 1;
          if (lVar4 == 0) {
            if ((int)uVar8 < 1) {
              iVar2 = -0xc;
              goto LAB_ffffff80080c8858;
            }
            iVar10 = 0;
            iVar2 = -0xc;
            goto LAB_ffffff80080c8720;
          }
          uVar8 = uVar1;
        } while (uVar1 != 0x20);
        iVar10 = 0;
        FUN_ffffff8008683c80(&DAT_ffffff80089b5100);
        puVar7 = &DAT_ffffff80089c4f80;
        while (puVar7 = (undefined *)(*(long *)(puVar7 + 0x308) + -0x308),
              puVar7 != &DAT_ffffff80089c4f80) {
          if (iVar10 == 0x20) {
LAB_ffffff80080c8818:
            iVar10 = 0x20;
            iVar2 = -0xb;
            goto LAB_ffffff80080c8820;
          }
          puVar5 = puVar7;
          while( true ) {
            if (*(long *)(puVar5 + 0x7c0) == 0) {
              *(undefined4 *)(puVar5 + 0x7d4) = 0;
              *(undefined4 *)(puVar5 + 0x7b8) = 0xffffffff;
              *(undefined4 *)(puVar5 + 2000) = 0;
              DataMemoryBarrier(2,2);
              lVar4 = (long)iVar10;
              iVar10 = iVar10 + 1;
              *(undefined8 *)(puVar5 + 0x7c0) = *(undefined8 *)(lVar3 + lVar4 * 8);
            }
            puVar5 = (undefined *)(*(long *)(puVar5 + 0x4b0) + -0x4b0);
            if (puVar5 == puVar7) break;
            if (iVar10 == 0x20) goto LAB_ffffff80080c8818;
          }
        }
        iVar2 = 0;
LAB_ffffff80080c8820:
        uVar9 = 0x20;
        FUN_ffffff8008684100(&DAT_ffffff80089b5100);
        if (0x1f < iVar10) {
          if (iVar2 != -0xb) break;
          goto LAB_ffffff80080c86dc;
        }
LAB_ffffff80080c8720:
        do {
          lVar4 = (long)iVar10;
          iVar10 = iVar10 + 1;
          FUN_ffffff8008151e68(*(undefined8 *)(lVar3 + lVar4 * 8));
        } while ((int)uVar9 != iVar10);
      } while (iVar2 == -0xb);
      if (iVar2 == 0) {
        iVar2 = FUN_ffffff80080c1ba8(&DAT_ffffff8008a8bc08,&DAT_ffffff80080c3cf8,0);
        if (iVar2 == 0) {
          FUN_ffffff8008151e68(lVar3);
          DAT_ffffff80089d8af8 = FUN_ffffff80080c3700;
          DAT_ffffff80089d8b00 = param_2;
          DAT_ffffff80089d8bb8 = param_1;
          FUN_ffffff80080c26c0();
          iVar2 = FUN_ffffff80080c7738(&PTR_FUN_ffffff80089d8a40,8);
          goto LAB_ffffff80080c8870;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff800878e8c0);
      }
LAB_ffffff80080c8858:
      FUN_ffffff8008151e68(lVar3);
    }
    _DAT_ffffff8008aae4e4 = _DAT_ffffff8008aae4e4 + -1;
  }
  else {
    iVar2 = -0x10;
  }
LAB_ffffff80080c8870:
  FUN_ffffff8008681908(&DAT_ffffff80089d8b30);
  return iVar2;
}

