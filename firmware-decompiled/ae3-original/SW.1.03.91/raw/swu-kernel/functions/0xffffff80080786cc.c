// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080786cc
// address: 0xffffff80080786cc
// body: available
// range: 0xffffff80080786cc-0xffffff8008078773 inclusive
// range: 0xffffff8008078778-0xffffff8008078923 inclusive
// range: 0xffffff8008078928-0xffffff8008078997 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80080786cc(long param_1,ulong param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong *puVar16;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  puVar16 = *(ulong **)(param_1 + 200);
  if (puVar16 == (ulong *)0x0) {
    uVar9 = 0xfffffffffffffff7;
  }
  else {
    puVar1 = puVar16 + 7;
    iVar8 = FUN_ffffff8008680de8(puVar1);
    uVar9 = (ulong)iVar8;
    if (uVar9 == 0) {
      FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
      uVar9 = *puVar16;
      if (uVar9 == _DAT_ffffff8008aa3868) {
        uVar14 = *(uint *)(param_1 + 0x40);
        while ((uVar14 >> 0xb & 1) == 0) {
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
          if (*puVar16 == _DAT_ffffff8008aa3868) {
            FUN_ffffff800806dd28(auStack_28,0);
            while (lVar10 = FUN_ffffff800806df28(&DAT_ffffff80089d3048,auStack_28,1),
                  *puVar16 == _DAT_ffffff8008aa3868) {
              if (lVar10 != 0) {
                if ((long)(int)lVar10 != 0) {
                  FUN_ffffff8008681908(puVar1);
                  return (long)(int)lVar10;
                }
                goto LAB_ffffff8008078778;
              }
              FUN_ffffff800867fc20();
            }
            FUN_ffffff800806dd70(&DAT_ffffff80089d3048,auStack_28);
            FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
            uVar9 = *puVar16;
            if (uVar9 != _DAT_ffffff8008aa3868) goto LAB_ffffff800807880c;
          }
          else {
LAB_ffffff8008078778:
            FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
            uVar9 = *puVar16;
            if (uVar9 != _DAT_ffffff8008aa3868) goto LAB_ffffff800807880c;
          }
          uVar14 = *(uint *)(param_1 + 0x40);
        }
        FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
        FUN_ffffff8008681908(puVar1);
        uVar9 = 0xfffffffffffffff5;
      }
      else {
LAB_ffffff800807880c:
        uVar6 = _DAT_ffffff8008aa3870;
        if (uVar9 < _DAT_ffffff8008aa3860) {
          *puVar16 = _DAT_ffffff8008aa3860;
          uVar9 = 0xffffffffffffffe0;
          *(undefined4 *)(puVar16 + 1) = uVar6;
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
        }
        else {
          puVar2 = puVar16 + 0xc;
          lVar10 = DAT_ffffff80089d3040 + (ulong)(uint)puVar16[1];
          lVar4 = DAT_ffffff80089d3040;
          if (*(short *)(lVar10 + 8) != 0) {
            lVar4 = lVar10;
          }
          lVar11 = FUN_ffffff8008078618(puVar2,lVar4,uVar9,*(undefined4 *)((long)puVar16 + 0xc));
          lVar12 = FUN_ffffff8008077c98
                             ((long)puVar2 + lVar11,0x2000 - lVar11,
                              lVar4 + (ulong)*(ushort *)(lVar4 + 10) + 0x10,
                              *(undefined2 *)(lVar4 + 0xc),lVar4 + 0x10);
          lVar10 = DAT_ffffff80089d3040;
          uVar3 = lVar12 + lVar11;
          *(uint *)((long)puVar16 + 0xc) = *(byte *)(lVar4 + 0xf) & 0x1f;
          uVar15 = (uint)*(ushort *)(lVar10 + (ulong)(uint)puVar16[1] + 8);
          uVar14 = uVar15 + (uint)puVar16[1];
          if (uVar15 == 0) {
            uVar14 = (uint)*(ushort *)(lVar10 + 8);
          }
          *(uint *)(puVar16 + 1) = uVar14;
          *puVar16 = *puVar16 + 1;
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
          uVar9 = 0xffffffffffffffea;
          if (uVar3 <= param_3) {
            lVar10 = sp_el0;
            bVar7 = CARRY8(param_2,uVar3);
            uVar9 = param_2 + uVar3;
            uVar5 = 0;
            if (!bVar7 || uVar9 == 0) {
              uVar5 = *(ulong *)(lVar10 + 8);
            }
            if (bVar7) {
              uVar9 = 0xffffffffffffffff;
            }
            uVar13 = uVar3;
            if (!CARRY8(uVar9,~uVar5) && !CARRY8(uVar9 + ~uVar5,(ulong)bVar7) ||
                uVar9 == uVar5 + !bVar7) {
              uVar13 = FUN_ffffff800826fd00(param_2,puVar2,uVar3);
            }
            if (uVar13 != 0) {
              uVar3 = 0xfffffffffffffff2;
            }
            uVar9 = uVar3;
          }
        }
        FUN_ffffff8008681908(puVar1);
      }
      return uVar9;
    }
  }
  return uVar9;
}

