// 功能：功能未能确认；函数体调用了 FUN_ffffff80084d0a30、FUN_ffffff8008591ba0。
// rea decompile_all
// name: FUN_ffffff80085a4768
// address: 0xffffff80085a4768
// body: available
// range: 0xffffff80085a4768-0xffffff80085a4baf inclusive
// range: 0xffffff80085a4c30-0xffffff80085a4c73 inclusive
// range: 0xffffff80085a4c78-0xffffff80085a4cdb inclusive
// range: 0xffffff80085a4ce0-0xffffff80085a4dab inclusive
// range: 0xffffff80085a4db0-0xffffff80085a4e0b inclusive
// range: 0xffffff80085a4e18-0xffffff80085a4e73 inclusive
// range: 0xffffff80085a4e78-0xffffff80085a4e8b inclusive
// range: 0xffffff80085a4e90-0xffffff80085a4eb3 inclusive
// range: 0xffffff80085a4eb8-0xffffff80085a4ee3 inclusive
// range: 0xffffff80085a4ee8-0xffffff80085a4f03 inclusive
// range: 0xffffff80085a4f08-0xffffff80085a4f43 inclusive
// range: 0xffffff80085a4f48-0xffffff80085a4feb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085a4768(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  char local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  
  FUN_ffffff8008014090();
  lVar18 = *(long *)(param_1 + 0xc0);
  uVar14 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar16 = *(long *)(*(long *)(uVar14 + 0x18) + 0x498);
  uVar15 = uVar14;
  if (**(int **)(lVar16 + 0x6f0) == 0) goto LAB_ffffff80085a4e38;
  if (((*(byte *)(param_1 + 0x88) & 7) != 0) || (*(long *)(param_1 + 0x18) != 0))
  goto LAB_ffffff80085a49e0;
  if ((*(int *)(param_1 + 0x7c) != 0) &&
     ((lVar10 = lVar18 + (ulong)*(uint *)(param_1 + 0xbc), *(short *)(lVar10 + 2) != 0 &&
      (*(short *)(lVar10 + 6) == 0)))) {
    FUN_ffffff80084d0a30(param_1);
    goto LAB_ffffff80085a49e0;
  }
  uVar1 = *(ushort *)(param_1 + 0xb4);
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12c0) != 0) {
    if ((*(ushort *)(uVar14 + 0x60) >> 2 & 1) != 0) goto LAB_ffffff80085a4800;
LAB_ffffff80085a4990:
    iVar6 = FUN_ffffff8008591ba0(0,2,param_1,10);
    if (iVar6 != 0) goto LAB_ffffff80085a4800;
LAB_ffffff80085a49a8:
    if (*(long *)(uVar14 + 0x158) != 0) {
      lVar10 = tpidr_el1;
      lVar18 = *(long *)(*(long *)(uVar14 + 0x158) + 0x1f0) + 0x68;
      *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    }
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar16 + 0x1d0) + 0x68;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    goto LAB_ffffff80085a49e0;
  }
  if ((*(long *)(param_1 + 0x68) != 0) && ((*(ushort *)(uVar14 + 0x60) >> 2 & 1) == 0))
  goto LAB_ffffff80085a4990;
