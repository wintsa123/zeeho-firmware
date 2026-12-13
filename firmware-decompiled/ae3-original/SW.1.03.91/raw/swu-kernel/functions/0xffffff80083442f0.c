// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083442f0
// address: 0xffffff80083442f0
// body: available
// range: 0xffffff80083442f0-0xffffff80083444b3 inclusive
// range: 0xffffff80083444b8-0xffffff80083444d3 inclusive
// range: 0xffffff80083444d8-0xffffff800834458b inclusive
// range: 0xffffff8008344590-0xffffff80083446ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80083442f0(int param_1,ulong param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ulong uVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  short *psVar9;
  undefined2 *puVar10;
  ulong uVar11;
  ushort uVar12;
  undefined2 *puVar13;
  byte local_8;
  byte local_7;
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  bVar4 = 0xfffffffffffffffb < param_2;
  uVar11 = param_2 + 4;
  uVar2 = 0;
  if (!bVar4 || uVar11 == 0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar4) {
    uVar11 = 0xffffffffffffffff;
  }
  if ((!CARRY8(uVar11,~uVar2) && !CARRY8(uVar11 + ~uVar2,(ulong)bVar4) || uVar11 == uVar2 + !bVar4)
     && (lVar6 = FUN_ffffff800826f680(&local_8,param_2,4), lVar6 == 0)) {
    cVar5 = FUN_ffffff800802b418(0x1a);
    if (cVar5 == '\0') {
      param_3 = 0;
    }
    if (param_1 != 0x4b46) {
      if (param_1 != 0x4b47) {
        return 0;
      }
      if (param_3 == 0) {
        return 0xffffffff;
      }
      if ((local_7 == 0) && (local_6 == 0x27f)) {
        uVar8 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
        psVar9 = (short *)(&DAT_ffffff8008a44538)[local_8];
        if ((local_8 != 0 && psVar9 != (short *)0x0) &&
           ((&DAT_ffffff8008a44538)[local_8] = 0, *psVar9 == -0xd82)) {
          FUN_ffffff8008151e68();
          DAT_ffffff8008a44534 = DAT_ffffff8008a44534 - 1;
        }
        FUN_ffffff8008684008(0xffffff8008acd7e0,uVar8);
        return 0;
      }
      if (local_6 >> 8 < 0xf) {
        if (*(int *)(&DAT_ffffff80086e8300 + (long)(int)(uint)(local_6 >> 8) * 4) <
            (int)(local_6 & 0xff)) {
          return 0xffffffea;
        }
      }
      else if ((*(byte *)((long)param_4 * 5 + -0x7ff7532a0d) & 0x70) != 0x30) {
        return 0xffffffea;
      }
      if (local_7 == 0) {
        return 0;
      }
      puVar7 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x24000c0,0x200);
      if (puVar7 == (undefined2 *)0x0) {
        return 0xfffffff4;
      }
      uVar8 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
      uVar11 = (ulong)local_8;
      puVar13 = (undefined2 *)(&DAT_ffffff8008a44538)[uVar11];
      if (puVar13 == (undefined2 *)0x0) {
        if (0xff < DAT_ffffff8008a44534) {
          cVar5 = FUN_ffffff800802b418(0x18);
          if (cVar5 == '\0') {
            FUN_ffffff8008684008(0xffffff8008acd7e0,uVar8);
            FUN_ffffff8008151e68(puVar7);
            return 0xffffffff;
          }
          uVar11 = (ulong)local_8;
        }
        *puVar7 = 0xf27e;
        (&DAT_ffffff8008a44538)[uVar11] = puVar7;
        puVar13 = puVar7 + 1;
        do {
          puVar10 = puVar13 + 1;
          *puVar13 = 0xf200;
          puVar13 = puVar10;
        } while (puVar7 + 0x100 != puVar10);
        DAT_ffffff8008a44534 = DAT_ffffff8008a44534 + 1;
      }
      else {
        FUN_ffffff8008151e68(puVar7);
        puVar7 = puVar13;
      }
      uVar11 = (ulong)local_7;
      uVar3 = (ushort)puVar7[uVar11] ^ 0xf000;
      if (uVar3 != local_6) {
        if (uVar3 == 0x20f || local_6 == 0x20f) {
          cVar5 = FUN_ffffff800802b418(0x15);
          if (cVar5 == '\0') {
            FUN_ffffff8008684008(0xffffff8008acd7e0,uVar8);
            return 0xffffffff;
          }
          uVar11 = (ulong)local_7;
        }
        puVar7[uVar11] = local_6 ^ 0xf000;
        if ((local_8 == 0) && ((uVar3 >> 8 == 7 || (local_6._1_1_ == '\a')))) {
          FUN_ffffff8008342068();
        }
      }
      FUN_ffffff8008684008(0xffffff8008acd7e0,uVar8);
      return 0;
    }
    uVar8 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
    if ((&DAT_ffffff8008a44538)[local_8] == 0) {
      uVar12 = 0x200;
      if (local_7 == 0) {
        uVar12 = 0x27f;
      }
    }
    else {
      uVar12 = *(ushort *)((&DAT_ffffff8008a44538)[local_8] + (ulong)local_7 * 2) ^ 0xf000;
      if (((*(byte *)((long)param_4 * 5 + -0x7ff7532a0d) & 0x70) != 0x30) && (0xeff < uVar12)) {
        uVar12 = 0x200;
      }
    }
    puVar1 = (ushort *)(param_2 + 2);
    FUN_ffffff8008684008(0xffffff8008acd7e0,uVar8);
    lVar6 = sp_el0;
    bVar4 = (ushort *)0xfffffffffffffffd < puVar1;
    param_2 = param_2 + 4;
    uVar11 = 0;
    if (!bVar4 || param_2 == 0) {
      uVar11 = *(ulong *)(lVar6 + 8);
    }
    if (bVar4) {
      param_2 = 0xffffffffffffffff;
    }
    if (!CARRY8(param_2,~uVar11) && !CARRY8(param_2 + ~uVar11,(ulong)bVar4) ||
        param_2 == uVar11 + !bVar4) {
      if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (ushort *)0x0;
      }
      *puVar1 = uVar12;
      return 0;
    }
  }
  return 0xfffffff2;
}

