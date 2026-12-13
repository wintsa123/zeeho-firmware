// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083c8f70
// address: 0xffffff80083c8f70
// body: available
// range: 0xffffff80083c8f70-0xffffff80083c9483 inclusive
// range: 0xffffff80083c9488-0xffffff80083c94b3 inclusive
// range: 0xffffff80083c94b8-0xffffff80083c94d3 inclusive
// range: 0xffffff80083c94d8-0xffffff80083c961b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_ffffff80083c8f70(undefined1 *param_1,undefined8 *param_2,int param_3,ulong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong *puVar17;
  ulong uVar18;
  uint uVar19;
  
  FUN_ffffff8008014090();
  puVar8 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24080c0,0x470);
  lVar9 = FUN_ffffff800811e7f0(*param_2,0x24000c0);
  if (lVar9 == 0 || puVar8 == (undefined1 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2878,*(undefined8 *)(param_1 + 0x38));
    FUN_ffffff8008151e68(lVar9);
    FUN_ffffff8008151e68(puVar8);
    return &DAT_fffffffffffffff4;
  }
  uVar19 = *(uint *)(param_1 + 4);
  uVar7 = *(uint *)(param_2 + 3);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *puVar8 = *param_1;
  *(uint *)(puVar8 + 4) = uVar19 & (uVar7 ^ 0xffffffff);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(puVar8 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(puVar8 + 0x18) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(puVar8 + 0x180) = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(puVar8 + 0x20) = uVar2;
  uVar10 = *(undefined8 *)(param_1 + 0x50);
  uVar16 = *(undefined8 *)(param_1 + 400);
  uVar18 = param_2[1];
  *(undefined4 *)(puVar8 + 0x1c) = uVar1;
  *(code **)(puVar8 + 0x90) = FUN_ffffff80083c8e28;
  uVar15 = *(undefined8 *)(param_1 + 0x198);
  *(undefined8 *)(puVar8 + 0x50) = uVar10;
  lVar11 = *(long *)(param_1 + 0xa0);
  *(ulong *)(puVar8 + 8) = uVar18;
  *(long *)(puVar8 + 0x38) = lVar9;
  *(undefined8 *)(puVar8 + 400) = uVar16;
  *(undefined8 *)(puVar8 + 0x198) = uVar15;
  *(code **)(puVar8 + 0x98) = FUN_ffffff80083c8520;
  if (lVar11 != 0) {
    *(code **)(puVar8 + 0xa0) = FUN_ffffff80083c8588;
  }
  if ((*(long *)(param_1 + 0x78) != 0) && (*(long *)(param_1 + 0x80) != 0)) {
    *(code **)(puVar8 + 0x78) = FUN_ffffff80083c8288;
    *(code **)(puVar8 + 0x80) = FUN_ffffff80083c82f8;
  }
  if (*(long *)(param_1 + 0x88) != 0) {
    *(code **)(puVar8 + 0x88) = FUN_ffffff80083c8348;
  }
  if (*(long *)(param_1 + 0xa8) != 0) {
    *(code **)(puVar8 + 0xa8) = FUN_ffffff80083c8ce8;
  }
  if (*(long *)(param_1 + 0xb0) != 0) {
    *(code **)(puVar8 + 0xb0) = FUN_ffffff80083c85f0;
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    *(code **)(puVar8 + 0xd0) = FUN_ffffff80083c83a0;
  }
  if (*(long *)(param_1 + 0xc0) != 0) {
    *(code **)(puVar8 + 0xc0) = FUN_ffffff80083c8460;
  }
  if (*(long *)(param_1 + 0xd8) != 0) {
    *(code **)(puVar8 + 0xd8) = FUN_ffffff80083c8670;
  }
  if (*(long *)(param_1 + 0xe0) != 0) {
    *(code **)(puVar8 + 0xe0) = FUN_ffffff80083c86d8;
  }
  if (*(long *)(param_1 + 200) != 0) {
    *(code **)(puVar8 + 200) = FUN_ffffff80083c8408;
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    *(code **)(puVar8 + 0xb8) = FUN_ffffff80083c84c8;
  }
  if (*(long *)(param_1 + 0xf0) != 0) {
    *(code **)(puVar8 + 0xf0) = FUN_ffffff80083c8900;
  }
  if ((((param_3 == 0) && (*(long *)(param_1 + 0x418) == 0)) && (*(long *)(param_1 + 0x128) != 0))
     && (*(long *)(param_1 + 0x130) != 0)) {
    *(code **)(puVar8 + 0x128) = FUN_ffffff80083c8938;
    *(code **)(puVar8 + 0x130) = FUN_ffffff80083c8970;
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
    *(code **)(puVar8 + 0xe8) = FUN_ffffff80083c8728;
  }
  if (*(long *)(param_1 + 0xf8) != 0) {
    *(code **)(puVar8 + 0xf8) = FUN_ffffff80083c8810;
  }
  if (*(long *)(param_1 + 0x100) != 0) {
    *(code **)(puVar8 + 0x100) = FUN_ffffff80083c8860;
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    *(code **)(puVar8 + 0x108) = FUN_ffffff80083c88b0;
  }
  if (*(long *)(param_1 + 0x110) != 0) {
    *(code **)(puVar8 + 0x110) = FUN_ffffff80083c89a8;
  }
  if (*(long *)(param_1 + 0x118) != 0) {
    *(code **)(puVar8 + 0x118) = FUN_ffffff80083c89e8;
  }
  if (*(long *)(param_1 + 0x120) != 0) {
    *(code **)(puVar8 + 0x120) = FUN_ffffff80083c8a28;
  }
  if (*(long *)(param_1 + 0x140) != 0) {
    *(code **)(puVar8 + 0x140) = FUN_ffffff80083c8a78;
  }
  if (*(long *)(param_1 + 0x148) != 0) {
    *(code **)(puVar8 + 0x148) = FUN_ffffff80083c8ab0;
  }
  uVar12 = param_2[2];
  *(undefined1 **)(puVar8 + 0x188) = param_1;
  *(code **)(puVar8 + 0x70) = FUN_ffffff80083c9950;
  *(undefined1 **)(puVar8 + 0x450) = param_1;
  if (uVar12 == 0xffffffffffffffff) {
    *(ulong *)(puVar8 + 0x458) = param_4;
    uVar12 = param_4;
  }
  else {
    *(ulong *)(puVar8 + 0x458) = uVar12;
  }
  if (uVar12 == 0xfffffffffffffffe) {
    uVar19 = *(uint *)(param_1 + 0x24);
    *(ulong *)(puVar8 + 0x458) = param_4;
    if (uVar19 == 0) {
      uVar14 = (ulong)*(uint *)(param_1 + 0x10);
      uVar12 = 0;
      if (uVar14 != 0) {
        uVar12 = param_4 / uVar14;
      }
      if (param_4 != uVar12 * uVar14) goto LAB_ffffff80083c94e8;
    }
    else if ((*(uint *)(param_1 + 0x2c) & (uint)param_4) != 0) {
      uVar12 = param_4 >> ((ulong)uVar19 & 0x3f);
LAB_ffffff80083c94e8:
      uVar18 = (ulong)(uint)(*(int *)(param_1 + 0x10) + (int)uVar12 * *(int *)(param_1 + 0x10));
      *(ulong *)(puVar8 + 0x458) = uVar18;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c28b8,param_3,param_4,uVar18);
      uVar18 = *(ulong *)(puVar8 + 8);
      uVar12 = *(ulong *)(puVar8 + 0x458);
      goto LAB_ffffff80083c9240;
    }
    uVar12 = param_4;
  }
