// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080516b0
// address: 0xffffff80080516b0
// body: available
// range: 0xffffff80080516b0-0xffffff80080517fb inclusive
// range: 0xffffff8008051898-0xffffff8008051913 inclusive
// range: 0xffffff8008051918-0xffffff800805193b inclusive
// range: 0xffffff8008051940-0xffffff800805195b inclusive
// range: 0xffffff8008051960-0xffffff8008051983 inclusive
// range: 0xffffff8008051988-0xffffff80080519e3 inclusive
// range: 0xffffff80080519e8-0xffffff80080519eb inclusive
// range: 0xffffff80080519f0-0xffffff8008051a07 inclusive
// range: 0xffffff8008051a10-0xffffff8008051a1b inclusive
// range: 0xffffff8008051a20-0xffffff8008051a37 inclusive
// range: 0xffffff8008051a40-0xffffff8008051a47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080516b0(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  if (0x8c < param_2) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080519ec);
    (*pcVar4)();
  }
  lVar6 = FUN_ffffff800804d700(param_1,auStack_8);
  if ((*(uint *)(lVar6 + 0x890) >> 1 & 1) == 0) {
    FUN_ffffff800804d098();
  }
  if (param_1 == *(long *)(lVar6 + 0x870)) {
    if (param_1 != *(long *)(lVar6 + 0x868)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008051a38);
      (*pcVar4)();
    }
    if (*(long *)(param_1 + 0x6a0) != 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008051a08);
      (*pcVar4)();
    }
    goto LAB_ffffff80080517a0;
  }
  iVar1 = *(int *)(param_1 + 100);
  iVar2 = *(int *)(param_1 + 0x68);
  lVar8 = *(long *)(param_1 + 0x78);
  lVar9 = *(long *)(lVar6 + 0x868);
  uVar5 = 2;
  if (param_2 != iVar2) {
    uVar5 = 6;
  }
  if (iVar1 == 1) {
    lVar7 = lVar8;
    if ((*(uint *)(lVar6 + 0x890) >> 1 & 1) == 0) {
      FUN_ffffff800804d098(lVar6);
      lVar7 = *(long *)(param_1 + 0x78);
    }
    (**(code **)(lVar7 + 0x10))(lVar6,param_1,uVar5);
  }
  if (param_1 == lVar9) {
    (**(code **)(*(long *)(param_1 + 0x78) + 0x38))(lVar6,param_1);
  }
  if (param_2 < 0) {
    lVar7 = FUN_ffffff8008072fa8(param_1);
    if ((*(int *)(param_1 + 0x70) < 0) &&
       ((lVar7 == 0 || (-1 < *(long *)(lVar7 + 0x280) - *(long *)(param_1 + 0x280))))) {
      *(undefined4 *)(param_1 + 0x290) = 0;
    }
    else {
      uVar5 = uVar5 | 0x10;
      *(undefined4 *)(param_1 + 0x290) = 1;
    }
    *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699718;
LAB_ffffff8008051758:
    *(int *)(param_1 + 0x68) = param_2;
  }
  else {
    if (99 < param_2) {
      if (iVar2 < 0) {
        *(undefined4 *)(param_1 + 0x290) = 0;
LAB_ffffff800805197c:
        *(undefined8 *)(param_1 + 0x210) = 0;
      }
      else if (iVar2 < 100) goto LAB_ffffff800805197c;
      *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699560;
      goto LAB_ffffff8008051758;
    }
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x290) = 0;
LAB_ffffff800805198c:
      uVar5 = uVar5 | 8;
      *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699658;
    }
    else {
      if (iVar2 < param_2) goto LAB_ffffff800805198c;
      *(undefined ***)(param_1 + 0x78) = &PTR_DAT_ffffff8008699658;
    }
    *(int *)(param_1 + 0x68) = param_2;
  }
  if (iVar1 == 1) {
    if ((*(uint *)(lVar6 + 0x890) >> 1 & 1) == 0) {
      FUN_ffffff800804d098(lVar6);
    }
    (**(code **)(*(long *)(param_1 + 0x78) + 8))(lVar6,param_1,uVar5);
  }
  if (param_1 == lVar9) {
    (**(code **)(*(long *)(param_1 + 0x78) + 0x70))(lVar6);
  }
  lVar9 = *(long *)(param_1 + 0x78);
  if (lVar8 == lVar9) {
    if (*(int *)(param_1 + 0x68) < 0 || iVar2 != *(int *)(param_1 + 0x68)) {
      (**(code **)(lVar8 + 0xa0))(lVar6,param_1,iVar2);
    }
  }
  else {
    if (*(code **)(lVar8 + 0x90) != (code *)0x0) {
      (**(code **)(lVar8 + 0x90))(lVar6,param_1);
      lVar9 = *(long *)(param_1 + 0x78);
    }
    (**(code **)(lVar9 + 0x98))(lVar6,param_1);
  }
LAB_ffffff80080517a0:
  lVar8 = sp_el0;
  *(int *)(lVar8 + 0x10) = *(int *)(lVar8 + 0x10) + 1;
  FUN_ffffff8008683fb8(lVar6);
  if (*(long *)(lVar6 + 0x8d0) != 0) {
    FUN_ffffff8008048f40(lVar6);
  }
  puVar3 = (undefined8 *)sp_el0;
  iVar1 = *(int *)(puVar3 + 2);
  *(int *)(puVar3 + 2) = iVar1 + -1;
  if (((iVar1 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) && (*(int *)(puVar3 + 2) == 0)) {
    FUN_ffffff800867ff40();
  }
  return;
}

