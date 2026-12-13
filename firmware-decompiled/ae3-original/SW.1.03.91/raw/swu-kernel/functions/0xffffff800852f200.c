// 功能：功能未能确认；可见对 SBORROW4 的调用。
// rea decompile_all
// name: FUN_ffffff800852f200
// address: 0xffffff800852f200
// body: available
// range: 0xffffff800852f200-0xffffff800852f2b3 inclusive
// range: 0xffffff800852f2b8-0xffffff800852f5cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800852f200(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  char cVar16;
  undefined4 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  char cVar21;
  long lVar22;
  
  FUN_ffffff8008014090();
  *param_1 = 0;
  param_1[1] = 0;
  if (*(char *)(param_3 + 8) == '\0') {
    return 0;
  }
  puVar19 = param_1 + 2;
  lVar1 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  if (*(byte *)(param_3 + 10) == 0) {
    bVar5 = *(byte *)(param_3 + 0xb);
  }
  else {
    lVar2 = lVar1 + (ulong)*(byte *)(param_3 + 10);
    cVar16 = *(char *)(param_1 + 1);
    bVar5 = *(byte *)(lVar2 + 1);
    bVar7 = *(byte *)(lVar2 + 2);
    *(char *)((long)param_1 + 10) = cVar16 + '\x14';
    FUN_ffffff8008270300(puVar19,lVar1 + (ulong)*(byte *)(param_3 + 10),(ulong)bVar5);
    bVar11 = false;
    bVar12 = true;
    if ((*(byte *)(param_3 + 0xc) & 8) != 0) {
      bVar12 = SBORROW4((uint)bVar5,(uint)bVar7);
      bVar11 = (int)((uint)bVar5 - (uint)bVar7) < 0;
    }
    if (bVar11 == bVar12) {
      if ((uint)bVar5 < bVar7 + 3) {
        return 0xffffffea;
      }
      *(byte *)((long)param_1 + 0x12) = bVar7 + 4;
      *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 8;
    }
    puVar19 = (undefined8 *)((long)puVar19 + (ulong)bVar5);
    *(byte *)(param_1 + 1) = bVar5 + cVar16;
    bVar5 = *(byte *)(param_3 + 0xb);
  }
  if (bVar5 == 0) {
    bVar5 = *(byte *)(param_3 + 9);
  }
  else {
    bVar7 = *(byte *)(lVar1 + (ulong)bVar5 + 1);
    bVar5 = *(byte *)(lVar1 + (ulong)bVar5 + 2);
    uVar20 = (uint)bVar5;
    *(char *)((long)param_1 + 0xb) = *(char *)(param_1 + 1) + '\x14';
    FUN_ffffff8008270300(puVar19,lVar1 + (ulong)*(byte *)(param_3 + 0xb),(ulong)bVar7);
    if (bVar5 <= bVar7) {
      bVar6 = *(byte *)(param_3 + 0xc);
      if ((bVar6 >> 5 & 1) != 0) {
        if ((uint)bVar7 < bVar5 + 3) {
          return 0xffffffea;
        }
        uVar20 = bVar5 + 4;
        *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 0x20;
        bVar6 = *(byte *)(param_3 + 0xc);
      }
      if ((bVar6 >> 4 & 1) != 0) {
        if ((uint)bVar7 < uVar20 + 3) {
          return 0xffffffea;
        }
        if ((*(byte *)((long)puVar19 + 3) & 0xf) == 3) {
          *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) & 0xef;
          if ((uVar20 + 7 <= (uint)bVar7) &&
             (iVar15 = FUN_ffffff8008572ca8
                                 (*(undefined8 *)
                                   (*(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) +
                                             0x18) + 0x498),
                                  *(undefined4 *)((long)puVar19 + (long)(int)uVar20 + -1)),
             iVar15 != 1)) {
            uVar20 = uVar20 + 8;
            *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 0x10;
          }
        }
        else {
          uVar20 = uVar20 + 4;
          *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) | 0x10;
        }
      }
      *(char *)((long)puVar19 + 2) = (char)uVar20;
    }
    puVar19 = (undefined8 *)((long)puVar19 + (ulong)bVar7);
    *(byte *)(param_1 + 1) = bVar7 + *(char *)(param_1 + 1);
    bVar5 = *(byte *)(param_3 + 9);
  }
  if (bVar5 != 0) {
    lVar2 = lVar1 + (ulong)bVar5;
    uVar20 = (uint)*(byte *)(lVar2 + 2);
    if (*(byte *)(lVar2 + 1) < *(byte *)(lVar2 + 2)) {
      uVar20 = *(byte *)(lVar2 + 1) + 1;
    }
    if (3 < (int)(uVar20 - 4)) {
      iVar15 = uVar20 - 8;
      uVar4 = *(undefined4 *)(lVar2 + (int)(uVar20 - 4) + -1);
      if (iVar15 < 4) {
        iVar15 = FUN_ffffff8008270110
                           (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0xc,
                            lVar2 + (long)iVar15 + 3,4);
        if (iVar15 != 0) {
          lVar22 = 7;
          cVar21 = '\x04';
          cVar16 = '\a';
          lVar18 = 3;
          goto LAB_ffffff800852f370;
        }
      }
      else {
        puVar17 = (undefined4 *)((long)puVar19 + 3);
        do {
          lVar22 = (long)iVar15;
          iVar15 = iVar15 + -4;
          *puVar17 = *(undefined4 *)(lVar2 + lVar22 + -1);
          puVar17 = puVar17 + 1;
        } while (3 < iVar15);
        uVar10 = uVar20 - 0xc >> 2;
        iVar9 = (uVar10 + 2) * 4;
        iVar13 = FUN_ffffff8008270110
                           (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0xc,
                            lVar2 + (long)(int)((uVar20 - 0xc) + uVar10 * -4) + 3,4);
        iVar15 = iVar9 + -4;
        if (iVar13 != 0) {
          iVar15 = iVar9;
        }
        if (3 < iVar15) {
          cVar21 = (char)iVar15;
          cVar16 = cVar21 + '\x03';
          lVar18 = (long)iVar15 + -1;
          lVar22 = (long)iVar15 + 3;
LAB_ffffff800852f370:
          uVar14 = FUN_ffffff8008572fe8(param_2);
          *(undefined4 *)(lVar2 + lVar18) = uVar14;
          *(undefined4 *)param_1 = uVar4;
          uVar8 = *(undefined1 *)(lVar1 + (ulong)bVar5);
          *(char *)((long)puVar19 + 1) = cVar16;
          *(undefined1 *)puVar19 = uVar8;
          *(undefined1 *)((long)puVar19 + 2) = 4;
          puVar19 = (undefined8 *)((long)puVar19 + lVar22);
          bVar5 = cVar21 + *(char *)(param_1 + 1) + '\x03';
          *(char *)((long)param_1 + 9) = *(char *)(param_1 + 1) + '\x14';
          *(byte *)(param_1 + 1) = bVar5;
          *(byte *)((long)param_1 + 0xc) =
               *(byte *)((long)param_1 + 0xc) & 0xfe | *(byte *)(param_3 + 0xc) & 1;
          goto LAB_ffffff800852f268;
        }
      }
    }
  }
  bVar5 = *(byte *)(param_1 + 1);
LAB_ffffff800852f268:
  puVar3 = puVar19;
  if (*(byte *)(param_3 + 0xe) != 0) {
    bVar7 = *(byte *)(lVar1 + (ulong)*(byte *)(param_3 + 0xe) + 1);
    *(byte *)((long)param_1 + 0xe) = bVar5 + 0x14;
    puVar3 = (undefined8 *)((long)puVar19 + (ulong)bVar7);
    FUN_ffffff8008270300(puVar19,lVar1 + (ulong)*(byte *)(param_3 + 0xe));
    bVar5 = bVar7 + *(char *)(param_1 + 1);
    *(byte *)(param_1 + 1) = bVar5;
  }
  while ((bVar5 & 3) != 0) {
    *(undefined1 *)puVar3 = 0;
    bVar5 = *(char *)(param_1 + 1) + 1;
    *(byte *)(param_1 + 1) = bVar5;
    puVar3 = (undefined8 *)((long)puVar3 + 1);
  }
  return 0;
}

