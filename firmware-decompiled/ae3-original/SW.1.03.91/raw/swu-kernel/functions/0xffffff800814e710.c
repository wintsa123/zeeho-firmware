// 功能：功能未能确认；可见将 0 写入 lVar10 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_ffffff800814e710
// address: 0xffffff800814e710
// body: available
// range: 0xffffff800814e710-0xffffff800814e82b inclusive
// range: 0xffffff800814e830-0xffffff800814e923 inclusive
// range: 0xffffff800814e928-0xffffff800814ea27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800814e710(ulong *param_1,long param_2,ulong param_3,ulong param_4,long param_5)

{
  ulong *puVar1;
  long *plVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  uVar16 = (param_3 & 0xffffffff) << 6 | 0xffffffc000000000;
  FUN_ffffff8008270600(param_5,0,(((ulong)*(ushort *)(param_3 + 0x1a) & 0x7fff) + 0x3f >> 6) << 3);
  FUN_ffffff800814e138(param_2 + 0x18,param_2 + 0x20,param_3,param_5);
  uVar17 = uVar16;
  if (((*(ulong *)(param_2 + 8) & 0x210d00) != 0) &&
     (((uint)*(ulong *)(param_2 + 8) >> 10 & 1) != 0)) {
    uVar17 = uVar16 + (long)*(int *)(param_2 + 0x78);
  }
  uVar13 = (uint)*(ushort *)(param_3 + 0x1a);
  iVar6 = *(int *)(param_2 + 0x18);
  if (uVar17 < uVar16 + (long)(int)((*(ushort *)(param_3 + 0x1a) & 0x7fff) * iVar6)) {
    lVar10 = (long)iVar6;
    do {
      uVar9 = 0;
      if (lVar10 != 0) {
        uVar9 = (long)(uVar17 - uVar16) / lVar10;
      }
      iVar8 = (int)uVar9;
      iVar4 = iVar8 + 0x3f;
      if (-1 < iVar8) {
        iVar4 = iVar8;
      }
      if ((*(ulong *)(param_5 + (long)(iVar4 >> 6) * 8) >> (uVar9 & 0x3f) & 1) == 0) {
        if (*(int *)(param_2 + 0x20) == 0) {
          lVar10 = (long)*(int *)(param_2 + 0x50);
        }
        else {
          lVar10 = (long)*(int *)(param_2 + 0x20) + 8;
        }
        puVar1 = (ulong *)(uVar17 + lVar10 + (param_4 & 0xffffffff) * 0x98);
        uVar15 = param_1[1];
        uVar9 = 0xffffffffffffffff;
        uVar14 = DAT_ffffff80089b6a80 - puVar1[0x12];
        uVar7 = uVar15;
        do {
          uVar3 = uVar9 + (long)((uVar7 - uVar9) + 1) / 2;
          if (uVar7 == uVar3) {
            if (uVar15 < *param_1) {
              uVar9 = param_1[2];
              lVar10 = uVar9 + uVar3 * 0x48;
joined_r0xffffff800814e9e4:
              if (uVar3 < uVar15) {
                FUN_ffffff8008270480(lVar10 + 0x48,lVar10,(uVar15 - uVar3) * 0x48);
                uVar15 = param_1[1];
              }
              param_1[1] = uVar15 + 1;
              *(undefined8 *)(uVar9 + uVar3 * 0x48) = 1;
              uVar9 = *puVar1;
              *(ulong *)(lVar10 + 0x18) = uVar14;
              *(ulong *)(lVar10 + 0x20) = uVar14;
              *(ulong *)(lVar10 + 8) = uVar9;
              *(ulong *)(lVar10 + 0x10) = uVar14;
              *(long *)(lVar10 + 0x28) = (long)*(int *)((long)puVar1 + 0x8c);
              *(long *)(lVar10 + 0x30) = (long)*(int *)((long)puVar1 + 0x8c);
              *(undefined8 *)(lVar10 + 0x38) = 0;
              FUN_ffffff800826f480((int)puVar1[0x11]);
              *(undefined8 *)(lVar10 + 0x40) = 0;
              FUN_ffffff800826f480(0);
            }
            else {
              iVar6 = FUN_ffffff800814e650(param_1,*param_1 << 1,0x2080020);
              if (iVar6 != 0) {
                uVar15 = param_1[1];
                uVar9 = param_1[2];
                lVar10 = uVar9 + uVar3 * 0x48;
                goto joined_r0xffffff800814e9e4;
              }
            }
            uVar13 = (uint)*(ushort *)(param_3 + 0x1a);
            iVar6 = *(int *)(param_2 + 0x18);
            goto LAB_ffffff800814e8e0;
          }
          uVar11 = *puVar1;
          plVar2 = (long *)(param_1[2] + uVar3 * 0x48);
          uVar12 = plVar2[1];
          uVar5 = uVar3;
          if (uVar12 < uVar11 || uVar12 == uVar11) {
            uVar5 = uVar7;
            uVar9 = uVar3;
          }
          uVar7 = uVar5;
        } while (uVar12 != uVar11);
        *plVar2 = *plVar2 + 1;
        if (puVar1[0x12] != 0) {
          plVar2[2] = plVar2[2] + uVar14;
          if (uVar14 < (ulong)plVar2[3]) {
            plVar2[3] = uVar14;
          }
          if ((ulong)plVar2[4] < uVar14) {
            plVar2[4] = uVar14;
          }
          lVar10 = (long)*(int *)((long)puVar1 + 0x8c);
          if (lVar10 < plVar2[5]) {
            plVar2[5] = lVar10;
            lVar10 = (long)*(int *)((long)puVar1 + 0x8c);
          }
          if (plVar2[6] < lVar10) {
            plVar2[6] = lVar10;
          }
          FUN_ffffff800826f480((int)puVar1[0x11],plVar2 + 7);
        }
        FUN_ffffff800826f480(0,plVar2 + 8);
        uVar13 = (uint)*(ushort *)(param_3 + 0x1a);
        iVar6 = *(int *)(param_2 + 0x18);
      }
LAB_ffffff800814e8e0:
      lVar10 = (long)iVar6;
      uVar17 = uVar17 + lVar10;
    } while (uVar17 < uVar16 + (long)(int)((uVar13 & 0x7fff) * iVar6));
  }
  return;
}

