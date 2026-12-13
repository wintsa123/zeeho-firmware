// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008486e00
// address: 0xffffff8008486e00
// body: available
// range: 0xffffff8008486e00-0xffffff8008486f93 inclusive
// range: 0xffffff8008486f98-0xffffff800848703f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008486e00(long param_1,ulong param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  ulong local_40;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  bVar5 = 0xffffffffffffffaf < param_2;
  uVar11 = param_2 + 0x50;
  uVar4 = 0;
  if (!bVar5 || uVar11 == 0) {
    uVar4 = *(ulong *)(lVar6 + 8);
  }
  if (bVar5) {
    uVar11 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar11,~uVar4) && !CARRY8(uVar11 + ~uVar4,(ulong)bVar5) || uVar11 == uVar4 + !bVar5)
     && (lVar6 = FUN_ffffff800826f680(&local_50,param_2,0x50), lVar6 == 0)) {
    uVar11 = (ulong)local_4c;
    if (0x4000 < local_4c) {
      return 0xfffffff4;
    }
    if (local_4c == 0) {
      FUN_ffffff8008681d60(param_1 + 0x468);
      local_44 = *(undefined4 *)(param_1 + 0x494);
      FUN_ffffff8008071a08(param_1 + 0x468);
    }
    else {
      plVar7 = (long *)FUN_ffffff8008141790(uVar11 << 6);
      if (plVar7 == (long *)0x0) {
        return 0xfffffff4;
      }
      FUN_ffffff8008681d60(param_1 + 0x468);
      plVar10 = *(long **)(param_1 + 0x4a0);
      plVar1 = (long *)(param_1 + 0x4a0);
      local_44 = *(undefined4 *)(param_1 + 0x494);
      if (plVar1 != plVar10) {
LAB_ffffff8008486ed8:
        uVar9 = *(uint *)(plVar10 + 10);
        if ((local_50 != 0) && (uVar9 <= local_50)) goto code_r0xffffff8008486ec8;
        local_48 = 0;
        plVar8 = plVar7;
        while( true ) {
          while (local_50 < uVar9) {
            lVar6 = plVar10[3];
            uVar9 = (int)uVar11 - 1;
            uVar11 = (ulong)uVar9;
            *plVar8 = plVar10[2];
            plVar8[1] = lVar6;
            lVar6 = plVar10[5];
            plVar8[2] = plVar10[4];
            plVar8[3] = lVar6;
            lVar6 = plVar10[7];
            iVar2 = (int)*plVar8 + local_50;
            plVar8[4] = plVar10[6];
            plVar8[5] = lVar6;
            lVar6 = plVar10[9];
            plVar8[6] = plVar10[8];
            plVar8[7] = lVar6;
            iVar3 = *(int *)((long)plVar8 + 0x3c) + local_50;
            local_50 = local_50 + 1;
            *(int *)((long)plVar8 + 0x3c) = iVar3;
            *(int *)plVar8 = iVar2;
            local_48 = local_48 + 1;
            if (uVar9 == 0) goto LAB_ffffff8008486f4c;
            plVar8 = plVar8 + 8;
            uVar9 = *(uint *)(plVar10 + 10);
          }
          plVar10 = (long *)*plVar10;
          if (plVar1 == plVar10) break;
          local_50 = 0;
          uVar9 = *(uint *)(plVar10 + 10);
        }
        goto LAB_ffffff8008486f4c;
      }
LAB_ffffff8008487030:
      local_48 = 0;
LAB_ffffff8008486f4c:
      FUN_ffffff8008071a08(param_1 + 0x468);
      if (local_48 != 0) {
        lVar6 = sp_el0;
        bVar5 = CARRY8(local_40,(ulong)local_48 * 0x40);
        uVar11 = local_40 + (ulong)local_48 * 0x40;
        uVar4 = 0;
        if (!bVar5 || uVar11 == 0) {
          uVar4 = *(ulong *)(lVar6 + 8);
        }
        if (bVar5) {
          uVar11 = 0xffffffffffffffff;
        }
        if (((CARRY8(uVar11,~uVar4) || CARRY8(uVar11 + ~uVar4,(ulong)bVar5)) &&
             uVar11 != uVar4 + !bVar5) ||
           (lVar6 = FUN_ffffff800826fd00(local_40,plVar7), lVar6 != 0)) {
          FUN_ffffff8008140e08(plVar7);
          return 0xfffffff2;
        }
      }
      FUN_ffffff8008140e08(plVar7);
    }
    lVar6 = sp_el0;
    bVar5 = 0xffffffffffffffaf < param_2;
    uVar11 = param_2 + 0x50;
    uVar4 = 0;
    if (!bVar5 || uVar11 == 0) {
      uVar4 = *(ulong *)(lVar6 + 8);
    }
    if (bVar5) {
      uVar11 = 0xffffffffffffffff;
    }
    if ((!CARRY8(uVar11,~uVar4) && !CARRY8(uVar11 + ~uVar4,(ulong)bVar5) || uVar11 == uVar4 + !bVar5
        ) && (lVar6 = FUN_ffffff800826fd00(param_2,&local_50,0x50), lVar6 == 0)) {
      return 0;
    }
  }
  return 0xfffffff2;
code_r0xffffff8008486ec8:
  plVar10 = (long *)*plVar10;
  local_50 = local_50 - uVar9;
  if (plVar1 == plVar10) goto LAB_ffffff8008487030;
  goto LAB_ffffff8008486ed8;
}

