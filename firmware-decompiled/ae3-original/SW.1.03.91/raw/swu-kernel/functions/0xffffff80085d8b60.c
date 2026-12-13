// 功能：功能未能确认；通过 uVar7 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80085d8b60
// address: 0xffffff80085d8b60
// body: available
// range: 0xffffff80085d8b60-0xffffff80085d8dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085d8b60(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  uVar7 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
  lVar8 = *(long *)(uVar7 + 0x48);
  if (lVar8 == 0) {
    *(ushort *)(param_3 + 0x38) = *(ushort *)(param_3 + 0x38) | 4;
    uVar5 = (**(code **)(uVar7 + 0x58))(param_1,param_2,param_3);
    return uVar5;
  }
  if (*(char *)(lVar8 + 0xcc) != '\x01') goto LAB_ffffff80085d8ba4;
  if ((*(short *)(param_3 + 0xb0) == -0x227a) && (*(long *)(param_3 + 0x18) != 0)) {
    puVar3 = (undefined8 *)sp_el0;
    *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + 1;
    lVar6 = tpidr_el1;
    iVar2 = *(int *)(&DAT_ffffff8008982b60 + lVar6);
    iVar1 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    if ((((iVar2 != 0) ||
         ((1 << (ulong)(*(byte *)(*(long *)(param_3 + 0x18) + 0x12) & 0x1f) & 0xffffefbfU) == 0)) ||
        (lVar6 = *(long *)(*(long *)(param_3 + 0x18) + 0x2a8), lVar6 == 0)) ||
       ((*(byte *)(lVar6 + 0x46) >> 3 & 7) < 3)) {
      uVar7 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
      goto LAB_ffffff80085d8cc0;
    }
    uVar4 = *(uint *)(*(long *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x18) + 0x240);
    if (uVar4 < *(uint *)(param_3 + 0x78)) goto LAB_ffffff80085d8cdc;
  }
  else {
LAB_ffffff80085d8cc0:
    uVar4 = (**(code **)(*(long *)(uVar7 + 0x20) + 0x20))(uVar7);
    if (uVar4 < *(uint *)(param_3 + 0x78)) {
LAB_ffffff80085d8cdc:
      if (*(short *)(*(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xbc) + 2) == 0) {
        lVar8 = *(long *)(param_3 + 0x18);
        if (lVar8 != 0) {
          if ((*(short *)(lVar8 + 0x10) == 10) &&
             (*(char *)(lVar8 + 0x149) == '\x11' || *(char *)(lVar8 + 0x149) == -1)) {
            lVar6 = 0;
            if ((1 << (ulong)(*(byte *)(lVar8 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
              lVar6 = *(long *)(lVar8 + 0x2a8);
            }
            if ((*(byte *)(lVar6 + 0x47) >> 2 & 1) != 0) {
              FUN_ffffff80085d8b00(param_3,uVar4);
              FUN_ffffff80084c9b70(param_3);
              return 0xffffffa6;
            }
          }
          if ((*(byte *)(param_3 + 0x88) >> 3 & 1) == 0) {
            FUN_ffffff8008598b58(param_3,uVar4);
            FUN_ffffff80084c9b70(param_3);
            return 0xffffffa6;
          }
        }
        goto LAB_ffffff80085d8c8c;
      }
    }
  }
  if ((*(uint *)((*(ulong *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x28) &
                 0xfffffffffffffffc) + 0x2c) >> 3 & 1) == 0) {
LAB_ffffff80085d8ba4:
    uVar5 = (**(code **)(*(long *)(*(long *)(lVar8 + 0x2b8) + 0x20) + 0x870))(param_2,param_3);
    return uVar5;
  }
LAB_ffffff80085d8c8c:
  uVar5 = FUN_ffffff80085a4ff0(param_1,param_2,param_3,FUN_ffffff80085d8a78);
  return uVar5;
}

