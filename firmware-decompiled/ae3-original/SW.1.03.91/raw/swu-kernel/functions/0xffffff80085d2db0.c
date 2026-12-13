// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80085d2db0
// address: 0xffffff80085d2db0
// body: available
// range: 0xffffff80085d2db0-0xffffff80085d2fab inclusive
// range: 0xffffff80085d2fb0-0xffffff80085d2fbb inclusive
// range: 0xffffff80085d2fc0-0xffffff80085d2fd3 inclusive
// range: 0xffffff80085d2fd8-0xffffff80085d308b inclusive
// range: 0xffffff80085d3090-0xffffff80085d3097 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_ffffff80085d2db0(undefined8 param_1,long param_2,int param_3,long param_4)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    iVar3 = 0;
    if (param_4 == 0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    if (param_3 == 0x36) {
      lVar7 = *(long *)(param_2 + 0x18);
      iVar3 = 0;
      iVar1 = 0;
      if (lVar7 != 0) {
LAB_ffffff80085d2e10:
        iVar3 = (uint)*(byte *)(lVar7 + 1) * 8 + 8 + iVar3;
        goto LAB_ffffff80085d2e20;
      }
LAB_ffffff80085d2e28:
      iVar3 = iVar1;
      lVar7 = *(long *)(param_2 + 0x20);
      if (lVar7 != 0) {
LAB_ffffff80085d2e30:
        iVar3 = (uint)*(byte *)(lVar7 + 1) * 8 + 8 + iVar3;
      }
      if (param_3 != 0x3b) goto LAB_ffffff80085d2e48;
    }
    else {
      if (*(long *)(param_2 + 0x10) == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (uint)*(byte *)(*(long *)(param_2 + 0x10) + 1) * 8 + 8;
      }
      if (param_3 == 0x37) {
        lVar7 = *(long *)(param_2 + 0x20);
        if (lVar7 != 0) goto LAB_ffffff80085d2e30;
      }
      else {
        lVar7 = *(long *)(param_2 + 0x18);
        if (lVar7 != 0) goto LAB_ffffff80085d2e10;
LAB_ffffff80085d2e20:
        iVar1 = iVar3;
        if (param_3 != 0x39) goto LAB_ffffff80085d2e28;
      }
LAB_ffffff80085d2e48:
      if (*(long *)(param_2 + 0x28) != 0) {
        iVar3 = (uint)*(byte *)(*(long *)(param_2 + 0x28) + 1) * 8 + 8 + iVar3;
      }
    }
    if (param_4 == 0) goto LAB_ffffff80085d2e74;
  }
  iVar3 = (uint)*(byte *)(param_4 + 1) * 8 + 8 + iVar3;
LAB_ffffff80085d2e74:
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  iVar3 = iVar3 + 0x40;
  puVar4 = (undefined4 *)FUN_ffffff80084c5038(param_1,iVar3,0x2080020);
  if (puVar4 == (undefined4 *)0x0) {
    return (undefined4 *)0xffffffffffffff97;
  }
  FUN_ffffff8008270600(puVar4,0,iVar3);
  puVar4[1] = iVar3;
  local_8 = puVar4 + 0x10;
  *puVar4 = 1;
  if (param_2 == 0) {
    FUN_ffffff80085d2a40(0x36,puVar4 + 4,0,param_4,param_3,&local_8);
    FUN_ffffff80085d2a40(0x37,puVar4 + 6,0,param_4,param_3,&local_8);
    FUN_ffffff80085d2a40(0x39,puVar4 + 8,0,param_4,param_3,&local_8);
    uVar8 = 0;
  }
  else {
    FUN_ffffff80085d2a40(0x36,puVar4 + 4,*(undefined8 *)(param_2 + 0x10),param_4,param_3,&local_8);
    FUN_ffffff80085d2a40(0x37,puVar4 + 6,*(undefined8 *)(param_2 + 0x18),param_4,param_3,&local_8);
    FUN_ffffff80085d2a40(0x39,puVar4 + 8,*(undefined8 *)(param_2 + 0x20),param_4,param_3,&local_8);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
  }
  FUN_ffffff80085d2a40(0x3b,puVar4 + 10,uVar8,param_4,param_3,&local_8);
  if (*(long *)(puVar4 + 4) == 0) {
    sVar6 = 0;
  }
  else {
    sVar6 = (*(byte *)(*(long *)(puVar4 + 4) + 1) + 1) * 8;
  }
  if (*(long *)(puVar4 + 6) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = (*(byte *)(*(long *)(puVar4 + 6) + 1) + 1) * 8;
  }
  if (*(long *)(puVar4 + 8) == 0) {
    sVar5 = 0;
  }
  else {
    sVar5 = (*(byte *)(*(long *)(puVar4 + 8) + 1) + 1) * 8;
  }
  *(short *)((long)puVar4 + 10) = sVar5 + sVar6 + sVar2;
  if (*(long *)(puVar4 + 10) == 0) {
    sVar6 = 0;
  }
  else {
    sVar6 = (*(byte *)(*(long *)(puVar4 + 10) + 1) + 1) * 8;
  }
  *(short *)(puVar4 + 2) = sVar6;
  return puVar4;
}

