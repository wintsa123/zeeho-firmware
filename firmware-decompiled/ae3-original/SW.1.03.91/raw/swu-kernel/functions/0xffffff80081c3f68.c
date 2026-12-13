// 功能：功能未能确认；可见对 CARRY8、DataSynchronizationBarrier 的调用。
// rea decompile_all
// name: FUN_ffffff80081c3f68
// address: 0xffffff80081c3f68
// body: available
// range: 0xffffff80081c3f68-0xffffff80081c408f inclusive
// range: 0xffffff80081c4098-0xffffff80081c412b inclusive
// range: 0xffffff80081c4130-0xffffff80081c41bb inclusive
// range: 0xffffff80081c41c0-0xffffff80081c41d3 inclusive
// range: 0xffffff80081c41d8-0xffffff80081c41ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081c3f68(long param_1,ulong param_2,ulong param_3)

{
  long *plVar1;
  int *piVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  int local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined1 local_44;
  code *local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  code *local_20;
  long *plStack_18;
  undefined8 local_10;
  int *local_8;
  
  FUN_ffffff8008014090();
  local_44 = 0;
  local_50 = 0;
  local_48 = 0;
  lVar8 = sp_el0;
  if (0xc < param_3) {
    param_3 = 0xc;
  }
  bVar5 = CARRY8(param_2,param_3);
  uVar14 = param_2 + param_3;
  uVar3 = 0;
  if (!bVar5 || uVar14 == 0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar5) {
    uVar14 = 0xffffffffffffffff;
  }
  uVar10 = param_3;
  if (!CARRY8(uVar14,~uVar3) && !CARRY8(uVar14 + ~uVar3,(ulong)bVar5) || uVar14 == uVar3 + !bVar5) {
    uVar10 = FUN_ffffff800826f680(&local_50,param_2,param_3);
  }
  if (uVar10 != 0) {
    return 0xfffffffffffffff2;
  }
  uVar7 = FUN_ffffff8008278ea8(&local_50);
  iVar6 = FUN_ffffff800828abe0(uVar7,10,&local_54);
  if (iVar6 < 0) {
    return (long)iVar6;
  }
  if (local_54 - 1U < 5) {
    lVar8 = FUN_ffffff800803ffe0(*(undefined8 *)(*(long *)(param_1 + 0x20) + -0x48),0);
    if (lVar8 == 0) {
      param_3 = 0xfffffffffffffffd;
    }
    else {
      plVar9 = (long *)FUN_ffffff800801c678();
      if (plVar9 != (long *)0x0) {
        uStack_38 = 0;
        local_10 = 0;
        local_8 = &local_58;
        local_30 = 0;
        uStack_28 = 0;
        plVar1 = plVar9 + 0xd;
        local_58 = local_54;
        local_40 = FUN_ffffff80081c3e40;
        local_20 = FUN_ffffff80081c3630;
        plStack_18 = plVar9;
        if (local_54 == 5) {
          iVar6 = FUN_ffffff8008681e38(plVar1);
          uVar14 = 0xfffffffffffffffc;
          if (iVar6 == 0) {
            lVar11 = plVar9[0x54];
            lVar13 = plVar9[0x55];
            lVar12 = plVar9[0x57];
            if (lVar11 < 0) {
              lVar11 = 0;
            }
            if (lVar13 < 0) {
              lVar13 = 0;
            }
            if (lVar12 < 0) {
              lVar12 = 0;
            }
            plVar9[0x14] = lVar11 + lVar13 + lVar12;
            FUN_ffffff8008071a58(plVar1);
            uVar14 = param_3;
          }
        }
        else {
          FUN_ffffff8008681d60(plVar1);
          if (local_54 == 4) {
            for (lVar11 = *plVar9; lVar11 != 0; lVar11 = *(long *)(lVar11 + 0x10)) {
            }
          }
          FUN_ffffff8008142188(0,plVar9[7],&local_40);
          DataSynchronizationBarrier(2,2,0);
          TLBI_ASIDE1IS(plVar9[0x5a] << 0x30);
          if (((uint)_DAT_ffffff8008a9f4a8 >> 0x10 & 1) != 0) {
            TLBI_ASIDE1IS(plVar9[0x5a] << 0x30 | 0x1000000000000);
          }
          DataSynchronizationBarrier(2,3,0);
          FUN_ffffff8008071a08(plVar1);
          uVar14 = param_3;
        }
        FUN_ffffff800801d400(plVar9);
        param_3 = uVar14;
      }
      piVar2 = (int *)(lVar8 + 0x28);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar6 = *piVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar6 + -1 == 0) {
        FUN_ffffff800801d080(lVar8);
        return param_3;
      }
    }
  }
  else {
    param_3 = 0xffffffffffffffea;
  }
  return param_3;
}

