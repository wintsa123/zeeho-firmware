// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081832d8
// address: 0xffffff80081832d8
// body: available
// range: 0xffffff80081832d8-0xffffff8008183363 inclusive
// range: 0xffffff8008183368-0xffffff8008183603 inclusive
// range: 0xffffff8008183608-0xffffff800818365b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081832d8(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *local_50;
  long local_48;
  long local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long *local_10;
  long local_8;
  
  lVar5 = sp_el0;
  FUN_ffffff8008014090();
  cVar2 = FUN_ffffff800802b3e0
                    (*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x608) + 0x18) + 0x38),0x15);
  if (cVar2 == '\0') {
    return -1;
  }
  iVar3 = FUN_ffffff800816c7f0(0xffffff9c,param_1,3,&local_50,0);
  if (iVar3 != 0) {
    return (long)iVar3;
  }
  iVar3 = FUN_ffffff800816c7f0(0xffffff9c,param_2,3,&local_40,0);
  if (iVar3 != 0) {
    lVar5 = (long)iVar3;
    goto LAB_ffffff8008183388;
  }
  lVar6 = *(long *)(lVar5 + 0x5f8);
  FUN_ffffff8008683b40(lVar6 + 4);
  local_10 = *(long **)(lVar6 + 0x18);
  local_8 = *(long *)(lVar6 + 0x20);
  FUN_ffffff8008166888(&local_10);
  FUN_ffffff8008683fb8(lVar6 + 4);
  uVar4 = FUN_ffffff8008180ae0(&local_40);
  plVar1 = local_10;
  if (0xfffffffffffff000 < uVar4) {
    lVar5 = (long)(int)uVar4;
    goto LAB_ffffff8008183614;
  }
  plVar7 = (long *)(local_40 + -0x20);
  if ((*(uint *)(local_40 + 0x10) >> 0xc & 1) == 0) {
    plVar8 = local_50 + -4;
    if ((*(uint *)((long *)local_50[-2] + 6) >> 0xc & 1) != 0) goto LAB_ffffff8008183608;
    plVar9 = local_10 + -4;
    if (((((*(uint *)((long *)local_10[-2] + 6) >> 0xc & 1) != 0) ||
         (local_10[0x19] != *(long *)(*(long *)(lVar5 + 0x608) + 0x18))) ||
        (local_50[0x19] != local_10[0x19])) || ((*(uint *)(local_50 + 2) >> 0x17 & 1) != 0))
    goto LAB_ffffff8008183608;
    if ((*(long *)(local_48 + 0x10) != 0) || (local_48 == *(long *)(local_48 + 0x18))) {
      if (plVar8 != plVar9 && plVar9 != plVar7) {
        if (((*local_10 != local_8 || plVar9 == (long *)local_10[-2]) ||
            (lVar5 = local_10[0x1a], *local_50 != local_48 || plVar8 == (long *)local_50[-2])) ||
           ((cVar2 = FUN_ffffff80081831c8(plVar7,local_38,&local_50), cVar2 == '\0' ||
            (cVar2 = FUN_ffffff80081831c8(plVar8,local_48,&local_10), cVar2 == '\0'))))
        goto LAB_ffffff8008183608;
        *(int *)(lVar5 + 0x20) = *(int *)(lVar5 + 0x20) + 1;
        FUN_ffffff8008683b40(&DAT_ffffff80089b8704);
        DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
        DataMemoryBarrier(2,2);
        local_28 = local_50[-1];
        local_30 = local_50[-2] + 0x20;
        FUN_ffffff800817eda0(plVar8);
        local_18 = plVar1[-1];
        local_20 = plVar1[-2] + 0x20;
        FUN_ffffff800817eda0(plVar9);
        if ((*(uint *)(plVar1 + 2) >> 0x17 & 1) != 0) {
          *(uint *)(local_50 + 2) = *(uint *)(local_50 + 2) | 0x800000;
          *(uint *)(plVar1 + 2) = *(uint *)(plVar1 + 2) & 0xff7fffff;
        }
        FUN_ffffff8008180c90(plVar7,uVar4,plVar9);
        FUN_ffffff800817dfe0(plVar9,plVar7);
        lVar6 = local_20 + -0x20;
        FUN_ffffff8008180c90(lVar6,lVar5,plVar8);
        FUN_ffffff800817dfe0(plVar8,lVar6);
        lVar6 = sp_el0;
        FUN_ffffff800817e840(*(undefined8 *)(*(long *)(lVar6 + 0x608) + 0x18));
        lVar6 = local_50[0x10];
        plVar1 = (long *)local_50[0x11];
        *(long **)(lVar6 + 8) = plVar1;
        *plVar1 = lVar6;
        local_50[0x10] = (long)(local_50 + 0x10);
        local_50[0x11] = (long)(local_50 + 0x10);
        FUN_ffffff800817ed00(lVar5);
        DataMemoryBarrier(2,2);
        lVar5 = 0;
        DAT_ffffff80089b8700 = DAT_ffffff80089b8700 + 1;
        FUN_ffffff8008683fb8(&DAT_ffffff80089b8704);
        FUN_ffffff8008193c68(&local_10,&local_50);
        FUN_ffffff800817f278(uVar4);
        FUN_ffffff8008166990(&local_20);
        FUN_ffffff8008166990(&local_30);
        goto LAB_ffffff8008183614;
      }
      lVar5 = -0x10;
      goto LAB_ffffff800818360c;
    }
    lVar5 = -2;
    FUN_ffffff800817f278(uVar4);
  }
  else {
LAB_ffffff8008183608:
    lVar5 = -0x16;
LAB_ffffff800818360c:
    FUN_ffffff800817f278(uVar4);
  }
LAB_ffffff8008183614:
  FUN_ffffff8008166990(&local_10);
  FUN_ffffff8008166990(&local_40);
LAB_ffffff8008183388:
  FUN_ffffff8008166990(&local_50);
  return lVar5;
}

