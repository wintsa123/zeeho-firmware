// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085a8fc8
// address: 0xffffff80085a8fc8
// body: available
// range: 0xffffff80085a8fc8-0xffffff80085a91eb inclusive
// range: 0xffffff80085a91f0-0xffffff80085a91f3 inclusive
// range: 0xffffff80085a91f8-0xffffff80085a91ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80085a8fc8
          (long param_1,long *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 uVar7;
  long lVar8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar8 = *param_2;
  if (((*(int *)(param_1 + 0x7c) != 0) ||
      (*(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) < 0x20)) ||
     (piVar6 = (int *)FUN_ffffff800850eb20(param_1,param_3,param_4,param_5,0x10,param_6),
     piVar6 == (int *)0x0)) {
    return 0xffffffa6;
  }
  *(undefined1 *)((long)piVar6 + 0x11) = 0;
  *(undefined1 *)(piVar6 + 4) = 10;
  *(undefined2 *)((long)piVar6 + 0x12) = *(undefined2 *)(lVar8 + 0x244);
  piVar6[5] = *(int *)(lVar8 + 0x128);
  iVar4 = FUN_ffffff80084d93e0(lVar8);
  piVar6[6] = iVar4;
  piVar6[7] = 0;
  iVar4 = FUN_ffffff8008270990(lVar8);
  iVar4 = FUN_ffffff8008298b38(param_1,3,iVar4 + 1,lVar8);
  if ((iVar4 == 0) &&
     ((*(char *)(lVar8 + 0x26f) == '\0' ||
      (iVar4 = FUN_ffffff8008298b38
                         (param_1,1,*(char *)(lVar8 + 0x26f),*(undefined8 *)(lVar8 + 0x318)),
      iVar4 == 0)))) {
    local_4 = *(undefined4 *)(lVar8 + 0x240);
    iVar4 = FUN_ffffff8008298b38(param_1,4,4,&local_4);
    if (iVar4 == 0) {
      iVar4 = *(int *)(lVar8 + 0x128);
      iVar5 = FUN_ffffff80084d8cb8(lVar8);
      if (iVar4 != iVar5) {
        local_4 = FUN_ffffff80084d8cb8(lVar8);
        iVar4 = FUN_ffffff8008298b38(param_1,5,4,&local_4);
        if (iVar4 != 0) goto LAB_ffffff80085a9088;
      }
      uVar7 = 2;
      if ((*(ulong *)(lVar8 + 0x48) & 1) != 0) {
        uVar7 = *(undefined1 *)(lVar8 + 0x23c);
      }
      local_4 = CONCAT31(local_4._1_3_,uVar7);
      iVar4 = FUN_ffffff8008298b38(param_1,0x10,1,&local_4);
      if (iVar4 == 0) {
        uVar2 = *(uint *)(param_1 + 0xb8);
        lVar8 = *(long *)(param_1 + 0xc0);
        iVar4 = FUN_ffffff8008298b38(param_1,0xc,0,0);
        if (((-1 < iVar4) && (lVar1 = lVar8 + (ulong)uVar2, lVar1 != 0)) &&
           (iVar4 = FUN_ffffff80085a8c68(param_1,param_2,0), -1 < iVar4)) {
          *(short *)(lVar8 + (ulong)uVar2) =
               ((short)*(undefined8 *)(param_1 + 0xc0) + (short)*(undefined4 *)(param_1 + 0xb8)) -
               (short)lVar1;
          *piVar6 = ((int)*(undefined8 *)(param_1 + 0xc0) + *(int *)(param_1 + 0xb8)) - (int)piVar6;
          return 0;
        }
      }
    }
  }
LAB_ffffff80085a9088:
  if (piVar6 < *(int **)(param_1 + 200)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a91f4);
    (*pcVar3)();
  }
  FUN_ffffff80084cc680(param_1,(int)piVar6 - (int)*(int **)(param_1 + 200));
  return 0xffffffa6;
}

