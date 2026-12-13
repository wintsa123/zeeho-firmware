// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008098968
// address: 0xffffff8008098968
// body: available
// range: 0xffffff8008098968-0xffffff8008098a1b inclusive
// range: 0xffffff8008098a20-0xffffff8008098a73 inclusive
// range: 0xffffff8008098a78-0xffffff8008098b3b inclusive
// range: 0xffffff8008098b40-0xffffff8008098b53 inclusive
// range: 0xffffff8008098b58-0xffffff8008098b6b inclusive
// range: 0xffffff8008098b70-0xffffff8008098b7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008098968(uint param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulong *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = (ulong *)0x0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  puVar2 = (ulong *)sp_el0;
  local_c0 = (ulong)param_1 << 0x20;
  local_20 = 0;
  uStack_18 = 0;
  local_b0 = 0xffffffffffffffff;
  local_10 = 0;
  uStack_8 = 0;
  uVar3 = FUN_ffffff8008097d08(&local_e0);
  if (uVar3 == 0) {
    param_4[2] = 0;
    param_4[3] = 0;
    *param_4 = 0;
    param_4[1] = 0;
    uVar1 = param_3[1];
    param_4[2] = *param_3;
    param_4[3] = uVar1;
    local_90 = puVar2;
    FUN_ffffff8008683ba8(&local_c0);
    uVar3 = FUN_ffffff8008098690(&local_e0,param_2,param_4,0);
    if (uVar3 == 0) {
      uVar5 = *puVar2;
      uVar3 = (uint)uVar5 & 1;
      while( true ) {
        if ((uVar5 & 1) != 0) {
          FUN_ffffff8008097a28(param_1,local_70,param_3);
          iVar4 = FUN_ffffff8008098690(&local_e0,0,0xffffff8008aac4a8,param_4);
          if (iVar4 == 0) {
            FUN_ffffff8008097be8(&local_e0);
            FUN_ffffff8008684060(&local_c0);
          }
          else {
            FUN_ffffff8008684060();
            while (iVar4 == 1) {
              FUN_ffffff8008683ba8(&local_c0);
              iVar4 = FUN_ffffff8008097be8(&local_e0);
              FUN_ffffff8008684060(&local_c0);
            }
          }
          uVar3 = 0;
          if (param_4[2] != 0 || param_4[3] != 0) {
            uVar3 = 0xfffffdfc;
          }
          return uVar3;
        }
        if (local_70 == 0) break;
        puVar2[3] = 1;
        FUN_ffffff8008684060(&local_c0);
        FUN_ffffff800867fc20();
        FUN_ffffff8008683ba8(&local_c0);
        uVar5 = *puVar2;
      }
      FUN_ffffff8008097be8(&local_e0);
      FUN_ffffff8008684060(&local_c0);
    }
    else {
      FUN_ffffff8008684060(&local_c0);
    }
  }
  return uVar3;
}

