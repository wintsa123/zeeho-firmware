// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008146074
// address: 0xffffff8008146074
// body: available
// range: 0xffffff8008146074-0xffffff8008146077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008146074(undefined8 *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  ulong *puVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long lStack_50;
  long lStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  ulong uStack_30;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  puVar9 = (undefined8 *)FUN_ffffff800814b1c0(param_1);
  if (((uint)*puVar9 >> 7 & 1) == 0) {
    uVar13 = puVar9[0x1a];
    lVar10 = FUN_ffffff80081472e0(param_1);
    iVar8 = FUN_ffffff800819b000(uVar13,lVar10 << 3,param_1,param_2);
    if (iVar8 == 0) {
      puVar6 = (ulong *)sp_el0;
      *(int *)(puVar6 + 2) = (int)puVar6[2] + 1;
      lVar10 = tpidr_el1;
      plVar1 = (long *)(&DAT_ffffff8008981008 + lVar10);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      uVar11 = 0;
      iVar8 = (int)puVar6[2] + -1;
      *(int *)(puVar6 + 2) = iVar8;
      if ((iVar8 == 0) && (uVar11 = *puVar6 >> 1 & 1, (int)uVar11 != 0)) {
        FUN_ffffff800867ff68();
        uVar11 = 0;
      }
    }
    else {
      lVar10 = FUN_ffffff8008145de0(0x2400000,param_1,param_3);
      if (lVar10 != 0) {
        if (*(int *)(param_2 + 0x20) == 1) {
          *(uint *)(lVar10 + 0x18) = *(uint *)(lVar10 + 0x18) & 0x1fffffff | 0x20000008;
        }
        else {
          *(uint *)(lVar10 + 0x18) = *(uint *)(lVar10 + 0x18) & 0x1fffffff | 0x20000000;
        }
        puVar9 = (undefined8 *)sp_el0;
        *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
        lVar12 = tpidr_el1;
        plVar1 = (long *)(&DAT_ffffff8008981008 + lVar12);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar5) {
            *plVar1 = *plVar1 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar8 = *(int *)(puVar9 + 2);
        *(int *)(puVar9 + 2) = iVar8 + -1;
        if ((iVar8 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        FUN_ffffff800810c0b0(param_1,0);
        FUN_ffffff80080fe170(param_1);
        FUN_ffffff800824c288(lVar10);
        return 0;
      }
      FUN_ffffff800810b730(param_1);
      FUN_ffffff80080fe170(param_1);
      uVar11 = 0xfffffff4;
    }
  }
  else {
    lVar10 = puVar9[0x1b];
    lVar12 = *(long *)(lVar10 + 0xf0);
    uStack_58 = 0x1000;
    uStack_54 = 0;
    puStack_60 = param_1;
    FUN_ffffff8008285598(auStack_28,5,&puStack_60,1,0x1000);
    uVar2 = *(uint *)(lVar10 + 0x40);
    uVar3 = (uVar2 >> 10 & 1) << 1;
    uVar7 = uVar3 | 4;
    if ((uVar2 & 0x10000) == 0) {
      uVar7 = uVar3;
    }
    if ((((uVar2 >> 0xc & 1) != 0) ||
        (((uint)*(undefined8 *)(*(long *)(**(long **)(lVar10 + 0xf0) + 0x28) + 0x50) >> 4 & 1) != 0)
        ) || ((*(uint *)(**(long **)(lVar10 + 0xf0) + 0xc) & 1) != 0)) {
      uVar7 = uVar7 | 0x10;
    }
    uVar3 = uVar7 | 0x20;
    if ((uVar2 & 0x100000) == 0) {
      uVar3 = uVar7;
    }
    lStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = (ulong)uVar3;
    lStack_50 = lVar10;
    if (((uint)*param_1 >> 0x11 & 1) == 0) {
      lStack_48 = param_1[2];
    }
    else {
      lStack_48 = FUN_ffffff80081472e0(param_1);
    }
    lStack_48 = lStack_48 << 0xc;
    FUN_ffffff800810c0b0(param_1,0);
    FUN_ffffff80080fe170(param_1);
    uVar7 = (**(code **)(*(long *)(lVar12 + 0x68) + 0x58))(&lStack_50,auStack_28);
    uVar11 = (ulong)uVar7;
    if (uVar7 == 0x1000) {
      puVar9 = (undefined8 *)sp_el0;
      *(int *)(puVar9 + 2) = *(int *)(puVar9 + 2) + 1;
      lVar10 = tpidr_el1;
      plVar1 = (long *)(&DAT_ffffff8008981008 + lVar10);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar8 = *(int *)(puVar9 + 2);
      uVar11 = 0;
      *(int *)(puVar9 + 2) = iVar8 + -1;
      if ((iVar8 + -1 == 0) && (((uint)*puVar9 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      FUN_ffffff800810b730(param_1);
      puVar9 = param_1;
      if ((param_1[4] & 1) != 0) {
        puVar9 = (undefined8 *)(param_1[4] - 1);
      }
      FUN_ffffff800826f450(0x13,puVar9);
      iVar8 = FUN_ffffff8008277110(&DAT_ffffff80089e5198,s___swap_writepage_ffffff80086a8d80);
      if (iVar8 != 0) {
        if (((uint)*param_1 >> 0x11 & 1) == 0) {
          lVar10 = param_1[2];
        }
        else {
          lVar10 = FUN_ffffff80081472e0(param_1);
        }
        FUN_ffffff80080fcfec(&DAT_ffffff8008796538,lVar10 << 0xc);
      }
    }
    FUN_ffffff8008100368(param_1);
  }
  return uVar11;
}

