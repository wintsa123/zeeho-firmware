// 功能：功能未能确认；函数体调用了 FUN_ffffff8008114d10、FUN_ffffff800811f668。
// rea decompile_all
// name: FUN_ffffff80081181b8
// address: 0xffffff80081181b8
// body: available
// range: 0xffffff80081181b8-0xffffff800811831f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80081181b8(long *param_1,undefined4 param_2,uint param_3,long param_4)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong local_40;
  undefined8 local_38;
  long local_30;
  undefined8 uStack_28;
  int local_20;
  uint uStack_1c;
  ulong local_18;
  long local_10;
  ulong uStack_8;
  
  FUN_ffffff8008014090();
  uStack_28 = 0;
  local_10 = 0;
  uStack_8 = 0;
  lVar10 = sp_el0;
  uVar1 = param_3 & 0xffffff3f;
  if ((*(uint *)(lVar10 + 0x2c) & 0x80000) == 0) {
    uVar1 = param_3;
  }
  uStack_1c = 0x1210111 >> ((param_3 & 0xf) << 1) & 3;
  local_40 = 0x20;
  local_18 = (ulong)(_DAT_ffffff8008ab111c == 0 | 6);
  local_38 = CONCAT44(param_2,uVar1);
  local_20 = 0xc;
  local_30 = param_4;
  cVar5 = FUN_ffffff8008114d10(uVar1,param_1,param_4);
  iVar4 = local_20;
  if (cVar5 != '\0') {
    return 1;
  }
  uVar9 = 0;
  do {
    lVar10 = tpidr_el1;
    *(long *)(&DAT_ffffff8008980ff0 + lVar10 + (ulong)(uStack_1c + 7) * 8) =
         *(long *)(&DAT_ffffff8008980ff0 + lVar10 + (ulong)(uStack_1c + 7) * 8) + 1;
    local_20 = iVar4;
    do {
      local_10 = 0;
      uVar1 = (uint)local_38;
      if (_DAT_ffffff8008ab7d78 == 0) {
        if (local_30 != 0) goto LAB_ffffff8008118554;
LAB_ffffff80081182d8:
        plVar7 = param_1;
        if (uStack_1c < *(uint *)(param_1 + 1)) goto LAB_ffffff8008118554;
      }
      else {
        uVar3 = (uint)local_38 & 0xf;
        local_38 = local_38 | 2;
        uStack_1c = 0x1210111 >> ((uVar3 | 2) << 1) & 3;
        if (local_30 == 0) goto LAB_ffffff80081182d8;
LAB_ffffff8008118554:
        plVar7 = (long *)FUN_ffffff800811f668(param_1);
      }
      lVar8 = 0;
      lVar10 = *plVar7;
      while (lVar10 != 0) {
        while( true ) {
          if ((local_38._4_4_ < 4) ||
             ((iVar6 = FUN_ffffff800812ae38(lVar10,local_38._4_4_,0,uStack_1c), iVar6 != 8 &&
              ((iVar6 == 1 ||
               (cVar5 = FUN_ffffff8008108b88
                                  (lVar10,0,(2L << (local_38 >> 0x20 & 0x3f)) +
                                            *(long *)(lVar10 + 0x10),uStack_1c), cVar5 == '\0'))))))
          {
            lVar10 = *(long *)(lVar10 + 0x38);
            if (lVar10 != lVar8) {
              FUN_ffffff8008118018(lVar10,&local_40);
              lVar8 = lVar10;
            }
          }
          else {
            local_18 = local_18 | 0x20;
          }
          if ((local_30 != 0) || (uStack_1c < *(uint *)(plVar7 + 3))) break;
          lVar10 = plVar7[2];
          plVar7 = plVar7 + 2;
          if (lVar10 == 0) goto LAB_ffffff80081183b8;
        }
        plVar7 = (long *)FUN_ffffff800811f668();
        lVar10 = *plVar7;
      }
LAB_ffffff80081183b8:
      local_38 = CONCAT44(local_38._4_4_,uVar1);
      uVar9 = uVar9 + local_10;
      if (local_40 <= uStack_8) break;
      if (((byte)local_18 >> 5 & 1) != 0) {
        if (uStack_8 == 0) {
          uStack_8 = 1;
        }
        return uStack_8;
      }
      if (local_20 < 10) {
        local_18 = local_18 | 1;
      }
      if (local_40 + (local_40 >> 1) < uVar9) {
        uVar2 = uVar9;
        if (_DAT_ffffff8008ab111c != 0) {
          uVar2 = 0;
        }
        FUN_ffffff800818efe8(uVar2,1);
        local_18 = local_18 | 1;
      }
      local_20 = local_20 + -1;
    } while (-1 < local_20);
    if (uStack_8 != 0) {
      return uStack_8;
    }
    if (((byte)local_18 >> 5 & 1) != 0) {
      return 1;
    }
    if (((byte)local_18 >> 3 & 1) != 0) {
      return 0;
    }
    local_18 = local_18 | 8;
  } while( true );
}

