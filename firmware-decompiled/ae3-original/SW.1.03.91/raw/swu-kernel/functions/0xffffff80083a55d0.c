// 功能：功能未能确认；检查 _DAT_ffffff8008a9f4a8 与掩码 0x10000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083a55d0
// address: 0xffffff80083a55d0
// body: available
// range: 0xffffff80083a55d0-0xffffff80083a56d3 inclusive
// range: 0xffffff80083a56e8-0xffffff80083a582f inclusive
// range: 0xffffff80083a5840-0xffffff80083a585b inclusive
// range: 0xffffff80083a5860-0xffffff80083a58a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_ffffff80083a55d0(undefined8 param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  int local_11c;
  long local_118;
  long lStack_110;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_d8 = 0;
  local_d0 = 0x400000020;
  uStack_c0 = 0;
  local_c8 = 0x2000000000;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  iVar2 = FUN_ffffff800846c4e0(param_1,s_syscon_ffffff80087be008);
  if (iVar2 == 0) {
    return (undefined8 *)0xffffffffffffffea;
  }
  puVar3 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (puVar3 == (undefined8 *)0x0) {
    return (undefined8 *)&DAT_fffffffffffffff4;
  }
  iVar2 = FUN_ffffff8008471140(param_1,0,&local_118);
  if (iVar2 == 0) {
    uVar1 = 0xe8000000000707;
    if ((_DAT_ffffff8008a9f4a8 & 0x10000) != 0) {
      uVar1 = 0xe8000000000f07;
    }
    lVar4 = FUN_ffffff800801ab98(local_118,(lStack_110 + 1) - local_118,uVar1);
    if (lVar4 != 0) {
      lVar5 = FUN_ffffff800846b6f8(param_1,s_big_endian_ffffff80087ba5e0,0);
      if (lVar5 == 0) {
        lVar5 = FUN_ffffff800846b6f8(param_1,s_little_endian_ffffff80087ba5f0,0);
        if (lVar5 == 0) {
          lVar5 = FUN_ffffff800846b6f8(param_1,s_native_endian_ffffff80087ba600,0);
          if (lVar5 != 0) {
            local_18 = CONCAT44(local_18._4_4_,3);
          }
        }
        else {
          local_18 = CONCAT44(local_18._4_4_,2);
        }
      }
      else {
        local_18 = CONCAT44(local_18._4_4_,1);
      }
      iVar2 = FUN_ffffff800846bb20(param_1,s_reg_io_width_ffffff80087be010,&local_11c,1,0);
      if (iVar2 < 0) {
        iVar2 = 0x20;
        local_11c = 4;
      }
      else {
        iVar2 = local_11c << 3;
      }
      local_d0 = CONCAT44(local_11c,(undefined4)local_d0);
      local_c8 = CONCAT44(iVar2,(undefined4)local_c8);
      local_78 = CONCAT44((((int)lStack_110 + 1) - (int)local_118) - local_11c,(undefined4)local_78)
      ;
      uVar6 = FUN_ffffff800839ac60(0,0,lVar4,&local_d8,0,0);
      if (uVar6 < 0xfffffffffffff001) {
        puVar3[1] = uVar6;
        *puVar3 = param_1;
        FUN_ffffff8008683b40(0xffffff8008ad0d78);
        puVar7 = DAT_ffffff8008a54028;
        DAT_ffffff8008a54028 = puVar3 + 2;
        puVar3[2] = &DAT_ffffff8008a54020;
        puVar3[3] = puVar7;
        *puVar7 = puVar3 + 2;
        FUN_ffffff8008683fb8(0xffffff8008ad0d78);
        return puVar3;
      }
      puVar7 = (undefined8 *)(long)(int)uVar6;
      FUN_ffffff80080fcfec(&DAT_ffffff80087be020);
      FUN_ffffff800801abe8(lVar4);
      goto LAB_ffffff80083a57f4;
    }
  }
  puVar7 = (undefined8 *)&DAT_fffffffffffffff4;
LAB_ffffff80083a57f4:
  FUN_ffffff8008151e68(puVar3);
  return puVar7;
}

