// 功能：功能未能确认；可见对 _DAT_ffffff8008ac1060 执行掩码为 0xffffffff 的按位与操作。
// rea decompile_all
// name: FUN_ffffff80082c5b48
// address: 0xffffff80082c5b48
// body: available
// range: 0xffffff80082c5b48-0xffffff80082c5ee3 inclusive
// range: 0xffffff80082c5ee8-0xffffff80082c5f23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80082c5b48(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined1 *puVar9;
  long lVar10;
  uint local_20 [2];
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  _DAT_ffffff8008ac0ce0 = param_1 + 0x10;
  uVar1 = FUN_ffffff80082cb8a8();
  iVar2 = FUN_ffffff80082ca668();
  if (iVar2 != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_fb_init_ffffff80086cb4a0,0x91a);
    FUN_ffffff80080fcfec(&DAT_ffffff80087ac3a0,s_fb_init_ffffff80086cb4a0);
  }
  _DAT_ffffff8008ac1060 = FUN_ffffff80082bb110(s_fb_base_ffffff80087aa590);
  _DAT_ffffff8008ac1060 = _DAT_ffffff8008ac1060 & 0xffffffff;
  if (uVar1 != 0) {
    puVar7 = &DAT_ffffff8008ac0ce0;
    puVar9 = &DAT_ffffff8008ac0ce0;
    uVar8 = 0;
    do {
      *(undefined2 *)(puVar7 + 0x168) = 0;
      *(undefined2 *)(puVar7 + 0x16a) = 0;
      FUN_ffffff800827cc18(local_20,s_vsync_proc__ld_ffffff80087ac3e0,uVar8);
      uVar3 = FUN_ffffff8008042fb0(FUN_ffffff80082c3a10,uVar8,0xffffffff,local_20);
      *(ulong *)(puVar9 + 0x150) = uVar3;
      if (uVar3 < 0xfffffffffffff001) {
        FUN_ffffff8008050330();
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_fb_init_ffffff80086cb4a0,0x929);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ac400,s_hdmi_proc_ffffff80087ac3f0);
        *(undefined8 *)(puVar9 + 0x150) = 0;
      }
      uVar8 = uVar8 + 1;
      puVar7 = puVar7 + 4;
      puVar9 = puVar9 + 8;
    } while (uVar8 < uVar1);
  }
  puVar7 = &DAT_ffffff8008ac0ce0;
  lVar10 = 0;
  FUN_ffffff800806d8e8(0xffffff8008ac0dd0,s__g_fbi_wait_0__ffffff80087ac3b0,0xffffff8008ac1068);
  FUN_ffffff800806d8e8(0xffffff8008ac0de8,s__g_fbi_wait_1__ffffff80087ac3c0,0xffffff8008ac1068);
  FUN_ffffff800806d8e8(0xffffff8008ac0e00,s__g_fbi_wait_2__ffffff80087ac3d0,0xffffff8008ac1068);
  FUN_ffffff80082c1848(FUN_ffffff80082c2930);
  puVar9 = &DAT_ffffff8008ac0ce0;
  do {
    lVar4 = FUN_ffffff80082b8c38(0,_DAT_ffffff8008ac0ce0);
    *(long *)(puVar9 + 0x28) = lVar4;
    *(int *)(lVar4 + 4) = (int)lVar10;
    lVar4 = _DAT_ffffff8008ac0ce0;
    lVar6 = lVar10 * 0x40;
    lVar5 = *(long *)(puVar9 + 0x28);
    *(undefined4 *)(lVar5 + 8) = 0;
    *(undefined **)(lVar5 + 0x2b0) = &DAT_ffffff80089f74e8;
    lVar5 = *(long *)(puVar9 + 0x28);
    lVar10 = lVar10 + 1;
    *(undefined2 *)(lVar5 + 0x128) = 1;
    *(undefined2 *)(lVar5 + 0x12a) = 1;
    *(undefined2 *)(lVar5 + 300) = 0;
    *(undefined4 *)(lVar5 + 0x60) = 800;
    *(undefined4 *)(lVar5 + 100) = 0x1e0;
    *(undefined4 *)(lVar5 + 0x68) = 800;
    *(undefined4 *)(lVar5 + 0x6c) = 0x3c0;
    *(undefined4 *)(lVar5 + 0x70) = 0;
    *(undefined4 *)(lVar5 + 0x74) = 0;
    *(undefined4 *)(lVar5 + 0x78) = 0x20;
    *(undefined4 *)(lVar5 + 0x80) = 0x10;
    *(undefined4 *)(lVar5 + 0x84) = 8;
    *(undefined4 *)(lVar5 + 0x8c) = 8;
    *(undefined4 *)(lVar5 + 0x90) = 8;
    *(undefined4 *)(lVar5 + 0x98) = 0;
    *(undefined4 *)(lVar5 + 0x9c) = 8;
    *(undefined4 *)(lVar5 + 0xa4) = 0x18;
    *(undefined4 *)(lVar5 + 0xa8) = 8;
    *(undefined4 *)(lVar5 + 0xb0) = 0;
    *(undefined4 *)(lVar5 + 0xb4) = 0x80;
    *(undefined4 *)(lVar5 + 0x11c) = 0;
    *(undefined4 *)(lVar5 + 0x120) = 0;
    *(undefined4 *)(lVar5 + 0x124) = 2;
    *(long *)(lVar5 + 0x2b8) = lVar4;
    *(undefined1 **)(lVar5 + 0x2f8) = &DAT_ffffff8008ac0ce0;
    *(undefined4 *)(lVar5 + 0x144) = 0;
    *(undefined4 *)(lVar5 + 0x140) = 0;
    *(undefined8 *)(lVar5 + 0x138) = 0;
    *(undefined4 *)(lVar5 + 0x130) = 0xc80;
    *(undefined4 *)(lVar5 + 0x118) = 0x5dc000;
    *(undefined8 *)(lVar5 + 0x110) = 0;
    *(undefined8 *)(lVar5 + 0x2d0) = 0;
    *(long *)(lVar5 + 0x2e0) = lVar6 + -0x7ff753f2b0;
    iVar2 = FUN_ffffff80082b87f0(lVar5 + 0x270,0x100,1);
    if (iVar2 < 0) {
      return -0xc;
    }
    puVar9 = puVar9 + 8;
  } while (lVar10 != 2);
  iVar2 = 0;
  if (DAT_ffffff8008abdff8 != '\0') {
    uVar8 = 0;
    do {
      uVar1 = _DAT_ffffff8008abdffc;
      if (_DAT_ffffff8008abe340 != 0) {
        uVar1 = _DAT_ffffff8008abe344;
      }
      uVar3 = (ulong)uVar1;
      lVar10 = (uVar3 + 8) * 4;
      FUN_ffffff80082c2d90
                (*(undefined4 *)(&DAT_ffffff8008abe094 + uVar3 * 4),*(long *)(puVar7 + 0x28) + 0x60)
      ;
      lVar4 = (uVar3 + 0x28) * 4;
      local_18 = *(undefined4 *)(&DAT_ffffff8008abe08c + uVar3 * 4);
      if ((*(int *)(&DAT_ffffff8008abdffc + lVar4) == 0) ||
         (*(int *)(&DAT_ffffff8008abe004 + lVar4) == 0)) {
        local_14 = FUN_ffffff80082ca778
                             (uVar1,*(undefined4 *)(&DAT_ffffff8008abe000 + uVar3 * 4),
                              *(undefined4 *)(&DAT_ffffff8008abe000 + lVar10));
        local_10 = FUN_ffffff80082ca8d8
                             (uVar1,*(undefined4 *)(&DAT_ffffff8008abe000 + uVar3 * 4),
                              *(undefined4 *)(&DAT_ffffff8008abe000 + lVar10));
      }
      else {
        local_14 = *(int *)(&DAT_ffffff8008abdffc + lVar4);
        local_10 = *(int *)(&DAT_ffffff8008abe004 + lVar4);
      }
      puVar7 = puVar7 + 8;
      lVar10 = (uVar3 + 8) * 4;
      local_c = FUN_ffffff80082ca778
                          (uVar1,*(undefined4 *)(&DAT_ffffff8008abe000 + uVar3 * 4),
                           *(undefined4 *)(&DAT_ffffff8008abe000 + lVar10));
      local_8 = FUN_ffffff80082ca8d8
                          (uVar1,*(undefined4 *)(&DAT_ffffff8008abe000 + uVar3 * 4),
                           *(undefined4 *)(&DAT_ffffff8008abe000 + lVar10));
      uVar3 = uVar8 & 0xffffffff;
      uVar8 = uVar8 + 1;
      local_20[0] = uVar1;
      iVar2 = FUN_ffffff80082c4f28(uVar3,local_20);
    } while ((iVar2 == 0) && (uVar8 != 2));
    FUN_ffffff80082b7b88(_DAT_ffffff8008ac0d08);
    FUN_ffffff80082b7b88(_DAT_ffffff8008ac0d10);
  }
  return iVar2;
}

