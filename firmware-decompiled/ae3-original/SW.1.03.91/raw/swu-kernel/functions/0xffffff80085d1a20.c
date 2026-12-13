// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085d1a20
// address: 0xffffff80085d1a20
// body: available
// range: 0xffffff80085d1a20-0xffffff80085d1d1b inclusive
// range: 0xffffff80085d1d20-0xffffff80085d1d8b inclusive
// range: 0xffffff80085d1d90-0xffffff80085d1e4b inclusive
// range: 0xffffff80085d1e50-0xffffff80085d1e93 inclusive
// range: 0xffffff80085d1e98-0xffffff80085d1eaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff80085d1a20(long param_1,undefined8 *param_2,ulong param_3)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  short *psVar11;
  long lVar12;
  undefined8 *puVar13;
  short *psVar14;
  undefined1 local_88;
  undefined1 local_87;
  undefined8 local_80;
  short local_78;
  ushort local_76;
  byte local_74;
  undefined8 local_70;
  undefined1 local_68 [2];
  undefined2 local_66;
  undefined2 local_64;
  undefined8 *local_60;
  undefined2 local_58;
  undefined4 local_54;
  ulong local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  puVar13 = (undefined8 *)0x0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    puVar13 = *(undefined8 **)(param_1 + 0x2a8);
  }
  local_80 = 0;
  uVar7 = FUN_ffffff800857b3b8(10,param_2,param_3,&local_88,8);
  if (uVar7 != 0) {
    return (ulong)uVar7;
  }
  psVar11 = (short *)*param_2;
  if (psVar11 == (short *)0x0) {
    if (*(char *)(param_1 + 0x12) != '\x01') {
      return 0xffffffa7;
    }
    psVar14 = (short *)(param_1 + 0x38);
LAB_ffffff80085d1d34:
    uVar7 = *(uint *)(param_1 + 0x14);
    if (uVar7 != 0) goto LAB_ffffff80085d1ac8;
    uVar7 = *(uint *)(puVar13 + 4);
    if (uVar7 == 0) {
      if ((char)*psVar14 == -1) {
        uVar7 = *(uint *)(puVar13 + 8);
      }
      else {
        uVar7 = *(uint *)((long)puVar13 + 0x3c);
      }
      goto LAB_ffffff80085d1ac8;
    }
    uVar8 = FUN_ffffff80085ddc70(psVar14);
    uVar9 = uVar8 & 0xffff;
    if ((uVar8 >> 5 & 1) == 0) goto LAB_ffffff80085d1d0c;
LAB_ffffff80085d1adc:
    if ((uVar9 >> 0xc & 1) != 0) {
      return 0xffffffea;
    }
LAB_ffffff80085d1ae0:
    if (*(uint *)(param_1 + 0x14) != uVar7 && *(uint *)(param_1 + 0x14) != 0) {
      return 0xffffffea;
    }
  }
  else {
    if (*(uint *)(param_2 + 1) < 0x1c) {
      return 0xffffffea;
    }
    if (*psVar11 != 10) {
      return 0xffffff9f;
    }
    psVar14 = psVar11 + 4;
    uVar7 = FUN_ffffff80085ddc70(psVar14);
    if ((((uVar7 >> 5 & 1) == 0) && (((uVar7 >> 1 & 1) == 0 || ((uVar7 & 0x30) == 0)))) ||
       (uVar7 = *(uint *)(psVar11 + 0xc), uVar7 == 0)) goto LAB_ffffff80085d1d34;
LAB_ffffff80085d1ac8:
    uVar8 = FUN_ffffff80085ddc70(psVar14);
    uVar9 = uVar8 & 0xffff;
    if ((uVar8 >> 5 & 1) != 0) {
joined_r0xffffff80085d1ad8:
      if (uVar7 == 0) {
        return 0xffffffea;
      }
      goto LAB_ffffff80085d1adc;
    }
LAB_ffffff80085d1d0c:
    if (((uVar9 >> 1 & 1) != 0) && ((uVar9 & 0x30) != 0)) goto joined_r0xffffff80085d1ad8;
    if ((uVar9 >> 0xc & 1) != 0) {
      return 0xffffffea;
    }
    if (uVar7 != 0) goto LAB_ffffff80085d1ae0;
  }
  local_40 = 0;
  uStack_38 = 0;
  local_18 = *puVar13;
  local_10 = puVar13[1];
  local_28 = *(undefined8 *)psVar14;
  local_20 = *(undefined8 *)(psVar14 + 4);
  local_30 = (ulong)*(uint *)(param_1 + 0x1c4) << 0x20;
  bVar3 = *(byte *)((long)puVar13 + 0x49);
  local_76 = (ushort)bVar3;
  local_50 = (ulong)uVar7;
  _local_48 = CONCAT44(0x3a0000,*(undefined4 *)(param_1 + 0x1c0));
  local_8 = (ulong)CONCAT24(CONCAT11(local_87,local_88),(bVar3 & 0xf) << 0xc | (uint)(bVar3 >> 4));
  uVar10 = FUN_ffffff80085a2b10(param_1,&local_50,psVar14);
  if (0xfffffffffffff000 < uVar10) {
    return uVar10 & 0xffffffff;
  }
  if (((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) ||
     (lVar12 = *(long *)(param_1 + 0x2a8), lVar12 == 0)) {
    FUN_ffffff80084ec600();
    return 0xfffffff7;
  }
  if ((int)local_50 == 0) {
    if ((char)local_28 != -1) {
      local_64 = *(undefined2 *)(param_1 + 0x2b8);
      local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar12 + 0x3c));
      goto LAB_ffffff80085d1be4;
    }
    local_64 = *(undefined2 *)(param_1 + 0x2b8);
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(lVar12 + 0x40));
  }
  else {
    local_64 = *(undefined2 *)(param_1 + 0x2b8);
    if ((char)local_28 != -1) {
LAB_ffffff80085d1be4:
      uVar4 = *(ushort *)(lVar12 + 0x38);
      goto LAB_ffffff80085d1bec;
    }
  }
  uVar4 = *(ushort *)(lVar12 + 0x3a);
