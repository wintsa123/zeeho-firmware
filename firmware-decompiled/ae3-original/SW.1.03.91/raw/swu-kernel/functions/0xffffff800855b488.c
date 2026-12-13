// 功能：功能未能确认；可见将 0 写入 puVar6 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff800855b488
// address: 0xffffff800855b488
// body: available
// range: 0xffffff800855b488-0xffffff800855b5f3 inclusive
// range: 0xffffff800855b5f8-0xffffff800855b61b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800855b488
              (long param_1,undefined8 *param_2,ulong param_3,undefined4 param_4,uint param_5,
              undefined4 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined2 *puVar6;
  int local_4;
  
  FUN_ffffff8008014090();
  iVar2 = -0x5f;
  local_4 = -0x5f;
  if ((param_5 & 1) == 0) {
    if ((param_5 >> 0xd & 1) == 0) {
      puVar6 = (undefined2 *)*param_2;
      lVar3 = FUN_ffffff80084d1ee0(param_1,param_5,param_4,&local_4);
      if (lVar3 == 0) {
        iVar4 = 0;
      }
      else {
        uVar5 = (ulong)*(uint *)(lVar3 + 0x78);
        if (param_3 < *(uint *)(lVar3 + 0x78)) {
          *(uint *)(param_2 + 9) = *(uint *)(param_2 + 9) | 0x20;
          uVar5 = param_3;
        }
        iVar4 = (int)uVar5;
        local_4 = FUN_ffffff80084d21a0(lVar3,0,param_2 + 2,uVar5 & 0xffffffff);
        if (local_4 == 0) {
          if (((*(ulong *)(param_1 + 0x60) & 0x40800) == 0) &&
             ((*(ushort *)(param_1 + 0x220) & 0x50) == 0)) {
            *(undefined8 *)(param_1 + 0x218) = *(undefined8 *)(lVar3 + 0x10);
          }
          else {
            FUN_ffffff80084c1a20(param_2,param_1,lVar3);
          }
          if (puVar6 != (undefined2 *)0x0) {
            *puVar6 = 2;
            uVar1 = *(undefined4 *)
                     (*(long *)(lVar3 + 0xc0) + (ulong)*(ushort *)(lVar3 + 0xb4) + 0xc);
            puVar6[1] = 0;
            *(undefined4 *)(puVar6 + 2) = uVar1;
            *(undefined8 *)(puVar6 + 4) = 0;
            *param_6 = 0x10;
          }
          if (*(short *)(param_1 + 0x2b6) != 0) {
            FUN_ffffff8008533a58(param_2,lVar3,0,0);
          }
          if ((param_5 >> 5 & 1) != 0) {
            iVar4 = *(int *)(lVar3 + 0x78);
          }
        }
        FUN_ffffff80084d1f40(param_1,lVar3);
      }
    }
    else {
      iVar4 = 0;
      local_4 = FUN_ffffff8008536390(param_1,param_2,param_3 & 0xffffffff,param_6);
    }
    iVar2 = local_4;
    if (local_4 == 0) {
      iVar2 = iVar4;
    }
  }
  return iVar2;
}

