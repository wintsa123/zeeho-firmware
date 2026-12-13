// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f7dc0
// address: 0xffffff80085f7dc0
// body: available
// range: 0xffffff80085f7dc0-0xffffff80085f7e93 inclusive
// range: 0xffffff80085f7e98-0xffffff80085f829f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80085f7dc0
                 (long param_1,undefined4 *param_2,char param_3,undefined1 param_4,
                 undefined2 param_5,undefined1 param_6,long param_7)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 local_3c;
  undefined1 uStack_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 uStack_38;
  undefined2 uStack_37;
  undefined2 uStack_35;
  undefined3 uStack_33;
  undefined1 local_30;
  long local_28;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0x17 & 1) == 0) {
    lVar6 = -0x5f;
    if ((*(byte *)(param_1 + 0x26a) & 0x40) != 0) {
      lVar6 = -0x6f;
    }
    return (long *)lVar6;
  }
  FUN_ffffff8008086b80();
  for (plVar7 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar7;
      plVar7 = (long *)*plVar7) {
    if (((plVar7[6] & 0xff00ffff0000U) == 0x800000050000) && (((uint)plVar7[0x14] >> 0x15 & 1) == 0)
       ) {
      FUN_ffffff8008086d88();
      if (plVar7 != (long *)0x0) {
        return (long *)-0x10;
      }
      goto LAB_ffffff80085f7e9c;
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff80085f7e9c:
  FUN_ffffff8008086b80();
  for (plVar7 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar7;
      plVar7 = (long *)*plVar7) {
    if ((*(char *)((long)plVar7 + 0x35) == -0x80) && (*(char *)((long)plVar7 + 0x1a) == param_3)) {
      iVar5 = FUN_ffffff8008270110((undefined4 *)((long)plVar7 + 0x14),param_2,6);
      if (iVar5 == 0) {
        FUN_ffffff8008086d88();
        if (plVar7 == (long *)0x0) goto LAB_ffffff80085f7eb0;
        if (((uint)plVar7[0x14] >> 0x15 & 1) == 0) {
          return (long *)-0x10;
        }
        lVar6 = FUN_ffffff80085f3800(param_1,param_2,param_3);
        if (lVar6 != 0) {
          local_50 = 0;
          local_4f = 0;
          local_4e = 0;
          local_4d = 0;
          local_4c = 0;
          local_4b = 0;
          iVar5 = FUN_ffffff8008270110((undefined4 *)(lVar6 + 0x20),&local_50,6);
          if (iVar5 != 0) {
            param_3 = '\x01';
            param_2 = (undefined4 *)(lVar6 + 0x20);
          }
        }
        *(undefined4 *)((long)plVar7 + 0x14) = *param_2;
        *(undefined4 *)((long)plVar7 + 0x16) = *(undefined4 *)((long)param_2 + 2);
        goto LAB_ffffff80085f7fec;
      }
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff80085f7eb0:
  lVar6 = FUN_ffffff80085f3800(param_1,param_2,param_3);
  if (lVar6 != 0) {
    local_50 = 0;
    local_4f = 0;
    local_4e = 0;
    local_4d = 0;
    local_4c = 0;
    local_4b = 0;
    iVar5 = FUN_ffffff8008270110((undefined4 *)(lVar6 + 0x20),&local_50,6);
    if (iVar5 != 0) {
      param_3 = '\x01';
      param_2 = (undefined4 *)(lVar6 + 0x20);
    }
  }
  plVar7 = (long *)FUN_ffffff80085f6408(param_1,0x80,param_2,param_6);
  if (plVar7 == (long *)0x0) {
    return (long *)-0xc;
  }
  piVar1 = (int *)((long)plVar7 + 0x10);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar4) {
      *piVar1 = *piVar1 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  FUN_ffffff800803d568((long)plVar7 + 0xe8);
  *(undefined1 *)((long)plVar7 + 0x5b) = param_4;
LAB_ffffff80085f7fec:
  *(char *)((long)plVar7 + 0x1a) = param_3;
  *(undefined1 *)((long)plVar7 + 0x5a) = 1;
  *(undefined2 *)((long)plVar7 + 0x68) = param_5;
  FUN_ffffff8008623bb8(&local_28,param_1);
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xd & 1) != 0) {
    local_48 = 0;
    FUN_ffffff8008624aa0(&local_28,0x200a,1);
  }
  if (*(char *)((long)plVar7 + 0x36) == '\x01') {
    if ((((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xe & 1) != 0) &&
       (*(char *)(param_1 + 0x2ea) == '\x01')) {
      FUN_ffffff80084c9e50(auStack_20);
      FUN_ffffff80085f7578(plVar7);
      return (long *)-0x10;
    }
    FUN_ffffff800826f450(0xd,local_28 + 0xf08);
    iVar5 = FUN_ffffff80086254e0
                      (&local_28,0,*(ulong *)(*(long *)((long)plVar7 + 0x540) + 0xf08) >> 0x12 & 1,
                       &local_52);
    if (-1 < iVar5) {
      local_48 = 0;
      uStack_47 = 0;
      uStack_46 = 0;
      uStack_43 = local_52;
      local_3a = 0;
      uStack_44 = 1;
      uStack_42 = *(undefined1 *)((long)plVar7 + 0x1a);
      uStack_41 = (undefined1)*(undefined4 *)((long)plVar7 + 0x14);
      uStack_40 = (undefined1)((uint)*(undefined4 *)((long)plVar7 + 0x14) >> 8);
      uVar2 = *(undefined4 *)((long)plVar7 + 0x16);
      uStack_3f = (undefined1)uVar2;
      uStack_3e = (undefined1)((uint)uVar2 >> 8);
      uStack_3d = (undefined1)((uint)uVar2 >> 0x10);
      local_3c = (undefined1)((uint)uVar2 >> 0x18);
      uStack_3b = *(undefined1 *)(local_28 + 0x2e5);
      FUN_ffffff8008624aa0(&local_28,0x2006,0xf,&local_48);
      local_51 = 1;
      FUN_ffffff8008624aa0(&local_28,0x200a,1);
      *(undefined2 *)((long)plVar7 + 0x32) = 5;
    }
  }
  else {
    lVar6 = FUN_ffffff80085f4e00(param_1,(long)plVar7 + 0x14,*(undefined1 *)((long)plVar7 + 0x1a));
    if (lVar6 == 0) {
      *(undefined2 *)((long)plVar7 + 0x6c) = *(undefined2 *)(param_1 + 0x2f0);
      *(undefined2 *)((long)plVar7 + 0x6e) = *(undefined2 *)(param_1 + 0x2f2);
      *(undefined2 *)((long)plVar7 + 0x72) = *(undefined2 *)(param_1 + 0x2f4);
      *(undefined2 *)((long)plVar7 + 0x74) = *(undefined2 *)(param_1 + 0x2f6);
    }
    else {
      *(undefined2 *)((long)plVar7 + 0x6c) = *(undefined2 *)(lVar6 + 0x28);
      *(undefined2 *)((long)plVar7 + 0x6e) = *(undefined2 *)(lVar6 + 0x2a);
      *(undefined2 *)((long)plVar7 + 0x72) = *(undefined2 *)(lVar6 + 0x2c);
      *(undefined2 *)((long)plVar7 + 0x74) = *(undefined2 *)(lVar6 + 0x2e);
    }
    if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0xe & 1) != 0) {
      FUN_ffffff8008624f90(&local_28);
      FUN_ffffff800826f480(0x21,param_1 + 0xf08);
    }
    lVar6 = *(long *)((long)plVar7 + 0x540);
    if (param_7 == 0) {
      iVar5 = FUN_ffffff80086254e0(&local_28,0,*(ulong *)(lVar6 + 0xf08) >> 0x12 & 1,&local_51);
      if (iVar5 != 0) goto LAB_ffffff80085f80d4;
    }
    else {
      iVar5 = FUN_ffffff8008270110(local_28 + 0x5e,param_7,6);
      if (iVar5 != 0) {
        FUN_ffffff8008624aa0(&local_28,0x2005,6,param_7);
      }
      local_51 = 1;
    }
    uStack_44 = 0;
    uStack_33 = 0;
    local_30 = 0;
    uStack_46 = *(undefined2 *)(lVar6 + 0x2ec);
    local_48 = (undefined1)uStack_46;
    uStack_47 = (undefined1)((ushort)uStack_46 >> 8);
    uStack_42 = (undefined1)*(undefined4 *)((long)plVar7 + 0x14);
    uStack_41 = (undefined1)((uint)*(undefined4 *)((long)plVar7 + 0x14) >> 8);
    uVar2 = *(undefined4 *)((long)plVar7 + 0x16);
    uStack_40 = (undefined1)uVar2;
    uStack_3f = (undefined1)((uint)uVar2 >> 8);
    uStack_3e = (undefined1)((uint)uVar2 >> 0x10);
    uStack_3d = (undefined1)((uint)uVar2 >> 0x18);
    uStack_43 = *(undefined1 *)((long)plVar7 + 0x1a);
    uStack_3b = (undefined1)*(undefined2 *)((long)plVar7 + 0x6c);
    local_3a = (undefined1)((ushort)*(undefined2 *)((long)plVar7 + 0x6c) >> 8);
    local_39 = (undefined1)*(undefined2 *)((long)plVar7 + 0x6e);
    uStack_38 = (undefined1)((ushort)*(undefined2 *)((long)plVar7 + 0x6e) >> 8);
    uStack_37 = *(undefined2 *)((long)plVar7 + 0x72);
    uStack_35 = *(undefined2 *)((long)plVar7 + 0x74);
    local_3c = local_51;
    FUN_ffffff8008624aa0(&local_28,0x200d,0x19,&local_48);
    *(undefined2 *)((long)plVar7 + 0x32) = 5;
    FUN_ffffff800826f450(0x15,(long)plVar7 + 0xa0);
  }
LAB_ffffff80085f80d4:
  iVar5 = FUN_ffffff8008623c00(&local_28,FUN_ffffff80085f7ca8);
  if (iVar5 != 0) {
    FUN_ffffff80085f7578(plVar7);
    plVar7 = (long *)(long)iVar5;
  }
  return plVar7;
}

