// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008543e08
// address: 0xffffff8008543e08
// body: available
// range: 0xffffff8008543e08-0xffffff80085441eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008543e08(long param_1,long param_2,int param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0xc0) <= *(int *)(param_1 + 0xec)) {
    if (*(long *)(*(long *)(param_1 + 0x28) + 0xd0) == 0) {
      return 0;
    }
    if (param_3 <= *(int *)(param_1 + 0xd8)) {
      return 0;
    }
    iVar8 = FUN_ffffff80084c4450(param_1,param_3,1);
    if (iVar8 != 0) {
      return 0;
    }
    if (*(char *)(param_2 + 0x86) < '\0') {
      return 0;
    }
  }
  if ((param_1 != 0) && (((uint)*(undefined8 *)(param_1 + 0x60) >> 10 & 1) != 0)) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e7168,*(undefined4 *)(param_1 + 0x4e4));
  }
  puVar6 = (undefined8 *)sp_el0;
  *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
  lVar1 = tpidr_el1;
  plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x28 + lVar1);
  do {
    cVar7 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
    if (bVar5) {
      *plVar2 = *plVar2 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  iVar8 = *(int *)(puVar6 + 2);
  *(int *)(puVar6 + 2) = iVar8 + -1;
  if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
    iVar8 = *(int *)(param_1 + 0xec);
    if (iVar8 <= *(int *)(param_1 + 0xc0)) goto LAB_ffffff8008543fac;
LAB_ffffff8008543efc:
    if (DAT_ffffff80089c2bc4 != 0) {
      uVar14 = (uint)*(ushort *)(param_1 + 0x588) * 4;
      if (*(uint *)(param_1 + 0x574) < uVar14) {
        uVar14 = *(uint *)(param_1 + 0x574);
      }
      *(uint *)(param_1 + 0x574) = uVar14;
    }
LAB_ffffff8008543f20:
    if (*(int *)(param_1 + 0xc0) <= iVar8) goto LAB_ffffff8008543f2c;
  }
  else {
    iVar8 = *(int *)(param_1 + 0xec);
    if (*(int *)(param_1 + 0xc0) < iVar8) goto LAB_ffffff8008543efc;
LAB_ffffff8008543fac:
    *(undefined1 *)(param_1 + 0x441) = 0;
    if ((((iVar8 < DAT_ffffff80089c2bb8) && ((*(byte *)(param_1 + 0x148) >> 5 & 1) == 0)) &&
        (DAT_ffffff80089c2bc4 == 0)) &&
       (**(long **)(*(long *)(param_1 + 0x28) + 0xd0) <
        **(long **)(*(long *)(param_1 + 0x28) + 0xe8))) {
      iVar8 = *(int *)(param_1 + 0xc0);
      if (DAT_ffffff80089c2bb8 < *(int *)(param_1 + 0xc0)) {
        iVar8 = DAT_ffffff80089c2bb8;
      }
      *(int *)(param_1 + 0xec) = iVar8;
    }
    if (*(int *)(param_1 + 0xc0) <= iVar8) goto LAB_ffffff8008543f20;
    uVar14 = (uint)*(ushort *)(param_1 + 0x588) * 2;
    if (*(uint *)(param_1 + 0x570) < uVar14) {
      uVar14 = *(uint *)(param_1 + 0x570);
    }
    *(uint *)(param_1 + 0x574) = uVar14;
    if (*(int *)(param_1 + 0xc0) <= iVar8) goto LAB_ffffff8008543f2c;
  }
  lVar1 = param_1 + 0x678;
  uVar14 = 0;
  lVar9 = FUN_ffffff8008277c00(lVar1);
  if (lVar9 != 0) {
    do {
      iVar8 = *(int *)(lVar9 + 0xd0);
      iVar13 = *(int *)(lVar9 + 0x28);
      iVar12 = *(int *)(lVar9 + 0x2c);
      lVar10 = lVar9;
      while (lVar10 = FUN_ffffff8008277dd0(lVar10), lVar10 != 0) {
        iVar3 = *(int *)(lVar10 + 0x28);
        if (iVar12 - iVar3 < 0) break;
        iVar4 = *(int *)(lVar10 + 0x2c);
        if (iVar4 - iVar13 < 0) break;
        if (iVar3 - iVar13 < 0) {
          iVar13 = iVar3;
        }
        if (iVar12 - iVar4 < 0) {
          iVar12 = iVar4;
        }
        iVar8 = iVar8 + *(int *)(lVar10 + 0xd0);
      }
      if ((*(int *)(lVar9 + 0xd0) == iVar8) && ((uint)(iVar12 - iVar13) < 0xe80)) {
        uVar14 = uVar14 + iVar8;
        if ((uint)(*(int *)(param_1 + 0xec) >> 3) < uVar14) goto LAB_ffffff80085440e4;
      }
      else {
        FUN_ffffff8008543a18(param_1,0,lVar1,lVar9,lVar10,iVar13,iVar12);
      }
      if (lVar10 == 0) break;
      lVar9 = lVar10;
    } while( true );
  }
  uVar11 = FUN_ffffff8008277c28(lVar1);
  *(undefined8 *)(param_1 + 0x680) = uVar11;
LAB_ffffff80085440e4:
  if (param_1 + 0xa8 != *(long *)(param_1 + 0xa8)) {
    FUN_ffffff8008543a18
              (param_1,param_1 + 0xa8,0,*(long *)(param_1 + 0xa8),0,*(undefined4 *)(param_1 + 0x4e4)
               ,*(undefined4 *)(param_1 + 0x4e0));
  }
  if ((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0) && (0xfff < *(int *)(param_1 + 0xd8))) {
    FUN_ffffff80084c3ca0(param_1);
  }
  if ((*(int *)(param_1 + 0xec) < *(int *)(param_1 + 0xc0)) &&
     (FUN_ffffff8008540ba8(param_1), *(int *)(param_1 + 0xec) < *(int *)(param_1 + 0xc0))) {
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    lVar1 = tpidr_el1;
    plVar2 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x30 + lVar1);
    do {
      cVar7 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar5) {
        *plVar2 = *plVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    iVar8 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    *(undefined4 *)(param_1 + 0x4cc) = 0;
    return 0xffffffff;
  }
LAB_ffffff8008543f2c:
  while ((((*(long *)(*(long *)(param_1 + 0x28) + 0xd0) != 0 && (*(int *)(param_1 + 0xd8) < param_3)
           ) && (iVar8 = FUN_ffffff80084c4450(param_1,param_3,1), iVar8 == 0)) &&
         (-1 < *(char *)(param_2 + 0x86)))) {
    cVar7 = FUN_ffffff8008540ba8(param_1);
    if (cVar7 == '\0') {
      return 0xffffffff;
    }
  }
  return 0;
}

