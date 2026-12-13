// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081b7de0
// address: 0xffffff80081b7de0
// body: available
// range: 0xffffff80081b7de0-0xffffff80081b7f73 inclusive
// range: 0xffffff80081b7f78-0xffffff80081b8023 inclusive
// range: 0xffffff80081b8028-0xffffff80081b8047 inclusive
// range: 0xffffff80081b8050-0xffffff80081b8073 inclusive
// range: 0xffffff80081b8078-0xffffff80081b80af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081b7de0
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5,uint *param_6)

{
  ulong uVar1;
  uint *puVar2;
  ulong *puVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 auStack_30 [8];
  ulong local_28;
  ulong local_20;
  int local_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (param_6 == (uint *)0x0) {
    puVar12 = (undefined1 *)0x0;
    if (param_5 != 0) {
      uVar8 = 0;
      uVar11 = 0;
      goto LAB_ffffff80081b7ed8;
    }
  }
  else {
    lVar9 = sp_el0;
    uVar10 = *(ulong *)(lVar9 + 8);
    bVar5 = (uint *)0xfffffffffffffff7 < param_6;
    puVar2 = param_6 + 2;
    uVar8 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar8 = uVar10;
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar8) || CARRY8((long)puVar2 + ~uVar8,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar8 + !bVar5)) {
      return -0xe;
    }
    bVar5 = (uint *)0xfffffffffffffffb < param_6;
    puVar2 = param_6 + 1;
    uVar8 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar8 = uVar10;
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar8) || CARRY8((long)puVar2 + ~uVar8,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar8 + !bVar5)) {
      return -0xe;
    }
    puVar2 = param_6;
    if (((ulong)param_6 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    uVar8 = (ulong)*puVar2;
    puVar2 = param_6 + 1;
    bVar5 = (uint *)0xfffffffffffffffb < puVar2;
    param_6 = param_6 + 2;
    uVar10 = 0;
    if (!bVar5 || param_6 == (uint *)0x0) {
      uVar10 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      param_6 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)param_6,~uVar10) || CARRY8((long)param_6 + ~uVar10,(ulong)bVar5)) &&
        param_6 != (uint *)(uVar10 + !bVar5)) {
      return -0xe;
    }
    if (((ulong)puVar2 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    uVar11 = *puVar2;
    if (param_5 == 0) {
      puVar12 = (undefined1 *)0x0;
    }
    else {
LAB_ffffff80081b7ed8:
      lVar9 = sp_el0;
      bVar5 = 0xfffffffffffffff7 < param_5;
      uVar10 = param_5 + 8;
      uVar1 = 0;
      if (!bVar5 || uVar10 == 0) {
        uVar1 = *(ulong *)(lVar9 + 8);
      }
      if (bVar5) {
        uVar10 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar5)) &&
          uVar10 != uVar1 + !bVar5) {
        return -0xe;
      }
      lVar9 = FUN_ffffff800826f680(&local_18,param_5,8);
      if (lVar9 != 0) {
        return -0xe;
      }
      iVar6 = FUN_ffffff8008171108(auStack_10,(long)local_18,(long)iStack_14);
      if (iVar6 != 0) {
        return -0x16;
      }
      puVar12 = auStack_10;
    }
    if (uVar8 != 0) {
      if (uVar11 != 8) {
        return -0x16;
      }
      puVar3 = (ulong *)sp_el0;
      bVar5 = 0xfffffffffffffff7 < uVar8;
      uVar10 = uVar8 + 8;
      uVar1 = 0;
      if (!bVar5 || uVar10 == 0) {
        uVar1 = puVar3[1];
      }
      if (bVar5) {
        uVar10 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar5)) &&
           uVar10 != uVar1 + !bVar5) ||
         (lVar9 = FUN_ffffff800826f680(auStack_30,uVar8,8), lVar9 != 0)) {
        return -0xe;
      }
      FUN_ffffff80080b33d0(&local_28,auStack_30);
      local_28 = local_28 & 0xfffffffffffbfeff;
      FUN_ffffff8008031f10(2,&local_28,&local_20);
      uVar7 = FUN_ffffff80081b7a20(param_1,param_2,param_3,param_4,puVar12);
      iVar6 = FUN_ffffff80081b5e68(auStack_10,param_5,0,uVar7);
      if (iVar6 == -0x202) {
        puVar3[0xc6] = local_20;
        FUN_ffffff800826f480(0x14,puVar3);
        if ((*puVar3 & 1) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081b8048);
          (*pcVar4)();
        }
      }
      else {
        FUN_ffffff8008031f10(2,&local_20,0);
      }
      goto LAB_ffffff80081b8008;
    }
  }
  uVar7 = FUN_ffffff80081b7a20(param_1,param_2,param_3,param_4,puVar12);
  iVar6 = FUN_ffffff80081b5e68(auStack_10,param_5,0,uVar7);
LAB_ffffff80081b8008:
  return (long)iVar6;
}

