// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081a6a00
// address: 0xffffff80081a6a00
// body: available
// range: 0xffffff80081a6a00-0xffffff80081a6b0b inclusive
// range: 0xffffff80081a6b10-0xffffff80081a6bcb inclusive
// range: 0xffffff80081a6bd0-0xffffff80081a6ceb inclusive
// range: 0xffffff80081a6cf0-0xffffff80081a6d0b inclusive
// range: 0xffffff80081a6d10-0xffffff80081a6dab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081a6a00(long param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  bool bVar7;
  char cVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  ulong *local_20;
  code *pcStack_18;
  undefined8 *****local_10;
  undefined8 *****pppppuStack_8;
  
  puVar5 = (ulong *)sp_el0;
  FUN_ffffff8008014090();
  lVar16 = *(long *)(param_1 + 200);
  lVar1 = lVar16 + 0x28;
  local_28 = 0;
  pcStack_18 = FUN_ffffff800806e048;
  local_10 = &local_10;
  lVar2 = lVar16 + 0x10;
  local_20 = puVar5;
  pppppuStack_8 = local_10;
  FUN_ffffff800806d920(lVar1);
  uVar17 = param_2;
  do {
    FUN_ffffff8008683b40(lVar2);
    cVar8 = FUN_ffffff80081a3fe8(lVar16);
    while (cVar8 == '\0') {
      uVar9 = FUN_ffffff80081a4250(lVar16);
      uVar12 = 0x10;
      if (*(int *)(uVar9 + 0x28) != 0) {
        uVar12 = (long)(int)(*(int *)(uVar9 + 0x28) + 0x10U & 0xfffffff0) + 0x10;
      }
      if (param_3 < uVar12) {
        iVar14 = -0x16;
        FUN_ffffff8008683fb8(lVar2);
        bVar7 = uVar17 != param_2;
        goto LAB_ffffff80081a6ad8;
      }
      FUN_ffffff80081a41e8(lVar16);
      FUN_ffffff8008683fb8(lVar2);
      if (uVar9 == 0) goto LAB_ffffff80081a6ca8;
      if (0xfffffffffffff000 < uVar9) {
        iVar14 = (int)uVar9;
        bVar7 = uVar17 != param_2 && iVar14 != -0xe;
        goto LAB_ffffff80081a6ad8;
      }
      iVar14 = *(int *)(uVar9 + 0x28);
      if (iVar14 == 0) {
        uStack_2c = 0;
        lVar15 = 0;
      }
      else {
        uStack_2c = iVar14 + 0x10U & 0xfffffff0;
        lVar15 = (long)(int)uStack_2c;
      }
      local_38 = *(undefined4 *)(uVar9 + 0x20);
      local_30 = *(undefined4 *)(uVar9 + 0x24);
      lVar6 = sp_el0;
      uStack_34 = *(uint *)(uVar9 + 0x18) & 0x4000efff;
      bVar7 = 0xffffffffffffffef < uVar17;
      uVar12 = uVar17 + 0x10;
      uVar3 = 0;
      if (!bVar7 || uVar12 == 0) {
        uVar3 = *(ulong *)(lVar6 + 8);
      }
      if (bVar7) {
        uVar12 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar12,~uVar3) || CARRY8(uVar12 + ~uVar3,(ulong)bVar7)) &&
          uVar12 != uVar3 + !bVar7) {
        iVar14 = -0xe;
        FUN_ffffff80081a4038(lVar16,uVar9);
        FUN_ffffff800806da00(lVar1,&local_28);
        goto LAB_ffffff80081a6ba0;
      }
      lVar10 = FUN_ffffff800826fd00(uVar17,&local_38,0x10);
      if (lVar10 != 0) goto LAB_ffffff80081a6d28;
      if (lVar15 == 0) {
        lVar15 = 0x10;
        FUN_ffffff80081a4038(lVar16,uVar9);
      }
      else {
        uVar12 = uVar17 + 0x10;
        uVar13 = (ulong)iVar14;
        bVar7 = CARRY8(uVar12,uVar13);
        uVar3 = uVar12 + uVar13;
        uVar4 = 0;
        if (!bVar7 || uVar3 == 0) {
          uVar4 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          uVar3 = 0xffffffffffffffff;
        }
        uVar11 = uVar13;
        if (!CARRY8(uVar3,~uVar4) && !CARRY8(uVar3 + ~uVar4,(ulong)bVar7) || uVar3 == uVar4 + !bVar7
           ) {
          uVar11 = FUN_ffffff800826fd00(uVar12,uVar9 + 0x2c,uVar13);
        }
        if (uVar11 != 0) {
LAB_ffffff80081a6d28:
          FUN_ffffff80081a4038(lVar16,uVar9);
          FUN_ffffff800806da00(lVar1,&local_28);
          return -0xe;
        }
        uVar12 = uVar12 + uVar13;
        uVar13 = lVar15 - uVar13;
        lVar6 = sp_el0;
        bVar7 = CARRY8(uVar12,uVar13);
        uVar3 = uVar12 + uVar13;
        uVar4 = 0;
        if (!bVar7 || uVar3 == 0) {
          uVar4 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          uVar3 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar3,~uVar4) && !CARRY8(uVar3 + ~uVar4,(ulong)bVar7) || uVar3 == uVar4 + !bVar7
           ) {
          if ((uVar12 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
            uVar12 = 0;
          }
          uVar13 = FUN_ffffff800826f5a0(uVar12);
        }
        if (uVar13 != 0) goto LAB_ffffff80081a6d28;
        iVar14 = (int)lVar15 + 0x10;
        FUN_ffffff80081a4038(lVar16,uVar9);
        if (iVar14 < 0) {
          bVar7 = iVar14 != -0xe && uVar17 != param_2;
          goto LAB_ffffff80081a6ad8;
        }
        lVar15 = (long)iVar14;
      }
      uVar17 = uVar17 + lVar15;
      param_3 = param_3 - lVar15;
      FUN_ffffff8008683b40(lVar2);
      cVar8 = FUN_ffffff80081a3fe8(lVar16);
    }
    FUN_ffffff8008683fb8(lVar2);
LAB_ffffff80081a6ca8:
    if ((*(uint *)(param_1 + 0x40) >> 0xb & 1) != 0) {
      bVar7 = uVar17 != param_2;
      iVar14 = -0xb;
LAB_ffffff80081a6ad8:
      FUN_ffffff800806da00(lVar1,&local_28);
      if (!bVar7) {
LAB_ffffff80081a6ba0:
        return (long)iVar14;
      }
      goto LAB_ffffff80081a6ae8;
    }
    if ((*puVar5 & 1) != 0) {
      bVar7 = uVar17 != param_2;
      iVar14 = -0x200;
      goto LAB_ffffff80081a6ad8;
    }
    if (uVar17 != param_2) {
      FUN_ffffff800806da00(lVar1,&local_28);
LAB_ffffff80081a6ae8:
      return (long)((int)uVar17 - (int)param_2);
    }
    FUN_ffffff800806e0a8(&local_28,1,0x7fffffffffffffff);
  } while( true );
}