LAB_ffffff80083c9240:
  if (uVar12 == 0xfffffffffffffffd) {
    lVar9 = *(long *)(param_1 + 8);
    *(ulong *)(puVar8 + 0x458) = param_4;
    uVar12 = lVar9 - param_4;
    if (uVar12 < uVar18) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087c28e8,*param_2,uVar12,uVar18);
      return puVar8;
    }
    uVar18 = uVar12 - uVar18;
    *(ulong *)(puVar8 + 8) = uVar18;
    uVar12 = param_4;
  }
  if (uVar18 == 0) {
    uVar18 = *(long *)(param_1 + 8) - uVar12;
    *(ulong *)(puVar8 + 8) = uVar18;
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087c2938,uVar12,uVar12 + uVar18,*(undefined8 *)(puVar8 + 0x38));
  uVar12 = *(ulong *)(puVar8 + 0x458);
  uVar18 = *(ulong *)(param_1 + 8);
  if (uVar18 <= uVar12) {
    uVar10 = *param_2;
    *(undefined8 *)(puVar8 + 8) = 0;
    *(undefined8 *)(puVar8 + 0x458) = 0;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2958,uVar10);
    return puVar8;
  }
  if (uVar18 < uVar12 + *(long *)(puVar8 + 8)) {
    uVar15 = *(undefined8 *)(param_1 + 0x38);
    uVar10 = *param_2;
    *(ulong *)(puVar8 + 8) = uVar18 - uVar12;
    FUN_ffffff80080fcfec(&DAT_ffffff80087c2990,uVar10,uVar15,uVar18 - uVar12);
  }
  iVar6 = *(int *)(param_1 + 0x60);
  if (iVar6 < 2) {
    *(undefined4 *)(puVar8 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    iVar4 = 0;
    puVar17 = *(ulong **)(param_1 + 0x68);
    puVar13 = puVar17;
    do {
      if (*(ulong *)(puVar8 + 0x458) < *puVar13) {
        iVar5 = 0;
        if (iVar4 == 0) goto LAB_ffffff80083c92f0;
        goto LAB_ffffff80083c92e4;
      }
      iVar4 = iVar4 + 1;
      puVar13 = puVar13 + 3;
    } while (iVar6 != iVar4);
    iVar4 = iVar6;
LAB_ffffff80083c92e4:
    iVar5 = iVar4 + -1;
    if (iVar5 < iVar6) {
LAB_ffffff80083c92f0:
      uVar19 = *(uint *)(puVar8 + 0x10);
      lVar9 = (long)iVar5;
      uVar18 = puVar17[lVar9 * 3];
      while (uVar18 < *(ulong *)(puVar8 + 0x458) + *(long *)(puVar8 + 8)) {
        uVar7 = (uint)puVar17[lVar9 * 3 + 1];
        if (uVar19 < uVar7) {
          *(uint *)(puVar8 + 0x10) = uVar7;
          uVar19 = uVar7;
        }
        iVar5 = iVar5 + 1;
        if (iVar6 == iVar5) break;
        lVar9 = (long)iVar5;
        uVar18 = puVar17[lVar9 * 3];
      }
    }
    else {
      uVar19 = *(uint *)(puVar8 + 0x10);
    }
    if (uVar19 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083c9544);
      (*pcVar3)();
    }
  }
  uVar19 = *(uint *)(puVar8 + 4);
  if ((uVar19 >> 10 & 1) == 0) goto LAB_ffffff80083c937c;
  uVar7 = (uint)*(ulong *)(puVar8 + 0x458);
  if (*(int *)(puVar8 + 0x24) == 0) {
    uVar18 = (ulong)*(uint *)(puVar8 + 0x10);
    iVar6 = 0;
    if (uVar18 != 0) {
      iVar6 = (int)(*(ulong *)(puVar8 + 0x458) / uVar18);
    }
    if (uVar7 == iVar6 * *(uint *)(puVar8 + 0x10)) {
      uVar12 = *(ulong *)(puVar8 + 8);
    }
    else {
LAB_ffffff80083c95b8:
      uVar10 = *param_2;
      *(uint *)(puVar8 + 4) = uVar19 & 0xfffffbff;
      FUN_ffffff80080fcfec(&DAT_ffffff80087c29e8,uVar10);
      uVar19 = *(uint *)(puVar8 + 4);
      if ((uVar19 >> 10 & 1) == 0) goto LAB_ffffff80083c937c;
      uVar12 = *(ulong *)(puVar8 + 8);
      if (*(int *)(puVar8 + 0x24) != 0) {
        uVar7 = *(uint *)(puVar8 + 0x2c) & (uint)uVar12;
        goto LAB_ffffff80083c94cc;
      }
      uVar18 = (ulong)*(uint *)(puVar8 + 0x10);
    }
    iVar6 = 0;
    if (uVar18 != 0) {
      iVar6 = (int)(uVar12 / uVar18);
    }
    if ((int)uVar12 == iVar6 * (int)uVar18) goto LAB_ffffff80083c937c;
  }
  else {
    if ((*(uint *)(puVar8 + 0x2c) & uVar7) != 0) goto LAB_ffffff80083c95b8;
    uVar7 = *(uint *)(puVar8 + 0x2c) & (uint)*(undefined8 *)(puVar8 + 8);
LAB_ffffff80083c94cc:
    if (uVar7 == 0) goto LAB_ffffff80083c937c;
  }
  uVar10 = *param_2;
  *(uint *)(puVar8 + 4) = uVar19 & 0xfffffbff;
  FUN_ffffff80080fcfec(&DAT_ffffff80087c2a40,uVar10);
