// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800836be98
// address: 0xffffff800836be98
// body: available
// range: 0xffffff800836be98-0xffffff800836c57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800836be98(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  long lVar59;
  int iVar60;
  
  FUN_ffffff8008014090();
  lVar59 = _DAT_ffffff8008acff50;
  lVar1 = _DAT_ffffff8008acff50 + 0x20;
  FUN_ffffff8008683b40(lVar1);
  uVar2 = *(uint *)(*(long *)(lVar59 + 8) + 0x294);
  DataSynchronizationBarrier(3,1,0);
  uVar3 = *(uint *)(*(long *)(lVar59 + 8) + 0x290);
  DataSynchronizationBarrier(3,1,0);
  uVar4 = *(uint *)(*(long *)(lVar59 + 8) + 0x29c);
  DataSynchronizationBarrier(3,1,0);
  uVar5 = *(uint *)(*(long *)(lVar59 + 8) + 0x298);
  DataSynchronizationBarrier(3,1,0);
  uVar6 = *(uint *)(*(long *)(lVar59 + 8) + 0x234);
  DataSynchronizationBarrier(3,1,0);
  uVar7 = *(uint *)(*(long *)(lVar59 + 8) + 0x230);
  DataSynchronizationBarrier(3,1,0);
  uVar8 = *(uint *)(*(long *)(lVar59 + 8) + 0x23c);
  DataSynchronizationBarrier(3,1,0);
  uVar9 = *(uint *)(*(long *)(lVar59 + 8) + 0x238);
  DataSynchronizationBarrier(3,1,0);
  uVar10 = *(uint *)(*(long *)(lVar59 + 8) + 0x244);
  DataSynchronizationBarrier(3,1,0);
  uVar11 = *(uint *)(*(long *)(lVar59 + 8) + 0x240);
  DataSynchronizationBarrier(3,1,0);
  uVar12 = *(uint *)(*(long *)(lVar59 + 8) + 0x24c);
  DataSynchronizationBarrier(3,1,0);
  uVar13 = *(uint *)(*(long *)(lVar59 + 8) + 0x248);
  DataSynchronizationBarrier(3,1,0);
  uVar14 = *(uint *)(*(long *)(lVar59 + 8) + 0x254);
  DataSynchronizationBarrier(3,1,0);
  uVar15 = *(uint *)(*(long *)(lVar59 + 8) + 0x250);
  DataSynchronizationBarrier(3,1,0);
  uVar16 = *(uint *)(*(long *)(lVar59 + 8) + 0x25c);
  DataSynchronizationBarrier(3,1,0);
  uVar17 = *(uint *)(*(long *)(lVar59 + 8) + 600);
  DataSynchronizationBarrier(3,1,0);
  uVar18 = *(uint *)(*(long *)(lVar59 + 8) + 0x264);
  DataSynchronizationBarrier(3,1,0);
  uVar19 = *(uint *)(*(long *)(lVar59 + 8) + 0x260);
  DataSynchronizationBarrier(3,1,0);
  uVar20 = *(uint *)(*(long *)(lVar59 + 8) + 0x26c);
  DataSynchronizationBarrier(3,1,0);
  uVar21 = *(uint *)(*(long *)(lVar59 + 8) + 0x268);
  DataSynchronizationBarrier(3,1,0);
  uVar22 = *(uint *)(*(long *)(lVar59 + 8) + 0x274);
  DataSynchronizationBarrier(3,1,0);
  uVar23 = *(uint *)(*(long *)(lVar59 + 8) + 0x270);
  DataSynchronizationBarrier(3,1,0);
  uVar24 = *(uint *)(*(long *)(lVar59 + 8) + 0x27c);
  DataSynchronizationBarrier(3,1,0);
  uVar25 = *(uint *)(*(long *)(lVar59 + 8) + 0x278);
  DataSynchronizationBarrier(3,1,0);
  uVar26 = *(uint *)(*(long *)(lVar59 + 8) + 0x284);
  DataSynchronizationBarrier(3,1,0);
  uVar27 = *(uint *)(*(long *)(lVar59 + 8) + 0x280);
  DataSynchronizationBarrier(3,1,0);
  uVar28 = *(uint *)(*(long *)(lVar59 + 8) + 0x28c);
  DataSynchronizationBarrier(3,1,0);
  uVar29 = *(uint *)(*(long *)(lVar59 + 8) + 0x288);
  DataSynchronizationBarrier(3,1,0);
  uVar30 = *(uint *)(*(long *)(lVar59 + 8) + 0x294);
  DataSynchronizationBarrier(3,1,0);
  uVar31 = *(uint *)(*(long *)(lVar59 + 8) + 0x290);
  DataSynchronizationBarrier(3,1,0);
  uVar32 = *(uint *)(*(long *)(lVar59 + 8) + 0x29c);
  DataSynchronizationBarrier(3,1,0);
  uVar33 = *(uint *)(*(long *)(lVar59 + 8) + 0x298);
  DataSynchronizationBarrier(3,1,0);
  uVar34 = *(uint *)(*(long *)(lVar59 + 8) + 0x2e4);
  DataSynchronizationBarrier(3,1,0);
  uVar35 = *(uint *)(*(long *)(lVar59 + 8) + 0x2e0);
  DataSynchronizationBarrier(3,1,0);
  uVar36 = *(uint *)(*(long *)(lVar59 + 8) + 0x2ec);
  DataSynchronizationBarrier(3,1,0);
  uVar37 = *(uint *)(*(long *)(lVar59 + 8) + 0x2e8);
  DataSynchronizationBarrier(3,1,0);
  uVar38 = *(uint *)(*(long *)(lVar59 + 8) + 0x304);
  DataSynchronizationBarrier(3,1,0);
  uVar39 = *(uint *)(*(long *)(lVar59 + 8) + 0x300);
  DataSynchronizationBarrier(3,1,0);
  uVar40 = *(uint *)(*(long *)(lVar59 + 8) + 0x314);
  DataSynchronizationBarrier(3,1,0);
  uVar41 = *(uint *)(*(long *)(lVar59 + 8) + 0x310);
  DataSynchronizationBarrier(3,1,0);
  uVar42 = *(uint *)(*(long *)(lVar59 + 8) + 0x324);
  DataSynchronizationBarrier(3,1,0);
  uVar43 = *(uint *)(*(long *)(lVar59 + 8) + 800);
  DataSynchronizationBarrier(3,1,0);
  uVar44 = *(uint *)(*(long *)(lVar59 + 8) + 0x334);
  DataSynchronizationBarrier(3,1,0);
  uVar45 = *(uint *)(*(long *)(lVar59 + 8) + 0x330);
  DataSynchronizationBarrier(3,1,0);
  uVar46 = *(uint *)(*(long *)(lVar59 + 8) + 0x344);
  DataSynchronizationBarrier(3,1,0);
  uVar47 = *(uint *)(*(long *)(lVar59 + 8) + 0x340);
  DataSynchronizationBarrier(3,1,0);
  uVar48 = *(uint *)(*(long *)(lVar59 + 8) + 0x354);
  DataSynchronizationBarrier(3,1,0);
  uVar49 = *(uint *)(*(long *)(lVar59 + 8) + 0x350);
  DataSynchronizationBarrier(3,1,0);
  uVar50 = *(uint *)(*(long *)(lVar59 + 8) + 0x364);
  DataSynchronizationBarrier(3,1,0);
  uVar51 = *(uint *)(*(long *)(lVar59 + 8) + 0x360);
  DataSynchronizationBarrier(3,1,0);
  uVar52 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x308);
  DataSynchronizationBarrier(3,1,0);
  uVar53 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x318);
  DataSynchronizationBarrier(3,1,0);
  uVar54 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x328);
  DataSynchronizationBarrier(3,1,0);
  uVar55 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x338);
  DataSynchronizationBarrier(3,1,0);
  uVar56 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x348);
  DataSynchronizationBarrier(3,1,0);
  uVar57 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x358);
  DataSynchronizationBarrier(3,1,0);
  uVar58 = *(undefined4 *)(*(long *)(lVar59 + 8) + 0x368);
  DataSynchronizationBarrier(3,1,0);
  FUN_ffffff8008683fb8(lVar1);
  iVar60 = FUN_ffffff800827cb48
                     (param_3,0x1000,s__s_access_count___0x_llx__s_hit__ffffff80087b7d68,
                      s_DEBUG_MODE_ffffff80087b8418 + 8,
                      ((ulong)uVar6 & 0x7ff) << 0x20 | (ulong)uVar7,
                      s_DEBUG_MODE_ffffff80087b8418 + 8,
                      ((ulong)uVar8 & 0x7ff) << 0x20 | (ulong)uVar9,&DAT_ffffff80087b7d60,
                      ((ulong)uVar10 & 0x7ff) << 0x20 | (ulong)uVar11,&DAT_ffffff80087b7d60,
                      ((ulong)uVar12 & 0x7ff) << 0x20 | (ulong)uVar13,&DAT_ffffff80087b8088,
                      ((ulong)uVar14 & 0x7ff) << 0x20 | (ulong)uVar15,&DAT_ffffff80087b8088,
                      ((ulong)uVar16 & 0x7ff) << 0x20 | (ulong)uVar17,
                      s__sINACTIVE_ffffff80087e5dd8 + 8,
                      ((ulong)uVar18 & 0x7ff) << 0x20 | (ulong)uVar19,
                      s__sINACTIVE_ffffff80087e5dd8 + 8,
                      ((ulong)uVar20 & 0x7ff) << 0x20 | (ulong)uVar21,&LAB_ffffff80087b8080,
                      ((ulong)uVar22 & 0x7ff) << 0x20 | (ulong)uVar23,&LAB_ffffff80087b8080,
                      ((ulong)uVar24 & 0x7ff) << 0x20 | (ulong)uVar25,&LAB_ffffff80087b8078,
                      ((ulong)uVar26 & 0x7ff) << 0x20 | (ulong)uVar27,&LAB_ffffff80087b8078,
                      ((ulong)uVar28 & 0x7ff) << 0x20 | (ulong)uVar29,&DAT_ffffff80087b6210,
                      ((ulong)uVar30 & 0x7ff) << 0x20 | (ulong)uVar31,&DAT_ffffff80087b6210,
                      ((ulong)uVar32 & 0x7ff) << 0x20 | (ulong)uVar33,
                      ((ulong)uVar2 & 0x7ff) << 0x20 | (ulong)uVar3,
                      ((ulong)uVar4 & 0x7ff) << 0x20 | (ulong)uVar5,
                      ((ulong)uVar34 & 0x7ff) << 0x20 | (ulong)uVar35,
                      ((ulong)uVar36 & 0x7ff) << 0x20 | (ulong)uVar37,
                      s_DEBUG_MODE_ffffff80087b8418 + 8,
                      ((ulong)uVar38 & 0x3ffff) << 0x20 | (ulong)uVar39,&DAT_ffffff80087b7d60,
                      ((ulong)uVar40 & 0x3ffff) << 0x20 | (ulong)uVar41,&DAT_ffffff80087b8088,
                      ((ulong)uVar42 & 0x3ffff) << 0x20 | (ulong)uVar43,
                      s__sINACTIVE_ffffff80087e5dd8 + 8,
                      ((ulong)uVar44 & 0x3ffff) << 0x20 | (ulong)uVar45,&LAB_ffffff80087b8080,
                      ((ulong)uVar46 & 0x3ffff) << 0x20 | (ulong)uVar47,&LAB_ffffff80087b8078,
                      ((ulong)uVar48 & 0x3ffff) << 0x20 | (ulong)uVar49,&DAT_ffffff80087b6210,
                      ((ulong)uVar50 & 0x3ffff) << 0x20 | (ulong)uVar51,
                      s_DEBUG_MODE_ffffff80087b8418 + 8,uVar52,&DAT_ffffff80087b7d60,uVar53,
                      &DAT_ffffff80087b8088,uVar54,s__sINACTIVE_ffffff80087e5dd8 + 8,uVar55,
                      &LAB_ffffff80087b8080,uVar56,&LAB_ffffff80087b8078,uVar57,
                      &DAT_ffffff80087b6210,uVar58);
  return (long)iVar60;
}