LAB_ffffff80085a4800:
  if ((*(byte *)(param_1 + 0x89) & 3) == 2) {
    *(byte *)(param_1 + 0x89) = *(byte *)(param_1 + 0x89) & 0xfc;
    uVar2 = *(ushort *)(param_1 + 0x38);
  }
  else {
    uVar2 = *(ushort *)(param_1 + 0x38);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    uVar2 = *(ushort *)(param_1 + 0x2c);
    FUN_ffffff8008683c80(0xffffff8008adb9b0);
    if (_DAT_ffffff8008adb9a8 != (long *)0x0) {
      lVar10 = 0;
      plVar17 = _DAT_ffffff8008adb9a8;
      do {
        lVar11 = plVar17[1];
        if (((lVar11 != 0) && (((uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8)) == *(uint *)(plVar17 + 2))
            ) && ((*(int *)(lVar11 + 0x14) == 0 ||
                  (*(int *)(lVar11 + 0x14) == *(int *)(*(long *)(param_1 + 0x20) + 0x128))))) {
          if ((lVar10 == 0) || (lVar9 = FUN_ffffff80084ca6c8(param_1,0x2080020), lVar9 == 0)) {
            lVar10 = lVar11;
          }
          else {
            FUN_ffffff80085c58a0(lVar10,lVar9);
            lVar10 = lVar11;
          }
        }
        plVar17 = (long *)*plVar17;
      } while (plVar17 != (long *)0x0);
      if (lVar10 != 0) {
        FUN_ffffff80085c58a0(lVar10,param_1);
        FUN_ffffff8008684100(0xffffff8008adb9b0);
        return 0;
      }
    }
    FUN_ffffff8008684100(0xffffff8008adb9b0);
  }
  lVar18 = lVar18 + (ulong)uVar1;
  if (*(byte *)(lVar18 + 7) < 2) {
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(uVar14 + 0x18);
    FUN_ffffff80085de988(param_1,3,0,0);
    if (*(long *)(uVar14 + 0x158) != 0) {
      lVar10 = tpidr_el1;
      lVar18 = *(long *)(*(long *)(uVar14 + 0x158) + 0x1f0) + 0x38;
      *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    }
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar16 + 0x1d0) + 0x38;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    FUN_ffffff80084c9b70(param_1);
    return 0xffffff92;
  }
  if ((*(int *)(*(long *)(lVar16 + 0x6f0) + 100) != 0) &&
     (lVar10 = FUN_ffffff80084ede50
                         (&DAT_ffffff8008a75c38,lVar16,lVar18 + 0x18,*(undefined8 *)(param_1 + 0x20)
                          ,0), lVar10 != 0)) {
    lVar10 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
    local_41 = *(char *)(lVar10 + 6);
    cVar4 = FUN_ffffff80085dddd0(local_41);
    iVar6 = 0x28;
    if ((cVar4 == '\0') ||
       (iVar6 = FUN_ffffff80085dded8(param_1,0x28,&local_41,&local_40), -1 < iVar6)) {
      if (local_41 == ':') {
        lVar11 = *(long *)(param_1 + 0xc0);
        uVar1 = *(ushort *)(param_1 + 0xb4);
        uVar13 = ((int)lVar11 + uVar1 + 1 + iVar6) - (int)*(undefined8 *)(param_1 + 200);
        uVar5 = *(uint *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
        if (uVar5 < uVar13) {
          if ((*(uint *)(param_1 + 0x78) < uVar13) ||
             (lVar11 = FUN_ffffff80084cd3d0(param_1,uVar13 - uVar5), lVar11 == 0))
          goto LAB_ffffff80085a4838;
          uVar1 = *(ushort *)(param_1 + 0xb4);
          lVar11 = *(long *)(param_1 + 0xc0);
        }
        if (*(byte *)(lVar11 + (ulong)uVar1 + (long)iVar6) - 0x85 < 5) {
          uVar8 = FUN_ffffff80085a6ed8(param_1);
          return uVar8;
        }
      }
      uVar5 = FUN_ffffff80085ddc70(lVar10 + 0x18);
      if ((uVar5 >> 5 & 1) != 0) {
        uVar15 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
        if (((uVar15 != 0) && (lVar18 = *(long *)(uVar15 + 0x20), lVar18 != 0)) &&
           (pcVar12 = *(code **)(lVar18 + 0x48), pcVar12 != (code *)0x0)) {
          (*pcVar12)(param_1);
        }
        goto LAB_ffffff80085a49a8;
      }
    }
  }
LAB_ffffff80085a4838:
  if (*(int *)(*(long *)(*(long *)(param_1 + 0x20) + 0x498) + 0x12bc) == 0) {
LAB_ffffff80085a4848:
    uVar15 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  }
  else {
    uVar15 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
    if ((*(ushort *)(uVar15 + 0x60) >> 1 & 1) == 0) {
      iVar6 = FUN_ffffff8008591ad0(param_1,10);
      if (iVar6 == 0) goto LAB_ffffff80085a49a8;
      goto LAB_ffffff80085a4848;
    }
  }
  if (((*(int *)(param_1 + 0x28) != *(int *)(*(long *)(uVar15 + 0x18) + 0x128)) ||
      (*(short *)(param_1 + 0x30) != 0)) || (*(long *)(param_1 + 0x68) != 0)) {
    uVar5 = FUN_ffffff80085ddc70(lVar18 + 8);
    if (((uVar5 & 0xffff) != 0) && ((uVar5 & 0x12) == 0)) {
      if ((uVar5 >> 5 & 1) == 0) goto LAB_ffffff80085a488c;
      FUN_ffffff80085de988(param_1,1,2,0);
    }
LAB_ffffff80085a4e38:
    if (*(long *)(uVar15 + 0x158) != 0) {
      lVar10 = tpidr_el1;
      lVar18 = *(long *)(*(long *)(uVar15 + 0x158) + 0x1f0) + 0x50;
      *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    }
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar16 + 0x1d0) + 0x50;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    goto LAB_ffffff80085a49e0;
  }
  if ((*(uint *)(uVar15 + 0x114) >> 1 & 1) == 0) {
    lVar10 = lVar18 + 0x18;
  }
  else {
    lVar10 = uVar15 + 0xb0;
  }
  local_40 = *(undefined8 *)(lVar18 + 0x18);
  uStack_38 = *(undefined8 *)(lVar18 + 0x20);
  local_30 = 10;
  lVar18 = FUN_ffffff800852c5c8(*(undefined8 *)(lVar16 + 0x700),&local_40,1);
  cVar4 = FUN_ffffff800852bcc8(lVar18,0xfa);
  if (cVar4 != '\0') {
    FUN_ffffff80085bec28(param_1,lVar10);
  }
  if (lVar18 != 0) {
    FUN_ffffff800852bc78(lVar18);
  }
