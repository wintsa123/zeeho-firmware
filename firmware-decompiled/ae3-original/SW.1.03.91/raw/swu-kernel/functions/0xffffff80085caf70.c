// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085caf70
// address: 0xffffff80085caf70
// body: available
// range: 0xffffff80085caf70-0xffffff80085cb193 inclusive
// range: 0xffffff80085cb198-0xffffff80085cb1bb inclusive
// range: 0xffffff80085cb1c0-0xffffff80085cb1fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085caf70(long param_1,int *param_2,ulong param_3,int *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int *piVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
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
  
  lVar13 = 0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar13 = *(long *)(param_1 + 0x2a8);
  }
  if ((char)param_2[4] != -1) {
    return 0xffffffea;
  }
  uVar10 = *(undefined8 *)(param_1 + 0x30);
  FUN_ffffff8008086b80();
  lVar7 = FUN_ffffff80085c7dd0(uVar10,param_2 + 4,*param_2);
  if (lVar7 == 0) {
    FUN_ffffff8008086d88();
    return 0xffffffed;
  }
  plVar8 = *(long **)(lVar13 + 0x58);
  if (plVar8 != (long *)0x0) {
    do {
      if (((int)plVar8[2] == *param_2) &&
         (*(long *)(param_2 + 4) == *plVar8 && *(long *)(param_2 + 6) == plVar8[1])) {
        uVar12 = 0;
        param_2[0x22] = *(int *)((long)plVar8 + 0x24);
        lVar13 = plVar8[5];
        if (lVar13 != 0) {
          uVar12 = *(uint *)(lVar13 + 4);
        }
        lVar5 = sp_el0;
        FUN_ffffff80086842f0(lVar7 + 0xe8);
        FUN_ffffff8008086d88();
        uVar4 = param_2[0x23];
        param_2[0x23] = uVar12;
        bVar6 = (int *)0xfffffffffffffffb < param_4;
        piVar3 = param_4 + 1;
        uVar9 = 0;
        if (!bVar6 || piVar3 == (int *)0x0) {
          uVar9 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)piVar3,~uVar9) || CARRY8((long)piVar3 + ~uVar9,(ulong)bVar6)) &&
            piVar3 != (int *)(uVar9 + !bVar6)) {
          return 0xfffffff2;
        }
        if (uVar12 < uVar4) {
          uVar4 = uVar12;
        }
        if (((ulong)param_4 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (int *)0x0;
        }
        *param_4 = uVar4 * 0x80 + 0x90;
        bVar6 = 0xffffffffffffff6f < param_3;
        uVar9 = param_3 + 0x90;
        uVar1 = 0;
        if (!bVar6 || uVar9 == 0) {
          uVar1 = *(ulong *)(lVar5 + 8);
        }
        if (bVar6) {
          uVar9 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar6)) && uVar9 != uVar1 + !bVar6
           ) {
          return 0xfffffff2;
        }
        lVar7 = FUN_ffffff800826fd00(param_3,param_2,0x90);
        if (lVar7 != 0) {
          return 0xfffffff2;
        }
        if ((int)uVar4 < 1) {
          return 0;
        }
        puVar11 = (undefined8 *)(lVar13 + 8);
        uVar9 = param_3 + 0x90;
        do {
          uStack_68 = 0;
          local_60 = 0;
          uStack_58 = 0;
          local_50 = 0;
          uStack_48 = 0;
          local_40 = 0;
          uStack_38 = 0;
          local_30 = 0;
          uStack_28 = 0;
          local_20 = 0;
          uStack_18 = 0;
          local_10 = 0;
          uStack_8 = 0;
          local_80 = 10;
          local_78 = *puVar11;
          local_70 = puVar11[1];
          bVar6 = 0xffffffffffffff7f < uVar9;
          uVar1 = uVar9 + 0x80;
          uVar2 = 0;
          if (!bVar6 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar5 + 8);
          }
          if (bVar6) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar6)) &&
              uVar1 != uVar2 + !bVar6) {
            return 0xfffffff2;
          }
          uVar1 = uVar9 + 0x80;
          puVar11 = puVar11 + 2;
          lVar13 = FUN_ffffff800826fd00(uVar9,&local_80,0x80);
          if (lVar13 != 0) {
            return 0xfffffff2;
          }
          uVar9 = uVar1;
        } while (param_3 + (ulong)(uVar4 - 1) * 0x80 + 0x110 != uVar1);
        return 0;
      }
      plVar8 = (long *)plVar8[3];
    } while (plVar8 != (long *)0x0);
  }
  FUN_ffffff80086842f0(lVar7 + 0xe8);
  FUN_ffffff8008086d88();
  return 0xffffff9d;
}

