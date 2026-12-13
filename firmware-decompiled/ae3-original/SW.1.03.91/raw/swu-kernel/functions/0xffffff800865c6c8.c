// 功能：功能未能确认；根据 (int)param_2[1] 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800865c6c8
// address: 0xffffff800865c6c8
// body: available
// range: 0xffffff800865c6c8-0xffffff800865c7bb inclusive
// range: 0xffffff800865c918-0xffffff800865c953 inclusive
// range: 0xffffff800865c958-0xffffff800865ca2b inclusive
// range: 0xffffff800865ca30-0xffffff800865ca4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800865c6c8(long *param_1,long *param_2,long param_3,undefined8 param_4)

{
  long *plVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  ushort *puVar9;
  
  FUN_ffffff8008014090();
  if ((*(long *)(*param_2 + 0x18) == 0) || (*(long *)(*param_1 + 0x1d8) == 0)) {
    return 0xffffffa1;
  }
  if (*(ulong *)(param_3 + 0x18) < 0x19) {
    return 0xffffffea;
  }
  puVar9 = *(ushort **)(param_3 + 0x10);
  uVar3 = *puVar9;
  if ((uVar3 & 0xc) != 0) {
    return 0xffffffea;
  }
  if ((*(ushort *)(*(long *)(*param_2 + 0x18) + (ulong)*(uint *)(param_2 + 1) * 4) >>
       ((ulong)(uVar3 >> 4) & 0xf) & 1) == 0) {
    return 0xffffffea;
  }
  if (((uVar3 & 0xfc) != 0xd0) || ((char)puVar9[0xc] == '\x04')) goto LAB_ffffff800865c74c;
  plVar1 = param_2 + 9;
  FUN_ffffff8008681820(plVar1);
  switch((int)param_2[1]) {
  case 1:
  case 2:
  case 8:
    lVar6 = param_2[0x1a];
    if (lVar6 == 0) {
LAB_ffffff800865c9d8:
      uVar5 = 0xffffff95;
      goto LAB_ffffff800865c944;
    }
    if ((*(int *)(lVar6 + 0xa0) != *(int *)(puVar9 + 8) || puVar9[10] != *(ushort *)(lVar6 + 0xa4))
       || (((int)param_2[1] != 1 &&
           (*(int *)(lVar6 + 0xa0) != *(int *)(puVar9 + 2) || puVar9[4] != *(ushort *)(lVar6 + 0xa4)
           )))) goto LAB_ffffff800865c9d8;
    goto LAB_ffffff800865ca30;
  case 3:
  case 4:
  case 9:
    if (param_2[4] == 0) {
      piVar8 = (int *)((long)param_2 + 0x74);
    }
    else {
      piVar8 = *(int **)(param_2[4] + 0x318);
    }
    uVar4 = *(ushort *)(piVar8 + 1);
    uVar3 = puVar9[10];
    iVar7 = *piVar8;
    iVar2 = *(int *)(puVar9 + 8);
    break;
  default:
    uVar5 = 0xffffffa1;
    goto LAB_ffffff800865c944;
  case 7:
    uVar3 = puVar9[7];
    uVar4 = puVar9[10];
    iVar2 = *(int *)(puVar9 + 5);
    iVar7 = *(int *)(puVar9 + 8);
  }
  if (iVar2 != iVar7 || uVar3 != uVar4) {
    uVar5 = 0xffffffea;
LAB_ffffff800865c944:
    FUN_ffffff8008681908(plVar1);
    return uVar5;
  }
LAB_ffffff800865ca30:
  FUN_ffffff8008681908(plVar1);
LAB_ffffff800865c74c:
  if (param_2[4] == 0) {
    piVar8 = (int *)((long)param_2 + 0x74);
  }
  else {
    piVar8 = *(int **)(param_2[4] + 0x318);
  }
  if (*(int *)(puVar9 + 5) == *piVar8 && puVar9[7] == *(ushort *)(piVar8 + 1)) {
    uVar5 = (**(code **)(*param_1 + 0x1d8))(param_1 + 0x54,param_2,param_3,param_4);
    return uVar5;
  }
  return 0xffffffea;
}

