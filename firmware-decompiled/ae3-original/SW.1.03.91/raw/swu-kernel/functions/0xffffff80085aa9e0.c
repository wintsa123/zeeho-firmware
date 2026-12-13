// 功能：功能未能确认；可见将 param_3 写入 lVar6 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80085aa9e0
// address: 0xffffff80085aa9e0
// body: available
// range: 0xffffff80085aa9e0-0xffffff80085aab33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085aa9e0(undefined8 param_1,undefined8 param_2,long *param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff800811e8e0(&DAT_ffffff8008708d70,0xa00,0x24000c0);
  if (lVar3 == 0) {
    uVar5 = 0xffffff97;
  }
  else {
    lVar4 = *(long *)(lVar3 + 8);
    if (lVar4 != 0) {
      uVar8 = 0;
      lVar6 = lVar3;
      do {
        while( true ) {
          *(long *)(lVar6 + 8) = lVar4 + param_4 + 0x7ff763c8a0;
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulong)uVar1;
          uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
          if ((*(long *)(lVar6 + 0x30) != 0) || (*(long *)(lVar6 + 0x38) != 0)) break;
          *(long **)(lVar6 + 0x30) = param_3;
          *(undefined8 *)(lVar6 + 0x38) = param_1;
          lVar6 = lVar3 + uVar9;
          lVar4 = *(long *)(lVar6 + 8);
          if (lVar4 == 0) goto LAB_ffffff80085aaa8c;
        }
        lVar6 = lVar3 + uVar9;
        lVar4 = *(long *)(lVar6 + 8);
      } while (lVar4 != 0);
    }
LAB_ffffff80085aaa8c:
    FUN_ffffff800827cb48(auStack_20,0x1f,s_net_ipv6_conf__s_ffffff80087ea600,param_2);
    lVar4 = FUN_ffffff80086779c8(param_1,auStack_20,lVar3);
    *(long *)(param_4 + 0xb0) = lVar4;
    if (lVar4 == 0) {
      FUN_ffffff8008151e68(lVar3);
      uVar5 = 0xffffff97;
    }
    else {
      iVar2 = FUN_ffffff8008270830(param_2,&DAT_ffffff800878de20);
      uVar7 = 0xffffffff;
      if (iVar2 != 0) {
        iVar2 = FUN_ffffff8008270830(param_2,s_default_ffffff800879d650,0xffffffff);
        uVar7 = 0xfffffffe;
        if (iVar2 != 0) {
          uVar7 = *(undefined4 *)(*param_3 + 0x128);
        }
      }
      FUN_ffffff80085aa8b0(param_1,0xffffffff,uVar7,param_4);
      uVar5 = 0;
    }
  }
  return uVar5;
}