LAB_ffffff80085a488c:
  puVar7 = (uint *)(*(ulong *)(uVar15 + 0x28) & 0xfffffffffffffffc);
  if (((*puVar7 >> 2 & 1) == 0) || (uVar5 = puVar7[1], uVar5 == 0)) {
    FUN_ffffff8008086b80();
    lVar18 = *(long *)(*(long *)(uVar15 + 0x18) + 0x2f0);
    if (lVar18 == 0) {
      uVar5 = 0x500;
    }
    else {
      uVar5 = *(uint *)(lVar18 + 0x138);
    }
    FUN_ffffff8008086d88();
  }
  if (uVar5 < 0x500) {
    uVar5 = 0x500;
  }
  if ((uVar5 < *(uint *)(param_1 + 0x78)) &&
     (((*(ushort *)(param_1 + 0x3a) != 0 && (uVar5 < *(ushort *)(param_1 + 0x3a))) ||
      (((*(byte *)(param_1 + 0x88) >> 3 & 1) == 0 &&
       ((*(short *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 2) == 0 ||
        (cVar4 = FUN_ffffff80084c9840(param_1,uVar5), cVar4 == '\0')))))))) {
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(uVar15 + 0x18);
    FUN_ffffff80085de988(param_1,2,0,uVar5);
    if (*(long *)(uVar15 + 0x158) != 0) {
      lVar10 = tpidr_el1;
      lVar18 = *(long *)(*(long *)(uVar15 + 0x158) + 0x1f0) + 0x40;
      *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    }
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar16 + 0x1d0) + 0x40;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    if (*(long *)(uVar15 + 0x158) != 0) {
      lVar10 = tpidr_el1;
      lVar18 = *(long *)(*(long *)(uVar15 + 0x158) + 0x1f0) + 0xa8;
      *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    }
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar16 + 0x1d0) + 0xa8;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    FUN_ffffff80084c9b70(param_1);
    return 0xffffffa6;
  }
  uVar5 = (uint)*(ushort *)(*(long *)(uVar15 + 0x18) + 0x246);
  if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
    lVar18 = *(long *)(param_1 + 0xc0);
    uVar13 = (int)*(undefined8 *)(param_1 + 200) - (int)lVar18;
    if (uVar5 <= uVar13) goto LAB_ffffff80085a4a98;
    bVar3 = false;
LAB_ffffff80085a4b7c:
    iVar6 = uVar5 - uVar13;
    if (!bVar3 && iVar6 == 0) goto LAB_ffffff80085a4a98;
  }
  else {
    lVar18 = *(long *)(param_1 + 0xc0);
    iVar6 = 0;
    uVar13 = (int)*(undefined8 *)(param_1 + 200) - (int)lVar18;
    bVar3 = (*(uint *)(lVar18 + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff) != 1;
    if (uVar13 < uVar5) goto LAB_ffffff80085a4b7c;
    if (!bVar3) goto LAB_ffffff80085a4a98;
  }
  iVar6 = FUN_ffffff80084ccbc8(param_1,iVar6 + 0x7fU & 0xffffff80,0,0x2080020);
  if (iVar6 != 0) {
    if (*(long *)(uVar15 + 0x158) != 0) {
      lVar10 = tpidr_el1;
      lVar18 = *(long *)(*(long *)(uVar15 + 0x158) + 0x1f0) + 0x70;
      *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
    }
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar16 + 0x1d0) + 0x70;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
LAB_ffffff80085a49e0:
    FUN_ffffff80084c9b70(param_1);
    return 0xffffffea;
  }
  lVar18 = *(long *)(param_1 + 0xc0);
LAB_ffffff80085a4a98:
  lVar18 = lVar18 + (ulong)*(ushort *)(param_1 + 0xb4);
  *(char *)(lVar18 + 7) = *(char *)(lVar18 + 7) + -1;
  uVar15 = *(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe;
  lVar18 = *(long *)(uVar15 + 0x158);
  if (lVar18 != 0) {
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar18 + 0x1f0) + 0x20;
    *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
  }
  lVar10 = tpidr_el1;
  lVar18 = *(long *)(lVar16 + 0x1d0) + 0x20;
  *(long *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + 1;
  lVar18 = *(long *)(uVar15 + 0x158);
  if (lVar18 != 0) {
    lVar10 = tpidr_el1;
    lVar18 = *(long *)(lVar18 + 0x1f0) + 0x30;
    *(ulong *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + (ulong)*(uint *)(param_1 + 0x78);
  }
  lVar10 = tpidr_el1;
  lVar18 = *(long *)(lVar16 + 0x1d0) + 0x30;
  *(ulong *)(lVar18 + lVar10) = *(long *)(lVar18 + lVar10) + (ulong)*(uint *)(param_1 + 0x78);
  uVar8 = (**(code **)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0x58))(lVar16,0,param_1);
  return uVar8;
}

