// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083bc9b8
// address: 0xffffff80083bc9b8
// body: available
// range: 0xffffff80083bc9b8-0xffffff80083bca9b inclusive
// range: 0xffffff80083bcaa0-0xffffff80083bcb63 inclusive
// range: 0xffffff80083bcb68-0xffffff80083bcc5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083bc9b8(undefined8 param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  ulong uVar13;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0 || 0x1000 < param_3) {
    return 0xffffffffffffffea;
  }
  lVar8 = FUN_ffffff8008109950(0x24000c0,0);
  if (lVar8 == 0) {
    return 0xfffffffffffffff4;
  }
  lVar10 = sp_el0;
  bVar2 = CARRY8(param_2,param_3);
  uVar13 = param_2 + param_3;
  uVar1 = 0;
  if (!bVar2 || uVar13 == 0) {
    uVar1 = *(ulong *)(lVar10 + 8);
  }
  if (bVar2) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar9 = param_3;
  if (!CARRY8(uVar13,~uVar1) && !CARRY8(uVar13 + ~uVar1,(ulong)bVar2) || uVar13 == uVar1 + !bVar2) {
    uVar9 = FUN_ffffff800826f680(lVar8,param_2);
  }
  if (uVar9 != 0) {
    uVar13 = 0xfffffffffffffff2;
    FUN_ffffff8008270600(lVar8 + (param_3 - uVar9),0);
    goto LAB_ffffff80083bca74;
  }
  if (param_3 == 0x1000) {
    uVar13 = 0xffffffffffffffea;
    if (*(char *)(lVar8 + 0xfff) != '\0') goto LAB_ffffff80083bca74;
  }
  else {
    *(undefined1 *)(lVar8 + param_3) = 0;
  }
  iVar3 = FUN_ffffff8008270a20(s_scsi_add_single_device_ffffff80087c1598,lVar8,0x16);
  if (iVar3 == 0) {
    local_8 = lVar8 + 0x17;
    uVar4 = FUN_ffffff8008279898(local_8,&local_8,0);
    uVar5 = FUN_ffffff8008279898(local_8 + 1,&local_8,0);
    uVar6 = FUN_ffffff8008279898(local_8 + 1,&local_8,0);
    uVar7 = FUN_ffffff8008279898(local_8 + 1,&local_8,0);
    lVar10 = FUN_ffffff80083ae058(uVar4);
    if (lVar10 == 0) {
LAB_ffffff80083bcc58:
      uVar13 = 0xfffffffffffffffa;
      goto LAB_ffffff80083bca74;
    }
    pcVar12 = *(code **)(*(long *)(lVar10 + 200) + 0x138);
    if (pcVar12 == (code *)0x0) {
      iVar3 = FUN_ffffff80083b8a58(lVar10,uVar5,uVar6,uVar7,2);
    }
    else {
      iVar3 = (*pcVar12)();
    }
  }
  else {
    uVar13 = 0xffffffffffffffea;
    iVar3 = FUN_ffffff8008270a20(s_scsi_remove_single_device_ffffff80087c15b0,lVar8,0x19);
    if (iVar3 != 0) goto LAB_ffffff80083bca74;
    local_8 = lVar8 + 0x1a;
    uVar4 = FUN_ffffff8008279898(local_8,&local_8,0);
    uVar5 = FUN_ffffff8008279898(local_8 + 1,&local_8,0);
    uVar6 = FUN_ffffff8008279898(local_8 + 1,&local_8,0);
    uVar7 = FUN_ffffff8008279898(local_8 + 1,&local_8,0);
    lVar10 = FUN_ffffff80083ae058(uVar4);
    if (lVar10 == 0) goto LAB_ffffff80083bcc58;
    lVar11 = FUN_ffffff80083ac420(lVar10,uVar5,uVar6,uVar7);
    if (lVar11 == 0) {
      iVar3 = -6;
    }
    else {
      FUN_ffffff80083bb318();
      iVar3 = 0;
      FUN_ffffff80083ac4e0(lVar11);
    }
  }
  FUN_ffffff80083ade20(lVar10);
  uVar13 = (long)iVar3;
  if (iVar3 == 0) {
    uVar13 = param_3;
  }
LAB_ffffff80083bca74:
  FUN_ffffff8008107a28(lVar8,0);
  return uVar13;
}

