// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084fb7b8
// address: 0xffffff80084fb7b8
// body: available
// range: 0xffffff80084fb7b8-0xffffff80084fb84b inclusive
// range: 0xffffff80084fb850-0xffffff80084fb8a3 inclusive
// range: 0xffffff80084fb8a8-0xffffff80084fb983 inclusive
// range: 0xffffff80084fb988-0xffffff80084fb9bb inclusive
// range: 0xffffff80084fb9c0-0xffffff80084fb9f3 inclusive
// range: 0xffffff80084fb9fc-0xffffff80084fba17 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80084fb7b8(long param_1,uint param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  uVar1 = (uint)*(ushort *)(*(long *)(param_1 + 0x20) + 0x246) +
          *(int *)(*(long *)(param_1 + 0x20) + 0x240);
  iVar2 = (int)*(undefined8 *)(param_1 + 0xc0);
  iVar5 = (int)*(undefined8 *)(param_1 + 200);
  if (*(ushort *)(param_1 + 0xb2) == 0xffff) {
    uVar4 = (iVar2 + (uint)*(ushort *)(param_1 + 0xb4)) - iVar5;
    if ((*(byte *)(param_1 + 0x89) & 3) != 3) goto LAB_ffffff80084fb820;
LAB_ffffff80084fb868:
    if ((param_3 != 0 || uVar1 < param_2) ||
        param_2 < ((uint)*(ushort *)(param_1 + 0x8c) - (iVar5 - iVar2)) +
                  (uint)*(ushort *)(param_1 + 0x8e) + 2) {
      return -0x16;
    }
  }
  else {
    uVar4 = (iVar2 + (uint)*(ushort *)(param_1 + 0xb2)) - iVar5;
    if ((*(byte *)(param_1 + 0x89) & 3) == 3) goto LAB_ffffff80084fb868;
LAB_ffffff80084fb820:
    if ((param_3 != 0 || uVar1 < param_2) || param_2 < uVar4) {
      return -0x16;
    }
  }
  if ((*(byte *)(param_1 + 0x8a) & 1) != 0) {
    return -0x20c;
  }
  iVar5 = FUN_ffffff80084cd8c0(param_1,*(undefined4 *)(param_1 + 0x78));
  if (iVar5 != 0) {
LAB_ffffff80084fb908:
    lVar6 = (long)iVar5;
    goto LAB_ffffff80084fb90c;
  }
  uVar1 = *(uint *)(param_1 + 0x78);
  if (uVar1 < param_2) {
    if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    uVar4 = param_2 - uVar1;
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar7 = *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8);
      if (uVar7 < uVar4) goto LAB_ffffff80084fb9cc;
    }
    else {
      uVar7 = 0;
LAB_ffffff80084fb9cc:
      iVar5 = FUN_ffffff80084ccbc8(param_1,0,uVar4 - uVar7,0x2080020);
      if (iVar5 != 0) goto LAB_ffffff80084fb908;
      if (*(int *)(param_1 + 0x7c) != 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fb9f4);
        (*pcVar3)();
      }
    }
    *(uint *)(param_1 + 0x78) = param_2;
    *(uint *)(param_1 + 0xb8) =
         param_2 + ((int)*(long *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0));
    FUN_ffffff8008270600(*(long *)(param_1 + 200) + (ulong)uVar1,0,uVar4);
LAB_ffffff80084fb8c8:
    lVar6 = *(long *)(param_1 + 0xc0);
  }
  else {
    if (uVar1 <= param_2) goto LAB_ffffff80084fb8c8;
    if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    if (*(int *)(param_1 + 0x7c) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084fba18);
      (*pcVar3)();
    }
    lVar6 = *(long *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0x78) = param_2;
    *(uint *)(param_1 + 0xb8) = param_2 + ((int)*(undefined8 *)(param_1 + 200) - (int)lVar6);
  }
  lVar6 = lVar6 + (ulong)*(uint *)(param_1 + 0xbc);
  if (*(short *)(lVar6 + 2) == 0) {
    lVar6 = 0;
  }
  else {
    *(undefined2 *)(lVar6 + 2) = 0;
    lVar6 = 0;
    *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 4) = 0;
    *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 6) = 0;
  }
LAB_ffffff80084fb90c:
  *(ulong *)(param_1 + 0x48) =
       *(long *)(param_1 + 200) + (ulong)(uint)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c))
  ;
  return lVar6;
}

