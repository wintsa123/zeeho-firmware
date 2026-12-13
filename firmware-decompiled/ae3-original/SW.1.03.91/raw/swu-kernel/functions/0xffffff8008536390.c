// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008536390
// address: 0xffffff8008536390
// body: available
// range: 0xffffff8008536390-0xffffff80085364d3 inclusive
// range: 0xffffff80085364d8-0xffffff80085364f3 inclusive
// range: 0xffffff80085364f8-0xffffff8008536523 inclusive
// range: 0xffffff8008536528-0xffffff80085365db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008536390(long param_1,undefined8 *param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  puVar8 = (undefined2 *)*param_2;
  lVar4 = FUN_ffffff80084cc6d8(param_1);
  if (lVar4 == 0) {
    return -0xb;
  }
  iVar7 = *(int *)(lVar4 + 0x78);
  if (param_3 < *(int *)(lVar4 + 0x78)) {
    *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
    iVar7 = param_3;
  }
  iVar3 = FUN_ffffff80084d21a0(lVar4,0,param_2 + 2,iVar7);
  if (iVar3 != 0) {
    FUN_ffffff80084c9b70(lVar4);
    return iVar3;
  }
  if ((((((uint)*(undefined8 *)(param_1 + 0x60) >> 0xb & 1) == 0) &&
       (uVar1 = *(ushort *)(param_1 + 0x220), (uVar1 >> 3 & 1) == 0)) &&
      ((*(long *)(lVar4 + 0x10) == 0 || ((uVar1 >> 4 & 1) == 0)))) &&
     ((*(long *)(*(long *)(lVar4 + 0xc0) + (ulong)*(uint *)(lVar4 + 0xbc) + 0x10) == 0 ||
      ((uVar1 >> 6 & 1) == 0)))) {
    *(long *)(param_1 + 0x218) = *(long *)(lVar4 + 0x10);
  }
  else {
    FUN_ffffff80084c0d08(param_2,param_1,lVar4);
  }
  if ((((uint)*(undefined8 *)(param_1 + 0x60) >> 0x14 & 1) != 0) &&
     ((*(byte *)(lVar4 + 0x89) >> 5 & 1) != 0)) {
    FUN_ffffff80084c19a8(param_2,param_1,lVar4);
  }
  cVar5 = *(char *)(lVar4 + 0x44);
  if ((puVar8 == (undefined2 *)0x0) || ((1 < (byte)(cVar5 - 1U) && (*(short *)(lVar4 + 0x52) == 0)))
     ) {
    local_20 = *(undefined8 *)(lVar4 + 0x40);
    uStack_18 = *(undefined8 *)(lVar4 + 0x48);
    if (cVar5 == '\x02') goto LAB_ffffff8008536574;
LAB_ffffff800853645c:
    uStack_8 = 0;
    local_10 = 0;
    if (((cVar5 == '\x01') || ((*(ushort *)(param_1 + 0x220) >> 10 & 1) == 0)) ||
       (*(int *)(lVar4 + 0x28) == 0)) goto LAB_ffffff8008536474;
    lVar6 = *(long *)(lVar4 + 0xc0) + (ulong)*(ushort *)(lVar4 + 0xb4);
    *(undefined4 *)(lVar4 + 0x2c) = *(undefined4 *)(lVar6 + 0xc);
  }
  else {
    *puVar8 = 2;
    *(undefined4 *)(puVar8 + 2) =
         *(undefined4 *)
          (*(long *)(lVar4 + 0xc0) + (ulong)*(ushort *)(lVar4 + 0x50) +
          (ulong)*(ushort *)(lVar4 + 0xb4));
    uVar2 = *(undefined2 *)(lVar4 + 0x52);
    *(undefined8 *)(puVar8 + 4) = 0;
    puVar8[1] = uVar2;
    *param_4 = 0x10;
    cVar5 = *(char *)(lVar4 + 0x44);
    local_20 = *(undefined8 *)(lVar4 + 0x40);
    uStack_18 = *(undefined8 *)(lVar4 + 0x48);
    if (cVar5 != '\x02') goto LAB_ffffff800853645c;
LAB_ffffff8008536574:
    lVar6 = *(long *)(lVar4 + 0xc0) + (ulong)*(ushort *)(lVar4 + 0xb4);
  }
  uStack_8 = 0;
  local_10 = CONCAT44(*(undefined4 *)(lVar6 + 0xc),2);
  if (*(short *)(param_1 + 0x2b6) != 0) {
    FUN_ffffff8008533a58(param_2,lVar4,0,0);
  }
LAB_ffffff8008536474:
  FUN_ffffff80084d3a78(param_2,0,0xb,0x20,&local_20);
  *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x2000;
  FUN_ffffff80084c9e90(lVar4);
  return iVar7;
}

