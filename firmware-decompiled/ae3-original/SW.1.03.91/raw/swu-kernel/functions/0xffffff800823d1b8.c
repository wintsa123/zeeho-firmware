// 功能：功能未能确认；函数体调用了 FUN_ffffff8008278c80。
// rea decompile_all
// name: FUN_ffffff800823d1b8
// address: 0xffffff800823d1b8
// body: available
// range: 0xffffff800823d1b8-0xffffff800823e98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800823d1b8(uint *param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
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
  uint *puVar18;
  long lVar19;
  uint local_100 [64];
  
  FUN_ffffff8008014090();
  lVar19 = 0;
  do {
    uVar17 = (*(uint *)(param_2 + lVar19) & 0xff00ff00) >> 8 |
             (*(uint *)(param_2 + lVar19) & 0xff00ff) << 8;
    *(uint *)((long)local_100 + lVar19) = uVar17 >> 0x10 | uVar17 << 0x10;
    lVar19 = lVar19 + 4;
  } while (lVar19 != 0x40);
  puVar18 = local_100;
  do {
    uVar17 = puVar18[1];
    puVar1 = puVar18 + 1;
    uVar16 = puVar18[0xe];
    puVar18[0x10] =
         ((uVar17 >> 7 | uVar17 << 0x19) ^ (uVar17 >> 0x12 | uVar17 << 0xe) ^ uVar17 >> 3) +
         ((uVar16 >> 0x11 | uVar16 << 0xf) ^ (uVar16 >> 0x13 | uVar16 << 0xd) ^ uVar16 >> 10) +
         *puVar18 + puVar18[9];
    puVar18 = puVar1;
  } while (puVar1 != local_100 + 0x30);
  uVar10 = param_1[4];
  uVar14 = param_1[5];
  uVar11 = param_1[6];
  uVar12 = *param_1;
  uVar15 = param_1[1];
  uVar13 = param_1[2];
  iVar2 = ((uVar10 >> 6 | uVar10 << 0x1a) ^ (uVar10 >> 0xb | uVar10 << 0x15) ^
          (uVar10 >> 0x19 | uVar10 << 7)) + ((uVar14 ^ uVar11) & uVar10 ^ uVar11) +
          local_100[0] + 0x428a2f98 + param_1[7];
  uVar3 = ((uVar12 >> 2 | uVar12 << 0x1e) ^ (uVar12 >> 0xd | uVar12 << 0x13) ^
          (uVar12 >> 0x16 | uVar12 << 10)) + ((uVar12 | uVar15) & uVar13 | uVar12 & uVar15) + iVar2;
  uVar17 = param_1[3] + iVar2;
  iVar2 = ((uVar10 ^ uVar14) & uVar17 ^ uVar14) + uVar11 + local_100[1] + 0x71374491 +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar4 = ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar12 | uVar3) & uVar15 | uVar12 & uVar3) + iVar2;
  uVar16 = uVar13 + iVar2;
  iVar2 = ((uVar10 ^ uVar17) & uVar16 ^ uVar10) + uVar14 + local_100[2] + -0x4a3f0431 +
          ((uVar16 >> 6 | uVar16 * 0x4000000) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar5 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar12 | uVar3 & uVar4) + iVar2;
  uVar6 = uVar15 + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar10 + local_100[3] + -0x164a245b +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  uVar8 = uVar12 + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[4] + 0x3956c25b +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[5] + 0x59f111f1 +
          ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[6] + -0x6dc07d5c +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 2 | uVar16 * 0x40000000) ^ (uVar16 >> 0xd | uVar16 * 0x80000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[7] + -0x54e3a12b +
          ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[8] + -0x27f85568 +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar3 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[9] + 0x12835b01 +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar8 | uVar3) & uVar6 | uVar8 & uVar3) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[10] + 0x243185be +
          ((uVar16 >> 6 | uVar16 * 0x4000000) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar8 | uVar3 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0xb] + 0x550c7dc3 +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0xc] + 0x72be5d74 +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[0xd] + -0x7f214e02 +
          ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[0xe] + -0x6423f959 +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 2 | uVar16 * 0x40000000) ^ (uVar16 >> 0xd | uVar16 * 0x80000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[0xf] + -0x3e640e8c +
          ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[0x10] + -0x1b64963f +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar3 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[0x11] + -0x1041b87a +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar8 | uVar3) & uVar6 | uVar8 & uVar3) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[0x12] + 0xfc19dc6 +
          ((uVar16 >> 6 | uVar16 * 0x4000000) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar8 | uVar3 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0x13] + 0x240ca1cc +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0x14] + 0x2de92c6f +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[0x15] + 0x4a7484aa +
          ((uVar3 >> 6 | uVar3 * 0x4000000) ^ (uVar3 >> 0xb | uVar3 * 0x200000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 2 | uVar17 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 * 0x80000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[0x16] + 0x5cb0a9dc +
          ((uVar4 >> 6 | uVar4 * 0x4000000) ^ (uVar4 >> 0xb | uVar4 * 0x200000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 2 | uVar16 * 0x40000000) ^ (uVar16 >> 0xd | uVar16 * 0x80000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[0x17] + 0x76f988da +
          ((uVar5 >> 6 | uVar5 * 0x4000000) ^ (uVar5 >> 0xb | uVar5 * 0x200000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 2 | uVar6 * 0x40000000) ^ (uVar6 >> 0xd | uVar6 * 0x80000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[0x18] + -0x67c1aeae +
          ((uVar7 >> 6 | uVar7 * 0x4000000) ^ (uVar7 >> 0xb | uVar7 * 0x200000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar3 = ((uVar8 >> 2 | uVar8 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 * 0x80000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[0x19] + -0x57ce3993 +
          ((uVar17 >> 6 | uVar17 * 0x4000000) ^ (uVar17 >> 0xb | uVar17 * 0x200000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar3 >> 2 | uVar3 * 0x40000000) ^ (uVar3 >> 0xd | uVar3 * 0x80000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar8 | uVar3) & uVar6 | uVar8 & uVar3) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[0x1a] + -0x4ffcd838 +
          ((uVar16 >> 6 | uVar16 * 0x4000000) ^ (uVar16 >> 0xb | uVar16 * 0x200000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 2 | uVar4 * 0x40000000) ^ (uVar4 >> 0xd | uVar4 * 0x80000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar8 | uVar3 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0x1b] + -0x40a68039 +
          ((uVar6 >> 6 | uVar6 * 0x4000000) ^ (uVar6 >> 0xb | uVar6 * 0x200000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar7 = ((uVar5 >> 2 | uVar5 * 0x40000000) ^ (uVar5 >> 0xd | uVar5 * 0x80000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0x1c] + -0x391ff40d +
          ((uVar8 >> 6 | uVar8 * 0x4000000) ^ (uVar8 >> 0xb | uVar8 * 0x200000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 2 | uVar7 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 * 0x80000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[0x1d] + -0x2a586eb9 +
          ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[0x1e] + 0x6ca6351 +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 0xd | uVar16 * 0x80000) ^ (uVar16 >> 2 | uVar16 * 0x40000000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[0x1f] + 0x14292967 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[0x20] + 0x27b70a85 +
          ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar3 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[0x21] + 0x2e1b2138 +
          ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar8 | uVar3) & uVar6 | uVar8 & uVar3) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[0x22] + 0x4d2c6dfc +
          ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar8 | uVar3 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0x23] + 0x53380d13 +
          ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0x24] + 0x650a7354 +
          ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[0x25] + 0x766a0abb +
          ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[0x26] + -0x7e3d36d2 +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 0xd | uVar16 * 0x80000) ^ (uVar16 >> 2 | uVar16 * 0x40000000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[0x27] + -0x6d8dd37b +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[0x28] + -0x5d40175f +
          ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar3 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[0x29] + -0x57e599b5 +
          ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar8 | uVar3) & uVar6 | uVar8 & uVar3) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[0x2a] + -0x3db47490 +
          ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar8 | uVar3 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0x2b] + -0x3893ae5d +
          ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0x2c] + -0x2e6d17e7 +
          ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[0x2d] + -0x2966f9dc +
          ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[0x2e] + -0xbf1ca7b +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 0xd | uVar16 * 0x80000) ^ (uVar16 >> 2 | uVar16 * 0x40000000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[0x2f] + 0x106aa070 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[0x30] + 0x19a4c116 +
          ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar3 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[0x31] + 0x1e376c08 +
          ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
          (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar8 | uVar3) & uVar6 | uVar8 & uVar3) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[0x32] + 0x2748774c +
          ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar3 | uVar4) & uVar8 | uVar3 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0x33] + 0x34b0bcb5 +
          ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar3 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0x34] + 0x391c0cb3 +
          ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar3 = uVar3 + iVar2;
  uVar17 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
           (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar5 | uVar7) & uVar4 | uVar5 & uVar7) + iVar2;
  iVar2 = ((uVar6 ^ uVar8) & uVar3 ^ uVar6) + uVar16 + local_100[0x35] + 0x4ed8aa4a +
          ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
          (uVar3 >> 0x19 | uVar3 * 0x80));
  uVar4 = uVar4 + iVar2;
  uVar16 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar7 | uVar17) & uVar5 | uVar7 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar3) & uVar4 ^ uVar8) + uVar6 + local_100[0x36] + 0x5b9cca4f +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  uVar6 = ((uVar16 >> 0xd | uVar16 * 0x80000) ^ (uVar16 >> 2 | uVar16 * 0x40000000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar7 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar3 ^ uVar4) & uVar5 ^ uVar3) + uVar8 + local_100[0x37] + 0x682e6ff3 +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  uVar7 = uVar7 + iVar2;
  uVar8 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
          (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) + iVar2;
  iVar2 = ((uVar4 ^ uVar5) & uVar7 ^ uVar4) + uVar3 + local_100[0x38] + 0x748f82ee +
          ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
          (uVar7 >> 0x19 | uVar7 * 0x80));
  uVar17 = uVar17 + iVar2;
  uVar9 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
          (uVar8 >> 0x16 | uVar8 * 0x400)) + ((uVar6 | uVar8) & uVar16 | uVar6 & uVar8) + iVar2;
  iVar2 = ((uVar5 ^ uVar7) & uVar17 ^ uVar5) + uVar4 + local_100[0x39] + 0x78a5636f +
          ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
          (uVar17 >> 0x19 | uVar17 * 0x80));
  uVar16 = uVar16 + iVar2;
  uVar4 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
          (uVar9 >> 0x16 | uVar9 * 0x400)) + ((uVar8 | uVar9) & uVar6 | uVar8 & uVar9) + iVar2;
  iVar2 = ((uVar7 ^ uVar17) & uVar16 ^ uVar7) + uVar5 + local_100[0x3a] + -0x7b3787ec +
          ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
          (uVar16 >> 0x19 | uVar16 * 0x80));
  uVar6 = uVar6 + iVar2;
  uVar5 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
          (uVar4 >> 0x16 | uVar4 * 0x400)) + ((uVar9 | uVar4) & uVar8 | uVar9 & uVar4) + iVar2;
  iVar2 = ((uVar17 ^ uVar16) & uVar6 ^ uVar17) + uVar7 + local_100[0x3b] + -0x7338fdf8 +
          ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
          (uVar6 >> 0x19 | uVar6 * 0x80));
  uVar8 = uVar8 + iVar2;
  uVar3 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
          (uVar5 >> 0x16 | uVar5 * 0x400)) + ((uVar4 | uVar5) & uVar9 | uVar4 & uVar5) + iVar2;
  iVar2 = ((uVar16 ^ uVar6) & uVar8 ^ uVar16) + uVar17 + local_100[0x3c] + -0x6f410006 +
          ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
          (uVar8 >> 0x19 | uVar8 * 0x80));
  uVar9 = uVar9 + iVar2;
  uVar17 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
           (uVar3 >> 0x16 | uVar3 * 0x400)) + ((uVar5 | uVar3) & uVar4 | uVar5 & uVar3) + iVar2;
  param_1[3] = param_1[3] + uVar17;
  iVar2 = ((uVar6 ^ uVar8) & uVar9 ^ uVar6) + uVar16 + local_100[0x3d] + -0x5baf9315 +
          ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
          (uVar9 >> 0x19 | uVar9 * 0x80));
  uVar4 = uVar4 + iVar2;
  param_1[6] = uVar11 + uVar4;
  uVar16 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
           (uVar17 >> 0x16 | uVar17 * 0x400)) + ((uVar3 | uVar17) & uVar5 | uVar3 & uVar17) + iVar2;
  iVar2 = ((uVar8 ^ uVar9) & uVar4 ^ uVar8) + uVar6 + local_100[0x3e] + -0x41065c09 +
          ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
          (uVar4 >> 0x19 | uVar4 * 0x80));
  uVar5 = uVar5 + iVar2;
  param_1[7] = param_1[7] + uVar9;
  param_1[2] = uVar13 + uVar16;
  uVar6 = ((uVar16 >> 0xd | uVar16 * 0x80000) ^ (uVar16 >> 2 | uVar16 * 0x40000000) ^
          (uVar16 >> 0x16 | uVar16 * 0x400)) + ((uVar17 | uVar16) & uVar3 | uVar17 & uVar16) + iVar2
  ;
  iVar2 = ((uVar9 ^ uVar4) & uVar5 ^ uVar9) + uVar8 + local_100[0x3f] + -0x398e870e +
          ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
          (uVar5 >> 0x19 | uVar5 * 0x80));
  param_1[4] = uVar10 + uVar3 + iVar2;
  param_1[5] = uVar14 + uVar5;
  *param_1 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
             (uVar6 >> 0x16 | uVar6 * 0x400)) + ((uVar16 | uVar6) & uVar17 | uVar16 & uVar6) +
             uVar12 + iVar2;
  param_1[1] = uVar15 + uVar6;
  FUN_ffffff8008278c80(local_100,0x100);
  return;
}

