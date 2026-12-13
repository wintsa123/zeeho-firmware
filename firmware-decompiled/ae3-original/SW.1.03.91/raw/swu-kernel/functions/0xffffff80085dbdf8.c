// 功能：功能未能确认；可见将 param_1 写入 lVar10 偏移 0x498 处的操作。
// rea decompile_all
// name: FUN_ffffff80085dbdf8
// address: 0xffffff80085dbdf8
// body: available
// range: 0xffffff80085dbdf8-0xffffff80085dbed3 inclusive
// range: 0xffffff80085dbed8-0xffffff80085dbf83 inclusive
// range: 0xffffff80085dbf88-0xffffff80085dbfbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085dbdf8(long param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  FUN_ffffff8008014090();
  iVar4 = DAT_ffffff80089c3aa0;
  iVar7 = *(int *)(param_2 + 0x2c);
  iVar2 = *(int *)(param_2 + 0x30);
  FUN_ffffff8008086b80();
  lVar10 = *(long *)(*(long *)(param_1 + 0x1190) + (long)(iVar4 + -1) * 8 + 0x18);
  FUN_ffffff8008086d88();
  uVar1 = *(uint *)(param_2 + 0x2c);
  uVar6 = *(uint *)(param_2 + 0x30);
  if (uVar6 == 0) {
    uVar9 = 0;
    uVar6 = 0;
  }
  else {
    uVar9 = 2;
    uVar6 = (uVar6 ^ uVar6 >> 4) & 0xf;
  }
  if (uVar1 != 0) {
    uVar9 = uVar9 | 1;
    uVar6 = uVar6 ^ (uVar1 ^ uVar1 >> 4) & 0xf;
  }
  plVar8 = *(long **)(*(long *)(lVar10 + (long)(int)uVar9 * 8 + 0x188) + (ulong)uVar6 * 8);
  while( true ) {
    if (plVar8 == (long *)0x0) {
      if (param_3 != 0) {
        if (*param_2 == '\0') {
          local_10 = (undefined2)DAT_ffffff80087ebe50;
          uStack_e = DAT_ffffff80087ebe50._2_2_;
          uStack_c = uRamffffff80087ebe54;
        }
        else {
          cVar5 = FUN_ffffff80084dfd78(param_2);
          if (cVar5 == '\0') {
            return 0;
          }
          FUN_ffffff8008278a58(&local_10,param_2,0x10);
        }
        lVar10 = FUN_ffffff80084e2970(0xb8,&local_10,0,FUN_ffffff80085db1e8,1);
        if (lVar10 != 0) {
          *(long *)(lVar10 + 0x498) = param_1;
          uVar3 = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)(lVar10 + 0x8d0) = *(undefined8 *)param_2;
          *(undefined8 *)(lVar10 + 0x8d8) = uVar3;
          uVar3 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(lVar10 + 0x8e0) = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(lVar10 + 0x8e8) = uVar3;
          uVar3 = *(undefined8 *)(param_2 + 0x28);
          *(undefined8 *)(lVar10 + 0x8f0) = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(lVar10 + 0x8f8) = uVar3;
          *(undefined4 *)(lVar10 + 0x900) = *(undefined4 *)(param_2 + 0x30);
          iVar7 = FUN_ffffff80085db858();
          if (-1 < iVar7) {
            return lVar10 + 0x880;
          }
          FUN_ffffff80085dbc10(lVar10);
        }
      }
      return 0;
    }
    if (((iVar7 == *(int *)((long)plVar8 + 0x7c)) && (iVar2 == *(int *)(plVar8 + 0x10))) &&
       (*(int *)(param_2 + 0x10) == *(int *)(plVar8 + 0xc))) break;
    plVar8 = (long *)*plVar8;
  }
  if (param_3 == 0) {
    return (long)plVar8;
  }
  return 0;
}

