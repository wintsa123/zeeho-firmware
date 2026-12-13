// 功能：功能未能确认；可见将 5 写入 lVar2 偏移 7 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d6ef0
// address: 0xffffff80083d6ef0
// body: available
// range: 0xffffff80083d6ef0-0xffffff80083d703b inclusive
// range: 0xffffff80083d7040-0xffffff80083d70db inclusive
// range: 0xffffff80083d70e0-0xffffff80083d7107 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083d6ef0(long param_1,long param_2,uint param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x10);
  if (plVar5 != (long *)0x0) {
    lVar6 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0x124c),0x24000c0);
    if (lVar6 != 0) {
      uVar3 = (param_3 & 0xff00ff00) >> 8 | (param_3 & 0xff00ff) << 8;
      iVar9 = 6;
      FUN_ffffff8008270600(lVar6,0,(long)*(int *)(param_1 + 0x124c));
      lVar2 = lVar6 + *(int *)(param_1 + 0x1258);
      *plVar5 = lVar2;
      plVar5[1] = lVar6;
      puVar7 = (undefined4 *)FUN_ffffff80083e6340(param_1,param_2);
      do {
        if ((undefined4 *)0xfffffffffffff000 < puVar7) {
          puVar8 = puVar7;
LAB_ffffff80083d70ac:
          FUN_ffffff8008151e68(plVar5[1]);
          FUN_ffffff8008151e68(plVar5);
LAB_ffffff80083d70c0:
          return (ulong)puVar8 & 0xffffffff;
        }
        lVar6 = *(long *)(param_2 + 0x88);
        *(undefined1 *)(lVar2 + 7) = 5;
        uVar1 = lVar6 + 1;
        *(undefined1 *)(lVar2 + 5) = 1;
        uVar4 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
        uVar4 = (uVar4 & 0xffff0000ffff0000) >> 0x10 | (uVar4 & 0xffff0000ffff) << 0x10;
        *(undefined4 *)(lVar2 + 8) = 0xffefff7f;
        *(uint *)(lVar2 + 0xc) = uVar3 >> 0x10 | uVar3 << 0x10;
        *(undefined4 *)(lVar2 + 0x14) = 0;
        *(undefined4 *)(lVar2 + 0x18) = 0;
        *(undefined4 *)(lVar2 + 0x1c) = 0;
        *(ulong *)(param_2 + 0x88) = uVar1;
        *(ulong *)(lVar2 + 0x28) = uVar4 >> 0x20 | uVar4 << 0x20;
        puVar8 = (undefined4 *)FUN_ffffff80083e2268(param_1,puVar7[1],plVar5);
        if (((int)puVar8 == 0) &&
           (puVar8 = (undefined4 *)
                     FUN_ffffff80083e1ab0
                               (param_1,param_4,puVar7[1],*(undefined4 *)(param_1 + 0x1244),
                                *(undefined4 *)(param_1 + 0x760)), (int)puVar8 == 0)) {
          puVar8 = (undefined4 *)FUN_ffffff80083e5f80(param_1,param_2,puVar7[1],*puVar7,lVar2,0);
          FUN_ffffff80083e5cb8(param_2,puVar7);
          FUN_ffffff8008151e68(plVar5[1]);
          FUN_ffffff8008151e68(plVar5);
          goto LAB_ffffff80083d70c0;
        }
        if (((int)puVar8 != -5) || (iVar9 = iVar9 + -1, iVar9 == 0)) {
          FUN_ffffff80083e5cb8(param_2,puVar7);
          goto LAB_ffffff80083d70ac;
        }
        lVar6 = *(long *)(param_2 + 0x28);
        *(undefined4 **)(lVar6 + 8) = puVar7 + 8;
        *(long *)(puVar7 + 8) = lVar6;
        *(long **)(puVar7 + 10) = (long *)(param_2 + 0x28);
        *(undefined4 **)(param_2 + 0x28) = puVar7 + 8;
        puVar7 = (undefined4 *)FUN_ffffff80083e6340(param_1,param_2);
      } while( true );
    }
    FUN_ffffff8008151e68(plVar5);
  }
  return 0xfffffff4;
}

