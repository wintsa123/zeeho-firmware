// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008230e88
// address: 0xffffff8008230e88
// body: available
// range: 0xffffff8008230e88-0xffffff8008231113 inclusive
// range: 0xffffff8008231118-0xffffff8008231123 inclusive
// range: 0xffffff8008231128-0xffffff800823120b inclusive
// range: 0xffffff8008231210-0xffffff8008231233 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008230e88(long param_1,undefined4 param_2,int param_3,ulong param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 2:
  case 0xd:
    FUN_ffffff8008086b80();
    if (param_3 == 0xd) {
      uVar6 = FUN_ffffff800822b908(param_1 + 200,param_2);
      if (0xfffffffffffff000 < uVar6) goto LAB_ffffff800823122c;
      uVar2 = *(uint *)(uVar6 + 8);
    }
    else {
      uVar6 = FUN_ffffff800822ba08();
      uVar2 = 0;
      if (0xfffffffffffff000 < uVar6) {
LAB_ffffff800823122c:
        uVar7 = uVar6 & 0xffffffff;
        goto LAB_ffffff80082310f0;
      }
    }
    uVar7 = 0xfffffff3;
    iVar3 = FUN_ffffff800822b718(param_1,uVar6,0x124);
    if (iVar3 == 0) {
      local_70 = 0;
      local_68 = 0;
      local_60 = 0;
      local_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      uStack_8 = 0;
      FUN_ffffff800822b7f0(uVar6,&local_70);
      local_40 = *(undefined8 *)(uVar6 + 0x48);
      local_38 = *(undefined8 *)(uVar6 + 0x50);
      local_30 = *(undefined8 *)(uVar6 + 0x58);
      local_28 = *(undefined8 *)(uVar6 + 0x60);
      local_20 = *(undefined8 *)(uVar6 + 0x68);
      local_18 = *(undefined8 *)(uVar6 + 0x40);
      FUN_ffffff8008086d88();
      lVar5 = sp_el0;
      bVar1 = 0xffffffffffffff8f < param_4;
      uVar6 = param_4 + 0x70;
      uVar7 = 0;
      if (!bVar1 || uVar6 == 0) {
        uVar7 = *(ulong *)(lVar5 + 8);
      }
      if (bVar1) {
        uVar6 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar6,~uVar7) || CARRY8(uVar6 + ~uVar7,(ulong)bVar1)) && uVar6 != uVar7 + !bVar1)
         || (lVar5 = FUN_ffffff800826fd00(param_4,&local_70,0x70), lVar5 != 0)) {
        return 0xfffffff2;
      }
      return (ulong)uVar2;
    }
LAB_ffffff80082310f0:
    FUN_ffffff8008086d88();
    return uVar7;
  case 3:
    local_60 = (long)*(int *)(param_1 + 0x168);
    local_70 = *(undefined8 *)(param_1 + 0x150);
    local_50 = *(undefined8 *)(param_1 + 0x158);
    uStack_48 = 0;
    local_68 = 1;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    lVar5 = sp_el0;
    bVar1 = 0xffffffffffffffb7 < param_4;
    uVar6 = param_4 + 0x48;
    uVar7 = 0;
    if (!bVar1 || uVar6 == 0) {
      uVar7 = *(ulong *)(lVar5 + 8);
    }
    if (bVar1) {
      uVar6 = 0xffffffffffffffff;
    }
    if ((!CARRY8(uVar6,~uVar7) && !CARRY8(uVar6 + ~uVar7,(ulong)bVar1) || uVar6 == uVar7 + !bVar1)
       && (local_58 = local_60, lVar5 = FUN_ffffff800826fd00(param_4,&local_70,0x48), lVar5 == 0)) {
      FUN_ffffff8008681d60(param_1 + 0xd0);
      uVar2 = FUN_ffffff800822b280(param_1 + 200);
      FUN_ffffff8008071a08(param_1 + 0xd0);
      if ((int)uVar2 < 0) {
        uVar2 = 0;
      }
      return (ulong)uVar2;
    }
    break;
  default:
    return 0xffffffea;
  case 0xe:
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    FUN_ffffff8008681d60(param_1 + 0xd0);
    iVar3 = *(int *)(param_1 + 200);
    local_60 = 0;
    local_58 = 0;
    local_70 = CONCAT44(local_70._4_4_,iVar3);
    if (0 < iVar3) {
      iVar8 = 0;
      uVar2 = 0;
      do {
        puVar4 = *(uint **)(param_1 + 0xf8);
        if ((puVar4 == (uint *)0x0) || ((uVar2 & 0xffffff00) != *puVar4)) {
          lVar5 = FUN_ffffff8008272350(param_1 + 0xf8,uVar2);
        }
        else {
          lVar5 = *(long *)(puVar4 + (ulong)(byte)uVar2 * 2 + 2);
        }
        if (lVar5 != 0) {
          iVar8 = iVar8 + 1;
          lVar5 = *(long *)(*(long *)(lVar5 + 0x38) + 0x20);
          FUN_ffffff8008683ba8(lVar5 + -0x58);
          local_60 = local_60 + *(long *)(*(long *)(lVar5 + 0x30) + 0x50);
          local_58 = local_58 + *(long *)(lVar5 + -0x40);
          FUN_ffffff8008684060(lVar5 + -0x58);
        }
        uVar2 = uVar2 + 1;
      } while (iVar8 < iVar3);
    }
    local_68 = *(undefined8 *)(param_1 + 0x160);
    local_50 = 0;
    uStack_48 = 0;
    uVar2 = FUN_ffffff800822b280(param_1 + 200);
    FUN_ffffff8008071a08(param_1 + 0xd0);
    lVar5 = sp_el0;
    bVar1 = 0xffffffffffffffcf < param_4;
    uVar6 = param_4 + 0x30;
    uVar7 = 0;
    if (!bVar1 || uVar6 == 0) {
      uVar7 = *(ulong *)(lVar5 + 8);
    }
    if (bVar1) {
      uVar6 = 0xffffffffffffffff;
    }
    if ((!CARRY8(uVar6,~uVar7) && !CARRY8(uVar6 + ~uVar7,(ulong)bVar1) || uVar6 == uVar7 + !bVar1)
       && (lVar5 = FUN_ffffff800826fd00(param_4,&local_70,0x30), lVar5 == 0)) {
      if ((int)uVar2 < 0) {
        uVar2 = 0;
      }
      return (ulong)uVar2;
    }
  }
  return 0xfffffff2;
}