LAB_ffffff80085d1bec:
  local_54 = 0;
  local_58 = 10;
  local_66 = 0;
  local_78 = (short)uVar4 >> 7;
  local_60 = param_2;
  if ((int)((long)((ulong)uVar4 << 0x30) >> 0x37) < 0) {
    local_78 = FUN_ffffff80085def88(uVar10);
  }
  local_74 = *(byte *)(lVar12 + 0x47) >> 2 & 1;
  local_70 = 0;
  FUN_ffffff80084c5920(param_1,0);
  uVar7 = FUN_ffffff80085a3c78
                    (param_1,FUN_ffffff800857b2c8,local_68,param_3 & 0xffffffff,0,&local_78,
                     &local_50,uVar10,0x40,&local_80);
  if (uVar7 == 0) {
    uVar9 = FUN_ffffff80085c63e8(param_1,&local_50,local_68,param_3 & 0xffffffff);
    FUN_ffffff80084c63a8(param_1);
    FUN_ffffff80084ec600(uVar10);
    uVar7 = (uint)param_3;
    if (uVar9 != 0) {
      uVar7 = uVar9;
    }
    return (ulong)uVar7;
  }
  if (*(long *)(uVar10 + 0x158) != 0) {
    plVar1 = (long *)(*(long *)(*(long *)(uVar10 + 0x158) + 0x1f8) + 0x20);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  puVar13 = (undefined8 *)sp_el0;
  *(int *)(puVar13 + 2) = *(int *)(puVar13 + 2) + 1;
  lVar12 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x1d8) + 0x20 + lVar12);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar6) {
      *plVar1 = *plVar1 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  iVar2 = *(int *)(puVar13 + 2);
  *(int *)(puVar13 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar13 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  FUN_ffffff80085a3fb8(param_1);
  FUN_ffffff80084c63a8(param_1);
  FUN_ffffff80084ec600(uVar10);
  return (ulong)uVar7;
}

