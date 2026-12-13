// 功能：功能未能确认；可见将 0 写入 plVar9 偏移 1 处的操作。
// rea decompile_all
// name: FUN_ffffff8008214108
// address: 0xffffff8008214108
// body: available
// range: 0xffffff8008214108-0xffffff8008214353 inclusive
// range: 0xffffff8008214358-0xffffff800821439b inclusive
// range: 0xffffff80082143a0-0xffffff80082144d3 inclusive
// range: 0xffffff80082144d8-0xffffff800821457b inclusive
// range: 0xffffff8008214580-0xffffff80082145d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff8008214108(long param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  int iVar11;
  undefined4 local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  if (param_2 != 0) {
    lVar6 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0x92c) * 0xc);
    *(long *)(param_1 + 0xd80) = lVar6;
    if (lVar6 == 0) {
LAB_ffffff8008214488:
      uVar10 = 0xfffffff4;
    }
    else {
      iVar11 = *(int *)(param_1 + 0xc5c);
      if (*(int *)(param_1 + 0xc5c) < *(int *)(param_1 + 0xc60)) {
        iVar11 = *(int *)(param_1 + 0xc60);
      }
      lVar6 = FUN_ffffff8008150d68((long)iVar11,0x24000c0);
      *(long *)(param_1 + 0xcd0) = lVar6;
      if (lVar6 == 0) goto LAB_ffffff8008214488;
      plVar9 = (long *)(param_1 + 0xcf0);
      do {
        lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x800);
        *plVar9 = lVar6;
        if (lVar6 == 0) goto LAB_ffffff8008214488;
        *(undefined4 *)(plVar9 + 1) = 0;
        *(undefined4 *)((long)plVar9 + 0xc) = 0x100;
        plVar9 = plVar9 + 2;
      } while ((long *)(param_1 + 0xd20) != plVar9);
      lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1350,0x24000c0,0x800);
      *(long *)(param_1 + 0xd20) = lVar6;
      if (lVar6 == 0) goto LAB_ffffff8008214488;
      *(undefined4 *)(param_1 + 0xd28) = 0;
      *(undefined4 *)(param_1 + 0xd2c) = 0x100;
      lVar6 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0xc64));
      if (lVar6 == 0) goto LAB_ffffff8008214488;
      uVar3 = FUN_ffffff80081ffc08
                        (param_1,*(undefined4 *)(param_1 + 0xd78),lVar6,
                         *(undefined4 *)(param_1 + 0xd7c),*(undefined4 *)(param_1 + 0xc64),1);
      uVar10 = (ulong)uVar3;
      if (uVar3 == 0) {
        local_8 = lVar6 + 2;
        local_c = 0;
        uVar3 = FUN_ffffff8008212188(param_1,&local_8,&local_c,2);
        uVar10 = (ulong)uVar3;
        if (uVar3 != 0) goto LAB_ffffff80082142f4;
        iVar11 = 0;
        if (0 < *(int *)(param_1 + 0x92c)) {
          do {
            iVar5 = FUN_ffffff8008211e68(&local_8,&local_c,*(undefined4 *)(param_1 + 0xc50));
            iVar4 = FUN_ffffff8008211e68(&local_8,&local_c,*(undefined4 *)(param_1 + 0xc50));
            lVar8 = (long)iVar11 * 0xc;
            iVar11 = iVar11 + 1;
            if (((iVar5 < 0) ||
                (iVar2 = *(int *)(param_1 + 0x984),
                (iVar5 <= iVar2 && iVar4 < 0) != iVar2 < iVar5 || iVar2 < iVar4)) ||
               (iVar2 < iVar5 + iVar4)) {
              uVar10 = 0xffffffea;
              goto LAB_ffffff80082142f4;
            }
            *(int *)(*(long *)(param_1 + 0xd80) + lVar8) = iVar5;
            *(int *)(*(long *)(param_1 + 0xd80) + lVar8 + 4) = iVar4;
            lVar1 = *(long *)(param_1 + 0xd80) + lVar8;
            *(byte *)(lVar1 + 8) = *(byte *)(lVar1 + 8) & 0xfe;
            lVar8 = *(long *)(param_1 + 0xd80) + lVar8;
            *(byte *)(lVar8 + 8) = *(byte *)(lVar8 + 8) & 0xfd;
          } while (iVar11 < *(int *)(param_1 + 0x92c));
        }
        uVar3 = FUN_ffffff80082120f0(param_1,lVar6,*(undefined4 *)(param_1 + 0xc64));
        uVar10 = (ulong)uVar3;
        FUN_ffffff8008140e08(lVar6);
        if (uVar3 == 0) goto joined_r0xffffff8008214540;
      }
      else {
LAB_ffffff80082142f4:
        FUN_ffffff8008140e08(lVar6);
      }
    }
    if (param_3 != 0) {
      FUN_ffffff800821aac0(param_1,1);
    }
    goto LAB_ffffff8008214300;
  }
