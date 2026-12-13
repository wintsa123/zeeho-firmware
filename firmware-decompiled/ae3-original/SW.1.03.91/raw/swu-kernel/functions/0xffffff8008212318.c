// 功能：功能未能确认；可见将 param_3 写入 plVar9 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff8008212318
// address: 0xffffff8008212318
// body: available
// range: 0xffffff8008212318-0xffffff80082125b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008212318(long param_1,long param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long *plVar13;
  int *piVar14;
  undefined8 uVar15;
  
  FUN_ffffff8008014090();
  lVar1 = param_2 + (long)(int)param_3 * 0x10;
  iVar5 = *(int *)(lVar1 + 0x28);
  uVar6 = *(undefined4 *)(lVar1 + 0x2c);
  uVar15 = *(undefined8 *)(param_1 + 0xcd0);
  plVar9 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x2408040,0xa8);
  if (plVar9 == (long *)0x0) {
    return -0xc;
  }
  if (iVar5 == 0) {
    if ((*(byte *)(param_1 + 0x3e0) & 1) != 0) {
      uVar10 = *(uint *)(param_2 + 0x20);
      iVar8 = *(int *)(param_1 + 0xc74) + -1;
      if (iVar8 < 1) {
        uVar12 = 0;
      }
      else {
        iVar11 = 0;
        uVar12 = 0;
        do {
          iVar11 = iVar11 + 1;
          uVar4 = uVar10 & 3;
          uVar10 = (int)uVar10 >> 2;
          uVar12 = uVar4 | uVar12 << 2;
        } while (iVar11 != iVar8);
        uVar12 = uVar12 << 2;
      }
      *(uint *)(plVar9 + 4) = param_3 | uVar12;
    }
    plVar13 = plVar9 + 5;
    do {
      plVar3 = plVar13 + 4;
      *(undefined4 *)plVar13 = *(undefined4 *)(param_1 + 0x984);
      uVar7 = FUN_ffffff80082152d8(param_1,plVar13);
      *(undefined4 *)(plVar13 + 1) = uVar7;
      plVar13 = plVar3;
    } while (plVar9 + 0x15 != plVar3);
  }
  else {
    iVar8 = FUN_ffffff80081ffc08(param_1,iVar5,uVar15,uVar6,*(undefined4 *)(param_1 + 0xc60),1);
    if (iVar8 != 0) goto LAB_ffffff800821250c;
    iVar8 = FUN_ffffff8008212200(param_1,uVar15,plVar9);
    if (iVar8 != 0) goto LAB_ffffff800821250c;
  }
  iVar8 = FUN_ffffff80082115d8(param_1,plVar9,param_2,param_3);
  if (iVar8 == 0) {
    if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
      uVar10 = *(uint *)(param_2 + 0x20);
      iVar5 = *(int *)(param_1 + 0xc74) + -1;
      if (iVar5 < 1) {
        uVar12 = 0;
      }
      else {
        iVar8 = 0;
        uVar12 = 0;
        do {
          iVar8 = iVar8 + 1;
          uVar4 = uVar10 & 3;
          uVar10 = (int)uVar10 >> 2;
          uVar12 = uVar4 | uVar12 << 2;
        } while (iVar8 != iVar5);
        uVar12 = uVar12 << 2;
      }
      uVar12 = param_3 | uVar12;
      *(uint *)(plVar9 + 4) = uVar12;
    }
    else {
      uVar12 = *(uint *)(plVar9 + 4);
    }
    *(long **)(lVar1 + 0x30) = plVar9;
    *plVar9 = param_2;
    iVar5 = *(int *)(param_1 + 0x948);
    iVar8 = *(int *)(param_1 + 0x994);
    *(uint *)(plVar9 + 3) = param_3;
    iVar5 = iVar5 + uVar12 * 4;
    piVar14 = (int *)((long)plVar9 + 0x34);
    iVar11 = iVar5;
    do {
      iVar2 = iVar11 + 1;
      if (iVar8 <= iVar11) break;
      *piVar14 = iVar11;
      piVar14 = piVar14 + 8;
      iVar11 = iVar2;
    } while (iVar2 != iVar5 + 4);
    *(int *)(param_1 + 0xc78) = *(int *)(param_1 + 0xc78) + 1;
    FUN_ffffff8008211cd0(param_1,*(undefined8 *)(lVar1 + 0x30));
    return *(long *)(lVar1 + 0x30);
  }
LAB_ffffff800821250c:
  FUN_ffffff80082239b8(param_1,s_error__d_reading_pnode_at__d__d_ffffff800879f228,iVar8,iVar5,uVar6)
  ;
  FUN_ffffff80082218d8(param_1,plVar9,param_2,param_3);
  FUN_ffffff8008271810();
  uVar10 = *(uint *)(param_2 + 0x20);
  iVar5 = *(int *)(param_1 + 0xc74) + -1;
  if (iVar5 < 1) {
    uVar12 = 0;
  }
  else {
    iVar11 = 0;
    uVar12 = 0;
    do {
      iVar11 = iVar11 + 1;
      uVar4 = uVar10 & 3;
      uVar10 = (int)uVar10 >> 2;
      uVar12 = uVar4 | uVar12 << 2;
    } while (iVar11 != iVar5);
  }
  FUN_ffffff80082239b8(param_1,s_calc_num___d_ffffff800879f248,param_3 | uVar12 << 2);
  FUN_ffffff8008151e68(plVar9);
  return (long)iVar8;
}

