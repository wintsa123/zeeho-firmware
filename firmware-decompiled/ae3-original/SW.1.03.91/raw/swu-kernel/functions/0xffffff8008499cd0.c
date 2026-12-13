// 功能：功能未能确认；函数体调用了 FUN_ffffff800849b7c8。
// rea decompile_all
// name: FUN_ffffff8008499cd0
// address: 0xffffff8008499cd0
// body: available
// range: 0xffffff8008499cd0-0xffffff800849a217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008499cd0(long param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 *puVar5;
  undefined8 *puVar4;
  ulong uVar6;
  int iVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x118);
  puVar2 = (undefined8 *)(lVar8 + 0x1b0);
  puVar4 = puVar2;
  do {
    puVar5 = puVar4 + 4;
    *puVar4 = 0xffffffffffffffff;
    puVar4 = puVar5;
  } while ((undefined8 *)(lVar8 + 0x210) != puVar5);
  puVar4 = (undefined8 *)(lVar8 + 0x210);
  iVar7 = 0;
  do {
    *(undefined4 *)puVar4 = 0;
    iVar1 = iVar7 + 1;
    *(byte *)((long)puVar2 + (long)iVar7 * 0xc + 0x68) =
         *(byte *)((long)puVar2 + (long)iVar7 * 0xc + 0x68) & 0xfe;
    *(undefined4 *)((long)puVar4 + 4) = 0xffffffff;
    *(byte *)((long)puVar2 + (long)iVar7 * 0xc + 0x68) =
         *(byte *)((long)puVar2 + (long)iVar7 * 0xc + 0x68) & 0xf1;
    puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    iVar7 = iVar1;
  } while (iVar1 != 0xc);
  if ((*(byte *)(lVar8 + 0x230) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar8 + 0x230) & 3) == 3) {
      if (*(int *)(lVar8 + 0x228) != *(int *)(lVar8 + 0x22c)) {
        *(byte *)(lVar8 + 0x230) = *(byte *)(lVar8 + 0x230) | 4;
      }
    }
    else {
      *(byte *)(lVar8 + 0x230) = *(byte *)(lVar8 + 0x230) | 4;
    }
  }
  if ((*(byte *)(lVar8 + 0x284) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar8 + 0x284) & 3) == 3) {
      if (*(int *)(lVar8 + 0x27c) != *(int *)(lVar8 + 0x280)) {
        *(byte *)(lVar8 + 0x284) = *(byte *)(lVar8 + 0x284) | 4;
      }
    }
    else {
      *(byte *)(lVar8 + 0x284) = *(byte *)(lVar8 + 0x284) | 4;
    }
  }
  if ((*(byte *)(lVar8 + 0x290) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar8 + 0x290) & 3) == 3) {
      if (*(int *)(lVar8 + 0x288) != *(int *)(lVar8 + 0x28c)) {
        *(byte *)(lVar8 + 0x290) = *(byte *)(lVar8 + 0x290) | 4;
      }
    }
    else {
      *(byte *)(lVar8 + 0x290) = *(byte *)(lVar8 + 0x290) | 4;
    }
  }
  if ((*(byte *)(lVar8 + 0x218) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar8 + 0x218) & 3) == 3) {
      if (*(int *)(lVar8 + 0x210) != *(int *)(lVar8 + 0x214)) {
        *(byte *)(lVar8 + 0x218) = *(byte *)(lVar8 + 0x218) | 4;
      }
    }
    else {
      *(byte *)(lVar8 + 0x218) = *(byte *)(lVar8 + 0x218) | 4;
    }
  }
  if ((*(byte *)(lVar8 + 0x224) >> 2 & 1) == 0) {
    if ((*(byte *)(lVar8 + 0x224) & 3) == 3) {
      if (*(int *)(lVar8 + 0x220) != *(int *)(lVar8 + 0x21c)) {
        *(byte *)(lVar8 + 0x224) = *(byte *)(lVar8 + 0x224) | 4;
      }
    }
    else {
      *(byte *)(lVar8 + 0x224) = *(byte *)(lVar8 + 0x224) | 4;
    }
  }
  uVar6 = FUN_ffffff800849b7c8(lVar8,0,1,FUN_ffffff8008493400,0,8,0xffffffff);
  if (((((((-1 < (int)uVar6) &&
          (uVar6 = FUN_ffffff800849b7c8(lVar8,0,8,FUN_ffffff8008493320,0,1,8,0xffffffff),
          -1 < (int)uVar6)) &&
         (uVar6 = FUN_ffffff800849b7c8(lVar8,0,8,FUN_ffffff80084932a0,0,9,10,0xffffffff),
         -1 < (int)uVar6)) &&
        ((uVar6 = FUN_ffffff800849b7c8(lVar8,0,9,FUN_ffffff8008493220,0,8,10,0xffffffff),
         -1 < (int)uVar6 &&
         (uVar6 = FUN_ffffff800849b7c8(lVar8,0,9,FUN_ffffff80084931a0,8,0xe,0xd,0xffffffff),
         -1 < (int)uVar6)))) &&
       ((uVar6 = FUN_ffffff800849b7c8(lVar8,0,9,FUN_ffffff80084931a0,8,0x12,0x11,0xffffffff),
        -1 < (int)uVar6 &&
        ((uVar6 = FUN_ffffff800849b7c8(lVar8,0,10,FUN_ffffff80084932a0,0,9,8,0xffffffff),
         -1 < (int)uVar6 &&
         (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xb,FUN_ffffff80084931a0,1000000,0xd,0xc,0xffffffff),
         -1 < (int)uVar6)))))) &&
      (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xb,FUN_ffffff80084931a0,1000000,0x11,0x10,0xffffffff),
      -1 < (int)uVar6)) &&
     (((((uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xf,FUN_ffffff80084932a0,0,0x11,0xd,0xffffffff),
         -1 < (int)uVar6 &&
         (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xd,FUN_ffffff80084932a0,0,0x11,0xf,0xffffffff),
         -1 < (int)uVar6)) &&
        (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xd,FUN_ffffff80084931a0,8,0xe,9,0xffffffff),
        -1 < (int)uVar6)) &&
       (((uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xd,FUN_ffffff8008493120,1000000,0xc,0xb,0xffffffff),
         -1 < (int)uVar6 &&
         (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0x11,FUN_ffffff8008493220,0,0xd,0xf,0xffffffff),
         -1 < (int)uVar6)) &&
        ((uVar6 = FUN_ffffff800849b7c8(lVar8,0,0x11,FUN_ffffff80084931a0,8,0x12,9,0xffffffff),
         -1 < (int)uVar6 &&
         ((uVar6 = FUN_ffffff800849b7c8
                             (lVar8,0,0x11,FUN_ffffff8008493120,1000000,0x10,0xb,0xffffffff),
          -1 < (int)uVar6 &&
          (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xe,FUN_ffffff8008493120,8,0xd,9,0xffffffff),
          -1 < (int)uVar6)))))))) &&
      ((uVar6 = FUN_ffffff800849b7c8(lVar8,0,0x12,FUN_ffffff8008493120,8,0x11,9,0xffffffff),
       -1 < (int)uVar6 &&
       (uVar6 = FUN_ffffff800849b7c8(lVar8,0,0xc,FUN_ffffff80084931a0,1000000,0xd,0xb,0xffffffff),
       -1 < (int)uVar6)))))) {
    uVar3 = FUN_ffffff800849b7c8(lVar8,0,0x10,FUN_ffffff80084931a0,1000000,0x11,0xb,0xffffffff);
    if (0 < (int)uVar3) {
      uVar3 = 0;
    }
    uVar6 = (ulong)uVar3;
  }
  return uVar6;
}

