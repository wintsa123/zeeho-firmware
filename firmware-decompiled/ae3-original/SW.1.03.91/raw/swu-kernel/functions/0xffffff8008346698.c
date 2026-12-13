// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_ffffff8008346698
// address: 0xffffff8008346698
// body: available
// range: 0xffffff8008346698-0xffffff8008346813 inclusive
// range: 0xffffff8008346818-0xffffff8008346853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008346698(long param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  uint local_8;
  uint uStack_4;
  
  FUN_ffffff8008014090();
  pcVar6 = *(code **)(*(long *)(param_1 + 0x1a0) + 0xb8);
  if (pcVar6 == (code *)0x0) {
    uVar4 = *(uint *)(param_1 + 0x16c);
    uStack_4 = 0;
    local_8 = (uint)((ulong)((long)param_2 - *(long *)(param_1 + 0x180)) >> 1);
    if (uVar4 != 0) {
      uStack_4 = local_8 / uVar4;
    }
    local_8 = local_8 - uStack_4 * uVar4;
    puVar2 = param_2;
  }
  else {
    puVar2 = (ushort *)(*pcVar6)(param_1,param_2,&local_8,&uStack_4);
    uVar4 = *(uint *)(param_1 + 0x16c);
  }
  uVar1 = *param_2;
  uVar9 = uStack_4;
  uVar7 = local_8;
  if (uVar4 <= local_8) goto LAB_ffffff80083467e0;
  do {
    uVar1 = uVar1 & 0xff00;
    if (param_3 == 0) {
      return;
    }
    puVar10 = param_2;
    uVar5 = uVar7;
    uVar3 = uVar1;
    while( true ) {
      param_3 = param_3 + -1;
      if (uVar3 != uVar1) {
        if (puVar10 < param_2) {
          (**(code **)(*(long *)(param_1 + 0x1a0) + 0x30))
                    (param_1,puVar10,(ulong)((long)param_2 - (long)puVar10) >> 1,uVar9,uVar5);
          uVar4 = *(uint *)(param_1 + 0x16c);
          uVar1 = *param_2 & 0xff00;
        }
        puVar10 = param_2;
        uVar5 = uVar7;
        uVar3 = uVar1;
      }
      uVar7 = uVar7 + 1;
      param_2 = param_2 + 1;
      puVar8 = puVar2;
      if (uVar4 <= uVar7) {
        if (param_2 <= puVar10) goto LAB_ffffff8008346790;
        goto LAB_ffffff80083467f0;
      }
      if (param_3 == 0) break;
      uVar1 = *param_2 & 0xff00;
    }
    if (param_2 <= puVar10) {
      return;
    }
LAB_ffffff80083467f0:
    (**(code **)(*(long *)(param_1 + 0x1a0) + 0x30))
              (param_1,puVar10,(ulong)((long)param_2 - (long)puVar10) >> 1,uVar9);
LAB_ffffff8008346790:
    while( true ) {
      if (param_3 == 0) {
        return;
      }
      uVar9 = uVar9 + 1;
      pcVar6 = *(code **)(*(long *)(param_1 + 0x1a0) + 0xb8);
      if (pcVar6 == (code *)0x0) {
        puVar2 = puVar8;
      }
      else {
        puVar2 = (ushort *)(*pcVar6)(param_1,puVar8,0,0);
        param_2 = puVar8;
      }
      uVar4 = *(uint *)(param_1 + 0x16c);
      uVar1 = *param_2;
      uVar7 = 0;
      if (uVar4 != 0) break;
LAB_ffffff80083467e0:
      puVar8 = puVar2;
    }
  } while( true );
}

