// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008205600
// address: 0xffffff8008205600
// body: available
// range: 0xffffff8008205600-0xffffff80082056ab inclusive
// range: 0xffffff80082056b0-0xffffff800820571b inclusive
// range: 0xffffff8008205720-0xffffff800820582b inclusive
// range: 0xffffff8008205830-0xffffff800820591f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008205600
                (long param_1,int *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int local_18;
  int local_14;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(param_1 + 1000);
  uVar3 = FUN_ffffff8008202ce0(param_1,param_2,&local_10,&local_18);
  uVar4 = local_10;
  uVar6 = uVar3 & 0xffffffff;
  iVar2 = (int)uVar3;
  if (iVar2 < 0) goto LAB_ffffff8008205684;
  if (iVar2 == 1) {
    lVar7 = (long)local_18;
    lVar1 = local_10 + lVar7 * 0x20;
    lVar5 = local_10 + (lVar7 + 2) * 0x20;
    iVar2 = *(int *)(lVar1 + 0x50);
    if ((iVar2 == param_3) && (*(int *)(lVar1 + 0x54) == param_4)) {
      if (*(long *)(lVar5 + 8) != 0) {
        FUN_ffffff8008151e68();
        *(undefined8 *)(lVar5 + 8) = 0;
        iVar2 = *(int *)(lVar1 + 0x50);
      }
      lVar1 = uVar4 + lVar7 * 0x20;
      uVar6 = FUN_ffffff8008217418(param_1,iVar2,0x80000001,*(undefined4 *)(lVar1 + 0x58),0,0);
      iVar2 = (int)uVar6;
      goto joined_r0xffffff800820581c;
    }
    if (((uint)param_2[1] >> 0x1d) - 2 < 2) {
      local_14 = local_18;
      local_8 = local_10;
      if ((param_3 != *(int *)(lVar5 + 0x10)) || (param_4 != *(int *)(lVar5 + 0x14))) {
        do {
          uVar6 = FUN_ffffff8008201fd0(param_1,&local_8,&local_14);
          if ((int)uVar6 == -2) {
LAB_ffffff8008205878:
            local_8 = local_10;
            local_14 = local_18;
            goto LAB_ffffff8008205888;
          }
          if ((int)uVar6 < 0) goto LAB_ffffff8008205680;
          lVar5 = ((long)local_14 + 2) * 0x20;
          lVar1 = local_8 + lVar5;
          if ((*(int *)(local_8 + lVar5) != *param_2) ||
             (*(int *)(local_8 + (long)local_14 * 0x20 + 0x44) != param_2[1]))
          goto LAB_ffffff8008205878;
        } while ((param_3 != *(int *)(lVar1 + 0x10)) || (param_4 != *(int *)(lVar1 + 0x14)));
      }
      goto LAB_ffffff80082057b4;
    }
  }
  else if (iVar2 != 0) goto LAB_ffffff8008205674;
LAB_ffffff80082056f4:
  uVar4 = FUN_ffffff8008217418(param_1,param_5,0x80000001,param_7,0,0);
  uVar6 = uVar4 & 0xffffffff;
  if ((int)uVar4 != 0) goto LAB_ffffff8008205684;
  goto LAB_ffffff8008205674;
  while( true ) {
    if ((int)uVar6 < 0) goto LAB_ffffff8008205680;
    lVar5 = ((long)local_14 + 2) * 0x20;
    lVar1 = local_8 + lVar5;
    if ((*(int *)(local_8 + lVar5) != *param_2) ||
       (*(int *)(local_8 + (long)local_14 * 0x20 + 0x44) != param_2[1])) goto LAB_ffffff80082056f4;
    if ((param_3 == *(int *)(lVar1 + 0x10)) && (param_4 == *(int *)(lVar1 + 0x14))) break;
LAB_ffffff8008205888:
    local_18 = local_14;
    local_10 = local_8;
    uVar6 = FUN_ffffff80082020e8(param_1,&local_8,&local_14);
    if ((int)uVar6 == -2) goto LAB_ffffff80082056f4;
  }
LAB_ffffff80082057b4:
  local_18 = local_14;
  local_10 = local_8;
  if (((*(long *)(local_8 + 8) != 0) || ((*(ulong *)(local_8 + 0x10) & 1) == 0)) &&
     (uVar6 = FUN_ffffff80082029a0(param_1,local_8), local_10 = uVar6, 0xfffffffffffff000 < uVar6))
  goto LAB_ffffff8008205684;
  uVar6 = local_10;
  lVar5 = (long)local_18;
  lVar1 = local_10 + (lVar5 + 2) * 0x20;
  if (*(long *)(lVar1 + 8) != 0) {
    FUN_ffffff8008151e68();
    *(undefined8 *)(lVar1 + 8) = 0;
  }
  lVar1 = uVar6 + lVar5 * 0x20;
  uVar6 = FUN_ffffff8008217418
                    (param_1,*(undefined4 *)(lVar1 + 0x50),0x80000001,*(undefined4 *)(lVar1 + 0x58),
                     0,0);
  iVar2 = (int)uVar6;
joined_r0xffffff800820581c:
  uVar6 = uVar6 & 0xffffffff;
  if (iVar2 != 0) goto LAB_ffffff8008205684;
  *(undefined4 *)(lVar1 + 0x50) = param_5;
  *(undefined4 *)(lVar1 + 0x54) = param_6;
  *(undefined4 *)(lVar1 + 0x58) = param_7;
LAB_ffffff8008205674:
  uVar6 = FUN_ffffff8008222070(param_1,0);
LAB_ffffff8008205680:
  uVar6 = uVar6 & 0xffffffff;
LAB_ffffff8008205684:
  FUN_ffffff8008681908(param_1 + 1000);
  return uVar6 & 0xffffffff;
}

