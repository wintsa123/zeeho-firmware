// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80084aa8f4
// address: 0xffffff80084aa8f4
// body: available
// range: 0xffffff80084aa8f4-0xffffff80084aab8b inclusive
// range: 0xffffff80084aab90-0xffffff80084aab9b inclusive
// range: 0xffffff80084aaba0-0xffffff80084aac13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff80084aa8f4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char *pcVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  uint uVar13;
  ulong uVar14;
  long *plVar15;
  long lVar16;
  char *local_10;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 200);
  lVar16 = *(long *)(*(long *)(lVar10 + 0x28) + 0x20);
  lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0x1000);
  if (lVar4 == 0) {
    return 0xfffffffffffffff4;
  }
  FUN_ffffff8008681820();
  if ((*(byte *)(lVar10 + 0x65) & 1) == 0) {
    iVar2 = *(int *)(lVar10 + 0x130);
    if (iVar2 < 0) {
      lVar9 = *(long *)(*(long *)(lVar10 + 0x28) + 0x20);
      *(int *)(lVar9 + 0x294) = *(int *)(lVar9 + 0x294) + 1;
      iVar2 = FUN_ffffff80084aa568(lVar10,0,0);
    }
    iVar3 = *(int *)(lVar10 + 0x134);
    if (iVar3 < 0) {
      lVar9 = *(long *)(*(long *)(lVar10 + 0x28) + 0x20);
      *(int *)(lVar9 + 0x294) = *(int *)(lVar9 + 0x294) + 1;
      iVar3 = FUN_ffffff80084aa2a0(lVar10,0,0);
    }
    bVar1 = *(byte *)(lVar10 + 100);
    uVar5 = *(undefined8 *)(lVar10 + 8);
  }
  else {
    bVar1 = *(byte *)(lVar10 + 100);
    iVar3 = 0;
    iVar2 = 0;
    uVar5 = *(undefined8 *)(lVar10 + 8);
  }
  if ((bVar1 & 1) == 0) {
    puVar6 = &DAT_ffffff80087df7d8;
  }
  else {
    puVar6 = &DAT_ffffff80087df7d0;
  }
  if ((bVar1 >> 4 & 1) == 0) {
    pcVar8 = &DAT_ffffff800879ae00;
  }
  else {
    pcVar8 = s__forced__ffffff80087df938;
  }
  iVar2 = FUN_ffffff800827cb98
                    (lVar4,0x1000,s__s___s_s_in__d_out__d_ffffff80087df958,uVar5,puVar6,pcVar8,iVar2
                     ,iVar3);
  lVar9 = (long)iVar2;
  iVar2 = *(int *)(lVar10 + 0x50);
  if (-1 < iVar2) {
    iVar2 = FUN_ffffff800827cb98
                      (lVar4 + lVar9,0x1000 - lVar9,s___R_d_0x_x__mask_0x_x_ffffff80087df970,iVar2,
                       iVar2,*(int *)(lVar10 + 0x58) << (ulong)(*(byte *)(lVar10 + 0x54) & 0x1f));
    lVar9 = lVar9 + iVar2;
  }
  iVar2 = FUN_ffffff800827cb98
                    (lVar4 + lVar9,0x1000 - lVar9,
                     s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  lVar9 = lVar9 + iVar2;
  if (*(long *)(lVar10 + 0x10) != 0) {
    if ((*(byte *)(lVar10 + 100) >> 1 & 1) == 0) {
      pcVar8 = s_inactive_ffffff80087df948;
    }
    else {
      pcVar8 = s_active_ffffff8008795c30;
    }
    iVar2 = FUN_ffffff800827cb98
                      (lVar4 + lVar9,0x1000 - lVar9,s_stream__s__s_ffffff80087df988,
                       *(long *)(lVar10 + 0x10),pcVar8);
    lVar9 = lVar9 + iVar2;
  }
  plVar11 = (long *)(lVar10 + 0xe0);
  local_10 = &DAT_ffffff80087b38a0;
  lVar12 = -0x28;
  uVar14 = 0;
  do {
    uVar13 = (uint)uVar14;
    plVar15 = (long *)(*plVar11 + lVar12);
    if (plVar11 != plVar15 + uVar14 * 2 + 5) {
      pcVar8 = local_10;
      if (uVar13 == 0) {
        pcVar8 = s_rpa_timeout_ffffff80087ed880 + 8;
      }
      do {
        if ((((code *)plVar15[4] == (code *)0x0) ||
            (iVar2 = (*(code *)plVar15[4])(lVar10,plVar15[(ulong)(uVar13 ^ 1) + 1]), iVar2 != 0)) &&
           ((*(byte *)(plVar15 + 3) & 1) != 0)) {
          pcVar7 = (char *)*plVar15;
          if (pcVar7 == (char *)0x0) {
            pcVar7 = s_static_ffffff80087c58b0;
          }
          iVar2 = FUN_ffffff800827cb98
                            (lVar4 + lVar9,0x1000 - lVar9,s__s___s____s__ffffff80087df998,pcVar8,
                             pcVar7,*(undefined8 *)(plVar15[(ulong)(uVar13 ^ 1) + 1] + 8));
          lVar9 = lVar9 + iVar2;
        }
        plVar15 = (long *)(plVar15[uVar14 * 2 + 5] + lVar12);
      } while (plVar11 != plVar15 + uVar14 * 2 + 5);
    }
    uVar14 = (ulong)(uVar13 + 1);
    plVar11 = plVar11 + 2;
    lVar12 = lVar12 + -0x10;
  } while (uVar13 + 1 != 2);
  FUN_ffffff8008681908(lVar16 + 0x58);
  uVar5 = FUN_ffffff8008188440(param_2,param_3,param_4,lVar4,lVar9);
  FUN_ffffff8008151e68(lVar4);
  return uVar5;
}

