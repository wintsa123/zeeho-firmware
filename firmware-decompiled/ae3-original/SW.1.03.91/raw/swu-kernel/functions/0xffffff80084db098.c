// 功能：功能未能确认；函数体调用了 FUN_ffffff80084f33e8、FUN_ffffff8008044bd0。
// rea decompile_all
// name: FUN_ffffff80084db098
// address: 0xffffff80084db098
// body: available
// range: 0xffffff80084db098-0xffffff80084db16b inclusive
// range: 0xffffff80084db170-0xffffff80084db1db inclusive
// range: 0xffffff80084db1e0-0xffffff80084db22b inclusive
// range: 0xffffff80084db230-0xffffff80084db25b inclusive
// range: 0xffffff80084db260-0xffffff80084db27b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084db098(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff80084f33e8();
  iVar2 = FUN_ffffff8008044bd0(0xffffff8008ad6710,param_1);
  if (((iVar2 == 0) && (DAT_ffffff8008a6c288 == 0)) &&
     (puVar6 = DAT_ffffff8008a6a360, (undefined8 **)DAT_ffffff8008a6a360 != &DAT_ffffff8008a6a360))
  {
    do {
      for (puVar4 = (undefined8 *)puVar6[0x21]; puVar6 + 0x21 != puVar4;
          puVar4 = (undefined8 *)*puVar4) {
        plVar5 = puVar4 + -10;
        local_8 = plVar5;
        uVar3 = (*(code *)*param_1)(param_1,5,&local_8);
        puVar1 = DAT_ffffff8008a6a360;
        if (1 < (int)(uVar3 & 0xffff7fff)) goto joined_r0xffffff80084db150;
        if ((*(uint *)(puVar4 + 0x3c) & 1) != 0) {
          local_8 = plVar5;
          (*(code *)*param_1)(param_1,1,&local_8);
        }
      }
      puVar6 = (undefined8 *)*puVar6;
    } while ((undefined8 **)puVar6 != &DAT_ffffff8008a6a360);
  }
LAB_ffffff80084db208:
  FUN_ffffff80084f3410();
  return iVar2;
joined_r0xffffff80084db150:
  if ((undefined8 **)puVar1 == &DAT_ffffff8008a6a360) goto LAB_ffffff80084db1f0;
  for (puVar6 = (undefined8 *)puVar1[0x21]; puVar1 + 0x21 != puVar6; puVar6 = (undefined8 *)*puVar6)
  {
    plVar7 = puVar6 + -10;
    if (plVar7 == plVar5) goto LAB_ffffff80084db1f0;
    if ((*(uint *)(puVar6 + 0x3c) & 1) != 0) {
      local_8 = plVar7;
      (*(code *)*param_1)(param_1,9,&local_8);
      local_8 = plVar7;
      (*(code *)*param_1)(param_1,2,&local_8);
    }
    local_8 = plVar7;
    (*(code *)*param_1)(param_1,6,&local_8);
  }
  puVar1 = (undefined8 *)*puVar1;
  goto joined_r0xffffff80084db150;
LAB_ffffff80084db1f0:
  iVar2 = 1 - (uVar3 & 0xffff7fff);
  FUN_ffffff8008044c40(0xffffff8008ad6710,param_1);
  goto LAB_ffffff80084db208;
}

