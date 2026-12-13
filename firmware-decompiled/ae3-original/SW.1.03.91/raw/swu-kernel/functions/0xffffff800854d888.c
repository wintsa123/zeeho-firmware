// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800854d888
// address: 0xffffff800854d888
// body: available
// range: 0xffffff800854d888-0xffffff800854da93 inclusive
// range: 0xffffff800854da98-0xffffff800854db03 inclusive
// range: 0xffffff800854db08-0xffffff800854ddf3 inclusive
// range: 0xffffff800854ddf8-0xffffff800854e01b inclusive
// range: 0xffffff800854e020-0xffffff800854e02b inclusive
// range: 0xffffff800854e030-0xffffff800854e07b inclusive
// range: 0xffffff800854e080-0xffffff800854e0c3 inclusive
// range: 0xffffff800854e0c8-0xffffff800854e0ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800854d888(long param_1)

{
  long *plVar1;
  long *plVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  uint uVar15;
  undefined2 uVar16;
  uint uVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  char local_1;
  
  FUN_ffffff8008014090();
  iVar8 = (**(code **)(*(long *)(param_1 + 0x428) + 0x10))(param_1);
  if (iVar8 != 0) {
    return 0xffffff8f;
  }
  lVar19 = *(long *)(param_1 + 0x118);
  uVar16 = 0x14;
  if (DAT_ffffff80089c2c10 != 0) {
    uVar16 = 0x20;
  }
  *(undefined2 *)(param_1 + 0x4c8) = uVar16;
  if (*(short *)(param_1 + 0x5f8) != 0) {
    *(short *)(param_1 + 0x5fa) = *(short *)(param_1 + 0x5f8);
  }
  *(undefined4 *)(param_1 + 0x568) = 0;
  FUN_ffffff800854a228(param_1);
  uVar9 = (**(code **)(*(long *)(lVar19 + 0x20) + 0x20))(lVar19);
  FUN_ffffff800854b960(param_1,uVar9);
  uVar11 = *(ulong *)(lVar19 + 0x28) & 0xfffffffffffffffc;
  iVar8 = *(int *)(uVar11 + 0x3c);
  if (iVar8 != 0) {
    FUN_ffffff8008086b80();
    lVar21 = FUN_ffffff80085568d8(iVar8);
    if ((lVar21 != 0) &&
       (cVar7 = FUN_ffffff80080abf30(*(undefined8 *)(lVar21 + 0x90)), cVar7 != '\0')) {
      FUN_ffffff80080ac0f8(*(undefined8 *)(*(long *)(param_1 + 0x420) + 0x90));
      uVar3 = *(ushort *)((*(ulong *)(lVar19 + 0x28) & 0xfffffffffffffffc) + 2);
      *(long *)(param_1 + 0x420) = lVar21;
      *(byte *)(param_1 + 0x438) = *(byte *)(param_1 + 0x438) & 0x7f | (byte)((uVar3 & 1) << 7);
    }
    FUN_ffffff8008086d88();
    uVar11 = *(ulong *)(lVar19 + 0x28) & 0xfffffffffffffffc;
  }
  if (*(int *)(param_1 + 0x570) == 0) {
    *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(uVar11 + 8);
    uVar10 = *(uint *)((*(ulong *)(lVar19 + 0x28) & 0xfffffffffffffffc) + 0x1c);
  }
  else {
    uVar10 = *(uint *)(uVar11 + 0x1c);
  }
  if (uVar10 == 0) {
    uVar10 = (**(code **)(*(long *)(lVar19 + 0x20) + 0x18))(lVar19);
  }
  uVar3 = *(ushort *)(param_1 + 0x5f8);
  *(short *)(param_1 + 0x588) = (short)uVar10;
  if (((uint)uVar3 <= (uVar10 & 0xffff) && (uVar10 & 0xffff) != (uint)uVar3) && uVar3 != 0) {
    *(ushort *)(param_1 + 0x588) = uVar3;
  }
  FUN_ffffff800853fd70(param_1);
  uVar10 = DAT_ffffff80089c2bf8;
  if ((*(byte *)(param_1 + 0x148) >> 5 & 1) == 0) {
    iVar8 = *(int *)(param_1 + 0xec);
joined_r0xffffff800854dac8:
    if ((int)uVar10 < 1) {
      iVar8 = iVar8 >> (-uVar10 & 0x1f);
    }
    else {
LAB_ffffff800854d97c:
      iVar8 = iVar8 - (iVar8 >> (uVar10 & 0x1f));
    }
  }
  else {
    iVar8 = *(int *)(param_1 + 0xec);
    uVar15 = *(uint *)(param_1 + 0x570);
    if (0 < (int)DAT_ffffff80089c2bf8) {
      uVar17 = iVar8 - (iVar8 >> (DAT_ffffff80089c2bf8 & 0x1f));
      if (uVar17 < uVar15 || uVar15 == 0) goto LAB_ffffff800854dac0;
      goto LAB_ffffff800854d97c;
    }
    uVar17 = iVar8 >> (-DAT_ffffff80089c2bf8 & 0x1f);
    if (uVar17 < uVar15 || uVar15 == 0) {
LAB_ffffff800854dac0:
      *(uint *)(param_1 + 0x570) = uVar17;
      goto joined_r0xffffff800854dac8;
    }
    iVar8 = iVar8 >> (-DAT_ffffff80089c2bf8 & 0x1f);
  }
  iVar14 = 0;
  if (*(long *)(param_1 + 0x5e0) != 0) {
    iVar14 = *(ushort *)(param_1 + 0x4c8) - 0x14;
  }
  plVar1 = (long *)(param_1 + 0x130);
  FUN_ffffff800854a010
            (iVar8,(uint)*(ushort *)(param_1 + 0x588) - iVar14,param_1 + 0x648,param_1 + 0x570,
             DAT_ffffff80089c2c0c,&local_1,
             *(undefined4 *)((*(ulong *)(lVar19 + 0x28) & 0xfffffffffffffffc) + 0x34));
  plVar20 = *(long **)(param_1 + 0x130);
  *(byte *)(param_1 + 0x5f5) = *(byte *)(param_1 + 0x5f5) & 0xf | local_1 << 4;
  *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) & 0xfffffffffffffffd;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x560) = 0;
  *(undefined4 *)(param_1 + 0x564) = 0;
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(param_1 + 0x648);
  if (plVar1 != plVar20 && plVar20 != (long *)0x0) {
    do {
      *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
      lVar19 = *plVar20;
      plVar2 = (long *)plVar20[1];
      *plVar20 = 0;
      plVar20[1] = 0;
      *(long **)(lVar19 + 8) = plVar2;
      *plVar2 = lVar19;
      *(ulong *)(param_1 + 0x60) = *(ulong *)(param_1 + 0x60) | 0x4000;
      *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) - (int)plVar20[0x1a];
      if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) &&
         (iVar8 = (int)plVar20[0x1a] + *(int *)(param_1 + 0xd8), *(int *)(param_1 + 0xd8) = iVar8,
         0x1fffff < iVar8)) {
        FUN_ffffff80084c3ca0(param_1,0x100000);
      }
      FUN_ffffff80084c9e18(plVar20);
      plVar20 = (long *)*plVar1;
    } while (plVar20 != (long *)0x0 && plVar1 != plVar20);
  }
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1);
  }
  uVar9 = *(undefined4 *)(param_1 + 0x64c);
  *(undefined1 *)(param_1 + 0x43b) = 0;
  *(undefined4 *)(param_1 + 0x4ec) = uVar9;
  *(undefined4 *)(param_1 + 0x500) = uVar9;
  *(undefined4 *)(param_1 + 0x504) = uVar9;
  *(undefined4 *)(param_1 + 0x5d8) = uVar9;
  *(undefined8 *)(param_1 + 0x668) = 0;
  *(undefined8 *)(param_1 + 0x670) = 0;
  if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) {
    uVar9 = 0;
    *(undefined4 *)(param_1 + 0x4e0) = 0;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x4e0);
    *(int *)(param_1 + 0x508) = (int)DAT_ffffff80089b6a80;
  }
  *(undefined1 *)(param_1 + 0x439) = 0;
  *(undefined4 *)(param_1 + 0x418) = 0xfa;
  *(undefined4 *)(param_1 + 0x4e4) = uVar9;
  *(undefined4 *)(param_1 + 0x4e8) = uVar9;
  FUN_ffffff8008546ed0(param_1);
  if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) != 0) {
    FUN_ffffff80085490a8(param_1,0);
    return 0;
  }
  lVar19 = FUN_ffffff800853e2b8(param_1,0,*(undefined4 *)(param_1 + 0x150),1);
  if (lVar19 == 0) {
    return 0xffffff97;
  }
  iVar14 = *(int *)(param_1 + 0x64c);
  iVar8 = iVar14 + 1;
  *(int *)(param_1 + 0x64c) = iVar8;
  *(undefined4 *)(lVar19 + 0x8c) = 0;
  *(byte *)(lVar19 + 0x89) = *(byte *)(lVar19 + 0x89) | 3;
  *(undefined2 *)(lVar19 + 0x30) = 1;
  *(undefined1 *)(lVar19 + 0x34) = 2;
  *(undefined1 *)(lVar19 + 0x35) = 0;
  *(int *)(lVar19 + 0x28) = iVar14;
  lVar21 = DAT_ffffff80089b6a80;
  *(int *)(lVar19 + 0x2c) = iVar8;
  *(int *)(param_1 + 0x6e8) = (int)lVar21;
  FUN_ffffff800854a460(param_1,lVar19);
  if (((*(int *)(*(long *)(param_1 + 0x30) + 0x5d4) == 1) ||
      ((*(uint *)(*(long *)(param_1 + 0x420) + 0x14) >> 1 & 1) != 0)) ||
     ((*(long *)(param_1 + 0x118) != 0 &&
      ((*(uint *)((*(ulong *)(*(long *)(param_1 + 0x118) + 0x28) & 0xfffffffffffffffc) + 0x2c) & 1)
       != 0)))) {
    *(undefined1 *)(param_1 + 0x5d2) = 0;
    *(byte *)(lVar19 + 0x34) = *(byte *)(lVar19 + 0x34) | 0xc0;
    *(undefined1 *)(param_1 + 0x5d2) = 1;
    if ((((*(uint *)(*(long *)(param_1 + 0x420) + 0x14) >> 1 & 1) == 0) ||
        (*(byte *)(param_1 + 0x2cc) = *(byte *)(param_1 + 0x2cc) | 2,
        (1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0)) ||
       (lVar21 = *(long *)(param_1 + 0x2a8), lVar21 == 0)) goto LAB_ffffff800854dc24;
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) == 0) {
      lVar21 = 0;
    }
    *(byte *)(lVar21 + 0x49) = *(byte *)(lVar21 + 0x49) | 2;
    lVar21 = *(long *)(param_1 + 0x730);
  }
  else {
    *(undefined1 *)(param_1 + 0x5d2) = 0;
LAB_ffffff800854dc24:
    lVar21 = *(long *)(param_1 + 0x730);
  }
  if (lVar21 == 0) {
    iVar8 = FUN_ffffff800854bf38
                      (param_1,lVar19,1,*(undefined4 *)(param_1 + 0x150),
                       *(undefined4 *)(param_1 + 0x4e0));
    goto joined_r0xffffff800854df08;
  }
  *(undefined2 *)(param_1 + 0x5fa) = *(undefined2 *)(param_1 + 0x588);
  cVar7 = FUN_ffffff80085597f0(param_1,param_1 + 0x5fa,lVar21);
  if (cVar7 == '\0') {
LAB_ffffff800854dec4:
    if ('\0' < *(char *)(lVar21 + 0x10)) {
      *(undefined1 *)(lVar21 + 0x10) = 0;
    }
    iVar8 = FUN_ffffff800854bf38
                      (param_1,lVar19,1,*(undefined4 *)(param_1 + 0x150),
                       *(undefined4 *)(param_1 + 0x4e0));
    if (iVar8 != 0) {
      *(byte *)(param_1 + 0x58d) = *(byte *)(param_1 + 0x58d) & 0xfb;
    }
  }
  else {
    uVar3 = *(ushort *)(param_1 + 0x5f8);
    uVar4 = *(ushort *)(param_1 + 0x5fa);
    uVar10 = (uint)uVar4;
    if ((uVar3 != 0) && (uVar3 < uVar4)) {
      *(ushort *)(param_1 + 0x5fa) = uVar3;
      uVar10 = (uint)uVar3;
    }
    uVar17 = (*(int *)(param_1 + 0x41c) - (uint)*(ushort *)(*(long *)(param_1 + 0x428) + 0x30)) -
             0x14;
    uVar18 = (uint)*(ushort *)(*(long *)(param_1 + 0x428) + 0x32);
    uVar15 = uVar17;
    if (((uVar18 != 0) && (*(long *)(param_1 + 0x118) != 0)) &&
       (uVar15 = uVar17 - uVar18,
       (*(uint *)((*(ulong *)(*(long *)(param_1 + 0x118) + 0x28) & 0xfffffffffffffffc) + 0x2c) & 8)
       == 0)) {
      uVar15 = uVar17;
    }
    if ((int)uVar15 < (int)uVar10) {
      uVar10 = uVar15;
    }
    uVar11 = *(ulong *)(lVar21 + 0x20);
    iVar14 = uVar10 - *(ushort *)(param_1 + 0x43e);
    iVar8 = iVar14 + -0x28;
    if (iVar14 < 0x30) {
      iVar8 = 8;
    }
    if (0xd70 < uVar11) {
      uVar11 = 0xd70;
    }
    if ((ulong)(long)iVar8 < uVar11) {
      uVar11 = (long)iVar8;
    }
    lVar12 = FUN_ffffff800853e2b8(param_1,uVar11 & 0xffffffff,*(undefined4 *)(param_1 + 0x150),0);
    if (lVar12 == 0) goto LAB_ffffff800854dec4;
    iVar8 = 0;
    *(byte *)(lVar12 + 0x89) = *(byte *)(lVar12 + 0x89) | 3;
    uVar13 = *(undefined8 *)(lVar19 + 0x30);
    *(undefined8 *)(lVar12 + 0x28) = *(undefined8 *)(lVar19 + 0x28);
    *(undefined8 *)(lVar12 + 0x30) = uVar13;
    uVar13 = *(undefined8 *)(lVar19 + 0x40);
    *(undefined8 *)(lVar12 + 0x38) = *(undefined8 *)(lVar19 + 0x38);
    *(undefined8 *)(lVar12 + 0x40) = uVar13;
    uVar13 = *(undefined8 *)(lVar19 + 0x50);
    *(undefined8 *)(lVar12 + 0x48) = *(undefined8 *)(lVar19 + 0x48);
    *(undefined8 *)(lVar12 + 0x50) = uVar13;
    if (uVar11 != 0) {
      uVar13 = FUN_ffffff80084cdec8(lVar12,uVar11 & 0xffffffff);
      iVar8 = FUN_ffffff8008282cb8(uVar13,uVar11,*(long *)(lVar21 + 0x18) + 0x10);
      if (iVar8 == 0) {
        FUN_ffffff80084c9b70(lVar12);
        goto LAB_ffffff800854dec4;
      }
      if ((int)uVar11 != iVar8) {
        uVar11 = (ulong)iVar8;
        FUN_ffffff80084cc680(lVar12,iVar8);
      }
    }
    if (*(ulong *)(lVar21 + 0x20) == uVar11) {
      *(undefined8 *)(lVar21 + 0x18) = 0;
    }
    *(int *)(lVar21 + 0x28) = iVar8;
    FUN_ffffff800854a460(param_1,lVar12);
    iVar8 = FUN_ffffff800854bf38
                      (param_1,lVar12,1,*(undefined4 *)(param_1 + 0x150),
                       *(undefined4 *)(param_1 + 0x4e0));
    *(undefined8 *)(lVar19 + 0x10) = *(undefined8 *)(lVar12 + 0x10);
    *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
    *(undefined1 *)(lVar12 + 0x34) = 0x18;
    if (iVar8 != 0) {
      *(long *)(param_1 + 0x248) = lVar12;
      *(uint *)(param_1 + 0x5c0) = *(int *)(param_1 + 0x5c0) - (uint)*(ushort *)(lVar12 + 0x30);
      goto LAB_ffffff800854dec4;
    }
    *(byte *)(param_1 + 0x58d) =
         *(byte *)(param_1 + 0x58d) & 0xfc |
         *(byte *)(param_1 + 0x58d) & 1 | (0 < *(int *)(lVar21 + 0x28)) << 1;
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar19 = tpidr_el1;
    plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x338 + lVar19);
    do {
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar14 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar14 + -1;
    iVar8 = 0;
    if ((iVar14 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
      iVar8 = 0;
    }
  }
  *(undefined1 *)(lVar21 + 0x10) = 0xff;
joined_r0xffffff800854df08:
  if (iVar8 == -0x6f) {
    return 0xffffff91;
  }
  lVar19 = *(long *)(param_1 + 0x248);
  *(undefined4 *)(param_1 + 0x4ec) = *(undefined4 *)(param_1 + 0x64c);
  *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(param_1 + 0x64c);
  if (lVar19 != 0) {
    *(undefined4 *)(param_1 + 0x4ec) = *(undefined4 *)(lVar19 + 0x28);
    *(undefined4 *)(param_1 + 0x654) = *(undefined4 *)(lVar19 + 0x28);
  }
  puVar6 = (undefined8 *)sp_el0;
  *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
  lVar19 = tpidr_el1;
  plVar1 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 0x180) + 0x28 + lVar19);
  do {
    cVar7 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
    if (bVar5) {
      *plVar1 = *plVar1 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar8 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  lVar19 = DAT_ffffff80089b6a80;
  uVar11 = (ulong)*(uint *)(param_1 + 0x418);
  if (30000 < uVar11) {
    uVar11 = 30000;
  }
  *(undefined1 *)(param_1 + 0x43a) = 1;
  *(ulong *)(param_1 + 0x3b0) = lVar19 + uVar11;
  FUN_ffffff80084c6980(param_1,param_1 + 0x3b8,lVar19 + uVar11);
  return 0;
}

