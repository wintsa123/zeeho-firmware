// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff80080d26f8
// address: 0xffffff80080d26f8
// body: available
// range: 0xffffff80080d26f8-0xffffff80080d28c3 inclusive
// range: 0xffffff80080d28c8-0xffffff80080d28d3 inclusive
// range: 0xffffff80080d28d8-0xffffff80080d28f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080d26f8
               (undefined8 param_1,undefined8 param_2,int param_3,undefined4 param_4,long param_5)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint local_18 [2];
  long local_10;
  int local_8;
  
  local_18[0] = 0;
  local_8 = param_3;
  if (param_5 == 0) {
    local_8 = param_3 + 2;
  }
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
  lVar3 = tpidr_el1;
  iVar2 = *(int *)(&DAT_ffffff800897f71c + lVar3);
  *(int *)(&DAT_ffffff800897f71c + lVar3) = iVar2 + 1;
  if (iVar2 + 1 == 1) {
    local_10 = tpidr_el1;
    local_10 = local_10 + -0x7ff76808e0;
    local_18[1] = 0x200;
    if (param_5 == 0) {
      FUN_ffffff800800a1f0(local_18);
    }
    else {
      FUN_ffffff800800a220(param_5,local_18);
    }
    uVar5 = local_18[0];
    if (local_18[0] < 8) {
      uVar5 = 8;
    }
    lVar3 = FUN_ffffff80080d2080(param_1,4,(long)(int)(uVar5 << 3) + 0x10,param_2,param_4);
    if (lVar3 == 0) goto LAB_ffffff80080d27e4;
    lVar4 = FUN_ffffff80080cb058();
    FUN_ffffff8008270600(lVar4 + 0x10,0,(long)(int)(uVar5 << 3));
    uVar5 = local_18[0];
    FUN_ffffff8008270300(lVar4 + 0x10,local_10,(ulong)local_18[0] << 3);
  }
  else {
    lVar3 = FUN_ffffff80080d2080(param_1,4,0x50,param_2,param_4);
    if (lVar3 == 0) goto LAB_ffffff80080d27e4;
    lVar4 = FUN_ffffff80080cb058();
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    local_10 = lVar4 + 0x10;
    *(undefined8 *)(lVar4 + 0x20) = 0;
    *(undefined8 *)(lVar4 + 0x28) = 0;
    *(undefined8 *)(lVar4 + 0x30) = 0;
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    local_18[1] = 8;
    if (param_5 == 0) {
      FUN_ffffff800800a1f0(local_18);
      uVar5 = local_18[0];
    }
    else {
      FUN_ffffff800800a220(param_5,local_18);
      uVar5 = local_18[0];
    }
  }
  *(uint *)(lVar4 + 8) = uVar5;
  iVar2 = FUN_ffffff80080d0d50(&DAT_ffffff80089d9bb0,lVar4,param_1,lVar3);
  if (iVar2 == 0) {
    FUN_ffffff80080d2618(param_1,lVar3);
  }
LAB_ffffff80080d27e4:
  lVar3 = tpidr_el1;
  *(int *)(&DAT_ffffff800897f71c + lVar3) = *(int *)(&DAT_ffffff800897f71c + lVar3) + -1;
  puVar1 = (undefined8 *)sp_el0;
  iVar2 = *(int *)(puVar1 + 2);
  *(int *)(puVar1 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar1 >> 1 & 1) != 0)) {
    FUN_ffffff8008680010();
  }
  return;
}

