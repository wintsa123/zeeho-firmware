// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008086d88。
// rea decompile_all
// name: FUN_ffffff800825e250
// address: 0xffffff800825e250
// body: available
// range: 0xffffff800825e250-0xffffff800825e353 inclusive
// range: 0xffffff800825e358-0xffffff800825e4bb inclusive
// range: 0xffffff800825e4c0-0xffffff800825e5cb inclusive
// range: 0xffffff800825e5d0-0xffffff800825e64b inclusive
// range: 0xffffff800825e650-0xffffff800825e6bb inclusive
// range: 0xffffff800825e6c0-0xffffff800825e79b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800825e250(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long local_38;
  long local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [32];
  
  puVar4 = (undefined8 *)sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  local_30 = 0;
  local_28 = 0;
  uStack_24 = 8;
  local_38 = param_2;
  FUN_ffffff8008086d88(8,*(undefined8 *)(param_2 + 0x40));
  lVar10 = FUN_ffffff800825d5a8(&local_38);
  while (lVar10 != 0) {
    FUN_ffffff8008086b80();
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    lVar15 = tpidr_el1;
    FUN_ffffff8008249628(*(undefined4 *)(&DAT_ffffff8008978018 + lVar15),lVar10);
    iVar1 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    FUN_ffffff8008086d88();
    uVar2 = *(uint *)(lVar10 + 0x268);
    lVar15 = 0;
    uVar11 = FUN_ffffff8008261870(param_2,*(undefined4 *)(lVar10 + 0x2e4),auStack_20);
    uVar5 = 0xffffffff;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar15 = lVar15 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x10)
      ;
    }
    uVar5 = 0xffffffff;
    lVar16 = 0;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar16 = lVar16 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x20)
      ;
    }
    uVar5 = 0xffffffff;
    lVar17 = 0;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar17 = lVar17 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300));
    }
    uVar5 = 0xffffffff;
    lVar13 = 0;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar13 = lVar13 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x30)
      ;
    }
    lVar12 = 0;
    uVar6 = FUN_ffffff800808f070(lVar13);
    uVar5 = 0xffffffff;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar12 = lVar12 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x18)
      ;
    }
    uVar5 = 0xffffffff;
    lVar13 = 0;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar13 = lVar13 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x28)
      ;
    }
    uVar5 = 0xffffffff;
    lVar14 = 0;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar14 = lVar14 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 8);
    }
    uVar5 = 0xffffffff;
    lVar19 = 0;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar19 = lVar19 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x38)
      ;
    }
    lVar18 = 0;
    uVar7 = FUN_ffffff800808f070(lVar19);
    iVar1 = *(int *)(lVar10 + 0x2f8);
    iVar3 = *(int *)(lVar10 + 0x2fc);
    uVar5 = 0xffffffff;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar18 = lVar18 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x40)
      ;
    }
    lVar19 = 0;
    uVar8 = FUN_ffffff800808f070(lVar18);
    uVar5 = 0xffffffff;
    while( true ) {
      uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
      if (DAT_ffffff80089bda00 <= uVar5) break;
      lVar19 = lVar19 + *(long *)((&DAT_ffffff80089be8c8)[uVar5] + *(long *)(lVar10 + 0x300) + 0x48)
      ;
    }
    uVar9 = FUN_ffffff800808f070(lVar19);
    FUN_ffffff8008184a18
              (param_1,s__4d__7d__s__lu__lu__lu__u__lu__l_ffffff80087a4640,uVar2 >> 0x14,
               uVar2 & 0xfffff,uVar11,lVar15,lVar16,lVar17,uVar6,lVar12,lVar13,lVar14,uVar7,
               iVar1 + iVar3,uVar8,uVar9);
    lVar10 = FUN_ffffff800825d5a8(&local_38);
  }
  if (local_30 != 0) {
    FUN_ffffff80083704c8(local_30 + 0x28);
  }
  return 0;
}

