// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 0x2da 处的操作。
// rea decompile_all
// name: FUN_ffffff80086123a8
// address: 0xffffff80086123a8
// body: available
// range: 0xffffff80086123a8-0xffffff8008612583 inclusive
// range: 0xffffff8008612588-0xffffff80086125f3 inclusive
// range: 0xffffff80086125f8-0xffffff800861264b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086123a8(long param_1)

{
  byte bVar1;
  uint uVar2;
  short *psVar3;
  long *plVar4;
  char cVar5;
  ushort uVar6;
  ushort uVar7;
  undefined2 uVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  undefined8 local_18;
  long lStack_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(param_1 + 0xa8) >> 4 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0xbb) != '\0' && *(char *)(param_1 + 0xbb) != '\t') {
    return;
  }
  psVar3 = (short *)(param_1 + 0x2d8);
  do {
    plVar4 = (long *)(param_1 + 0x298);
LAB_ffffff80086123f4:
    do {
      do {
        uVar6 = *(ushort *)(param_1 + 0x2d8);
        if (uVar6 == 0xffff) {
          return;
        }
        uVar11 = (ulong)(uVar6 & *(ushort *)(param_1 + 0x2dc));
        *psVar3 = *(short *)(*(long *)(param_1 + 0x2e0) + uVar11 * 2);
        *(undefined2 *)(*(long *)(param_1 + 0x2e0) + uVar11 * 2) = 0xffff;
        if (*psVar3 == -0x8000) {
          *psVar3 = -1;
          *(undefined2 *)(param_1 + 0x2da) = 0xffff;
        }
        plVar13 = (long *)*plVar4;
      } while (plVar4 == plVar13);
      uVar7 = *(ushort *)((long)plVar13 + 0x34);
      while (uVar7 != uVar6) {
        plVar13 = (long *)*plVar13;
        if (plVar4 == plVar13) goto LAB_ffffff80086123f4;
        uVar7 = *(ushort *)((long)plVar13 + 0x34);
      }
    } while (plVar13 == (long *)0x0);
    bVar1 = *(char *)((long)plVar13 + 0x36) + 1;
    *(byte *)((long)plVar13 + 0x36) = bVar1;
    lVar12 = plVar13[6];
    lStack_10 = plVar13[7];
    local_8 = plVar13[8];
    if (*(byte *)(param_1 + 0x8e) < bVar1 && *(byte *)(param_1 + 0x8e) != 0) {
      local_18 = lVar12;
      FUN_ffffff8008611618(param_1,0x68);
      uVar11 = 0;
      if (*(short *)(param_1 + 0x2d8) == -1) {
        return;
      }
      do {
        uVar2 = (int)uVar11 + 1;
        *(undefined2 *)(*(long *)(param_1 + 0x2e0) + uVar11 * 2) = 0xffff;
        uVar11 = (ulong)(ushort)uVar2;
      } while ((uVar2 & 0xffff) <= (uint)*(ushort *)(param_1 + 0x2dc));
      goto LAB_ffffff8008612564;
    }
    local_18._4_4_ = (undefined4)((ulong)lVar12 >> 0x20);
    local_18._0_4_ = CONCAT22(*(undefined2 *)(param_1 + 0xc4),(short)lVar12);
    iVar9 = FUN_ffffff800826f4f0(7,param_1 + 0xa8);
    if (iVar9 == 0) {
      local_18 = local_18 & 0xfffffffffffffffb;
    }
    else {
      local_18 = local_18 | 4;
    }
    if (((*(byte *)((long)plVar13 + 0x86) & 1) == 0) ||
       ((*(uint *)(plVar13[0x18] + (ulong)*(uint *)((long)plVar13 + 0xbc) + 0x20) & 0xffff) == 1)) {
      lVar12 = FUN_ffffff80084ca6c8(plVar13,0x24000c0);
    }
    else {
      lVar12 = FUN_ffffff80084ce4e8(plVar13,0x24000c0);
    }
    if (lVar12 == 0) {
      if (*(short *)(param_1 + 0x2d8) == -1) {
        return;
      }
      uVar11 = 0;
      do {
        uVar2 = (int)uVar11 + 1;
        *(undefined2 *)(*(long *)(param_1 + 0x2e0) + uVar11 * 2) = 0xffff;
        uVar11 = (ulong)(ushort)uVar2;
      } while ((uVar2 & 0xffff) <= (uint)*(ushort *)(param_1 + 0x2dc));
LAB_ffffff8008612564:
      *(undefined2 *)(param_1 + 0x2d8) = 0xffff;
      *(undefined2 *)(param_1 + 0x2da) = 0xffff;
      return;
    }
    if (((uint)*(undefined8 *)(param_1 + 0xb0) >> 4 & 1) == 0) {
      uVar8 = FUN_ffffff800860fbf0(&local_18);
      *(undefined2 *)(*(long *)(lVar12 + 200) + 4) = uVar8;
      cVar5 = *(char *)(param_1 + 0x86);
    }
    else {
      uVar10 = FUN_ffffff800860fb78(&local_18);
      *(undefined4 *)(*(long *)(lVar12 + 200) + 4) = uVar10;
      cVar5 = *(char *)(param_1 + 0x86);
    }
    if (cVar5 == '\x01') {
      uVar8 = FUN_ffffff800828b560(0,*(undefined8 *)(lVar12 + 200),*(int *)(lVar12 + 0x78) + -2);
      *(undefined2 *)(*(long *)(lVar12 + 0xc0) + (ulong)*(uint *)(lVar12 + 0xb8) + -2) = uVar8;
    }
    FUN_ffffff80086118c0(param_1,lVar12);
    *(undefined2 *)(param_1 + 200) = *(undefined2 *)(param_1 + 0xc4);
  } while( true );
}

