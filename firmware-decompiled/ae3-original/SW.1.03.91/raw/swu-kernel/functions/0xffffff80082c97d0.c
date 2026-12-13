// 功能：功能未能确认；检查条件 *param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80082c97d0
// address: 0xffffff80082c97d0
// body: available
// range: 0xffffff80082c97d0-0xffffff80082c9883 inclusive
// range: 0xffffff80082c9888-0xffffff80082c99d3 inclusive
// range: 0xffffff80082c99d8-0xffffff80082c9a1b inclusive
// range: 0xffffff80082c9a20-0xffffff80082c9a2b inclusive
// range: 0xffffff80082c9a30-0xffffff80082c9a7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082c97d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  code *pcVar7;
  char *pcVar8;
  char *pcVar9;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff80082d17c0(param_1);
  if (lVar3 == 0) {
    return 0xffffffff;
  }
  lVar4 = *(long *)(lVar3 + 0x30);
  if (lVar4 == 0) {
LAB_ffffff80082c99d8:
    if (*param_3 != 0) {
      lVar4 = FUN_ffffff80082cbf50(param_2);
      if ((lVar4 == 0) || (*(code **)(lVar4 + 0xe8) == (code *)0x0)) {
        return 0xffffffff;
      }
      (**(code **)(lVar4 + 0xe8))(lVar4,lVar3);
      lVar4 = *(long *)(lVar3 + 0x30);
      if (lVar4 != 0) goto LAB_ffffff80082c9848;
    }
LAB_ffffff80082c9868:
    uVar5 = 0;
  }
  else {
    if (*(int *)(lVar4 + 0x3c) != *param_3) {
      iVar1 = (**(code **)(lVar4 + 0x118))();
      if (iVar1 != 0) {
        (**(code **)(*(long *)(lVar3 + 0x30) + 0x110))(*(long *)(lVar3 + 0x30));
      }
      lVar4 = *(long *)(lVar3 + 0x30);
      if (*(code **)(lVar4 + 0xf0) != (code *)0x0) {
        (**(code **)(lVar4 + 0xf0))();
        lVar4 = *(long *)(lVar3 + 0x30);
      }
      if (lVar4 == 0) goto LAB_ffffff80082c99d8;
    }
LAB_ffffff80082c9848:
    if (*(code **)(lVar4 + 0x210) != (code *)0x0) {
      iVar1 = (**(code **)(lVar4 + 0x210))(lVar4,param_3);
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          lVar4 = *(long *)(lVar3 + 0x30);
          if (*(code **)(lVar4 + 0x1e0) != (code *)0x0) {
            uVar5 = (**(code **)(lVar4 + 0x1e0))(lVar4,param_3);
            (**(code **)(*(long *)(lVar3 + 0x30) + 0x158))(*(long *)(lVar3 + 0x30));
            return uVar5 & 0xffffffff;
          }
          (**(code **)(lVar4 + 0x158))();
        }
        goto LAB_ffffff80082c9868;
      }
      lVar4 = *(long *)(lVar3 + 0x30);
    }
    iVar1 = (**(code **)(lVar4 + 0x118))();
    if (iVar1 != 0) {
      (**(code **)(*(long *)(lVar3 + 0x30) + 0x110))(*(long *)(lVar3 + 0x30));
    }
    pcVar7 = *(code **)(*(long *)(lVar3 + 0x30) + 0x1e0);
    if ((pcVar7 == (code *)0x0) ||
       (uVar5 = (*pcVar7)(*(long *)(lVar3 + 0x30),param_3), (int)uVar5 == 0)) {
      iVar1 = *param_3;
      if (iVar1 == 2) {
        FUN_ffffff80082d8348(300);
        iVar1 = *param_3;
      }
      if (iVar1 == 4) {
        FUN_ffffff80082d8348(1000);
      }
      uVar2 = (**(code **)(*(long *)(lVar3 + 0x30) + 0xf8))(*(long *)(lVar3 + 0x30));
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087aa470,s_disp_device_attached_and_enable_ffffff80086cbd38,0xdf);
      if (uVar2 == 0) {
        puVar6 = &DAT_ffffff80087ace10;
      }
      else {
        puVar6 = &LAB_ffffff80087944f8;
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087ace20,puVar6,param_1,param_2);
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087aa470,s_disp_device_attached_and_enable_ffffff80086cbd38,0xec);
      if ((uint)param_3[2] < 4) {
        pcVar8 = (&PTR_s_bus_for_each_dev_ffffff80086cbd58)[(uint)param_3[2]];
      }
      else {
        pcVar8 = s_undef_ffffff80087ace18;
      }
      if ((uint)param_3[3] < 4) {
        pcVar9 = (&PTR_s__device_by_name_ffffff800882cf68_8_ffffff80086cbd78)[(uint)param_3[3]];
      }
      else {
        pcVar9 = s_undef_ffffff80087ace18;
      }
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087ace40,*param_3,param_3[1],pcVar8,pcVar9,param_3[4],param_3[5],
                 param_3[6],param_3[7],param_3[8],param_3[9]);
      uVar5 = (ulong)uVar2;
    }
  }
  return uVar5;
}

