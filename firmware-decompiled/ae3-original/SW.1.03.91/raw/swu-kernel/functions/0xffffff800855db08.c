// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800855db08
// address: 0xffffff800855db08
// body: available
// range: 0xffffff800855db08-0xffffff800855dc5b inclusive
// range: 0xffffff800855dc60-0xffffff800855dd2b inclusive
// range: 0xffffff800855dd30-0xffffff800855dd53 inclusive
// range: 0xffffff800855dd58-0xffffff800855dd9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800855db08(long param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  bool bVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 0x18);
  uVar8 = *(undefined8 *)(param_1 + 200);
  lVar9 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  iVar2 = *(int *)(param_1 + 0x78);
  cVar3 = *(char *)(lVar14 + 0x370);
  *(undefined2 *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2)) =
       *(undefined2 *)(lVar14 + 0x2b8);
  iVar2 = iVar2 - ((int)lVar9 - (int)uVar8);
  uVar6 = *(undefined2 *)(param_2 + 0x30);
  *(ushort *)(lVar9 + 4) = (short)iVar2 * 0x100 | (ushort)((uint)iVar2 >> 8) & 0xff;
  *(undefined2 *)(lVar9 + 6) = 0;
  *(undefined2 *)(lVar9 + 2) = uVar6;
  if (cVar3 == '\0') {
    if (((*(byte *)(lVar14 + 0x148) >> 2 & 1) == 0) ||
       (*(short *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 2) != 0)) {
      if ((*(byte *)(param_1 + 0x89) & 3) != 3) {
        uVar7 = FUN_ffffff8008298de8
                          (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2),8,
                           *(undefined4 *)(param_1 + 0x8c));
        plVar10 = *(long **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8);
        while (plVar10 != (long *)0x0) {
          puVar1 = (uint *)((long)plVar10 + 0x8c);
          plVar10 = (long *)*plVar10;
          uVar7 = uVar7 + *puVar1;
          if (uVar7 < *puVar1) {
            uVar7 = uVar7 + 1;
          }
        }
        goto LAB_ffffff800855dbb4;
      }
      FUN_ffffff800855d8c0(param_1,*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c));
    }
    else {
      *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    }
    uVar8 = FUN_ffffff8008533568(*(undefined8 *)(lVar14 + 0x30),param_1);
    if ((int)uVar8 != 0) goto LAB_ffffff800855dc98;
LAB_ffffff800855dd58:
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar13 = tpidr_el1;
    lVar9 = *(long *)(*(long *)(lVar14 + 0x30) + 0x198);
  }
  else {
    lVar13 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
    lVar11 = lVar13 - *(long *)(param_1 + 200);
    uVar7 = *(int *)(param_1 + 0x78) - (int)lVar11;
    if (((*(byte *)(*(long *)(param_1 + 0x18) + 0x370) >> 1 & 1) != 0) &&
       (uVar4 = *(ushort *)(*(long *)(param_1 + 0x18) + 0x36c), (int)(uint)uVar4 < (int)uVar7)) {
      if (uVar4 != 0) {
        uVar7 = (uint)uVar4;
      }
      *(ushort *)(lVar13 + 4) = uVar4 >> 8 | uVar4 << 8;
    }
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    uVar7 = FUN_ffffff80084cbbf8(param_1,lVar11,uVar7,0);
LAB_ffffff800855dbb4:
    uVar7 = FUN_ffffff8008298e28
                      (*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),iVar2,
                       *(undefined1 *)(lVar14 + 0x149),uVar7);
    uVar7 = ~((uVar7 >> 0x10 | uVar7 << 0x10) + uVar7 >> 0x10);
    uVar6 = (undefined2)uVar7;
    if ((uVar7 & 0xffff) == 0) {
      uVar6 = 0xffff;
    }
    *(undefined2 *)(lVar9 + 6) = uVar6;
    uVar8 = FUN_ffffff8008533568(*(undefined8 *)(lVar14 + 0x30),param_1);
    if ((int)uVar8 != 0) {
LAB_ffffff800855dc98:
      if ((int)uVar8 != -0x69) {
        return uVar8;
      }
      if ((*(byte *)(lVar14 + 0x2d0) & 1) != 0) {
        return uVar8;
      }
      puVar12 = (undefined8 *)sp_el0;
      *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
      if (cVar3 == '\0') {
        lVar13 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(lVar14 + 0x30) + 0x198) + 0x30;
      }
      else {
        lVar13 = tpidr_el1;
        lVar9 = *(long *)(*(long *)(lVar14 + 0x30) + 0x1a0) + 0x30;
      }
      goto LAB_ffffff800855dc14;
    }
    if (cVar3 == '\0') goto LAB_ffffff800855dd58;
    puVar12 = (undefined8 *)sp_el0;
    *(int *)(puVar12 + 2) = *(int *)(puVar12 + 2) + 1;
    lVar13 = tpidr_el1;
    lVar9 = *(long *)(*(long *)(lVar14 + 0x30) + 0x1a0);
  }
  lVar9 = lVar9 + 0x20;
LAB_ffffff800855dc14:
  plVar10 = (long *)(lVar9 + lVar13);
  do {
    cVar3 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar5) {
      *plVar10 = *plVar10 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  iVar2 = *(int *)(puVar12 + 2);
  *(int *)(puVar12 + 2) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (((uint)*puVar12 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return 0;
}

