// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085121b8
// address: 0xffffff80085121b8
// body: available
// range: 0xffffff80085121b8-0xffffff8008512313 inclusive
// range: 0xffffff8008512318-0xffffff8008512343 inclusive
// range: 0xffffff8008512348-0xffffff8008512363 inclusive
// range: 0xffffff8008512368-0xffffff800851237b inclusive
// range: 0xffffff8008512380-0xffffff8008512413 inclusive
// range: 0xffffff8008512418-0xffffff8008512453 inclusive
// range: 0xffffff8008512458-0xffffff800851247b inclusive
// range: 0xffffff8008512480-0xffffff80085124f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085121b8(long param_1,undefined8 *param_2,ulong param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  short *psVar15;
  int iVar16;
  undefined4 uVar17;
  int *local_20;
  long local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar13 = *(long *)(param_1 + 0x20);
  psVar15 = (short *)*param_2;
  if ((*(uint *)(param_2 + 9) & 1) != 0) {
    return 0xffffffa1;
  }
  lVar10 = sp_el0;
  local_10 = 0xffffffff00000000;
  local_8 = 0xffffffff;
  local_20 = *(int **)(*(long *)(lVar10 + 0x440) + 0x478);
  local_18 = 0;
  uVar17 = *(undefined4 *)(*(long *)(lVar10 + 0x5c0) + 4);
  uVar3 = *(undefined4 *)(*(long *)(lVar10 + 0x5c0) + 8);
  if (local_20 != (int *)0x0) {
    Hint_Prefetch(local_20,2,0,1);
    do {
      cVar6 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar5) {
        *local_20 = *local_20 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  uVar7 = FUN_ffffff800803fe10(local_20);
  local_8 = CONCAT44(local_8._4_4_,uVar3);
  local_10 = CONCAT44(uVar17,uVar7);
  if ((param_2[8] != 0) &&
     (uVar12 = FUN_ffffff80084d3708(param_1,param_2,&local_20), (int)uVar12 < 0)) {
    return uVar12;
  }
  if (*(uint *)(param_2 + 1) == 0) {
    iVar16 = *(int *)(lVar13 + 0x2ac);
    uVar17 = 0;
    iVar14 = *(int *)(lVar13 + 0x2b0);
  }
  else {
    uVar12 = 0xffffffea;
    if ((*(uint *)(param_2 + 1) < 0xc) || (*psVar15 != 0x10)) goto LAB_ffffff8008512280;
    iVar16 = *(int *)(psVar15 + 2);
    uVar8 = *(uint *)(psVar15 + 4);
    uVar4 = (uVar8 & 0xaaaaaaaa) >> 1 | (uVar8 & 0x55555555) << 1;
    uVar4 = (uVar4 & 0xcccccccc) >> 2 | (uVar4 & 0x33333333) << 2;
    uVar4 = (uVar4 & 0xf0f0f0f0) >> 4 | (uVar4 & 0xf0f0f0f) << 4;
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    iVar14 = 0;
    if (uVar8 != 0) {
      iVar14 = (int)LZCOUNT(uVar4 >> 0x10 | uVar4 << 0x10) + 1;
    }
    if (iVar16 == 0 && iVar14 == 0) {
      uVar17 = 8;
      iVar14 = 0;
      iVar16 = 0;
    }
    else if ((*(uint *)(DAT_ffffff80089c0a48 +
                        (ulong)*(byte *)(*(long *)(param_1 + 0x20) + 0x149) * 0x108 + 0xd0) >> 1 & 1
             ) == 0) {
      uVar12 = 0xffffffff;
      cVar6 = FUN_ffffff800802b3e0
                        (*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x30) + 0x48),0xc);
      if (cVar6 == '\0') goto LAB_ffffff8008512280;
      uVar17 = 8;
    }
    else {
      uVar17 = 8;
    }
  }
  if (*(char *)(lVar13 + 0x2f0) == '\0') {
    uVar8 = FUN_ffffff8008510a38(*(undefined8 *)(param_1 + 0x20));
    uVar12 = (ulong)uVar8;
    if (uVar8 != 0) goto LAB_ffffff8008512280;
  }
  else {
    DataMemoryBarrier(2,1);
  }
  uVar12 = 0xffffffa6;
  if ((ulong)(long)(*(int *)(lVar13 + 0x128) + -0x20) < param_3) goto LAB_ffffff8008512280;
  uVar8 = (uint)param_3;
  if (uVar8 < 0xe81 || iVar14 != 0) {
    lVar10 = FUN_ffffff80084cc840(param_3 & 0xffffffff,0x24000c0,0,0xffffffff);
    if (lVar10 == 0) goto LAB_ffffff80085124a0;
  }
  else {
    iVar1 = (uVar8 + 0x7f & 0xffffff80) + 0x180;
    lVar9 = FUN_ffffff8008141790(iVar1);
    if (lVar9 == 0) {
LAB_ffffff80085124a0:
      uVar12 = 0xffffff97;
      goto LAB_ffffff8008512280;
    }
    lVar10 = FUN_ffffff80084d10d8(lVar9,iVar1);
    if (lVar10 == 0) {
      uVar12 = 0xffffff97;
      FUN_ffffff8008140e08(lVar9);
      goto LAB_ffffff8008512280;
    }
    *(code **)(lVar10 + 0x60) = FUN_ffffff800850e9c8;
  }
  *(undefined4 *)(lVar10 + 0x34) = *(undefined4 *)(lVar13 + 0x2a8);
  *(int *)(lVar10 + 0x38) = iVar14;
  *(undefined8 *)(lVar10 + 0x28) = local_10;
  *(undefined4 *)(lVar10 + 0x30) = (undefined4)local_8;
  *(undefined4 *)(lVar10 + 0x3c) = uVar17;
  uVar11 = FUN_ffffff80084cdec8(lVar10,param_3 & 0xffffffff);
  lVar9 = FUN_ffffff8008282cb8(uVar11,(long)(int)uVar8,param_2 + 2);
  if ((int)uVar8 == lVar9) {
    if (iVar14 != 0) {
      piVar2 = (int *)(lVar10 + 0xd4);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar6 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      FUN_ffffff800850f8c8(lVar13,lVar10,iVar16,iVar14,0x24000c0,0,0);
    }
    uVar12 = FUN_ffffff8008511e48(lVar13,lVar10,iVar16,*(uint *)(param_2 + 9) & 0x40);
    uVar12 = uVar12 & 0xffffffff;
  }
  else {
    uVar12 = 0xfffffff2;
    FUN_ffffff80084c9b70(lVar10);
  }
LAB_ffffff8008512280:
  FUN_ffffff800803fee0(local_20);
  local_20 = (int *)0x0;
  if (local_18 == 0) {
    return uVar12;
  }
  FUN_ffffff80084d36a0(&local_20);
  return uVar12;
}

