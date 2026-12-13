// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081c4528
// address: 0xffffff80081c4528
// body: available
// range: 0xffffff80081c4528-0xffffff80081c462b inclusive
// range: 0xffffff80081c4630-0xffffff80081c46db inclusive
// range: 0xffffff80081c46e0-0xffffff80081c473f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081c4528(long param_1,ulong *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 uVar10;
  long lVar11;
  uint uVar12;
  undefined4 uVar13;
  ulong uVar14;
  ulong uVar15;
  
  FUN_ffffff8008014090();
  uVar14 = param_2[0x14];
  uVar15 = param_2[8];
  uVar2 = param_2[10];
  if (uVar14 == 0) {
    uVar4 = 0;
    uVar12 = 0;
    lVar11 = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(*(long *)(uVar14 + 0x20) + 0x38);
    lVar11 = param_2[0x13] << 0xc;
    uVar4 = *(uint *)(*(long *)(*(long *)(uVar14 + 0x20) + 0x28) + 0x10);
    uVar12 = uVar4 >> 0x14;
    uVar4 = uVar4 & 0xfffff;
  }
  uVar8 = *param_2;
  uVar9 = param_2[1];
  uVar10 = 0x2d;
  if ((uVar2 & 1) != 0) {
    uVar10 = 0x72;
  }
  *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18) + 0x48;
  uVar13 = 0x2d;
  if ((uVar2 & 2) != 0) {
    uVar13 = 0x77;
  }
  uVar5 = 0x2d;
  if ((uVar2 & 4) != 0) {
    uVar5 = 0x78;
  }
  uVar1 = 0x70;
  if ((uVar2 & 0x80) != 0) {
    uVar1 = 0x73;
  }
  FUN_ffffff8008184a18
            (param_1,s__08lx__08lx__c_c_c_c__08llx__02x_ffffff800879a2f8,uVar8,uVar9,uVar10,uVar13,
             uVar5,uVar1,lVar11,uVar12,uVar4,uVar7);
  if (uVar14 != 0) {
    FUN_ffffff8008185568(param_1,0x20);
    FUN_ffffff8008184c50(param_1,uVar14,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
LAB_ffffff80081c460c:
    FUN_ffffff8008183af8(param_1,10);
    return;
  }
  if ((((param_2[0x12] == 0) || (pcVar6 = *(code **)(param_2[0x12] + 0x50), pcVar6 == (code *)0x0))
      || (pcVar3 = (char *)(*pcVar6)(param_2), pcVar3 == (char *)0x0)) &&
     (pcVar3 = (char *)FUN_ffffff8008034610(param_2), pcVar3 == (char *)0x0)) {
    if (uVar15 == 0) {
      pcVar3 = (char *)0xffffff8008782fe8;
    }
    else if ((*(ulong *)(uVar15 + 0x110) < *param_2) || (param_2[1] < *(ulong *)(uVar15 + 0x108))) {
      if ((*(ulong *)(param_2[8] + 0x118) < *param_2) ||
         (param_2[1] < *(ulong *)(param_2[8] + 0x118))) {
        if ((param_2[0x14] == 0) && (param_2[0xb] != 0)) {
          FUN_ffffff8008185568(param_1,0x20);
          FUN_ffffff80081c3788(param_1,param_2);
        }
        goto LAB_ffffff80081c460c;
      }
      pcVar3 = s__stack__ffffff8008791f18;
    }
    else {
      pcVar3 = s__heap__ffffff8008791f10;
    }
  }
  FUN_ffffff8008185568(param_1,0x20);
  FUN_ffffff8008184d80(param_1,pcVar3);
  FUN_ffffff8008183af8(param_1,10);
  return;
}