LAB_ffffff80083c937c:
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  uVar2 = *(undefined4 *)(param_1 + 0x5c);
  lVar9 = *(long *)(param_1 + 0x118);
  *(undefined4 *)(puVar8 + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined **)(puVar8 + 0x48) = &DAT_ffffff80086f2e90;
  *(undefined4 *)(puVar8 + 0x58) = uVar1;
  *(undefined4 *)(puVar8 + 0x5c) = uVar2;
  if ((lVar9 != 0) && (*(long *)(puVar8 + 8) != 0)) {
    uVar18 = 0;
    do {
      while (iVar6 = FUN_ffffff80083c4b28(param_1,uVar18 + *(long *)(puVar8 + 0x458)), iVar6 == 0) {
        iVar6 = FUN_ffffff80083c4b90(param_1,uVar18 + *(long *)(puVar8 + 0x458));
        if (iVar6 == 0) goto LAB_ffffff80083c93bc;
        *(int *)(puVar8 + 0x178) = *(int *)(puVar8 + 0x178) + 1;
        uVar18 = uVar18 + *(uint *)(puVar8 + 0x10);
        if (*(ulong *)(puVar8 + 8) <= uVar18) {
          return puVar8;
        }
      }
      *(int *)(puVar8 + 0x17c) = *(int *)(puVar8 + 0x17c) + 1;
LAB_ffffff80083c93bc:
      uVar18 = uVar18 + *(uint *)(puVar8 + 0x10);
    } while (uVar18 < *(ulong *)(puVar8 + 8));
  }
  return puVar8;
}

