// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xb8 处的操作。
// rea decompile_all
// name: FUN_ffffff80080cbf50
// address: 0xffffff80080cbf50
// body: available
// range: 0xffffff80080cbf50-0xffffff80080cc0bb inclusive
// range: 0xffffff80080cc0c0-0xffffff80080cc0eb inclusive
// range: 0xffffff80080cc0f0-0xffffff80080cc127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080cbf50(long param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  lVar5 = sp_el0;
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
  if (*(int *)(param_1 + 8) == 0) {
    lVar7 = tpidr_el1;
    uVar2 = *(uint *)(&DAT_ffffff8008978018 + lVar7);
    uVar4 = uVar2 + 0x3f;
    if (-1 < (int)uVar2) {
      uVar4 = uVar2;
    }
    if (((*(ulong *)(param_1 + 0x10 + (long)((int)uVar4 >> 6) * 8) >> ((ulong)uVar2 & 0x3f) & 1) !=
         0) && (lVar7 = *(long *)(*(long *)(param_1 + 0x48) + (long)(int)uVar2 * 8),
               param_2 < 0xfe9 && *(int *)(lVar7 + 4) == 0)) {
      uVar4 = 8;
      if (((*(uint *)(lVar5 + 0x10) & 0x1fff00) != 0) &&
         ((uVar4 = 1, (*(uint *)(lVar5 + 0x10) >> 0x14 & 1) == 0 &&
          (uVar4 = 4, (*(uint *)(lVar5 + 0x10) & 0xf0000) != 0)))) {
        uVar4 = 2;
      }
      if ((*(uint *)(lVar7 + 0x20) & uVar4) == 0) {
        *(uint *)(lVar7 + 0x20) = *(uint *)(lVar7 + 0x20) | uVar4;
        lVar5 = FUN_ffffff80080cbad0(lVar7,param_2);
        if (lVar5 == 0) {
          uVar6 = 0xfffffff0;
        }
        else {
          uVar6 = FUN_ffffff80080cb018();
          FUN_ffffff8008270300(uVar6,param_3,param_2);
          FUN_ffffff80080c9eb8(lVar7,lVar5);
          if (*(char *)(param_1 + 0xb8) == '\0') {
            if (*(char *)(lVar7 + 0x158) != '\0') goto LAB_ffffff80080cc0d0;
LAB_ffffff80080cc038:
            if (*(long *)(lVar7 + 0x48) == *(long *)(lVar7 + 0x40)) {
LAB_ffffff80080cc108:
              uVar6 = 0;
              goto LAB_ffffff80080cc050;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0xb8) = 0;
            FUN_ffffff80080e9428(param_1 + 0x70);
            if (*(char *)(lVar7 + 0x158) == '\0') goto LAB_ffffff80080cc038;
LAB_ffffff80080cc0d0:
            *(undefined1 *)(lVar7 + 0x158) = 0;
            FUN_ffffff80080e9428(lVar7 + 0x110);
            if (*(long *)(lVar7 + 0x48) == *(long *)(lVar7 + 0x40)) goto LAB_ffffff80080cc108;
          }
          uVar6 = 0;
          if (*(char *)(lVar7 + 0x159) != '\0') {
            *(undefined1 *)(lVar7 + 0x159) = 0;
            *(undefined1 *)(lVar7 + 0x15a) = 1;
            FUN_ffffff80080e9428(lVar7 + 0x110);
          }
        }
LAB_ffffff80080cc050:
        *(uint *)(lVar7 + 0x20) = *(uint *)(lVar7 + 0x20) - 1 & *(uint *)(lVar7 + 0x20);
        goto LAB_ffffff80080cc060;
      }
    }
  }
  uVar6 = 0xfffffff0;
LAB_ffffff80080cc060:
  puVar3 = (undefined8 *)sp_el0;
  iVar1 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  return uVar6;
}

