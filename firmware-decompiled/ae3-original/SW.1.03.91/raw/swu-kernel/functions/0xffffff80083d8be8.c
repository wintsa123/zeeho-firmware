// 功能：功能未能确认；可见将 param_2 写入 lVar7 偏移 0x338 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d8be8
// address: 0xffffff80083d8be8
// body: available
// range: 0xffffff80083d8be8-0xffffff80083d8d23 inclusive
// range: 0xffffff80083d8d28-0xffffff80083d8d9b inclusive
// range: 0xffffff80083d8da0-0xffffff80083d8e43 inclusive
// range: 0xffffff80083d8e48-0xffffff80083d8f23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d8be8(long *param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint local_b0 [44];
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  lVar8 = *(long *)(lVar7 + 0x318);
  if (*(int *)(lVar8 + 0x123c) != 0) {
    return -0x1e;
  }
  if ((*(int *)(lVar7 + 0x33c) == 4) && ((int)param_2 < *(int *)(lVar7 + 0x344))) {
    FUN_ffffff80083e7c88(lVar8,s_too_small_size__d___d_LEBs_conta_ffffff80087c5bb0,param_2);
    return -0x16;
  }
  if (param_2 == *(uint *)(lVar7 + 0x338)) {
    return 0;
  }
  iVar3 = *(int *)(lVar7 + 800);
  uVar6 = FUN_ffffff80083de658(lVar7,param_2);
  if (0xfffffffffffff000 < uVar6) {
    return (int)uVar6;
  }
  lVar2 = lVar8 + 0x738;
  FUN_ffffff8008683b40(lVar2);
  if (*(int *)(lVar7 + 0x324) < 2) {
    FUN_ffffff8008683fb8(lVar2);
    iVar4 = param_2 - *(int *)(lVar7 + 0x338);
    if (iVar4 < 1) {
      if (iVar4 != 0) {
        uVar9 = param_2;
        if (0 < -iVar4) {
          do {
            uVar1 = uVar9 + 1;
            iVar5 = FUN_ffffff80083de890(lVar8,lVar7,uVar9);
            if (iVar5 != 0) goto LAB_ffffff80083d8c7c;
            uVar9 = uVar1;
          } while (uVar1 != param_2 - iVar4);
        }
        FUN_ffffff8008683b40(lVar2);
        *(int *)(lVar8 + 0x744) = *(int *)(lVar8 + 0x744) + iVar4;
        *(int *)(lVar8 + 0x748) = *(int *)(lVar8 + 0x748) - iVar4;
        FUN_ffffff80083e7b38(lVar8);
        FUN_ffffff80083de768(lVar7,uVar6,param_2);
        FUN_ffffff80083de818(lVar7,uVar6);
        FUN_ffffff8008683fb8(lVar2);
        iVar5 = FUN_ffffff80083e4978(lVar8,iVar3,0xffffffff);
        if (iVar5 != 0) goto LAB_ffffff80083d8c7c;
      }
      FUN_ffffff8008270300(local_b0,*(long *)(lVar8 + 0x768) + (long)iVar3 * 0xac,0xac);
      uVar9 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
      local_b0[0] = uVar9 >> 0x10 | uVar9 << 0x10;
      iVar5 = FUN_ffffff80083d7108(lVar8,iVar3,local_b0);
      if (iVar5 == 0) {
LAB_ffffff80083d8d64:
        *(uint *)(lVar7 + 0x338) = param_2;
        if (*(int *)(lVar7 + 0x33c) == 3) {
          *(uint *)(lVar7 + 0x344) = param_2;
          *(int *)(lVar7 + 0x348) = *(int *)(lVar7 + 0x340);
          *(long *)(lVar7 + 0x350) = (long)(int)param_2 * (long)*(int *)(lVar7 + 0x340);
        }
        FUN_ffffff80083d9ef0(lVar8,lVar7,2);
        if ((*(byte *)(lVar8 + 0x12c8) & 1) == 0) {
          return 0;
        }
        FUN_ffffff80083d7fa8(lVar8);
        return 0;
      }
    }
    else {
      FUN_ffffff8008683b40(lVar2);
      if (*(int *)(lVar8 + 0x748) < iVar4) {
        FUN_ffffff80083e7c88(lVar8,s_not_enough_PEBs__requested__d__a_ffffff80087c5bd8,iVar4);
        if (*(int *)(lVar8 + 0x1228) != 0) {
          FUN_ffffff80083e7c88(lVar8,s__d_PEBs_are_corrupted_and_not_us_ffffff80087c57e8);
        }
        iVar5 = -0x1c;
        FUN_ffffff8008683fb8(lVar2);
      }
      else {
        *(int *)(lVar8 + 0x748) = *(int *)(lVar8 + 0x748) - iVar4;
        *(int *)(lVar8 + 0x744) = *(int *)(lVar8 + 0x744) + iVar4;
        FUN_ffffff80083de768(lVar7,uVar6,*(undefined4 *)(lVar7 + 0x338));
        FUN_ffffff80083de818(lVar7,uVar6);
        FUN_ffffff8008683fb8(lVar2);
        FUN_ffffff8008270300(local_b0,*(long *)(lVar8 + 0x768) + (long)iVar3 * 0xac,0xac);
        uVar9 = (param_2 & 0xff00ff00) >> 8 | (param_2 & 0xff00ff) << 8;
        local_b0[0] = uVar9 >> 0x10 | uVar9 << 0x10;
        iVar5 = FUN_ffffff80083d7108(lVar8,iVar3,local_b0);
        if (iVar5 == 0) goto LAB_ffffff80083d8d64;
        FUN_ffffff8008683b40(lVar2);
        *(int *)(lVar8 + 0x744) = *(int *)(lVar8 + 0x744) - iVar4;
        *(int *)(lVar8 + 0x748) = *(int *)(lVar8 + 0x748) + iVar4;
        FUN_ffffff8008683fb8(lVar2);
      }
    }
  }
  else {
    iVar5 = -0x10;
    FUN_ffffff8008683fb8(lVar2);
  }
LAB_ffffff80083d8c7c:
  FUN_ffffff8008151e68(uVar6);
  return iVar5;
}

