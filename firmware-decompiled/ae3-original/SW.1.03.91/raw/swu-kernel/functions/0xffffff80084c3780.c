// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c3780
// address: 0xffffff80084c3780
// body: available
// range: 0xffffff80084c3780-0xffffff80084c39a3 inclusive
// range: 0xffffff80084c39a8-0xffffff80084c39db inclusive
// range: 0xffffff80084c39e0-0xffffff80084c39ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084c3780(undefined4 param_1,long param_2,uint param_3,uint param_4,long *param_5)

{
  uint *puVar1;
  ulong uVar2;
  int *piVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int local_90;
  uint local_8c;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined1 auStack_58 [72];
  uint local_10;
  
  FUN_ffffff8008014090();
  if ((param_5 != (long *)0x0) &&
     (iVar9 = FUN_ffffff8008171108(&local_88,*param_5,param_5[1]), iVar9 != 0)) {
    return -0x16;
  }
  lVar11 = FUN_ffffff80084c11b8(param_1,&local_8c,&local_90);
  if (lVar11 == 0) {
    return local_8c;
  }
  if (*(int *)(*(long *)(lVar11 + 0x20) + 0x1ac) == 0) {
    local_8c = 0;
  }
  else {
    piVar3 = (int *)(*(long *)(lVar11 + 0x20) + 0x1ac);
    Hint_Prefetch(piVar3,2,0,1);
    do {
      iVar9 = *piVar3;
      cVar5 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar8) {
        *piVar3 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    local_8c = -iVar9;
    uVar10 = local_8c;
    if (local_8c != 0) goto LAB_ffffff80084c38e0;
  }
  uVar13 = 0;
  lVar6 = sp_el0;
  lVar12 = param_2;
  do {
    if (uVar13 == param_3) break;
    if ((int)param_4 < 0) {
      local_8c = FUN_ffffff80084c2220(lVar11,lVar12,auStack_58,param_4 & 0xfffeffff,uVar13);
      if ((int)local_8c < 0) goto LAB_ffffff80084c3984;
      lVar7 = sp_el0;
      puVar1 = (uint *)(lVar12 + 0x1c);
      bVar8 = (uint *)0xfffffffffffffffb < puVar1;
      uVar2 = lVar12 + 0x20;
      uVar4 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar4 = *(ulong *)(lVar7 + 8);
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      uVar10 = 0xfffffff2;
      if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar8) || uVar2 == uVar4 + !bVar8)
      {
        if (((ulong)puVar1 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (uint *)0x0;
        }
        *puVar1 = local_8c;
        uVar10 = 0;
      }
      local_8c = uVar10;
      lVar12 = lVar12 + 0x20;
    }
    else {
      local_8c = FUN_ffffff80084c2220(lVar11,param_2,auStack_58,param_4 & 0xfffeffff,uVar13);
      if ((int)local_8c < 0) goto LAB_ffffff80084c3984;
      puVar1 = (uint *)(param_2 + 0x38);
      bVar8 = (uint *)0xfffffffffffffffb < puVar1;
      uVar2 = param_2 + 0x3c;
      uVar4 = 0;
      if (!bVar8 || uVar2 == 0) {
        uVar4 = *(ulong *)(lVar6 + 8);
      }
      if (bVar8) {
        uVar2 = 0xffffffffffffffff;
      }
      uVar10 = 0xfffffff2;
      if (!CARRY8(uVar2,~uVar4) && !CARRY8(uVar2 + ~uVar4,(ulong)bVar8) || uVar2 == uVar4 + !bVar8)
      {
        if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (uint *)0x0;
        }
        *puVar1 = local_8c;
        uVar10 = 0;
      }
      local_8c = uVar10;
      param_2 = param_2 + 0x40;
    }
    if (local_8c != 0) goto LAB_ffffff80084c3984;
    uVar13 = uVar13 + 1;
    uVar10 = param_4 | 0x40;
    if ((param_4 & 0x10000) == 0) {
      uVar10 = param_4;
    }
    if (param_5 != (long *)0x0) {
      FUN_ffffff8008099d28(&local_78);
      FUN_ffffff800808f1a0(&local_68,local_88 - local_78,lStack_80 - lStack_70);
      *param_5 = local_68;
      param_5[1] = lStack_60;
      if (local_68 < 0) {
        *param_5 = 0;
        param_5[1] = 0;
        break;
      }
      if (lStack_60 == 0 && local_68 == 0) break;
    }
    param_4 = uVar10;
  } while ((local_10 & 1) == 0);
  uVar10 = uVar13;
  if (local_8c != 0) {
LAB_ffffff80084c3984:
    uVar10 = local_8c;
    if ((uVar13 != 0) && (uVar10 = uVar13, local_8c != 0xfffffff5)) {
      *(uint *)(*(long *)(lVar11 + 0x20) + 0x1ac) = -local_8c;
    }
  }
LAB_ffffff80084c38e0:
  if (local_90 != 0) {
    FUN_ffffff800815d7d8(*(undefined8 *)(lVar11 + 0x18));
  }
  return uVar10;
}

