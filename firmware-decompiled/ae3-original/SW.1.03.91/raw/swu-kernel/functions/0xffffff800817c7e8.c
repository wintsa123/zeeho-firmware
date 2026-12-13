// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800817c7e8
// address: 0xffffff800817c7e8
// body: available
// range: 0xffffff800817c7e8-0xffffff800817c8c3 inclusive
// range: 0xffffff800817c8c8-0xffffff800817c91b inclusive
// range: 0xffffff800817c920-0xffffff800817ca6b inclusive
// range: 0xffffff800817ca70-0xffffff800817caf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_ffffff800817c7e8(long param_1,undefined4 *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  long *plVar17;
  uint uVar18;
  uint *puVar19;
  
  FUN_ffffff8008014090();
  *param_2 = 0xfffffff4;
  puVar8 = (undefined4 *)FUN_ffffff8008150870(_DAT_ffffff8008a9f940,0x24000c0);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    uVar18 = 0x40;
    *puVar8 = 1;
    lVar1 = param_1 + 0x80;
    *(undefined2 *)(puVar8 + 0x20) = 0;
    *(undefined2 *)((long)puVar8 + 0x82) = 0;
    *(undefined1 *)(puVar8 + 1) = 0;
    FUN_ffffff800806d8e8(puVar8 + 2,s__newf_>resize_wait_ffffff8008798460,&DAT_ffffff8008ab7c80);
    puVar8[10] = 0x40;
    puVar8[0x21] = 0;
    *(undefined4 **)(puVar8 + 0xe) = puVar8 + 0x22;
    *(undefined4 **)(puVar8 + 0x10) = puVar8 + 0x24;
    *(undefined4 **)(puVar8 + 0x12) = puVar8 + 0x26;
    *(undefined4 **)(puVar8 + 0xc) = puVar8 + 0x28;
    FUN_ffffff8008683b40(lVar1);
    puVar19 = *(uint **)(param_1 + 0x20);
    uVar5 = *puVar19 >> 6;
    if (uVar5 != 0) {
      uVar11 = (ulong)(uVar5 - 1);
      uVar18 = uVar5 << 6;
      if (*(long *)(*(long *)(puVar19 + 6) + uVar11 * 8) == 0) {
        do {
          iVar10 = (int)uVar11;
          uVar11 = (ulong)(iVar10 - 1);
          if (iVar10 == 0) {
            uVar18 = 0x40;
            goto LAB_ffffff800817c8e0;
          }
        } while (*(long *)(*(long *)(puVar19 + 6) + uVar11 * 8) == 0);
        uVar18 = iVar10 << 6;
      }
    }
LAB_ffffff800817c8e0:
    puVar9 = puVar8 + 10;
    if ((uint)puVar8[10] < uVar18) {
      FUN_ffffff8008683fb8(lVar1);
      while (puVar9 = (uint *)FUN_ffffff800817c018(uVar18 - 1), puVar9 != (uint *)0x0) {
        if (*puVar9 < uVar18) {
          FUN_ffffff800817bf00();
          *param_2 = 0xffffffe8;
          goto LAB_ffffff800817cab8;
        }
        FUN_ffffff8008683b40(lVar1);
        puVar19 = *(uint **)(param_1 + 0x20);
        uVar18 = *puVar19 >> 6;
        if (uVar18 == 0) {
LAB_ffffff800817ca84:
          uVar18 = 0x40;
        }
        else {
          uVar11 = (ulong)(uVar18 - 1);
          uVar18 = uVar18 << 6;
          if (*(long *)(*(long *)(puVar19 + 6) + uVar11 * 8) == 0) {
            do {
              iVar10 = (int)uVar11;
              uVar11 = (ulong)(iVar10 - 1);
              if (iVar10 == 0) goto LAB_ffffff800817ca84;
            } while (*(long *)(*(long *)(puVar19 + 6) + uVar11 * 8) == 0);
            uVar18 = iVar10 << 6;
          }
        }
        if (uVar18 <= *puVar9) goto LAB_ffffff800817c8ec;
        FUN_ffffff8008683fb8(lVar1);
        if (puVar8 + 10 != puVar9) {
          FUN_ffffff800817bf00(puVar9);
        }
      }
      *param_2 = 0xfffffff4;
LAB_ffffff800817cab8:
      FUN_ffffff80081518f0(_DAT_ffffff8008a9f940,puVar8);
      puVar8 = (undefined4 *)0x0;
    }
    else {
LAB_ffffff800817c8ec:
      FUN_ffffff800817c130(puVar9,puVar19,uVar18);
      plVar17 = *(long **)(puVar9 + 2);
      lVar2 = (ulong)(uVar18 - 1) + 1;
      lVar14 = 0;
      lVar16 = *(long *)(puVar19 + 2);
      plVar15 = plVar17;
      do {
        while (lVar12 = *(long *)(lVar16 + lVar14 * 8), lVar12 == 0) {
          uVar13 = (uint)lVar14;
          uVar5 = uVar13 + 0x3f;
          if (-1 < (int)uVar13) {
            uVar5 = uVar13;
          }
          uVar4 = uVar13 & 0x3f;
          if (-1 < (int)-uVar13) {
            uVar4 = -(-uVar13 & 0x3f);
          }
          *(ulong *)(*(long *)(puVar9 + 6) + (long)((int)uVar5 >> 6) * 8) =
               *(ulong *)(*(long *)(puVar9 + 6) + (long)((int)uVar5 >> 6) * 8) &
               (1L << ((ulong)uVar4 & 0x3f) ^ 0xffffffffffffffffU);
          *(ulong *)(*(long *)(puVar9 + 8) + (ulong)(uVar13 >> 0xc) * 8) =
               *(ulong *)(*(long *)(puVar9 + 8) + (ulong)(uVar13 >> 0xc) * 8) &
               (1L << ((ulong)(uVar13 >> 6) & 0x3f) ^ 0xffffffffffffffffU);
          *plVar15 = 0;
          lVar14 = lVar14 + 1;
          plVar15 = plVar15 + 1;
          if (lVar2 == lVar14) goto LAB_ffffff800817c9c4;
        }
        plVar3 = (long *)(lVar12 + 0x38);
        Hint_Prefetch(plVar3,2,0,1);
        do {
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(plVar3,0x10);
          if (bVar7) {
            *plVar3 = *plVar3 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        *plVar15 = lVar12;
        lVar14 = lVar14 + 1;
        plVar15 = plVar15 + 1;
      } while (lVar2 != lVar14);
LAB_ffffff800817c9c4:
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff8008270600(plVar17 + lVar2,0,(ulong)(*puVar9 - uVar18) << 3);
      *(uint **)(puVar8 + 8) = puVar9;
    }
  }
  return puVar8;
}

