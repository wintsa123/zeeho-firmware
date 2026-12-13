// 功能：功能未能确认；可见将 0 写入 param_1 偏移 200 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d65c8
// address: 0xffffff80081d65c8
// body: available
// range: 0xffffff80081d65c8-0xffffff80081d67fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081d65c8(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  code *pcVar11;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x18);
  uVar9 = *(undefined8 *)(param_1 + 200);
  lVar10 = *(long *)(lVar6 + 0x78);
  if (param_2[1] == 0) {
    iVar4 = (*(code *)*param_2)(param_2,s_Enter_____ffffff80087b58b0 + 8,1,0,
                                *(undefined8 *)(*(long *)(lVar6 + 0x30) + 0x38),4);
    if (iVar4 != 0) {
      return 0;
    }
    param_2[1] = 1;
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else {
    if (param_2[1] != 1) goto LAB_ffffff80081d6610;
    lVar7 = lVar6;
  }
  pcVar11 = (code *)*param_2;
  FUN_ffffff8008683b40(lVar7 + 0x58);
  uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x18) + 0x30) + 0x38);
  FUN_ffffff8008683fb8(lVar7 + 0x58);
  iVar4 = (*pcVar11)(param_2,&DAT_ffffff8008798668,2,1,uVar8,4);
  if (iVar4 != 0) {
    return 0;
  }
  param_2[1] = 2;
LAB_ffffff80081d6610:
  lVar7 = 0;
  FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
  if ((*(ushort *)(lVar10 + 0x68) >> 5 & 1) == 0) {
    lVar6 = FUN_ffffff80081d64e0(0,lVar10,param_2[1],uVar9);
  }
  else {
    lVar7 = *(long *)(*(long *)(*(long *)(lVar6 + 0x68) + 0x458) + 0x10);
    lVar6 = FUN_ffffff80081d64e0(lVar7,lVar10,param_2[1],uVar9);
  }
LAB_ffffff80081d6648:
  if (lVar6 != 0) {
    uVar9 = *(undefined8 *)(lVar6 + 0x10);
    uVar2 = *(ushort *)(lVar6 + 0x6a);
    uVar3 = FUN_ffffff8008270990(uVar9);
    uVar1 = *(undefined4 *)(lVar6 + 0x6c);
    param_2[1] = (ulong)*(uint *)(lVar6 + 0x38);
    *(long *)(param_1 + 200) = lVar6;
    FUN_ffffff80081d5f98(lVar6);
    FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
    iVar4 = (*(code *)*param_2)(param_2,uVar9,uVar3,param_2[1],uVar1,uVar2 >> 0xc);
    if (iVar4 != 0) {
      return 0;
    }
    FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
    lVar6 = FUN_ffffff80081d64e0(lVar7,lVar10,param_2[1],lVar6);
    if (lVar6 != 0) {
      while (lVar5 = FUN_ffffff8008277dd0(lVar6 + 0x18), lVar5 != 0) {
        while( true ) {
          lVar6 = lVar5 + -0x18;
          if (lVar6 == 0) goto LAB_ffffff80081d6700;
          if (*(int *)(lVar5 + -0x14) < 0) break;
          if (lVar7 == *(long *)(lVar5 + 0x18)) goto LAB_ffffff80081d6648;
          lVar5 = FUN_ffffff8008277dd0(lVar5);
          if (lVar5 == 0) goto LAB_ffffff80081d6700;
        }
      }
    }
  }
LAB_ffffff80081d6700:
  FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
  *(undefined8 *)(param_1 + 200) = 0;
  param_2[1] = 0x7fffffff;
  return 0;
}

