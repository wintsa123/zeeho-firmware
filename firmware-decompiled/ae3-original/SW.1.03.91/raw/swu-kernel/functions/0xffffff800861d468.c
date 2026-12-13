// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff800861d468
// address: 0xffffff800861d468
// body: available
// range: 0xffffff800861d468-0xffffff800861d583 inclusive
// range: 0xffffff800861d588-0xffffff800861d5ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800861d468
              (uint *param_1,undefined1 *param_2,undefined1 *param_3,ulong param_4,long param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 auStack_70 [16];
  undefined1 local_60 [16];
  undefined1 auStack_50 [31];
  undefined1 auStack_31 [49];
  
  FUN_ffffff8008014090();
  puVar5 = (undefined8 *)
           ((ulong)(auStack_31 + -((ulong)*param_1 + 0x10e & 0x1fffffff0)) & 0xffffffffffffff80);
  if (param_4 < 0x51) {
    if (param_1 == (uint *)0x0) {
      FUN_ffffff8008621d20(s_tfm__p_ffffff80087ecf88,0);
      iVar1 = -0x16;
    }
    else {
      *puVar5 = param_1;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar3 = auStack_70 + 0xf;
      do {
        puVar2 = puVar3 + -1;
        *puVar3 = *param_2;
        puVar3 = puVar2;
        param_2 = param_2 + 1;
      } while (puVar2 != auStack_70 + -1);
      if (param_4 != 0) {
        puVar3 = auStack_50 + param_4;
        do {
          puVar3 = puVar3 + -1;
          *puVar3 = *param_3;
          param_3 = param_3 + 1;
        } while (puVar3 != auStack_50);
      }
      iVar1 = FUN_ffffff800823af78(param_1,auStack_70,0x10);
      if (iVar1 != 0) {
        FUN_ffffff8008621d20(s_cipher_setkey_failed___d_ffffff80087ecf90,iVar1);
        return iVar1;
      }
      iVar1 = FUN_ffffff800823b478(puVar5,auStack_50,param_4 & 0xffffffff,local_60);
      FUN_ffffff8008278c80(puVar5,(ulong)*(uint *)*puVar5 + 0x80);
      if (iVar1 != 0) {
        FUN_ffffff8008621d20(s_Hash_computation_error__d_ffffff80087ecfc0,iVar1);
        return iVar1;
      }
      lVar4 = 0;
      puVar3 = (undefined1 *)(param_5 + 0xf);
      do {
        puVar2 = local_60 + lVar4;
        lVar4 = lVar4 + 1;
        *puVar3 = *puVar2;
        puVar3 = puVar3 + -1;
      } while (lVar4 != 0x10);
      iVar1 = 0;
    }
  }
  else {
    iVar1 = -0x1b;
  }
  return iVar1;
}

