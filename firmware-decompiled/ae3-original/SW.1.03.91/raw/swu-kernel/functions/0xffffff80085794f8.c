// 功能：功能未能确认；函数体调用了 FUN_ffffff80085763d8、FUN_ffffff8008575648。
// rea decompile_all
// name: FUN_ffffff80085794f8
// address: 0xffffff80085794f8
// body: available
// range: 0xffffff80085794f8-0xffffff8008579693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085794f8(long param_1,long param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  uint uVar8;
  int local_14;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  uVar8 = *(uint *)(param_3 + 0xc);
  local_8 = *(undefined8 *)(param_1 + 0x28);
  local_14 = (int)param_3[0xb];
  do {
    puVar3 = (uint *)FUN_ffffff80085763d8(&local_8,uVar8);
    if (puVar3 == (uint *)0x0) break;
    plVar7 = *(long **)(puVar3 + 2);
    lVar2 = param_3[0xd];
    uVar1 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
    if (plVar7 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
      iVar6 = 1;
      do {
        if (((int)lVar2 <= iVar6 + -1) &&
           (*(int *)(param_1 + 0x10) == *(int *)((long)plVar7 + 0x1c))) {
          uVar4 = FUN_ffffff8008575648
                            (param_2,*(undefined4 *)(*param_3 + 0x34),
                             *(undefined4 *)(param_3[1] + 8),0x18,*(int *)(param_1 + 0x10),
                             *(undefined1 *)((long)plVar7 + 0x19),uVar1 >> 0x10 | uVar1 << 0x10,
                             0x20 - (uint)*(byte *)((long)plVar7 + 0x1b),(char)plVar7[3],plVar7[2],2
                            );
          if ((int)uVar4 < 0) {
            param_3[0xd] = (long)(iVar6 + -1);
            goto LAB_ffffff8008579600;
          }
        }
        lVar5 = (long)iVar6;
        plVar7 = (long *)*plVar7;
        iVar6 = iVar6 + 1;
      } while (plVar7 != (long *)0x0);
    }
    param_3[0xd] = lVar5;
    uVar4 = (ulong)*(uint *)(param_2 + 0x78);
    if ((int)*(uint *)(param_2 + 0x78) < 0) {
LAB_ffffff8008579600:
      param_3[0xb] = (long)local_14;
      param_3[0xc] = (ulong)uVar8;
      return uVar4;
    }
    uVar8 = *puVar3 + 1;
    param_3[0xd] = 0;
    param_3[0xe] = 0;
    local_14 = local_14 + 1;
  } while (*puVar3 <= uVar8);
  param_3[0xb] = (long)local_14;
  param_3[0xc] = (ulong)uVar8;
  return (ulong)*(uint *)(param_2 + 0x78);
}

