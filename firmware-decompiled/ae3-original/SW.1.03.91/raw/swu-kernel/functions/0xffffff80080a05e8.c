// 功能：功能未能确认；可见将 param_4 写入 lVar1 偏移 1000 处的操作。
// rea decompile_all
// name: FUN_ffffff80080a05e8
// address: 0xffffff80080a05e8
// body: available
// range: 0xffffff80080a05e8-0xffffff80080a074b inclusive
// range: 0xffffff80080a0750-0xffffff80080a0793 inclusive
// range: 0xffffff80080a0798-0xffffff80080a07c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80080a05e8(int param_1,uint param_2,long *param_3,long param_4)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 ****local_78 [4];
  undefined1 auStack_58 [40];
  code *local_30;
  code *local_18;
  uint local_10;
  undefined4 uStack_c;
  
  FUN_ffffff8008014090();
  if (param_1 == 8) {
    uVar7 = 0;
  }
  else {
    uVar7 = -(uint)(param_1 != 9) | 1;
  }
  lVar5 = FUN_ffffff800809f6e0();
  if (lVar5 == 0) {
    uVar4 = 0xfffffdf4;
  }
  else {
    uVar4 = param_2 & 0xfffffffe;
    if ((param_2 & 0xfffffffe) == 0) {
      cVar2 = FUN_ffffff800802b418(0x23);
      if (cVar2 == '\0') {
        uVar4 = 0xffffffff;
      }
      else {
        local_78[0] = local_78;
        FUN_ffffff80080938e0
                  (auStack_58,*(undefined4 *)(&DAT_ffffff8008aaca28 + (ulong)uVar7 * 0x28),0);
        uStack_c = 0;
        local_30 = FUN_ffffff80080a0188;
        local_18 = FUN_ffffff800809ff10;
        if (*param_3 < 0x225c17d04) {
          lVar5 = param_3[1] + *param_3 * 1000000000;
        }
        else {
          lVar5 = 0x7fffffffffffffff;
        }
        local_10 = uVar7;
        if (param_2 != 1) {
          uVar6 = (**(code **)(&DAT_ffffff8008aaca20 + (ulong)uVar7 * 0x28))();
          lVar5 = FUN_ffffff80080934f0(uVar6,lVar5);
        }
        iVar3 = FUN_ffffff80080a0540(local_78,lVar5);
        if (iVar3 == 0) {
          uVar6 = sp_el0;
          if ((_DAT_ffffff8008aaaf38 != 0) && (cVar2 = FUN_ffffff800808dca0(uVar6), cVar2 != '\0'))
          {
            FUN_ffffff800809f770(lVar5,uVar7);
          }
          if (param_2 == 1) {
            uVar4 = 0xfffffdfe;
          }
          else if ((param_4 == 0) ||
                  (uVar4 = FUN_ffffff800809ff48(lVar5,uVar7,param_4), 0 < (int)uVar4)) {
            uVar4 = 0xfffffdfc;
            lVar1 = sp_el0;
            *(code **)(lVar1 + 0x3d8) = FUN_ffffff80086833d0;
            *(uint *)(lVar1 + 0x3e0) = uVar7;
            *(long *)(lVar1 + 1000) = param_4;
            *(long *)(lVar1 + 0x3f8) = lVar5;
          }
        }
      }
    }
    else {
      uVar4 = 0xffffffea;
    }
  }
  return uVar4;
}

