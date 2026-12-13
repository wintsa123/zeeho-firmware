// 功能：功能未能确认；根据 uVar2 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80081df7e0
// address: 0xffffff80081df7e0
// body: available
// range: 0xffffff80081df7e0-0xffffff80081df8ab inclusive
// range: 0xffffff80081df8b0-0xffffff80081df903 inclusive
// range: 0xffffff80081df908-0xffffff80081df953 inclusive
// range: 0xffffff80081df958-0xffffff80081df983 inclusive
// range: 0xffffff80081df988-0xffffff80081df9ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081df7e0(undefined8 param_1,int param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined8 local_48 [2];
  uint local_34;
  undefined1 auStack_30 [48];
  
  local_48[0] = param_1;
  FUN_ffffff8008014090();
  *(undefined2 *)((long)param_3 + 0x12) = 0;
  *(undefined2 *)(param_3 + 4) = 0x180;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[6] = 0x100000;
  if (param_2 == 0) {
    lVar1 = sp_el0;
    param_3[5] = (uint)(*(long *)(*(long *)(lVar1 + 0x608) + 0x18) ==
                       *(long *)(PTR_DAT_ffffff80089c5588 + 0x18));
  }
switchD_ffffff80081df8bc_caseD_4:
  pcVar4 = (char *)FUN_ffffff8008278768(local_48,&DAT_ffffff80087b44e8);
  do {
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
    if (*pcVar4 == '\0') goto switchD_ffffff80081df8bc_caseD_4;
    uVar2 = FUN_ffffff800827d9c0(pcVar4,&DAT_ffffff80086b3bd8,auStack_30);
    switch(uVar2) {
    case 0:
      goto switchD_ffffff80081df8bc_caseD_0;
    case 1:
      iVar3 = FUN_ffffff800827dd40(auStack_30,&local_34);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      if (local_34 == 0xffffffff) {
        return 0xffffffea;
      }
      param_3[3] = local_34;
      param_3[1] = 1;
      goto switchD_ffffff80081df8bc_caseD_4;
    case 2:
      iVar3 = FUN_ffffff800827dd58(auStack_30,&local_34);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      *(ushort *)(param_3 + 4) = (ushort)local_34 & 0xfff;
      goto switchD_ffffff80081df8bc_caseD_4;
    case 3:
      iVar3 = FUN_ffffff800827dd58(auStack_30,&local_34);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      *(ushort *)((long)param_3 + 0x12) = (ushort)local_34 & 0xfff;
      pcVar4 = (char *)FUN_ffffff8008278768(local_48,&DAT_ffffff80087b44e8);
      break;
    case 4:
      goto switchD_ffffff80081df8bc_caseD_4;
    case 5:
      iVar3 = FUN_ffffff800827dd40(auStack_30,&local_34);
      if (iVar3 != 0) {
        return 0xffffffea;
      }
      if (0x100000 < local_34) {
        return 0xffffffea;
      }
      param_3[6] = local_34;
      goto switchD_ffffff80081df8bc_caseD_4;
    default:
      FUN_ffffff80080fcfec(&DAT_ffffff800879bbd0);
      return 0xffffffea;
    }
  } while( true );
switchD_ffffff80081df8bc_caseD_0:
  iVar3 = FUN_ffffff800827dd40(auStack_30,&local_34);
  if ((iVar3 != 0) || (local_34 == 0xffffffff)) {
    return 0xffffffea;
  }
  param_3[2] = local_34;
  *param_3 = 1;
  goto switchD_ffffff80081df8bc_caseD_4;
}

