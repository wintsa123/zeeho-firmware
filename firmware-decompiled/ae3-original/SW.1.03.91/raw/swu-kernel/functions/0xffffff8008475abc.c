// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008475abc
// address: 0xffffff8008475abc
// body: available
// range: 0xffffff8008475abc-0xffffff8008475ba3 inclusive
// range: 0xffffff8008475ba8-0xffffff8008475bff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008475abc(long param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulong uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar11 = *(long *)(param_1 + 0x18);
  uVar9 = *(ulong *)(param_2 + 2);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_ffffff8008681d60(lVar11 + 0x80);
  if (uVar9 == 0) {
    uVar8 = 0;
    *param_2 = *(int *)(lVar11 + 0xe0);
  }
  else {
    iVar3 = *param_2;
    if (iVar3 == 0) {
      uVar8 = 0xffffffea;
    }
    else {
      plVar12 = (long *)(lVar11 + 0xa8);
      plVar7 = (long *)*plVar12;
      iVar10 = 0;
      if (plVar12 != plVar7) {
        lVar4 = sp_el0;
        do {
          FUN_ffffff8008278580(&local_38,plVar7[7],0x20);
          uStack_20 = uStack_20 & 0xffffffffffffff;
          local_18 = CONCAT44((int)plVar7[6],(int)plVar7[3]);
          bVar5 = 0xffffffffffffffcb < uVar9;
          uVar1 = uVar9 + 0x34;
          uVar2 = 0;
          if (!bVar5 || uVar1 == 0) {
            uVar2 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            uVar1 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) &&
              uVar1 != uVar2 + !bVar5) {
LAB_ffffff8008475b7c:
            uVar8 = 0xfffffff2;
            goto LAB_ffffff8008475b80;
          }
          iVar10 = iVar10 + 1;
          lVar6 = FUN_ffffff800826fd00(uVar9,&local_38);
          if (lVar6 != 0) goto LAB_ffffff8008475b7c;
        } while ((iVar10 < iVar3) &&
                (plVar7 = (long *)*plVar7, uVar9 = uVar9 + 0x34, plVar12 != plVar7));
      }
      uVar8 = 0xffffffea;
      *param_2 = iVar10;
    }
  }
LAB_ffffff8008475b80:
  FUN_ffffff8008071a08(lVar11 + 0x80);
  return uVar8;
}

