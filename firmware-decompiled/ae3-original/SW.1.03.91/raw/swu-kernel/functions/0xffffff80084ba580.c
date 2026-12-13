// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ad5c90 的操作。
// rea decompile_all
// name: FUN_ffffff80084ba580
// address: 0xffffff80084ba580
// body: available
// range: 0xffffff80084ba580-0xffffff80084ba7b3 inclusive
// range: 0xffffff80084ba7b8-0xffffff80084ba813 inclusive
// range: 0xffffff80084ba818-0xffffff80084ba83b inclusive
// range: 0xffffff80084ba840-0xffffff80084ba86b inclusive
// range: 0xffffff80084ba870-0xffffff80084ba87b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80084ba580(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined **ppuVar10;
  long local_38;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar7 = param_1[2];
  lVar9 = *(long *)(lVar7 + 8);
  lVar8 = *(long *)(lVar9 + 0x18);
  plVar5 = (long *)FUN_ffffff80084a0758(param_1);
  DAT_ffffff8008a69228 = **(int **)(lVar9 + 0x2c0);
  FUN_ffffff80080fcfec(&DAT_ffffff80087e1a78,DAT_ffffff8008a69228);
  lVar7 = *(long *)(lVar7 + 0x640);
  plVar1 = (long *)(lVar7 + 0x40);
  if (*(int *)((long)param_1 + 0x3c) != 0) {
    plVar1 = (long *)(lVar7 + 0x48);
  }
  lVar7 = *plVar1;
  iVar3 = FUN_ffffff80084a0930(param_1,param_2,auStack_30);
  uVar2 = s_sndhdmiraw_ffffff80087de720._7_4_;
  if (iVar3 != 0) {
    FUN_ffffff8008371618(lVar8,s_hw_params_config_failed_with_err_ffffff80087e1980);
    return iVar3;
  }
  local_c = (uint)*(byte *)(lVar7 + 0x11);
  local_10 = (uint)*(byte *)(lVar7 + 0x10);
  if (*(int *)((long)param_1 + 0x3c) == 0) {
    local_20 = *(undefined8 *)(lVar7 + 8);
    local_4 = (uint)*(byte *)(lVar7 + 0x12) << 0x10;
    local_18 = local_14;
  }
  else {
    local_28 = *(undefined8 *)(lVar7 + 8);
    local_4 = (uint)*(byte *)(lVar7 + 0x12);
  }
  if (DAT_ffffff8008a69228 < 2) {
    *(char (*) [8])(*(long *)*param_1 + 4) = s_sndhdmi_ffffff80087e1ab0;
    pcVar6 = *(code **)(*plVar5 + 0xf8);
    local_14 = local_18;
  }
  else {
    local_18 = 4;
    local_14 = 4;
    lVar7 = *(long *)*param_1;
    *(ulong *)(lVar7 + 4) =
         CONCAT17(s_sndhdmiraw_ffffff80087de720[7],s_sndhdmiraw_ffffff80087de720._0_7_);
    *(undefined4 *)(lVar7 + 0xb) = uVar2;
    if (*(long *)(lVar8 + 0x1d8) == 0) {
      *(undefined **)(lVar8 + 0x1d8) = &DAT_ffffff8008a69230;
    }
    if (*(long *)(lVar8 + 0x1e0) == 0) {
      *(undefined8 *)(lVar8 + 0x1e0) = 0xffffffff;
    }
    iVar3 = *(int *)(param_2 + 0x17c) << 1;
    if ((lVar8 == 0) || (ppuVar10 = *(undefined ***)(lVar8 + 0x218), ppuVar10 == (undefined **)0x0))
    {
      ppuVar10 = &PTR_FUN_ffffff80089c80f8;
    }
    iVar4 = FUN_ffffff800838e8f0(lVar8,iVar3,&DAT_ffffff8008ad5c98,&local_38);
    if (iVar4 == 0) {
      if ((code *)*ppuVar10 == (code *)0x0) {
        _DAT_ffffff8008ad5c90 = 0;
        goto LAB_ffffff80084ba81c;
      }
      local_38 = (*(code *)*ppuVar10)(lVar8,iVar3,&DAT_ffffff8008ad5c98,0x24000c0,0);
    }
    _DAT_ffffff8008ad5c90 = local_38;
    if (local_38 == 0) {
LAB_ffffff80084ba81c:
      FUN_ffffff80080fcfec(&DAT_ffffff80087e1a90);
      return -0xc;
    }
    _DAT_ffffff8008ad5ca0 = param_1[0x1e];
    param_1[0x1e] = _DAT_ffffff8008ad5c98;
    pcVar6 = *(code **)(*plVar5 + 0xf8);
  }
  if (pcVar6 == (code *)0x0) {
    iVar3 = -0x26;
  }
  else {
    iVar3 = (*pcVar6)(plVar5,auStack_30);
    if (-1 < iVar3) {
      lVar7 = param_1[0x23];
      if (param_1 + 0x1b == (undefined8 *)0x0) {
        *(undefined8 *)(lVar7 + 0x2b8) = 0;
        *(undefined8 *)(lVar7 + 0x2c0) = 0;
        *(undefined8 *)(lVar7 + 0x2c8) = 0;
        *(undefined8 *)(lVar7 + 0x2d0) = 0;
        return 0;
      }
      *(undefined8 **)(lVar7 + 0x2d0) = param_1 + 0x1b;
      *(undefined8 *)(lVar7 + 0x2b8) = param_1[0x1d];
      *(undefined8 *)(lVar7 + 0x2c0) = param_1[0x1e];
      *(undefined8 *)(lVar7 + 0x2c8) = param_1[0x1f];
      return 0;
    }
  }
  FUN_ffffff8008371618(lVar8,s_dma_slave_config_failed_with_err_ffffff80087e19d8,iVar3);
  return iVar3;
}

