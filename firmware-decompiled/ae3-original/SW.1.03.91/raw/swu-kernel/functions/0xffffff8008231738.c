// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008231738
// address: 0xffffff8008231738
// body: available
// range: 0xffffff8008231738-0xffffff8008231843 inclusive
// range: 0xffffff8008231848-0xffffff800823186b inclusive
// range: 0xffffff8008231870-0xffffff800823188b inclusive
// range: 0xffffff8008231890-0xffffff80082318b3 inclusive
// range: 0xffffff80082318b8-0xffffff8008231a6b inclusive
// range: 0xffffff8008231a70-0xffffff8008231b03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008231738(int param_1,ulong param_2,uint param_3,ulong *param_4,long param_5)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  undefined4 uVar16;
  undefined8 local_30;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_18 = 0;
  if (param_1 < 0) {
    return 0xffffffffffffffea;
  }
  if (param_2 == 0) {
    if ((param_3 >> 0xe & 1) != 0) {
      return 0xffffffffffffffea;
    }
    local_30 = 1;
  }
  else {
    if ((param_2 & param_5 - 1U) != 0) {
      if ((param_3 >> 0xd & 1) == 0) {
        if ((param_2 & 0xfff) != 0) {
          return 0xffffffffffffffea;
        }
      }
      else {
        param_2 = param_2 & -param_5;
        if ((param_2 == 0) && ((param_3 >> 0xe & 1) != 0)) {
          return 0xffffffffffffffea;
        }
      }
    }
    local_30 = 0x11;
  }
  uVar16 = 3;
  if ((param_3 & 0x1000) != 0) {
    uVar16 = 1;
  }
  bVar4 = (param_3 & 0x1000) != 0;
  uVar14 = 3;
  if (bVar4) {
    uVar14 = 1;
  }
  uVar13 = 0x1b6;
  if (bVar4) {
    uVar13 = 0x124;
  }
  if ((param_3 >> 0xf & 1) != 0) {
    uVar14 = uVar14 | 4;
    uVar13 = uVar13 | 0x49;
  }
  lVar11 = sp_el0;
  lVar15 = *(long *)(*(long *)(lVar11 + 0x608) + 0x10);
  FUN_ffffff8008086b80(*(long *)(lVar11 + 0x608),0x124,0x1b6);
  uVar6 = FUN_ffffff800822ba08(lVar15 + 200,param_1);
  if (0xfffffffffffff000 < uVar6) {
    FUN_ffffff8008086d88();
    return (long)(int)uVar6;
  }
  iVar5 = FUN_ffffff800822b718(lVar15,uVar6,uVar13);
  if (iVar5 != 0) {
    FUN_ffffff8008086d88();
    return 0xfffffffffffffff3;
  }
  FUN_ffffff8008683b40(uVar6);
  if (*(char *)(uVar6 + 4) != '\0') {
    FUN_ffffff8008683fb8(uVar6);
    FUN_ffffff8008086d88();
    return 0xffffffffffffffd5;
  }
  local_10 = *(undefined8 *)(*(long *)(uVar6 + 0x38) + 0x10);
  local_8 = *(long *)(*(long *)(uVar6 + 0x38) + 0x18);
  FUN_ffffff8008166888(&local_10);
  *(long *)(uVar6 + 0x40) = *(long *)(uVar6 + 0x40) + 1;
  lVar7 = *(long *)(*(long *)(local_8 + 0x30) + 0x48);
  FUN_ffffff8008683fb8(uVar6);
  FUN_ffffff8008086d88();
  puVar8 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (puVar8 == (undefined4 *)0x0) {
    uVar6 = 0xfffffffffffffff4;
    FUN_ffffff8008166990(&local_10);
    goto LAB_ffffff80082319f4;
  }
  uVar9 = FUN_ffffff800815da90(&local_10,uVar16,&DAT_ffffff80086bd708);
  if (0xfffffffffffff000 < uVar9) {
    uVar6 = (ulong)(int)uVar9;
    FUN_ffffff8008151e68(puVar8);
    FUN_ffffff8008166990(&local_10);
    goto LAB_ffffff80082319f4;
  }
  *(undefined4 **)(uVar9 + 200) = puVar8;
  *(undefined8 *)(uVar9 + 0xf0) = *(undefined8 *)(*(long *)(uVar6 + 0x38) + 0xf0);
  uVar16 = *(undefined4 *)(uVar6 + 8);
  *(long *)(puVar8 + 2) = lVar15;
  *puVar8 = uVar16;
  lVar10 = *(long *)(uVar6 + 0x38);
  plVar1 = (long *)(lVar10 + 0x38);
  Hint_Prefetch(plVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar4) {
      *plVar1 = *plVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  *(long *)(puVar8 + 4) = lVar10;
  *(undefined8 *)(puVar8 + 6) = 0;
  uVar6 = 0xfffffffffffffffc;
  iVar5 = FUN_ffffff8008681e38(*(long *)(lVar11 + 0x358) + 0x68);
  if (iVar5 == 0) {
    if ((param_2 == 0) || ((param_3 >> 0xe & 1) != 0)) {
LAB_ffffff8008231aa0:
      param_2 = FUN_ffffff8008139f50(uVar9,param_2,lVar7,uVar14,local_30,0,0,&local_18);
      uVar6 = param_2;
      if (param_2 < 0xfffffffffffff001) {
        uVar6 = 0;
      }
      *param_4 = param_2;
    }
    else {
      uVar6 = 0xffffffffffffffea;
      uVar2 = param_2 + lVar7;
      if ((param_2 <= uVar2) &&
         ((puVar12 = (ulong *)FUN_ffffff8008136b70(*(undefined8 *)(lVar11 + 0x358),param_2),
          puVar12 == (ulong *)0x0 || (uVar2 <= *puVar12)))) goto LAB_ffffff8008231aa0;
    }
    lVar11 = sp_el0;
    FUN_ffffff8008071a58(*(long *)(lVar11 + 0x358) + 0x68);
    if (local_18 != 0) {
      FUN_ffffff800812ec80(param_2,local_18,1);
    }
  }
  FUN_ffffff800815d7d8(uVar9);
LAB_ffffff80082319f4:
  FUN_ffffff8008681dc8(lVar15 + 0xd0);
  lVar11 = FUN_ffffff800822b990(lVar15 + 200,param_1);
  lVar7 = *(long *)(lVar11 + 0x40) + -1;
  *(long *)(lVar11 + 0x40) = lVar7;
  if ((lVar7 == 0) &&
     ((*(int *)(lVar15 + 0x16c) != 0 || ((*(ushort *)(lVar11 + 0x20) >> 9 & 1) != 0)))) {
    FUN_ffffff80082305e8(lVar15,lVar11);
  }
  else {
    FUN_ffffff8008683fb8();
    FUN_ffffff8008086d88();
  }
  FUN_ffffff8008071a58(lVar15 + 0xd0);
  return uVar6;
}

