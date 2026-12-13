// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff8008254388
// address: 0xffffff8008254388
// body: available
// range: 0xffffff8008254388-0xffffff8008254413 inclusive
// range: 0xffffff8008254418-0xffffff800825449b inclusive
// range: 0xffffff80082544a0-0xffffff800825453b inclusive
// range: 0xffffff8008254540-0xffffff80082545e3 inclusive
// range: 0xffffff80082545e8-0xffffff80082545fb inclusive
// range: 0xffffff8008254600-0xffffff800825461b inclusive
// range: 0xffffff8008254620-0xffffff8008254633 inclusive
// range: 0xffffff8008254638-0xffffff800825463f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008254388(long param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  uVar8 = *(uint *)(param_3 + 0x28);
  lVar10 = *(long *)(param_2 + 0x30);
  lVar3 = *(long *)(param_2 + 0x68);
  if (param_3 != 0) {
    if (uVar8 == 0) {
      uVar8 = 0;
    }
    else {
      uVar5 = (*(uint *)(param_3 + 0x18) >> 0x1d) - 2;
      if ((1 < uVar5) && (*(ulong *)(lVar10 + 0x5c8) != 0)) {
        uVar9 = (ulong)*(uint *)(param_3 + 0x2c);
        uVar7 = *(uint *)(param_3 + 0x30);
        lVar11 = *(long *)(param_3 + 0x60);
        lVar1 = lVar11 + uVar9 * 0x10;
        uVar4 = *(uint *)(lVar1 + 8);
        uVar6 = uVar8;
        if (uVar4 - uVar7 < uVar8) {
          uVar6 = uVar4 - uVar7;
        }
        if (uVar8 == uVar6) {
          iVar2 = uVar7 + *(int *)(lVar1 + 0xc);
          uVar7 = uVar8;
        }
        else {
          if (uVar5 != 2) {
            uVar5 = uVar8;
            while( true ) {
              uVar6 = uVar4 - uVar7;
              if (uVar5 < uVar4 - uVar7) {
                uVar6 = uVar5;
              }
              uVar7 = uVar7 + uVar6;
              uVar5 = uVar5 - uVar6;
              if (uVar7 == uVar4) {
                uVar9 = (ulong)((int)uVar9 + 1);
                uVar7 = 0;
              }
              if (uVar5 == 0) break;
              uVar4 = *(uint *)(lVar11 + uVar9 * 0x10 + 8);
            }
          }
          if (uVar7 == 0) {
            lVar11 = lVar11 + (long)((int)uVar9 + -1) * 0x10;
            iVar2 = *(int *)(lVar11 + 0xc);
            uVar7 = *(uint *)(lVar11 + 8);
          }
          else {
            iVar2 = *(int *)(lVar11 + (long)(int)uVar9 * 0x10 + 0xc);
          }
        }
        if (*(int *)(*(long *)(lVar3 + 0x60) + (ulong)*(uint *)(lVar3 + 0x2c) * 0x10 + 0xc) +
            *(int *)(lVar3 + 0x30) != 0) {
          return 0;
        }
        if (((ulong)(iVar2 + uVar7) & *(ulong *)(lVar10 + 0x5c8)) != 0) {
          return 0;
        }
      }
    }
  }
  if (*(int *)(param_2 + 0x44) != 1) {
    uVar5 = *(uint *)(lVar10 + 0x5d0);
    goto LAB_ffffff80082544e4;
  }
  iVar2 = *(int *)(lVar10 + 0x5d8);
  if (iVar2 == 0) {
    if ((uint)(*(ulong *)(param_2 + 0x48) >> 0x3d) - 2 < 2) {
LAB_ffffff80082545c4:
      uVar5 = *(uint *)(lVar10 + 0x5f4);
      if (0x7fffff < uVar5) {
        uVar5 = 0x7fffff;
      }
      goto LAB_ffffff80082544e4;
    }
    if (*(ulong *)(param_2 + 0x48) >> 0x3d == 4) {
      uVar5 = *(uint *)(lVar10 + 0x5fc);
      goto LAB_ffffff80082544e4;
    }
  }
  else {
    uVar9 = *(ulong *)(param_2 + 0x48) >> 0x3d;
    uVar7 = (uint)(*(ulong *)(param_2 + 0x48) >> 0x3d);
    if (1 < uVar9 - 2) {
      uVar6 = *(uint *)(lVar10 + 0x5dc);
      uVar5 = iVar2 - (iVar2 - 1U & (uint)*(undefined8 *)(param_3 + 0x20));
      if (uVar6 < uVar5) {
        uVar5 = uVar6;
      }
      if (uVar7 - 2 < 2) {
        uVar6 = *(uint *)(lVar10 + 0x5f4);
        if (0x7fffff < uVar6) {
          uVar6 = 0x7fffff;
        }
      }
      else if (uVar9 == 4) {
        uVar6 = *(uint *)(lVar10 + 0x5fc);
      }
      if (uVar6 < uVar5) {
        uVar5 = uVar6;
      }
      goto LAB_ffffff80082544e4;
    }
    if (uVar7 - 2 < 2) goto LAB_ffffff80082545c4;
  }
  uVar5 = *(uint *)(lVar10 + 0x5dc);
LAB_ffffff80082544e4:
  if ((uVar8 >> 9) + (*(uint *)(param_2 + 0x58) >> 9) <= uVar5) {
    if ((*(ushort *)(param_3 + 0x1c) >> 1 & 1) == 0) {
      FUN_ffffff8008253310(param_1,param_3);
      lVar3 = *(long *)(param_2 + 0x68);
    }
    if ((*(ushort *)(lVar3 + 0x1c) >> 1 & 1) == 0) {
      FUN_ffffff8008253310(param_1);
    }
    iVar2 = FUN_ffffff8008241e70(param_1,param_3);
    iVar2 = (uint)*(ushort *)(param_2 + 0xd8) + iVar2;
    if (iVar2 <= (int)(uint)*(ushort *)(param_1 + 0x60a)) {
      *(short *)(param_2 + 0xd8) = (short)iVar2;
      return 1;
    }
  }
  *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x4000;
  if (param_2 == *(long *)(param_1 + 0x10)) {
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return 0;
}

