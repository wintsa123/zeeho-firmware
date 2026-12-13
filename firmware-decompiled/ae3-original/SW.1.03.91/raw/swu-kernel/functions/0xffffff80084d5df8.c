// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff80084d5df8
// address: 0xffffff80084d5df8
// body: available
// range: 0xffffff80084d5df8-0xffffff80084d5e3b inclusive
// range: 0xffffff80084d5e40-0xffffff80084d5f93 inclusive
// range: 0xffffff80084d5f98-0xffffff80084d5fcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084d5df8(long param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long *******ppppppplVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long *******local_10;
  long *******local_8;
  
  FUN_ffffff8008014090();
  lVar6 = param_2[5];
  if (lVar6 != 0) {
    while (iVar4 = FUN_ffffff8008273230(0xffffff8008ad6260,1,lVar6), iVar4 < 0) {
      if (iVar4 != -0xb) {
        return iVar4;
      }
      FUN_ffffff8008273470(0xffffff8008ad6260,0x24000c0);
      lVar6 = param_2[5];
    }
    uVar1 = *(uint *)param_2[5];
    if (*(uint *)param_2[5] < DAT_ffffff8008a6a300) {
      uVar1 = DAT_ffffff8008a6a300;
    }
    DAT_ffffff8008a6a300 = uVar1;
  }
  puVar5 = *(undefined8 **)(param_1 + 8);
  *(long **)(param_1 + 8) = param_2;
  *param_2 = param_1;
  param_2[1] = (long)puVar5;
  *puVar5 = param_2;
  local_10 = (long *******)&local_10;
  local_8 = (long *******)&local_10;
  puVar5 = DAT_ffffff8008a6a360;
  if ((param_2[2] != 0) || ((param_2[5] != 0 && (param_2[6] != 0)))) {
    for (; (undefined8 **)puVar5 != &DAT_ffffff8008a6a360; puVar5 = (undefined8 *)*puVar5) {
      iVar4 = FUN_ffffff80084d5088(param_2,puVar5 + -3);
      if (iVar4 != 0) {
        lVar6 = *param_2;
        plVar2 = (long *)param_2[1];
        *(long **)(lVar6 + 8) = plVar2;
        *plVar2 = lVar6;
        *param_2 = (long)&DAT_dead000000000100;
        param_2[1] = (long)&DAT_dead000000000200;
        FUN_ffffff80084d54e8(param_2 + 3,param_2 + 4,&local_10);
        if ((param_2[6] != 0) && (param_2[5] != 0)) {
          FUN_ffffff80084d5aa0(param_2,&local_10);
        }
        FUN_ffffff800808a200();
        if ((undefined4 *)param_2[5] == (undefined4 *)0x0) {
          return iVar4;
        }
        FUN_ffffff8008272aa8(0xffffff8008ad6260,*(undefined4 *)param_2[5]);
        return iVar4;
      }
      puVar5[4] = &local_10;
      puVar5[5] = local_8;
      ppppppplVar3 = (long *******)(puVar5 + 4);
      *local_8 = (long ******)(puVar5 + 4);
      local_8 = ppppppplVar3;
    }
  }
  return 0;
}

