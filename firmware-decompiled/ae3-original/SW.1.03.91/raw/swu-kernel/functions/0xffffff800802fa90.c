// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800802fa90
// address: 0xffffff800802fa90
// body: available
// range: 0xffffff800802fa90-0xffffff800802fb77 inclusive
// range: 0xffffff800802fc20-0xffffff800802fc73 inclusive
// range: 0xffffff800802fc78-0xffffff800802fc83 inclusive
// range: 0xffffff800802fc88-0xffffff800802fce3 inclusive
// range: 0xffffff800802fce8-0xffffff800802fd13 inclusive
// range: 0xffffff800802fd18-0xffffff800802fd5b inclusive
// range: 0xffffff800802fd60-0xffffff800802fdeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800802fa90(int param_1,long *param_2,long param_3,int param_4)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  DataMemoryBarrier(2,3);
  uVar1 = *(uint *)(*(long *)(param_3 + 0x618) + 0x808);
  if ((uVar1 & 0xffff) == uVar1 >> 0x10) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff800802fce4);
    (*pcVar2)();
  }
  cVar3 = FUN_ffffff800802f600(param_1,param_3,(long)param_2 - 1U < 2);
  if (cVar3 == '\0') {
    return 0;
  }
  lVar10 = param_3 + 0x638;
  if (param_4 != 0) {
    lVar10 = *(long *)(param_3 + 0x610) + 0x40;
  }
  if (param_1 < 0x20) {
    uVar11 = (ulong)(param_1 - 1);
    if ((*(ulong *)(lVar10 + 0x10) >> (uVar11 & 0x3f) & 1) != 0) {
      return 0;
    }
    if (param_2 == (long *)0x2) goto LAB_ffffff800802fc30;
    if (param_2 < (long *)0x3) {
      plVar6 = (long *)FUN_ffffff800802e338(param_1,param_3,0x2280020,1);
    }
    else {
      plVar6 = (long *)FUN_ffffff800802e338
                                 (param_1,param_3,0x2280020,~*(uint *)(param_2 + 1) >> 0x1f);
    }
    if (plVar6 == (long *)0x0) goto LAB_ffffff800802fc30;
LAB_ffffff800802fcac:
    puVar7 = *(undefined8 **)(lVar10 + 8);
    *(long **)(lVar10 + 8) = plVar6;
    *plVar6 = lVar10;
    plVar6[1] = (long)puVar7;
    *puVar7 = plVar6;
    if (param_2 == (long *)0x0) {
      *(int *)(plVar6 + 3) = param_1;
      *(undefined4 *)((long)plVar6 + 0x1c) = 0;
      *(undefined4 *)(plVar6 + 4) = 0;
      lVar9 = sp_el0;
      uVar8 = FUN_ffffff800803fea0(param_3);
      uVar4 = FUN_ffffff80080400d8(lVar9,4,uVar8);
      *(undefined4 *)(plVar6 + 5) = uVar4;
      iVar5 = *(int *)(*(long *)(lVar9 + 0x5c0) + 4);
      if (iVar5 == -1) {
        iVar5 = DAT_ffffff80089cda98;
      }
      *(int *)((long)plVar6 + 0x2c) = iVar5;
    }
    else if (param_2 == (long *)0x1) {
      *(int *)(plVar6 + 3) = param_1;
      *(undefined4 *)((long)plVar6 + 0x1c) = 0;
      *(undefined4 *)(plVar6 + 5) = 0;
      *(undefined4 *)((long)plVar6 + 0x2c) = 0;
      *(undefined4 *)(plVar6 + 4) = 0x80;
    }
    else if ((int)param_2[1] < 0) {
      FUN_ffffff8008270300(plVar6 + 3,param_2,0x80);
    }
    else {
      lVar9 = param_2[1];
      plVar6[3] = *param_2;
      plVar6[4] = lVar9;
      lVar9 = param_2[3];
      plVar6[5] = param_2[2];
      plVar6[6] = lVar9;
      lVar9 = param_2[5];
      plVar6[7] = param_2[4];
      plVar6[8] = lVar9;
    }
  }
  else {
    if (param_2 != (long *)0x2) {
      plVar6 = (long *)FUN_ffffff800802e338(param_1,param_3,0x2280020,0);
      if (plVar6 != (long *)0x0) {
        uVar11 = (ulong)(param_1 - 1);
        goto LAB_ffffff800802fcac;
      }
      if ((long *)0x2 < param_2) {
        uVar11 = (ulong)(param_1 - 1);
        if ((int)param_2[1] != 0) {
          return 0xfffffff5;
        }
        goto LAB_ffffff800802fc30;
      }
    }
    uVar11 = (ulong)(param_1 - 1);
  }
LAB_ffffff800802fc30:
  lVar9 = *(long *)(param_3 + 0x618);
  if (lVar9 + 0x818 != *(long *)(lVar9 + 0x818)) {
    FUN_ffffff800806db08(lVar9 + 0x810,3,1,0);
  }
  *(ulong *)(lVar10 + 0x10) = *(ulong *)(lVar10 + 0x10) | 1L << (uVar11 & 0x3f);
  FUN_ffffff800802f878(param_1,param_3,param_4);
  return 0;
}

