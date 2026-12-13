// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80082c10f4
// address: 0xffffff80082c10f4
// body: available
// range: 0xffffff80082c10f4-0xffffff80082c119b inclusive
// range: 0xffffff80082c11a0-0xffffff80082c132b inclusive
// range: 0xffffff80082c1330-0xffffff80082c1383 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082c10f4(undefined8 param_1,undefined4 param_2,ulong param_3)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  ulong *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  ulong uVar10;
  undefined1 uStack0000000000000000;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  lVar4 = sp_el0;
  FUN_ffffff8008014090();
  bVar5 = 0xffffffffffffffef < param_3;
  uVar1 = param_3 + 0x10;
  uVar10 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar10 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar1,~uVar10) || CARRY8(uVar1 + ~uVar10,(ulong)bVar5)) && uVar1 != uVar10 + !bVar5) {
    puVar9 = &local_10;
    lVar6 = 0x10;
  }
  else {
    lVar6 = FUN_ffffff800826f680(&local_10,param_3,0x10);
    if (lVar6 == 0) {
      puVar7 = (ulong *)FUN_ffffff80080b3400(0x20);
      uVar10 = *(ulong *)(lVar4 + 8);
      bVar5 = (ulong *)0xffffffffffffffdf < puVar7;
      puVar2 = puVar7 + 4;
      uVar1 = 0;
      if (!bVar5 || puVar2 == (ulong *)0x0) {
        uVar1 = uVar10;
      }
      if (bVar5) {
        puVar2 = (ulong *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar2,~uVar1) || CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5)) &&
          puVar2 != (ulong *)(uVar1 + !bVar5)) {
        return 0xfffffffffffffff2;
      }
      bVar5 = (ulong *)0xfffffffffffffff7 < puVar7;
      puVar2 = puVar7 + 1;
      uVar1 = 0;
      if (!bVar5 || puVar2 == (ulong *)0x0) {
        uVar1 = uVar10;
      }
      if (bVar5) {
        puVar2 = (ulong *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar1) && !CARRY8((long)puVar2 + ~uVar1,(ulong)bVar5) ||
          puVar2 == (ulong *)(uVar1 + !bVar5)) {
        puVar2 = puVar7;
        if (((ulong)puVar7 & (uVar10 ^ 0xffffffffffffffff)) != 0) {
          puVar2 = (ulong *)0x0;
        }
        *puVar2 = (ulong)local_10;
        puVar2 = puVar7 + 1;
        bVar5 = (ulong *)0xfffffffffffffff7 < puVar2;
        puVar3 = puVar7 + 2;
        uVar1 = 0;
        if (!bVar5 || puVar3 == (ulong *)0x0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          puVar3 = (ulong *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
            puVar3 == (ulong *)(uVar1 + !bVar5)) {
          if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar2 = (ulong *)0x0;
          }
          *puVar2 = (ulong)local_c;
          puVar2 = puVar7 + 2;
          bVar5 = (ulong *)0xfffffffffffffff7 < puVar2;
          puVar3 = puVar7 + 3;
          uVar1 = 0;
          if (!bVar5 || puVar3 == (ulong *)0x0) {
            uVar1 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            puVar3 = (ulong *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
              puVar3 == (ulong *)(uVar1 + !bVar5)) {
            if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar2 = (ulong *)0x0;
            }
            *puVar2 = (ulong)local_8;
            puVar2 = puVar7 + 3;
            bVar5 = (ulong *)0xfffffffffffffff7 < puVar2;
            puVar3 = puVar7 + 4;
            uVar1 = 0;
            if (!bVar5 || puVar3 == (ulong *)0x0) {
              uVar1 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              puVar3 = (ulong *)0xffffffffffffffff;
            }
            if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
                puVar3 == (ulong *)(uVar1 + !bVar5)) {
              lVar4 = sp_el0;
              if (((ulong)puVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar2 = (ulong *)0x0;
              }
              *puVar2 = (ulong)local_4;
              uVar8 = FUN_ffffff80082bf608(param_1,param_2,puVar7);
              return uVar8;
            }
          }
        }
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_compat_ioctl_ffffff80086caca0,0x102c);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ab7e8);
      return 0xfffffffffffffff2;
    }
    puVar9 = (uint *)(&uStack0000000000000000 + -lVar6);
  }
  FUN_ffffff8008270600(puVar9,0,lVar6);
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_compat_ioctl_ffffff80086caca0,0x1021);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ab6f0);
  return 0xfffffffffffffff2;
}

