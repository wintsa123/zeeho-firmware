// 功能：功能未能确认；可见将 0xffffff80 写入 puVar12 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff8008106118
// address: 0xffffff8008106118
// body: available
// range: 0xffffff8008106118-0xffffff8008106397 inclusive
// range: 0xffffff8008106434-0xffffff8008106463 inclusive
// range: 0xffffff8008106468-0xffffff800810650b inclusive
// range: 0xffffff8008106510-0xffffff8008106543 inclusive
// range: 0xffffff8008106548-0xffffff800810656f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008106118(long param_1,int param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  ulong *puVar3;
  ulong *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  uint uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  int iVar16;
  int iVar17;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x500);
  lVar7 = *(long *)(param_1 + 0x70);
  if (0 < DAT_ffffff80089b84b8) {
    FUN_ffffff800811fc40(*(undefined8 *)(param_1 + 0x38),7,-DAT_ffffff80089b84b8);
  }
  if (param_2 == 0) {
LAB_ffffff8008106434:
    FUN_ffffff8008683fb8(param_1 + 0x500);
    return;
  }
  iVar16 = 0;
  iVar17 = 0;
  do {
    do {
      iVar17 = iVar17 + 1;
      iVar16 = iVar16 + 1;
      if (iVar17 == 3) {
        iVar17 = 0;
      }
      lVar6 = ((long)iVar17 + 1) * 0x10;
      plVar2 = (long *)(param_3 + lVar6);
    } while (plVar2 == *(long **)(param_3 + lVar6));
    if (iVar16 == 3) {
      iVar16 = param_2;
    }
    do {
      plVar15 = (long *)plVar2[1];
      puVar12 = (ulong *)(plVar15 + -4);
      lVar6 = *plVar15;
      plVar14 = (long *)plVar15[1];
      *(long **)(lVar6 + 8) = plVar14;
      *plVar14 = lVar6;
      *plVar15 = (long)&DAT_dead000000000100;
      plVar15[1] = (long)&DAT_dead000000000200;
      iVar5 = (int)plVar15[-2];
      if (lVar7 != 0) {
        iVar5 = FUN_ffffff8008106098
                          (puVar12,(long)(plVar15 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x81ffffffc)
                                   >> 6,2,7);
      }
      if (((int)plVar15[-1] == -1) &&
         ((plVar15[-3] == 0 && (plVar15[-4] & 0x62f261U) == 0) && *(int *)((long)plVar15 + -4) == 0)
         ) {
        lVar6 = DAT_ffffff80087f04b0 >> 0xc;
        if ((iVar5 != 5) && (FUN_ffffff800811fb78(param_1,0,1), iVar5 == 4)) {
          FUN_ffffff800811fb78(param_1,0xe,1);
        }
        uVar10 = 0;
        uVar11 = (long)(plVar15 + lVar6 * 8 + 0x81ffffffc) >> 6 & 0x7ff;
        plVar14 = (long *)(param_1 + 0xe0);
        do {
          uVar8 = (long)(1 << (ulong)(uVar10 & 0x1f)) ^ uVar11;
          puVar3 = puVar12 + (uVar8 - uVar11) * 8;
          if ((((int)puVar3[3] != -0x80) || ((uint)puVar3[6] != uVar10)) ||
             (*puVar3 >> 0x3e != *puVar12 >> 0x3e)) {
            uVar13 = (ulong)uVar10;
            puVar12[6] = uVar13;
            *(undefined4 *)(puVar12 + 3) = 0xffffff80;
            if (8 < uVar10) goto LAB_ffffff800810632c;
            uVar8 = uVar8 & uVar11;
            puVar3 = puVar12 + (uVar8 - uVar11) * 8;
            lVar6 = ((long)(1 << (ulong)(uVar10 + 1 & 0x1f)) ^ uVar8) - uVar8;
            if ((((int)puVar3[lVar6 * 8 + 3] != -0x80) ||
                (uVar10 + 1 != (uint)puVar3[lVar6 * 8 + 6])) ||
               (puVar3[lVar6 * 8] >> 0x3e != *puVar3 >> 0x3e)) goto LAB_ffffff800810632c;
            lVar6 = uVar13 * 0x68 + (long)iVar5 * 0x10;
            lVar1 = param_1 + lVar6;
            puVar9 = *(undefined8 **)(lVar1 + 0x88);
            *(ulong **)(lVar1 + 0x88) = puVar12 + 4;
            puVar12[4] = param_1 + lVar6 + 0x80;
            puVar12[5] = (ulong)puVar9;
            *puVar9 = puVar12 + 4;
            goto LAB_ffffff800810635c;
          }
          uVar13 = puVar3[4];
          puVar4 = (ulong *)puVar3[5];
          uVar10 = uVar10 + 1;
          *(ulong **)(uVar13 + 8) = puVar4;
          puVar12 = puVar12 + ((uVar8 & uVar11) - uVar11) * 8;
          *puVar4 = uVar13;
          puVar3[4] = (ulong)&DAT_dead000000000100;
          puVar3[5] = (ulong)&DAT_dead000000000200;
          *plVar14 = *plVar14 + -1;
          *(undefined4 *)(puVar3 + 3) = 0xffffffff;
          puVar3[6] = 0;
          uVar11 = uVar8 & uVar11;
          plVar14 = plVar14 + 0xd;
        } while (uVar10 != 10);
        *(undefined4 *)(puVar12 + 3) = 0xffffff80;
        uVar13 = 10;
        puVar12[6] = 10;
LAB_ffffff800810632c:
        lVar6 = uVar13 * 0x68 + (long)iVar5 * 0x10;
        lVar1 = lVar6 + 0x80;
        uVar11 = *(ulong *)(param_1 + lVar6 + 0x80);
        *(ulong **)(uVar11 + 8) = puVar12 + 4;
        puVar12[4] = uVar11;
        puVar12[5] = param_1 + lVar1;
        *(ulong **)(param_1 + lVar1) = puVar12 + 4;
LAB_ffffff800810635c:
        lVar6 = param_1 + uVar13 * 0x68;
        *(long *)(lVar6 + 0xe0) = *(long *)(lVar6 + 0xe0) + 1;
      }
      else {
        FUN_ffffff8008105250(puVar12);
      }
      param_2 = param_2 + -1;
      if (param_2 == 0) goto LAB_ffffff8008106434;
      iVar16 = iVar16 + -1;
    } while ((iVar16 != 0) && (plVar2 != (long *)*plVar2));
  } while( true );
}