joined_r0xffffff8008214540:
  if (param_3 == 0) {
    return 0;
  }
  lVar6 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0x92c) * 0xc);
  *(long *)(param_1 + 0xd88) = lVar6;
  if (lVar6 == 0) {
LAB_ffffff8008214548:
    uVar10 = 0xfffffff4;
  }
  else {
    lVar6 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0x984));
    *(long *)(param_1 + 0xcd8) = lVar6;
    if (lVar6 == 0) goto LAB_ffffff8008214548;
    if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
LAB_ffffff800821433c:
      iVar11 = *(int *)(param_1 + 0x92c);
      if (0 < iVar11) {
        iVar5 = 0;
        do {
          if (*(int *)(*(long *)(param_1 + 0xd80) + (long)iVar5 * 0xc) == *(int *)(param_1 + 0x984))
          {
            uVar3 = FUN_ffffff80081fff00(param_1,iVar5 + *(int *)(param_1 + 0x930));
            uVar10 = (ulong)uVar3;
            if (uVar3 != 0) goto LAB_ffffff80082141e8;
            iVar11 = *(int *)(param_1 + 0x92c);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar11);
      }
      return 0;
    }
    lVar6 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xd90) << 2,0x2400040);
    *(long *)(param_1 + 0xda0) = lVar6;
    if ((lVar6 == 0) || (lVar6 = FUN_ffffff8008141790((long)*(int *)(param_1 + 0xc68)), lVar6 == 0))
    goto LAB_ffffff8008214548;
    uVar3 = FUN_ffffff80081ffc08
                      (param_1,*(undefined4 *)(param_1 + 0xd94),lVar6,
                       *(undefined4 *)(param_1 + 0xd98),*(undefined4 *)(param_1 + 0xc68),1);
    uVar10 = (ulong)uVar3;
    if (uVar3 == 0) {
      local_8 = lVar6 + 2;
      local_c = 0;
      uVar3 = FUN_ffffff8008212188(param_1,&local_8,&local_c,3);
      uVar10 = (ulong)uVar3;
      if (uVar3 == 0) {
        iVar11 = 0;
        if (0 < *(int *)(param_1 + 0xd90)) {
          do {
            iVar5 = FUN_ffffff8008211e68(&local_8,&local_c,*(undefined4 *)(param_1 + 0xc58));
            if ((iVar5 < *(int *)(param_1 + 0x948)) || (*(int *)(param_1 + 0x994) <= iVar5)) {
              uVar10 = 0xffffffea;
              goto LAB_ffffff80082141e0;
            }
            *(int *)(*(long *)(param_1 + 0xda0) + (long)iVar11 * 4) = iVar5;
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(param_1 + 0xd90));
        }
        uVar3 = FUN_ffffff80082120f0(param_1,lVar6,*(undefined4 *)(param_1 + 0xc68));
        uVar10 = (ulong)uVar3;
        if (uVar3 == 0) {
          iVar11 = *(int *)(param_1 + 0xd90);
          if (0 < iVar11) {
            iVar5 = 0;
            do {
              if (*(int *)(*(long *)(param_1 + 0xda0) + (long)iVar5 * 4) < *(int *)(param_1 + 0x994)
                 ) {
                uVar7 = FUN_ffffff8008213ce8(param_1);
                if (0xfffffffffffff000 < uVar7) {
                  uVar10 = uVar7 & 0xffffffff;
                  FUN_ffffff8008140e08(lVar6);
                  if ((int)uVar7 == 0) goto LAB_ffffff800821433c;
                  goto LAB_ffffff80082141e8;
                }
                iVar11 = *(int *)(param_1 + 0xd90);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar11);
          }
          FUN_ffffff8008140e08(lVar6);
          goto LAB_ffffff800821433c;
        }
      }
    }
LAB_ffffff80082141e0:
    FUN_ffffff8008140e08(lVar6);
  }
LAB_ffffff80082141e8:
  FUN_ffffff800821aac0(param_1,1);
  if (param_2 == 0) {
    return uVar10;
  }
LAB_ffffff8008214300:
  FUN_ffffff800821aac0(param_1,0);
  return uVar10;
}

