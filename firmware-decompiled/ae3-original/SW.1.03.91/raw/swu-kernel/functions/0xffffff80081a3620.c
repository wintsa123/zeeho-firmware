// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80081a3620
// address: 0xffffff80081a3620
// body: available
// range: 0xffffff80081a3620-0xffffff80081a3803 inclusive
// range: 0xffffff80081a3808-0xffffff80081a3843 inclusive
// range: 0xffffff80081a3848-0xffffff80081a3853 inclusive
// range: 0xffffff80081a3858-0xffffff80081a38a3 inclusive
// range: 0xffffff80081a38a8-0xffffff80081a38db inclusive
// range: 0xffffff80081a38e0-0xffffff80081a38eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a3620(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar8 = param_2[1];
  uStack_8 = *param_2;
  lVar9 = *(long *)(param_1 + 0x80);
  local_10 = param_2;
  FUN_ffffff8008184a18
            (param_1,s__i__i__u__u_ffffff8008799518,*(undefined4 *)((long)param_2 + 0x104),
             *(undefined4 *)(param_2[-2] + 0x124),*(uint *)(lVar8 + 0x10) >> 0x14,
             *(uint *)(lVar8 + 0x10) & 0xfffff);
  pcVar7 = *(code **)(*(long *)(lVar8 + 0x30) + 0xa8);
  if (pcVar7 == (code *)0x0) {
    FUN_ffffff8008184c98(param_1,*param_2,&LAB_ffffff800878de98);
  }
  else {
    iVar2 = (*pcVar7)(param_1,*param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  lVar9 = lVar9 + 8;
  FUN_ffffff8008183af8(param_1,0x20);
  iVar2 = FUN_ffffff80081855e0(param_1,&local_10,lVar9,&LAB_ffffff800878de98);
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((*(uint *)(param_2 + 2) >> 6 & 1) == 0) {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff8008799508);
    FUN_ffffff80081a3430(param_1,param_2 + 2);
    uVar1 = *(uint *)(param_2 + 2);
  }
  else {
    FUN_ffffff8008184d80(param_1,&DAT_ffffff8008799500);
    FUN_ffffff80081a3430(param_1,param_2 + 2);
    uVar1 = *(uint *)(param_2 + 2);
  }
  if ((uVar1 >> 0xc & 1) != 0) {
    FUN_ffffff8008184a18(param_1,s_shared__i_ffffff8008799528,*(undefined4 *)(param_2 + 0x21));
  }
  if (param_2[0x18] != 0) {
    iVar2 = *(int *)(param_2[0x18] + 0x128);
    iVar3 = FUN_ffffff800818f568(param_2 + -4,lVar9);
    FUN_ffffff8008184a18(param_1,s_master__i_ffffff8008799538,iVar2);
    if (iVar3 != 0 && iVar2 != iVar3) {
      FUN_ffffff8008184a18(param_1,s_propagate_from__i_ffffff8008799548,iVar3);
    }
  }
  if ((*(uint *)(param_2 + 2) >> 0xd & 1) != 0) {
    FUN_ffffff8008184d80(param_1,s_unbindable_ffffff8008799560);
  }
  FUN_ffffff8008184d80(param_1,&DAT_ffffff8008799570);
  FUN_ffffff80081a31c0(param_1,*(undefined8 *)(lVar8 + 0x28),lVar8 + 0x498);
  FUN_ffffff8008183af8(param_1,0x20);
  pcVar7 = *(code **)(*(long *)(lVar8 + 0x30) + 0xa0);
  if (pcVar7 == (code *)0x0) {
    puVar6 = (undefined1 *)param_2[0xd];
    if (puVar6 == (undefined1 *)0x0) {
      puVar6 = &LAB_ffffff800878b3c8;
    }
    FUN_ffffff80081848a0(param_1,puVar6,&LAB_ffffff800878de98);
    uVar4 = *(ulong *)(lVar8 + 0x50);
  }
  else {
    iVar2 = (*pcVar7)(param_1,*param_2);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar4 = *(ulong *)(lVar8 + 0x50);
  }
  if ((uVar4 & 1) == 0) {
    puVar5 = &DAT_ffffff8008799508;
  }
  else {
    puVar5 = &DAT_ffffff8008799500;
  }
  FUN_ffffff8008184d80(param_1,puVar5);
  iVar2 = FUN_ffffff80081a33c0(param_1,lVar8 + 0x50);
  if (iVar2 == 0) {
    pcVar7 = *(code **)(*(long *)(lVar8 + 0x30) + 0x98);
    if (pcVar7 == (code *)0x0) {
      pcVar7 = *(code **)(*(long *)(lVar8 + 0x30) + 0x90);
      if (pcVar7 != (code *)0x0) {
        iVar2 = (*pcVar7)(param_1,*param_2);
      }
    }
    else {
      iVar2 = (*pcVar7)(param_2,param_1,*param_2);
    }
    FUN_ffffff8008183af8(param_1,10);
  }
  return iVar2;
}

