// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800840e428
// address: 0xffffff800840e428
// body: available
// range: 0xffffff800840e428-0xffffff800840e75b inclusive
// range: 0xffffff800840e760-0xffffff800840e87b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800840e428(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  undefined8 *puVar14;
  uint uVar15;
  long *plVar16;
  long lVar17;
  ulong uVar18;
  long local_8;
  
  FUN_ffffff8008014090();
  plVar16 = (long *)param_1[0x27];
  if ((*(byte *)(plVar16 + 3) >> 1 & 1) == 0) {
    FUN_ffffff8008683b40(*plVar16 + 0x30);
    *(uint *)(*plVar16 + 0x40) = *(uint *)(*plVar16 + 0x40) & 0xffefefff;
    FUN_ffffff8008683fb8(*plVar16 + 0x30);
    if (*(char *)(param_1 + 0x14) == '\n') {
      uVar12 = (*(uint *)(param_1 + 0x14) & 0xff00ff00) >> 8;
      uVar10 = (ulong)((uVar12 | (*(uint *)(param_1 + 0x14) & 0xff00ff) << 8) >> 0x10 |
                      uVar12 << 0x10);
    }
    else {
      uVar12 = (*(uint *)((long)param_1 + 0xa2) & 0xff00ff00) >> 8 |
               (*(uint *)((long)param_1 + 0xa2) & 0xff00ff) << 8;
      uVar10 = (ulong)(uVar12 >> 0x10 | uVar12 << 0x10);
      if ((*(byte *)((long)param_1 + 0xa1) & 0xe7) != 0) {
        *(undefined4 *)((long)plVar16 + 0x1c) = 0x52400;
        return 0xffffffea;
      }
      if ((-1 < (char)plVar16[3]) && ((*(byte *)((long)param_1 + 0xa1) >> 3 & 1) != 0)) {
        FUN_ffffff8008683b40(*plVar16 + 0x30);
        *(uint *)(*plVar16 + 0x40) = *(uint *)(*plVar16 + 0x40) | 0x101000;
        FUN_ffffff8008683fb8(*plVar16 + 0x30);
      }
    }
    if ((long)uVar10 < plVar16[2]) {
      uVar12 = *(uint *)((long)param_1 + 0x154);
      lVar11 = uVar10 << ((ulong)*(uint *)(plVar16 + 5) & 0x3f);
      if (uVar12 == 0) {
        return 0xfffffffb;
      }
      bVar5 = true;
      lVar13 = lVar11;
      uVar15 = uVar12;
      bVar4 = true;
LAB_ffffff800840e4f8:
      do {
        lVar17 = param_1[0x10];
        if ((bool)(*(int *)(lVar17 + 8) == 0 & bVar4)) {
          if (lVar13 < plVar16[1]) {
            uVar7 = uVar12;
            if (0x4000 < uVar12) {
              uVar7 = 0x4000;
            }
            uVar12 = uVar12 - uVar7;
            bVar5 = uVar12 != 0;
            *(uint *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) - uVar7;
            lVar13 = lVar13 + (ulong)uVar7;
            *(uint *)(lVar17 + 0x18) = uVar7;
            uVar1 = *(uint *)(param_1 + 0x28);
            uVar2 = 0;
            if (uVar1 != 0) {
              uVar2 = uVar7 / uVar1;
            }
            iVar8 = uVar7 - uVar2 * uVar1;
            if (iVar8 != 0) {
              uVar7 = (uVar7 + uVar1) - iVar8;
            }
            *(uint *)(*(long *)(lVar17 + 0x30) + 8) = uVar7;
            cVar6 = FUN_ffffff800840def0(*param_1,param_1 + 2,lVar17);
            if (cVar6 == '\0') {
              return 0xfffffffb;
            }
            param_1[0x10] = *(undefined8 *)(lVar17 + 0x10);
            bVar4 = bVar5;
            goto LAB_ffffff800840e4f8;
          }
          bVar4 = false;
          bVar5 = false;
          *(byte *)(plVar16 + 3) = *(byte *)(plVar16 + 3) | 0x40;
          *(undefined4 *)((long)plVar16 + 0x1c) = 0x52100;
          *(int *)(plVar16 + 4) = (int)(lVar13 >> ((ulong)*(uint *)(plVar16 + 5) & 0x3f));
        }
        puVar14 = (undefined8 *)param_1[0x11];
        if (*(int *)(puVar14 + 1) == 0) {
          if (!bVar5) {
            return 0xfffffffb;
          }
        }
        else if (*(int *)(puVar14 + 1) == 1) {
          DataMemoryBarrier(2,1);
          param_1[0x11] = puVar14[2];
          *(undefined4 *)(puVar14 + 1) = 0;
          if (*(int *)(puVar14[6] + 0x54) != 0) {
            *(byte *)(plVar16 + 3) = *(byte *)(plVar16 + 3) | 0x40;
            *(undefined4 *)((long)plVar16 + 0x1c) = 0x40800;
            *(int *)(plVar16 + 4) = (int)(lVar11 >> ((ulong)*(uint *)(plVar16 + 5) & 0x3f));
            return 0xfffffffb;
          }
          uVar7 = *(uint *)(puVar14[6] + 0x58);
          uVar10 = (ulong)uVar7;
          if (plVar16[1] - lVar11 < (long)uVar10) {
            if (((long *)plVar16[0x5d] == (long *)0x0) ||
               (lVar17 = *(long *)plVar16[0x5d], lVar17 == 0)) {
              FUN_ffffff80080fcfec(&DAT_ffffff80087cd138,plVar16[0x5c],uVar10,lVar11,plVar16[1]);
            }
            else {
              FUN_ffffff80080fcfec(&DAT_ffffff80087cd108,lVar17,plVar16[0x5c],uVar10,lVar11);
            }
            uVar7 = (int)plVar16[1] - (int)lVar11;
          }
          uVar1 = *(uint *)(puVar14 + 3);
          if (uVar1 < uVar7) {
            uVar7 = uVar1;
          }
          uVar7 = -*(int *)((long)plVar16 + 0x2c) & uVar7;
          if (uVar7 == 0) {
            if (uVar1 <= *(uint *)(puVar14[6] + 0x58)) goto LAB_ffffff800840e4f8;
          }
          else {
            uVar18 = (ulong)uVar7;
            local_8 = lVar11;
            uVar10 = FUN_ffffff800815b130(*plVar16,*puVar14,uVar18,&local_8);
            puVar3 = (ulong *)sp_el0;
            if ((*puVar3 & 1) != 0) {
              return 0xfffffffc;
            }
            if ((long)uVar10 < 0) {
LAB_ffffff800840e788:
              *(byte *)(plVar16 + 3) = *(byte *)(plVar16 + 3) | 0x40;
              *(undefined4 *)((long)plVar16 + 0x1c) = 0x30c02;
              *(int *)(plVar16 + 4) = (int)(lVar11 >> ((ulong)*(uint *)(plVar16 + 5) & 0x3f));
              return 0xfffffffb;
            }
            if ((long)uVar10 < (long)uVar18) {
              uVar10 = uVar10 & ((ulong)(*(int *)((long)plVar16 + 0x2c) - 1) ^ 0xffffffffffffffff);
              lVar11 = lVar11 + uVar10;
              iVar8 = (int)uVar10;
              *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) - iVar8;
              if ((long)uVar10 < (long)uVar18) goto LAB_ffffff800840e788;
            }
            else {
              lVar11 = lVar11 + uVar10;
              iVar8 = (int)uVar10;
              *(int *)((long)param_1 + 0x15c) = *(int *)((long)param_1 + 0x15c) - iVar8;
            }
            uVar15 = uVar15 - iVar8;
            if (*(uint *)(puVar14 + 3) <= *(uint *)(puVar14[6] + 0x58)) {
              if (uVar15 == 0) {
                return 0xfffffffb;
              }
              goto LAB_ffffff800840e4f8;
            }
          }
          *(byte *)((long)param_1 + 0x164) = *(byte *)((long)param_1 + 0x164) | 8;
          return 0xfffffffb;
        }
        uVar9 = FUN_ffffff800840e010(param_1 + 0x2d,0);
        if ((int)uVar9 != 0) {
          return uVar9;
        }
      } while( true );
    }
    *(undefined4 *)((long)plVar16 + 0x1c) = 0x52100;
  }
  else {
    *(undefined4 *)((long)plVar16 + 0x1c) = 0x72700;
  }
  return 0xffffffea;
}

