// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008098690
// address: 0xffffff8008098690
// body: available
// range: 0xffffff8008098690-0xffffff8008098803 inclusive
// range: 0xffffff8008098808-0xffffff8008098863 inclusive
// range: 0xffffff8008098868-0xffffff80080988b3 inclusive
// range: 0xffffff80080988b8-0xffffff80080988e3 inclusive
// range: 0xffffff80080988e8-0xffffff80080988fb inclusive
// range: 0xffffff8008098900-0xffffff800809891b inclusive
// range: 0xffffff8008098920-0xffffff8008098953 inclusive
// range: 0xffffff8008098958-0xffffff8008098967 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008098690(long param_1,ulong param_2,long *param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_20;
  ulong local_18;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x80);
  if ((lVar8 == 0) && (DAT_ffffff8008a8b558 == '\0')) {
    DAT_ffffff8008a8b558 = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800809891c);
    (*pcVar5)();
  }
  if ((*(uint *)(param_1 + 0x24) & 3) == 2) {
    uVar6 = param_3[3] + param_3[2] * 1000000000;
    lVar7 = FUN_ffffff8008030698(lVar8,&local_20);
  }
  else {
    local_10 = param_3[2];
    lStack_8 = param_3[3];
    uVar6 = FUN_ffffff800808f2b8(&local_10);
    lVar7 = FUN_ffffff8008030698(lVar8,&local_20);
  }
  if (lVar7 == 0) {
    return 0xfffffffd;
  }
  uVar3 = daif;
  if ((((uint)uVar3 >> 7 & 1) == 0) && (DAT_ffffff8008a8b559 == '\0')) {
    DAT_ffffff8008a8b559 = 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008098954);
    (*pcVar5)();
  }
  lVar7 = *(long *)(param_1 + 0x70);
  uVar3 = *(undefined8 *)(param_1 + 0x78);
  bVar1 = *(int *)(param_1 + 0x88) != 0;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  }
  else {
    lVar2 = *(long *)(param_1 + 0x60);
    plVar4 = *(long **)(param_1 + 0x68);
    *(long **)(lVar2 + 8) = plVar4;
    *plVar4 = lVar2;
    *(long *)(param_1 + 0x60) = param_1 + 0x60;
    *(long *)(param_1 + 0x68) = param_1 + 0x60;
  }
  if ((*(uint *)(param_1 + 0x24) >> 2 & 1) == 0) {
    FUN_ffffff8008098260(*(uint *)(param_1 + 0x24),lVar8,&local_18);
  }
  else {
    FUN_ffffff80080977c0();
  }
  if (param_4 != 0) {
    if (lVar7 == 0) {
      *(undefined8 *)(param_4 + 0x10) = 0;
      *(undefined8 *)(param_4 + 0x18) = 0;
    }
    else {
      FUN_ffffff80080974d0(param_1,local_18);
      if (local_18 < *(ulong *)(param_1 + 0x70)) {
        FUN_ffffff8008097a28
                  (*(undefined4 *)(param_1 + 0x24),*(ulong *)(param_1 + 0x70) - local_18,
                   param_4 + 0x10);
      }
      else {
        *(undefined8 *)(param_4 + 0x10) = 0;
        *(undefined8 *)(param_4 + 0x18) = 1;
      }
    }
  }
  if (bVar1) {
    uVar9 = 1;
    FUN_ffffff8008684008(*(long *)(lVar8 + 0x618) + 0x808,local_20);
    goto joined_r0xffffff80080988c0;
  }
  if (uVar6 == 0) {
    *(undefined8 *)(param_1 + 0x70) = 0;
  }
  else {
    if ((param_2 & 1) == 0) {
      uVar6 = uVar6 + local_18;
      *(ulong *)(param_1 + 0x70) = uVar6;
      if (uVar6 == 0) goto LAB_ffffff8008098774;
    }
    else {
      *(ulong *)(param_1 + 0x70) = uVar6;
    }
    if (local_18 < uVar6) {
      FUN_ffffff8008097670(param_1);
    }
  }
LAB_ffffff8008098774:
  FUN_ffffff8008684008(*(long *)(lVar8 + 0x618) + 0x808,local_20);
  if ((*(uint *)(param_1 + 0x24) & 3) == 2) {
    lVar8 = param_3[1] + *param_3 * 1000000000;
  }
  else {
    local_10 = *param_3;
    lStack_8 = param_3[1];
    lVar8 = FUN_ffffff800808f2b8(&local_10);
  }
  *(long *)(param_1 + 0x78) = lVar8;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 2U & 0xfffffffe;
  uVar9 = 0;
  if ((uVar6 != 0) && (uVar6 <= local_18)) {
    FUN_ffffff80080985f0(param_1);
  }
joined_r0xffffff80080988c0:
  if (param_4 == 0) {
    return uVar9;
  }
  FUN_ffffff8008097a28(*(undefined4 *)(param_1 + 0x24),uVar3,param_4);
  return uVar9;
}

