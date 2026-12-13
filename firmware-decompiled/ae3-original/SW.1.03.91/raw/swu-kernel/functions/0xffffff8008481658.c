// 功能：功能未能确认；函数体调用了 FUN_ffffff800846cae8、FUN_ffffff800846df30。
// rea decompile_all
// name: FUN_ffffff8008481658
// address: 0xffffff8008481658
// body: available
// range: 0xffffff8008481658-0xffffff800848173b inclusive
// range: 0xffffff8008481740-0xffffff8008481803 inclusive
// range: 0xffffff8008481808-0xffffff8008481823 inclusive
// range: 0xffffff8008481828-0xffffff8008481867 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff8008481658(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  uint *puVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint local_4;
  
  FUN_ffffff8008014090();
  uVar4 = FUN_ffffff800846cae8(param_1,s_nvmem_cell_names_ffffff80087dc8b0,param_2);
  puVar5 = (undefined8 *)FUN_ffffff800846df30(param_1,s_nvmem_cells_ffffff80087dc8c8,uVar4);
  if ((puVar5 == (undefined8 *)0x0) || (lVar6 = FUN_ffffff800846b480(), lVar6 == 0)) {
    return (undefined8 *)0xffffffffffffffea;
  }
  puVar7 = (undefined8 *)FUN_ffffff8008480a90(lVar6,0,0);
  puVar11 = puVar7;
  if (puVar7 < (undefined8 *)0xfffffffffffff001) {
    puVar8 = (uint *)FUN_ffffff800846b7b0(puVar5,&DAT_ffffff80087845c0,&local_4);
    if ((puVar8 == (uint *)0x0) || (local_4 < 8)) {
      puVar11 = (undefined8 *)0xffffffffffffffea;
      FUN_ffffff8008371618(puVar7 + 2,s_nvmem__invalid_reg_on__s_ffffff80087dc8d8,puVar5[3]);
    }
    else {
      puVar9 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
      if (puVar9 == (undefined8 *)0x0) {
        puVar11 = (undefined8 *)&DAT_fffffffffffffff4;
      }
      else {
        puVar9[3] = puVar7;
        uVar10 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        *(uint *)(puVar9 + 1) = uVar10 >> 0x10 | uVar10 << 0x10;
        uVar10 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
        *(uint *)((long)puVar9 + 0xc) = uVar10 >> 0x10 | uVar10 << 0x10;
        *puVar9 = *puVar5;
        puVar8 = (uint *)FUN_ffffff800846b7b0
                                   (puVar5,s_mmap_rnd_compat_bits_ffffff8008787de0 + 0x10,&local_4);
        if ((puVar8 == (uint *)0x0) || (local_4 != 8)) {
          uVar10 = *(uint *)((long)puVar9 + 0x14);
        }
        else {
          uVar10 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
          *(uint *)(puVar9 + 2) = uVar10 >> 0x10 | uVar10 << 0x10;
          uVar10 = (puVar8[1] & 0xff00ff00) >> 8 | (puVar8[1] & 0xff00ff) << 8;
          uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
          *(uint *)((long)puVar9 + 0x14) = uVar10;
        }
        if (uVar10 != 0) {
          iVar1 = uVar10 + *(int *)(puVar9 + 2) + 7;
          iVar2 = uVar10 + *(int *)(puVar9 + 2) + 0xe;
          if (-1 < iVar1) {
            iVar2 = iVar1;
          }
          *(int *)((long)puVar9 + 0xc) = iVar2 >> 3;
        }
        if ((*(int *)(puVar7 + 0x58) - 1U & *(uint *)(puVar9 + 1)) == 0) {
          FUN_ffffff8008681820(&DAT_ffffff8008a66698);
          plVar3 = DAT_ffffff8008a666f0;
          DAT_ffffff8008a666f0 = puVar9 + 4;
          puVar9[4] = &DAT_ffffff8008a666e8;
          puVar9[5] = plVar3;
          *plVar3 = (long)(puVar9 + 4);
          FUN_ffffff8008681908(&DAT_ffffff8008a66698);
          return puVar9;
        }
        puVar11 = (undefined8 *)0xffffffffffffffea;
        FUN_ffffff8008371618(puVar7 + 2,s_cell__s_unaligned_to_nvmem_strid_ffffff80087dc840,*puVar9)
        ;
        FUN_ffffff8008151e68(puVar9);
      }
    }
    FUN_ffffff8008481528(puVar7[1],puVar7 + 0x5a);
  }
  return puVar11;
}

