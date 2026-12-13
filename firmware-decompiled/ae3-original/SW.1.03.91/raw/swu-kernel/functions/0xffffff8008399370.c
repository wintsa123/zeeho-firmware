// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008399370
// address: 0xffffff8008399370
// body: available
// range: 0xffffff8008399370-0xffffff8008399503 inclusive
// range: 0xffffff8008399508-0xffffff800839951b inclusive
// range: 0xffffff8008399520-0xffffff8008399533 inclusive
// range: 0xffffff8008399538-0xffffff800839959b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008399370(long param_1,ulong param_2,ulong param_3,long *param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  lVar10 = *(long *)(param_1 + 200);
  if (*param_4 < 0 || param_3 == 0) {
    lVar10 = -0x16;
  }
  else {
    lVar5 = FUN_ffffff8008150d68(param_3,0x24000c0);
    if (lVar5 == 0) {
      lVar10 = -0xc;
    }
    else {
      lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
      if (lVar6 == 0) {
        lVar10 = -0xc;
        FUN_ffffff8008151e68(lVar5);
      }
      else {
        if (*(int *)(lVar10 + 0x118) == 0) {
          iVar4 = FUN_ffffff800827cb48(0,0,&DAT_ffffff8008790070,*(undefined4 *)(lVar10 + 0x158));
          *(int *)(lVar10 + 0x110) = iVar4;
          iVar9 = (int)*(undefined8 *)(lVar10 + 0x70) * 2;
          *(int *)(lVar10 + 0x114) = iVar9;
          *(int *)(lVar10 + 0x118) = iVar9 + 3 + iVar4;
        }
        FUN_ffffff8008398de8(lVar10,0,*param_4,&local_8);
        local_8 = 0;
        FUN_ffffff8008681820();
        plVar11 = *(long **)(lVar10 + 0x120);
        if (plVar11 == (long *)(lVar10 + 0x120)) {
          iVar9 = 0;
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          do {
            uVar7 = FUN_ffffff800827cb48
                              (lVar6,0x1000,s__x__x_ffffff80087baa50,(int)plVar11[4],
                               *(undefined4 *)((long)plVar11 + 0x24));
            lVar2 = local_8;
            uVar7 = uVar7 & 0xffffffff;
            if (*param_4 <= local_8) {
              if (param_3 < uVar7 + uVar12) break;
              FUN_ffffff8008270300(lVar5 + uVar12,lVar6,uVar7);
              uVar12 = uVar7 + uVar12;
            }
            local_8 = uVar7 + lVar2;
            plVar11 = (long *)*plVar11;
          } while (plVar11 != (long *)(lVar10 + 0x120));
          iVar9 = (int)uVar12;
        }
        FUN_ffffff8008681908(lVar10 + 0x130);
        FUN_ffffff8008151e68(lVar6);
        lVar10 = sp_el0;
        bVar3 = CARRY8(param_2,uVar12);
        uVar7 = param_2 + uVar12;
        uVar1 = 0;
        if (!bVar3 || uVar7 == 0) {
          uVar1 = *(ulong *)(lVar10 + 8);
        }
        if (bVar3) {
          uVar7 = 0xffffffffffffffff;
        }
        uVar8 = uVar12;
        if (!CARRY8(uVar7,~uVar1) && !CARRY8(uVar7 + ~uVar1,(ulong)bVar3) || uVar7 == uVar1 + !bVar3
           ) {
          uVar8 = FUN_ffffff800826fd00(param_2,lVar5,uVar12);
        }
        lVar10 = -0xe;
        if (uVar8 == 0) {
          lVar10 = (long)iVar9;
          *param_4 = *param_4 + uVar12;
        }
        FUN_ffffff8008151e68(lVar5);
      }
    }
  }
  return lVar10;
}

