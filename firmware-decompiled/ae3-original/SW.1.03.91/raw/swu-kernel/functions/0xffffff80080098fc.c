// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080098fc
// address: 0xffffff80080098fc
// body: available
// range: 0xffffff80080098fc-0xffffff800800998b inclusive
// range: 0xffffff8008009990-0xffffff8008009bb3 inclusive
// range: 0xffffff8008009bb8-0xffffff8008009bc3 inclusive
// range: 0xffffff8008009bc8-0xffffff8008009bdf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080098fc(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  lVar5 = sp_el0;
  *(code **)(lVar5 + 0x3d8) = FUN_ffffff8008031ce0;
  uVar12 = param_1[0x1f];
  if ((uVar12 & 0xf) == 0) {
    bVar7 = 0xffffffffffffed9f < uVar12;
    uVar2 = uVar12 + 0x1260;
    uVar3 = 0;
    if (!bVar7 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar5 + 8);
    }
    if (bVar7) {
      uVar2 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar7) || uVar2 == uVar3 + !bVar7) {
      uVar2 = uVar12 + 0xa8;
      if ((uVar2 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
        uVar2 = 0;
      }
      iVar8 = FUN_ffffff800826f680(auStack_8,uVar2,8);
      if (iVar8 == 0) {
        FUN_ffffff8008031d60(auStack_8);
      }
      puVar9 = (undefined8 *)(uVar12 + 0x138);
      puVar1 = (undefined8 *)(uVar12 + 0x230);
      lVar5 = sp_el0;
      puVar10 = param_1;
      do {
        while( true ) {
          iVar11 = iVar8;
          bVar7 = (undefined8 *)0xfffffffffffffff7 < puVar9;
          puVar4 = puVar9 + 1;
          uVar2 = 0;
          if (!bVar7 || puVar4 == (undefined8 *)0x0) {
            uVar2 = *(ulong *)(lVar5 + 8);
          }
          if (bVar7) {
            puVar4 = (undefined8 *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar4,~uVar2) && !CARRY8((long)puVar4 + ~uVar2,(ulong)bVar7) ||
              puVar4 == (undefined8 *)(uVar2 + !bVar7)) break;
          puVar9 = puVar9 + 1;
          *puVar10 = 0;
          iVar11 = -0xe;
          puVar10 = puVar10 + 1;
          iVar8 = -0xe;
          if (puVar1 == puVar9) goto LAB_ffffff8008009a78;
        }
        puVar4 = puVar9;
        if (((ulong)puVar9 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar4 = (undefined8 *)0x0;
        }
        puVar9 = puVar9 + 1;
        *puVar10 = *puVar4;
        puVar10 = puVar10 + 1;
        iVar8 = iVar11;
      } while (puVar1 != puVar9);
LAB_ffffff8008009a78:
      lVar5 = sp_el0;
      bVar7 = (undefined8 *)0xfffffffffffffff7 < puVar1;
      uVar2 = uVar12 + 0x238;
      uVar3 = 0;
      if (!bVar7 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar5 + 8);
      }
      if (bVar7) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar7)) && uVar2 != uVar3 + !bVar7)
      {
        iVar11 = -0xe;
        param_1[0x1f] = 0;
      }
      else {
        if (((ulong)puVar1 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar1 = (undefined8 *)0x0;
        }
        param_1[0x1f] = *puVar1;
      }
      lVar5 = sp_el0;
      puVar9 = (undefined8 *)(uVar12 + 0x238);
      bVar7 = (undefined8 *)0xfffffffffffffff7 < puVar9;
      uVar2 = uVar12 + 0x240;
      uVar3 = 0;
      if (!bVar7 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar5 + 8);
      }
      if (bVar7) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar7)) && uVar2 != uVar3 + !bVar7)
      {
        iVar11 = -0xe;
        param_1[0x20] = 0;
      }
      else {
        if (((ulong)puVar9 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar9 = (undefined8 *)0x0;
        }
        param_1[0x20] = *puVar9;
      }
      lVar5 = sp_el0;
      puVar9 = (undefined8 *)(uVar12 + 0x240);
      bVar7 = (undefined8 *)0xfffffffffffffff7 < puVar9;
      uVar2 = uVar12 + 0x248;
      uVar3 = 0;
      if (!bVar7 || uVar2 == 0) {
        uVar3 = *(ulong *)(lVar5 + 8);
      }
      if (bVar7) {
        uVar2 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar7)) && uVar2 != uVar3 + !bVar7)
      {
        iVar11 = -0xe;
        param_1[0x21] = 0;
      }
      else {
        if (((ulong)puVar9 & (*(ulong *)(lVar5 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar9 = (undefined8 *)0x0;
        }
        param_1[0x21] = *puVar9;
      }
      uVar6 = sp_el0;
      param_1[0x23] = 0xffffffffffffffff;
      iVar8 = FUN_ffffff8008008308(param_1,uVar6);
      if (((iVar8 != 0 && iVar11 == 0) && (iVar8 = FUN_ffffff8008008da8(uVar12 + 0x250), iVar8 == 0)
          ) && (iVar8 = FUN_ffffff8008033608(uVar12 + 0x90), iVar8 == 0)) {
        return *param_1;
      }
    }
  }
  if ((_DAT_ffffff8008a9f0f0 != 0) &&
     (iVar8 = FUN_ffffff8008277110(&DAT_ffffff80089c6a98,s_sys_rt_sigreturn_ffffff80086915f8),
     iVar8 != 0)) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff8008782928,lVar5 + 0x5c8,*(undefined4 *)(lVar5 + 0x408),
               s_sys_rt_sigreturn_ffffff80086915f8,param_1[0x20],param_1[0x1f]);
  }
  uVar6 = sp_el0;
  FUN_ffffff80080305c8(0xb,uVar6);
  return 0;
}

