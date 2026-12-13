// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c41f0
// address: 0xffffff80081c41f0
// body: available
// range: 0xffffff80081c41f0-0xffffff80081c44b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80081c41f0(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  int local_58 [2];
  long local_50;
  undefined1 local_48;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  int *local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 200);
  local_40 = (code *)0x0;
  uStack_38 = 0;
  local_30 = (code *)0x0;
  uStack_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  local_8 = (int *)0x0;
  if ((lVar8 == 0) || (iVar10 = *(int *)(lVar8 + 0x48), iVar10 == 0)) {
    return 0;
  }
  piVar1 = (int *)(lVar8 + 0x48);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar7 = *piVar1;
    if (*piVar1 != iVar10) goto LAB_ffffff80081c4274;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = iVar10 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  iVar7 = iVar10;
LAB_ffffff80081c4274:
  if (iVar10 != iVar7) {
    do {
      if (iVar7 == 0) {
        return 0;
      }
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff80081c42a4;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar7;
LAB_ffffff80081c42a4:
      bVar5 = iVar10 != iVar7;
      iVar7 = iVar10;
    } while (bVar5);
  }
  lVar13 = -0x16;
  if ((((*param_4 & 7) == 0) && ((param_3 & 7) == 0)) && (lVar13 = 0, param_3 != 0)) {
    local_48 = FUN_ffffff800802b2b0(param_1,&DAT_ffffff80089cd650,0x15);
    local_58[1] = 0x200;
    local_50 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000d0,0x1000);
    if (local_50 == 0) {
      lVar13 = -0xc;
    }
    else {
      local_8 = local_58;
      uVar12 = *(ulong *)(lVar8 + 0x30);
      local_30 = FUN_ffffff80081c3a80;
      local_40 = FUN_ffffff80081c4740;
      local_18 = lVar8;
      if ((*param_4 >> 3 <= uVar12 >> 0xc) && (uVar11 = (*param_4 >> 3) << 0xc, uVar11 < uVar12)) {
        iVar10 = 0;
        lVar13 = sp_el0;
        do {
          uVar9 = uVar11 + 0x200000 & 0xffffffffffe00000;
          local_58[0] = 0;
          if (uVar9 < uVar11 || uVar12 < uVar9) {
            uVar9 = uVar12;
          }
          FUN_ffffff8008681d60(lVar8 + 0x68);
          uVar6 = FUN_ffffff8008142188(uVar11,uVar9,&local_40);
          FUN_ffffff8008071a08(lVar8 + 0x68);
          uVar11 = (long)local_58[0] * 8;
          if (param_3 < (ulong)((long)local_58[0] * 8)) {
            uVar11 = param_3;
          }
          uVar14 = (ulong)(int)uVar11;
          bVar5 = CARRY8(param_2,uVar14);
          uVar2 = param_2 + uVar14;
          uVar3 = 0;
          if (!bVar5 || uVar2 == 0) {
            uVar3 = *(ulong *)(lVar13 + 8);
          }
          if (bVar5) {
            uVar2 = 0xffffffffffffffff;
          }
          iVar10 = iVar10 + (int)uVar11;
          param_3 = param_3 - uVar14;
          uVar11 = uVar14;
          if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar5) ||
              uVar2 == uVar3 + !bVar5) {
            uVar11 = FUN_ffffff800826fd00(param_2,local_50,uVar14);
          }
          param_2 = param_2 + uVar14;
          if (uVar11 != 0) {
            lVar13 = -0xe;
            goto LAB_ffffff80081c4498;
          }
          uVar11 = uVar9;
        } while (param_3 != 0 && uVar9 < uVar12);
        *param_4 = *param_4 + (long)iVar10;
        lVar13 = (long)(int)uVar6;
        if (uVar6 < 2) {
          lVar13 = (long)iVar10;
        }
      }
LAB_ffffff80081c4498:
      FUN_ffffff8008151e68(local_50);
    }
  }
  FUN_ffffff800801d400(lVar8);
  return lVar13;
}

