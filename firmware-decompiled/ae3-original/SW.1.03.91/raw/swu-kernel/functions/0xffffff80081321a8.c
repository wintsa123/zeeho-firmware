// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081321a8
// address: 0xffffff80081321a8
// body: available
// range: 0xffffff80081321a8-0xffffff8008132353 inclusive
// range: 0xffffff8008132358-0xffffff800813245b inclusive
// range: 0xffffff8008132460-0xffffff80081324b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081321a8(long *param_1,undefined8 param_2,ulong *param_3)

{
  long lVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  lVar12 = *param_1;
  plVar6 = (long *)param_1[4];
  uVar8 = *(uint *)(param_1 + 2);
  if (plVar6 == (long *)0x0) {
    uVar10 = *(ulong *)param_1[3];
    if (uVar10 == 0) {
      if (param_1[6] == 0) {
        iVar5 = FUN_ffffff8008130870(*(undefined8 *)(lVar12 + 0x40),(ulong *)param_1[3],param_1[1]);
        if (iVar5 != 0) {
          return 1;
        }
        uVar10 = *(ulong *)param_1[3];
      }
      else {
        lVar1 = *(long *)(lVar12 + 0x40) + 100;
        FUN_ffffff8008683b40(lVar1);
        param_1[5] = lVar1;
        if (*(long *)param_1[3] == 0) {
          plVar6 = (long *)(*(long *)(lVar12 + 0x40) + 0x50);
          Hint_Prefetch(plVar6,2,0,1);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
            if (bVar4) {
              *plVar6 = *plVar6 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          *(ulong *)param_1[3] =
               (param_1[6] + 0x4100000000 + (DAT_ffffff80087f04b0 >> 0xc) * 0x40 >> 6) << 0xc | 3;
          DataSynchronizationBarrier(2,2,0);
          InstructionSynchronizationBarrier();
          FUN_ffffff8008683fb8(param_1[5]);
          param_1[6] = 0;
          uVar10 = *(ulong *)param_1[3];
        }
        else {
          FUN_ffffff8008683fb8(lVar1);
          uVar10 = *(ulong *)param_1[3];
        }
      }
    }
    lVar1 = ((uVar10 >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 + -0x40ffffffd0;
    lVar9 = ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 - DAT_ffffff80087f04b0;
    param_1[5] = lVar1;
    plVar6 = (long *)(lVar9 + (uVar10 & 0xfffffffff000) | 0xffffffc000000000);
    FUN_ffffff8008683b40(lVar1);
    param_1[4] = (long)plVar6;
  }
  if (*plVar6 != 0) {
    return 0x100;
  }
  uVar10 = *(ulong *)(lVar12 + 0x48) |
           ((long)(param_3 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
  if ((uVar8 & 1) != 0) {
    uVar8 = (uint)*(undefined8 *)(lVar12 + 0x50);
    if ((uVar8 >> 1 & 1) == 0) {
      uVar10 = uVar10 | 0x80000000000000;
    }
    else {
      uVar10 = uVar10 | 0x88000000000000;
    }
    if ((uVar8 >> 3 & 1) == 0) {
      lVar1 = sp_el0;
      if (*(long *)(lVar12 + 0x40) == *(long *)(lVar1 + 0x358)) {
        *(int *)(lVar1 + 0x398) = *(int *)(lVar1 + 0x398) + 1;
      }
      else {
        FUN_ffffff800812f828(*(long *)(lVar12 + 0x40),1);
      }
      FUN_ffffff800813ce90(param_3,lVar12,param_1[1],0);
      FUN_ffffff8008110ee0(param_3,lVar12);
      goto LAB_ffffff8008132264;
    }
  }
  lVar1 = sp_el0;
  puVar11 = param_3;
  if ((param_3[4] & 1) != 0) {
    puVar11 = (ulong *)(param_3[4] - 1);
  }
  uVar8 = (uint)(*puVar11 >> 0x14) & 1;
  if ((*puVar11 >> 0x14 & 1) != 0) {
    uVar8 = 3;
  }
  if (*(long *)(lVar12 + 0x40) == *(long *)(lVar1 + 0x358)) {
    lVar1 = lVar1 + (long)(int)uVar8 * 4;
    *(int *)(lVar1 + 0x394) = *(int *)(lVar1 + 0x394) + 1;
  }
  else {
    FUN_ffffff800812f828(*(long *)(lVar12 + 0x40),uVar8,1);
  }
  FUN_ffffff800813cf30(param_3,0);
LAB_ffffff8008132264:
  puVar11 = (ulong *)param_1[4];
  if ((uVar10 & 0x400000000000001) != 0) {
    uVar7 = uVar10 & 0xffffffffffffff7f;
    uVar2 = uVar10 ^ 0xffffffffffffffff;
    uVar10 = uVar10 | 0x80;
    if ((uVar2 & 0x88000000000000) == 0) {
      uVar10 = uVar7;
    }
    if ((uVar10 & 0x140000000000000) == 0) {
      FUN_ffffff800801a9f8(uVar10,param_1[1]);
    }
  }
  *puVar11 = uVar10;
  if ((uVar10 & 0x40000000000041) == 0x40000000000001) {
    DataSynchronizationBarrier(2,2,0);
    InstructionSynchronizationBarrier();
    return 0;
  }
  return 0;
}

