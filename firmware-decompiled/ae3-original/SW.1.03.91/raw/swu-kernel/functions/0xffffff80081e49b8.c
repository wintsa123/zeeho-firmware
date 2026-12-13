// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081e49b8
// address: 0xffffff80081e49b8
// body: available
// range: 0xffffff80081e49b8-0xffffff80081e4a3b inclusive
// range: 0xffffff80081e4a40-0xffffff80081e4b6b inclusive
// range: 0xffffff80081e4b70-0xffffff80081e4b7b inclusive
// range: 0xffffff80081e4b80-0xffffff80081e4b83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081e49b8(long param_1,ushort param_2)

{
  long lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong local_8;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_1 + 0x458);
  if ((param_2 >> 10 & 1) == 0) {
    if (*(code **)(*plVar8 + 8) == (code *)0x0) {
      uVar5 = 0;
      goto LAB_ffffff80081e4a0c;
    }
    uVar5 = (**(code **)(*plVar8 + 8))(plVar8,0,0);
  }
  else {
    local_8 = FUN_ffffff8008108e18(0x24000c0,0,&DAT_ffffff8008a86a00,0);
    if (local_8 == 0) {
      return 0xfffffffffffffff4;
    }
    lVar7 = FUN_ffffff80081e5030(&local_8,1,0,0);
    if (lVar7 == 0) {
      uVar5 = 0xfffffffffffffff4;
    }
    else {
      iVar4 = FUN_ffffff80081e1370(param_1,0x60,0,0,lVar7);
      if (iVar4 < 0) {
        uVar5 = (ulong)iVar4;
      }
      else {
        lVar1 = sp_el0;
        *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
        *(int *)(lVar1 + 0x7e8) = *(int *)(lVar1 + 0x7e8) + 1;
        if (*(code **)(*plVar8 + 8) == (code *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*plVar8 + 8))
                            (plVar8,(local_8 & 0xffffffff) << 6 | 0xffffffc000000000,iVar4);
        }
        lVar1 = sp_el0;
        iVar4 = *(int *)(lVar1 + 0x7e8) + -1;
        *(int *)(lVar1 + 0x7e8) = iVar4;
        if (iVar4 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e4b84);
          (*pcVar3)();
        }
        puVar2 = (undefined8 *)sp_el0;
        iVar4 = *(int *)(puVar2 + 2);
        *(int *)(puVar2 + 2) = iVar4 + -1;
        if ((iVar4 + -1 == 0) && (((uint)*puVar2 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      FUN_ffffff80081e50a8(lVar7,0);
    }
    FUN_ffffff8008107888(local_8,0);
  }
  if (0xfffffffffffff000 < uVar5) {
    return uVar5;
  }
LAB_ffffff80081e4a0c:
  uVar6 = FUN_ffffff80081e5790(plVar8,uVar5);
  if (0xfffffffffffff000 < uVar6) {
    FUN_ffffff8008151e68(uVar5);
  }
  return uVar6;
}

