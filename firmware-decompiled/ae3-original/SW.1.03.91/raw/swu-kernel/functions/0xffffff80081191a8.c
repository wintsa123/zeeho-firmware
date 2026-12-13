// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081191a8
// address: 0xffffff80081191a8
// body: available
// range: 0xffffff80081191a8-0xffffff800811921b inclusive
// range: 0xffffff8008119220-0xffffff8008119303 inclusive
// range: 0xffffff8008119308-0xffffff8008119327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081191a8(undefined8 param_1,ulong param_2,ulong param_3,int param_4)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long *plVar5;
  ulong local_f0 [14];
  ulong local_80;
  undefined8 uStack_78;
  long local_70 [14];
  
  FUN_ffffff8008014090();
  local_80 = 1;
  uStack_78 = 0;
  local_80 = FUN_ffffff8008102768(param_1,param_2,1,local_70,local_f0);
  local_80 = local_80 & 0xffffffff;
  do {
    if (local_80 == 0) {
      if (param_4 == 3) {
        param_2 = param_3;
      }
      return param_2;
    }
    uVar4 = 0;
    plVar5 = local_70;
    do {
      uVar2 = local_f0[uVar4];
      if (param_2 < uVar2) {
        if (param_4 != 4) {
          param_2 = uVar2;
          goto LAB_ffffff8008119264;
        }
LAB_ffffff8008119298:
        FUN_ffffff8008111640(&local_80);
        if ((int)local_80 == 0) {
          return param_2;
        }
        bVar1 = true;
        goto LAB_ffffff80081192ac;
      }
LAB_ffffff8008119264:
      puVar3 = (undefined8 *)*plVar5;
      if (puVar3 == (undefined8 *)0x0) {
LAB_ffffff8008119288:
        if ((param_3 <= param_2) || (param_4 == 4)) goto LAB_ffffff8008119298;
      }
      else {
        if (((uint)puVar3 >> 1 & 1) == 0) {
          if ((puVar3[4] & 1) != 0) {
            puVar3 = (undefined8 *)(puVar3[4] - 1);
          }
          if (((uint)*puVar3 >> 3 & 1) == 0) goto LAB_ffffff8008119288;
          DataMemoryBarrier(2,1);
        }
        if ((param_3 <= param_2) || (param_4 == 3)) goto LAB_ffffff8008119298;
      }
      uVar4 = uVar4 + 1;
      param_2 = param_2 + 1;
      plVar5 = plVar5 + 1;
    } while (uVar4 < local_80);
    bVar1 = false;
    FUN_ffffff8008111640(&local_80);
    if ((int)local_80 != 0) {
LAB_ffffff80081192ac:
      FUN_ffffff8008111400(&local_80);
      if (bVar1) {
        return param_2;
      }
    }
    local_80 = 0xe;
    local_80 = FUN_ffffff8008102768(param_1,param_2,0xe,local_70,local_f0);
    local_80 = local_80 & 0xffffffff;
  } while( true );
}

