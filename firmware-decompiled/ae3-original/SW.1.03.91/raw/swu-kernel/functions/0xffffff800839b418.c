// 功能：功能未能确认；可见将 0 写入 lVar9 偏移 0x15c 处的操作。
// rea decompile_all
// name: FUN_ffffff800839b418
// address: 0xffffff800839b418
// body: available
// range: 0xffffff800839b418-0xffffff800839b6b3 inclusive
// range: 0xffffff800839b6b8-0xffffff800839b6fb inclusive
// range: 0xffffff800839b700-0xffffff800839b72b inclusive
// range: 0xffffff800839b730-0xffffff800839b773 inclusive
// range: 0xffffff800839b778-0xffffff800839b7c3 inclusive
// range: 0xffffff800839b7c8-0xffffff800839b7db inclusive
// range: 0xffffff800839b7e0-0xffffff800839b813 inclusive
// range: 0xffffff800839b818-0xffffff800839b83f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800839b418(long param_1)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x30);
  lVar1 = *(long *)(lVar9 + 0x138);
  lVar10 = *(long *)(lVar9 + 0x140);
  if ((*(byte *)(lVar10 + 0x24) >> 5 & 1) != 0) {
    iVar6 = FUN_ffffff8008383108(*(undefined8 *)(lVar1 + 0x48),4);
    if (iVar6 < 0) {
      FUN_ffffff8008371618
                (*(undefined8 *)(lVar1 + 0x48),s_IRQ_sync_failed_to_resume___d_ffffff80087bab48,
                 iVar6);
      lVar10 = *(long *)(lVar9 + 0x140);
    }
    else {
      lVar10 = *(long *)(lVar9 + 0x140);
    }
  }
  if (0 < *(int *)(lVar10 + 0x28)) {
    iVar6 = 0;
    do {
      iVar5 = *(int *)(lVar10 + 0xc) + iVar6 * *(int *)(lVar1 + 0x1d4) * *(int *)(lVar9 + 0x198);
      if ((*(byte *)(lVar10 + 0x24) >> 1 & 1) == 0) {
        if (*(int *)(lVar10 + 0x10) == 0) {
          iVar4 = FUN_ffffff8008395490
                            (*(undefined8 *)(lVar9 + 0x138),iVar5,
                             *(undefined4 *)(*(long *)(lVar9 + 0x178) + (long)iVar6 * 4),
                             *(undefined4 *)(*(long *)(lVar9 + 0x170) + (long)iVar6 * 4),0,0,0);
        }
        else {
          lVar10 = (long)iVar6;
          iVar4 = FUN_ffffff8008395490
                            (*(undefined8 *)(lVar9 + 0x138),iVar5,
                             *(undefined4 *)(*(long *)(lVar9 + 0x178) + lVar10 * 4),
                             ~*(uint *)(*(long *)(lVar9 + 0x170) + lVar10 * 4),0,0,0);
          if (iVar4 < 0) {
            FUN_ffffff8008371618
                      (*(undefined8 *)(*(long *)(lVar9 + 0x138) + 0x48),
                       s_Failed_to_sync_unmasks_in__x_ffffff80087bab68,iVar5);
          }
          iVar4 = FUN_ffffff8008395490
                            (*(undefined8 *)(lVar9 + 0x138),
                             (*(int *)(*(long *)(lVar9 + 0x140) + 0x10) -
                             *(int *)(*(long *)(lVar9 + 0x140) + 0xc)) + iVar5,
                             *(undefined4 *)(*(long *)(lVar9 + 0x178) + lVar10 * 4),
                             *(undefined4 *)(*(long *)(lVar9 + 0x170) + lVar10 * 4),0,0,0);
        }
      }
      else {
        iVar4 = FUN_ffffff8008395490
                          (*(undefined8 *)(lVar9 + 0x138),iVar5,
                           *(undefined4 *)(*(long *)(lVar9 + 0x178) + (long)iVar6 * 4),
                           ~*(uint *)(*(long *)(lVar9 + 0x170) + (long)iVar6 * 4),0,0,0);
      }
      if (iVar4 != 0) {
        FUN_ffffff8008371618
                  (*(undefined8 *)(*(long *)(lVar9 + 0x138) + 0x48),
                   s_Failed_to_sync_masks_in__x_ffffff80087bab88,iVar5);
      }
      lVar8 = (long)iVar6;
      lVar10 = *(long *)(lVar9 + 0x140);
      iVar5 = *(int *)(lVar10 + 0x18) + iVar6 * *(int *)(lVar1 + 0x1d4) * *(int *)(lVar9 + 0x198);
      if (*(long *)(lVar9 + 0x180) != 0) {
        uVar2 = *(uint *)(*(long *)(lVar9 + 0x180) + lVar8 * 4);
        if ((*(byte *)(lVar10 + 0x24) >> 4 & 1) == 0) {
          uVar7 = *(undefined8 *)(lVar9 + 0x138);
        }
        else {
          uVar7 = *(undefined8 *)(lVar9 + 0x138);
          uVar2 = ~uVar2;
        }
        iVar4 = FUN_ffffff8008395490
                          (uVar7,iVar5,*(undefined4 *)(*(long *)(lVar9 + 0x178) + lVar8 * 4),uVar2,0
                           ,0,0);
        if (iVar4 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(*(long *)(lVar9 + 0x138) + 0x48),
                     s_Failed_to_sync_wakes_in__x___d_ffffff80087baba8,iVar5,iVar4);
        }
        lVar10 = *(long *)(lVar9 + 0x140);
      }
      bVar3 = *(byte *)(lVar10 + 0x24);
      if ((((bVar3 & 1) != 0) &&
          (uVar2 = *(uint *)(*(long *)(lVar9 + 0x170) + lVar8 * 4), uVar2 != 0)) &&
         ((*(int *)(lVar10 + 0x14) != 0 || ((bVar3 >> 2 & 1) != 0)))) {
        iVar5 = *(int *)(lVar10 + 0x14) + iVar6 * *(int *)(lVar1 + 0x1d4) * *(int *)(lVar9 + 0x198);
        if ((bVar3 >> 3 & 1) == 0) {
          iVar4 = FUN_ffffff8008395630(lVar1,iVar5);
        }
        else {
          iVar4 = FUN_ffffff8008395630(lVar1,iVar5,~uVar2);
        }
        if (iVar4 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(*(long *)(lVar9 + 0x138) + 0x48),
                     s_Failed_to_ack_0x_x___d_ffffff80087bab30,iVar5,iVar4);
        }
        lVar10 = *(long *)(lVar9 + 0x140);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(lVar10 + 0x28));
  }
  if (0 < *(int *)(lVar10 + 0x3c)) {
    iVar6 = 0;
    do {
      lVar8 = (long)iVar6;
      iVar5 = *(int *)(*(long *)(lVar9 + 400) + lVar8 * 4);
      if (iVar5 != 0) {
        iVar4 = *(int *)(lVar10 + 0x1c) + iVar6 * *(int *)(lVar1 + 0x1d4) * *(int *)(lVar9 + 0x19c);
        if ((*(byte *)(lVar10 + 0x24) >> 6 & 1) == 0) {
          iVar5 = FUN_ffffff8008395490
                            (*(undefined8 *)(lVar9 + 0x138),iVar4,iVar5,
                             *(undefined4 *)(*(long *)(lVar9 + 0x188) + lVar8 * 4),0,0,0);
        }
        else {
          iVar5 = FUN_ffffff8008395490
                            (*(undefined8 *)(lVar9 + 0x138),iVar4,iVar5,
                             ~*(uint *)(*(long *)(lVar9 + 0x188) + lVar8 * 4),0,0,0);
        }
        if (iVar5 != 0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(*(long *)(lVar9 + 0x138) + 0x48),
                     s_Failed_to_sync_type_in__x_ffffff80087babc8,iVar4);
        }
        lVar10 = *(long *)(lVar9 + 0x140);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(lVar10 + 0x3c));
  }
  if ((*(byte *)(lVar10 + 0x24) >> 5 & 1) != 0) {
    FUN_ffffff80083829f0(*(undefined8 *)(lVar1 + 0x48),5);
  }
  iVar6 = *(int *)(lVar9 + 0x15c);
  if (iVar6 < 0) {
    do {
      FUN_ffffff800807d470(*(undefined4 *)(lVar9 + 0x158),0);
      if (iVar6 == -1) break;
      FUN_ffffff800807d470(*(undefined4 *)(lVar9 + 0x158),0);
      iVar6 = iVar6 + 2;
    } while (iVar6 != 0);
  }
  else if (iVar6 != 0) {
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      FUN_ffffff800807d470(*(undefined4 *)(lVar9 + 0x158));
    } while (iVar6 < *(int *)(lVar9 + 0x15c));
  }
  *(undefined4 *)(lVar9 + 0x15c) = 0;
  FUN_ffffff8008681908(lVar9);
  return;
}

