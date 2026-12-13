// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008134c24
// address: 0xffffff8008134c24
// body: available
// range: 0xffffff8008134c24-0xffffff8008134dd3 inclusive
// range: 0xffffff8008134dd8-0xffffff8008134e03 inclusive
// range: 0xffffff8008134e08-0xffffff8008134e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008134c24(ulong param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  code *local_40;
  undefined8 uStack_38;
  code *local_30;
  code *pcStack_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  if ((param_1 & 0xfff) == 0) {
    lVar3 = sp_el0;
    bVar4 = CARRY8(param_1,param_2);
    uVar8 = param_1 + param_2;
    uVar10 = 0;
    if (!bVar4 || uVar8 == 0) {
      uVar10 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      uVar8 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar8,~uVar10) || CARRY8(uVar8 + ~uVar10,(ulong)bVar4)) && uVar8 != uVar10 + !bVar4)
    {
      lVar9 = -0xc;
    }
    else {
      uVar8 = param_2 >> 0xc;
      if ((param_2 & 0xfff) != 0) {
        uVar8 = uVar8 + 1;
      }
      bVar4 = CARRY8(param_3,uVar8);
      uVar10 = param_3 + uVar8;
      uVar1 = 0;
      if (!bVar4 || uVar10 == 0) {
        uVar1 = *(ulong *)(lVar3 + 8);
      }
      if (bVar4) {
        uVar10 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar10,~uVar1) || CARRY8(uVar10 + ~uVar1,(ulong)bVar4)) &&
          uVar10 != uVar1 + !bVar4) {
        lVar9 = -0xe;
      }
      else {
        lVar6 = FUN_ffffff8008109950(0x24200c0,0);
        if (lVar6 == 0) {
          lVar9 = -0xb;
        }
        else {
          for (; uVar8 != 0; uVar8 = uVar8 - uVar10) {
            FUN_ffffff8008681d60(*(long *)(lVar3 + 0x358) + 0x68);
            uStack_38 = 0;
            local_10 = 0;
            local_30 = FUN_ffffff8008134a70;
            pcStack_28 = FUN_ffffff8008134878;
            uVar10 = uVar8;
            if (0x1000 < uVar8) {
              uVar10 = 0x1000;
            }
            local_20 = 0;
            local_18 = 0;
            local_40 = FUN_ffffff8008134ac8;
            local_8 = lVar6;
            puVar7 = (ulong *)FUN_ffffff8008136b70(*(undefined8 *)(lVar3 + 0x358),param_1);
            uVar10 = param_1 + uVar10 * 0x1000;
            if ((puVar7 == (ulong *)0x0) || (param_1 < *puVar7)) {
              lVar9 = -0xc;
LAB_ffffff8008134e0c:
              lVar3 = sp_el0;
              FUN_ffffff8008071a08(*(long *)(lVar3 + 0x358) + 0x68);
              goto LAB_ffffff8008134da8;
            }
            local_18 = puVar7[8];
            if (puVar7[1] < uVar10) {
              uVar10 = puVar7[1];
            }
            iVar5 = FUN_ffffff8008142188(param_1,uVar10,&local_40);
            if (iVar5 < 0) {
              lVar9 = (long)iVar5;
              goto LAB_ffffff8008134e0c;
            }
            uVar10 = uVar10 - param_1 >> 0xc;
            FUN_ffffff8008071a08(*(long *)(lVar3 + 0x358) + 0x68);
            lVar9 = 0;
            if (uVar10 == 0) goto LAB_ffffff8008134da8;
            bVar4 = CARRY8(param_3,uVar10);
            uVar1 = param_3 + uVar10;
            uVar2 = 0;
            if (!bVar4 || uVar1 == 0) {
              uVar2 = *(ulong *)(lVar3 + 8);
            }
            if (bVar4) {
              uVar1 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar4)) &&
                uVar1 != uVar2 + !bVar4) {
LAB_ffffff8008134da4:
              lVar9 = -0xe;
              goto LAB_ffffff8008134da8;
            }
            param_1 = param_1 + uVar10 * 0x1000;
            lVar9 = FUN_ffffff800826fd00(param_3,lVar6,uVar10);
            if (lVar9 != 0) goto LAB_ffffff8008134da4;
            param_3 = param_3 + uVar10;
          }
          lVar9 = 0;
LAB_ffffff8008134da8:
          FUN_ffffff8008107a28(lVar6,0);
        }
      }
    }
  }
  else {
    lVar9 = -0x16;
  }
  return lVar9;
}

