// 功能：功能未能确认；可见将 0x138 写入 this 偏移 0x9c0 处的操作。
// rea decompile_all
// name: std::mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>::seed<std::seed_seq>
// address: 0xffc194
// body: available
// range: 0xffc194-0xffc407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::enable_if<std::is_class<std::seed_seq>::value, void>::type
   std::mersenne_twister_engine<unsigned long, 64ul, 312ul, 156ul, 31ul, 13043109905998158313ul,
   29ul, 6148914691236517205ul, 17ul, 8202884508482404352ul, 37ul, 18444473444759240704ul, 43ul,
   6364136223846793005ul>::seed<std::seed_seq>(std::seed_seq&) */

void __thiscall
std::
mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
::seed<std::seed_seq>
          (mersenne_twister_engine<unsigned_long,64ul,312ul,156ul,31ul,13043109905998158313ul,29ul,6148914691236517205ul,17ul,8202884508482404352ul,37ul,18444473444759240704ul,43ul,6364136223846793005ul>
           *this,seed_seq *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  void *pvVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  uint auStack_9c0 [624];
  
  pvVar6 = memset(auStack_9c0,0x8b,0x9c0);
  lVar17 = *(long *)param_1;
  uVar16 = *(long *)(param_1 + 8) - lVar17 >> 2;
  uVar11 = uVar16 + 1;
  uVar13 = uVar16 + 0x271;
  if (uVar11 < 0x270) {
    uVar13 = 0x4e0;
    uVar11 = 0x270;
  }
  uVar15 = 0xffffffffffffffff;
  uVar12 = 0;
  do {
    uVar14 = (uVar12 + 0x132) % 0x270;
    uVar9 = uVar12 % 0x270;
    uVar3 = *(uint *)((long)pvVar6 + uVar14 * 4);
    uVar2 = auStack_9c0[uVar15 % 0x270] ^ *(uint *)((long)pvVar6 + uVar9 * 4) ^ uVar3;
    iVar4 = (uVar2 ^ uVar2 >> 0x1b) * 0x19660d;
    iVar8 = iVar4 + (int)uVar16;
    if (uVar12 != 0) {
      iVar8 = iVar4 + (int)uVar9;
      if (uVar12 <= uVar16) {
        iVar8 = iVar4 + *(int *)(lVar17 + uVar15 * 4) + (int)uVar9;
      }
    }
    uVar7 = uVar12 + 0x13d;
    *(uint *)((long)pvVar6 + uVar14 * 4) = iVar4 + uVar3;
    uVar12 = uVar12 + 1;
    uVar15 = uVar15 + 1;
    uVar7 = uVar7 % 0x270;
    *(int *)((long)pvVar6 + uVar7 * 4) = *(int *)((long)pvVar6 + uVar7 * 4) + iVar8;
    *(int *)((long)pvVar6 + uVar9 * 4) = iVar8;
  } while (uVar12 != uVar11);
  if (uVar11 < uVar13) {
    do {
      uVar9 = uVar11 - 1;
      uVar16 = uVar11 + 0x13d;
      uVar12 = (uVar11 + 0x132) % 0x270;
      uVar3 = *(uint *)((long)pvVar6 + uVar12 * 4);
      uVar15 = uVar11 % 0x270;
      uVar11 = uVar11 + 1;
      uVar16 = uVar16 % 0x270;
      uVar2 = uVar3 + auStack_9c0[uVar9 % 0x270] + *(int *)((long)pvVar6 + uVar15 * 4);
      uVar2 = (uVar2 ^ uVar2 >> 0x1b) * 0x5d588b65;
      *(uint *)((long)pvVar6 + uVar12 * 4) = uVar2 ^ uVar3;
      uVar2 = uVar2 - (int)uVar15;
      *(uint *)((long)pvVar6 + uVar16 * 4) = *(uint *)((long)pvVar6 + uVar16 * 4) ^ uVar2;
      *(uint *)((long)pvVar6 + uVar15 * 4) = uVar2;
    } while (uVar11 != uVar13);
  }
  lVar10 = 1;
  lVar17 = 0;
  bVar5 = true;
  do {
    lVar1 = CONCAT44(*(undefined4 *)((long)pvVar6 + lVar17 + 4),
                     *(undefined4 *)((long)pvVar6 + lVar17));
    *(long *)(this + lVar17) = lVar1;
    if ((bVar5) && (bVar5 = lVar1 == 0, lVar10 == 1)) {
      bVar5 = (*(ulong *)this & 0xffffffff80000000) == 0;
    }
    else if (lVar10 == 0x138) {
      if (bVar5) {
        *(undefined8 *)this = 0x8000000000000000;
      }
      *(undefined8 *)(this + 0x9c0) = 0x138;
      return;
    }
    lVar17 = lVar17 + 8;
    lVar10 = lVar10 + 1;
  } while( true );
}

