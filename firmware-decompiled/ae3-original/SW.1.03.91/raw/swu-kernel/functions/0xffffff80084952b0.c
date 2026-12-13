// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084952b0
// address: 0xffffff80084952b0
// body: available
// range: 0xffffff80084952b0-0xffffff800849539b inclusive
// range: 0xffffff80084953a0-0xffffff8008495483 inclusive
// range: 0xffffff8008495488-0xffffff8008495493 inclusive
// range: 0xffffff8008495498-0xffffff80084954a3 inclusive
// range: 0xffffff80084954a8-0xffffff80084954b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084952b0(long *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar8 = param_1[0x23];
  lVar6 = sp_el0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  bVar5 = (uint *)0xfffffffffffffffb < param_2;
  puVar1 = param_2 + 1;
  uVar4 = 0;
  if (!bVar5 || puVar1 == (uint *)0x0) {
    uVar4 = *(ulong *)(lVar6 + 8);
  }
  if (bVar5) {
    puVar1 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar1,~uVar4) && !CARRY8((long)puVar1 + ~uVar4,(ulong)bVar5) ||
      puVar1 == (uint *)(uVar4 + !bVar5)) {
    puVar1 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar1 = (uint *)0x0;
    }
    local_88 = (ulong)*puVar1;
    bVar5 = (uint *)0xffffffffffffffef < param_2 + 0x12;
    puVar1 = param_2 + 0x16;
    uVar4 = 0;
    if (!bVar5 || puVar1 == (uint *)0x0) {
      uVar4 = *(ulong *)(lVar6 + 8);
    }
    if (bVar5) {
      puVar1 = (uint *)0xffffffffffffffff;
    }
    if ((!CARRY8((ulong)puVar1,~uVar4) && !CARRY8((long)puVar1 + ~uVar4,(ulong)bVar5) ||
         puVar1 == (uint *)(uVar4 + !bVar5)) &&
       (lVar6 = FUN_ffffff800826f680(&local_40,param_2 + 0x12,0x10), lVar6 == 0)) {
      puVar2 = *(undefined4 **)(lVar8 + 0x100);
      puVar3 = *(undefined8 **)(lVar8 + 0x108);
      if (((local_88 & 1) != 0) && (uVar7 = FUN_ffffff80084951e8(param_1), (int)uVar7 < 0)) {
        return uVar7;
      }
      if (*(char *)(*param_1 + 0x6d9) == '\0') {
        uVar4 = daif;
        daif = uVar4 | 0x80;
      }
      FUN_ffffff8008494948(param_1);
      if (((uint)local_88 >> 1 & 1) == 0) {
        *puVar3 = local_40;
      }
      else {
        local_40 = *puVar3;
      }
      if (((uint)local_88 >> 2 & 1) == 0) {
        puVar3[1] = local_38;
      }
      else {
        local_38 = puVar3[1];
      }
      local_80 = CONCAT44(local_80._4_4_,*puVar2);
      local_78 = *(undefined8 *)(puVar2 + 2);
      local_70 = *(undefined8 *)(puVar2 + 4);
      local_68 = *(undefined8 *)(puVar2 + 6);
      local_60 = CONCAT44(local_60._4_4_,puVar2[8]);
      local_58 = *(undefined8 *)(puVar2 + 10);
      uStack_50 = *(undefined8 *)(puVar2 + 0xc);
      FUN_ffffff8008494a40(param_1);
      if (*(char *)(*param_1 + 0x6d9) == '\0') {
        uVar4 = daif;
        daif = uVar4 & 0xffffffffffffff7f;
      }
      lVar6 = sp_el0;
      bVar5 = (uint *)0xffffffffffffff77 < param_2;
      puVar1 = param_2 + 0x22;
      uVar4 = 0;
      if (!bVar5 || puVar1 == (uint *)0x0) {
        uVar4 = *(ulong *)(lVar6 + 8);
      }
      if (bVar5) {
        puVar1 = (uint *)0xffffffffffffffff;
      }
      if ((!CARRY8((ulong)puVar1,~uVar4) && !CARRY8((long)puVar1 + ~uVar4,(ulong)bVar5) ||
           puVar1 == (uint *)(uVar4 + !bVar5)) &&
         (lVar6 = FUN_ffffff800826fd00(param_2,&local_88,0x88), lVar6 == 0)) {
        return 0;
      }
    }
  }
  return 0xfffffff2;
}

