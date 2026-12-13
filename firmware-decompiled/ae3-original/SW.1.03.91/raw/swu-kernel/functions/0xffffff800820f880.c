// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008213ce8。
// rea decompile_all
// name: FUN_ffffff800820f880
// address: 0xffffff800820f880
// body: available
// range: 0xffffff800820f880-0xffffff800820f9ab inclusive
// range: 0xffffff800820f9b0-0xffffff800820fae3 inclusive
// range: 0xffffff800820fae8-0xffffff800820fbeb inclusive
// range: 0xffffff800820fbf0-0xffffff800820fd43 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800820f880(long param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  int *piVar7;
  undefined1 auStack_10 [8];
  int local_8;
  
  lVar1 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  do {
    iVar2 = *(int *)(param_1 + 0xd28) + -1;
    if (*(int *)(param_1 + 0xd28) == 0) goto LAB_ffffff800820f9b0;
    *(int *)(param_1 + 0xd28) = iVar2;
    uVar6 = *(ulong *)(*(long *)(param_1 + 0xd20) + (long)iVar2 * 8);
    piVar7 = (int *)(uVar6 & 0xffffffff);
    uVar6 = FUN_ffffff8008213ce8(param_1,uVar6 & 0xffffffff);
    if (0xfffffffffffff000 < uVar6) {
      piVar7 = (int *)(uVar6 & 0xffffffff);
      goto LAB_ffffff800820f91c;
    }
  } while ((*(uint *)(uVar6 + 8) & 0x30) != 0x20);
  uVar6 = FUN_ffffff8008216c30(param_1,uVar6,0x80000001,0x80000001,*(uint *)(uVar6 + 8) | 0x10,0);
  if (uVar6 < 0xfffffffffffff001) {
    uVar3 = *(uint *)(uVar6 + 8);
    if ((uVar3 >> 4 & 1) == 0) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_find_dirtiest_idx_leb_ffffff80086b9c58,0x3b6,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
      uVar3 = *(uint *)(uVar6 + 8);
    }
    if ((uVar3 >> 5 & 1) == 0) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_find_dirtiest_idx_leb_ffffff80086b9c58,0x3b7,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  else {
    piVar7 = (int *)(uVar6 & 0xffffffff);
  }
LAB_ffffff800820f91c:
  if ((int)piVar7 != -0x1c) goto LAB_ffffff800820f924;
LAB_ffffff800820f9b0:
  local_8 = -1;
  if (0 < *(int *)(param_1 + 0xd08)) {
    lVar4 = 0;
    do {
      piVar7 = *(int **)(*(long *)(param_1 + 0xd00) + lVar4 * 8);
      lVar4 = lVar4 + 1;
      if (((((uint)piVar7[2] >> 4 & 1) == 0) && (((uint)piVar7[2] >> 5 & 1) != 0)) &&
         (*(int *)(param_1 + 0xa50) <= *piVar7 + piVar7[1])) {
        local_8 = piVar7[3];
        goto LAB_ffffff800820f9fc;
      }
    } while ((int)lVar4 < *(int *)(param_1 + 0xd08));
  }
  for (plVar5 = *(long **)(param_1 + 0xd60); (long *)(param_1 + 0xd60) != plVar5;
      plVar5 = (long *)*plVar5) {
    piVar7 = (int *)(plVar5 + -2);
    if ((((*(uint *)(plVar5 + -1) >> 4 & 1) == 0) && ((*(uint *)(plVar5 + -1) >> 5 & 1) != 0)) &&
       (*(int *)(param_1 + 0xa50) <= *piVar7 + *(int *)((long)plVar5 + -0xc)))
    goto LAB_ffffff800820fb24;
  }
  for (plVar5 = *(long **)(param_1 + 0xd30); (long *)(param_1 + 0xd30) != plVar5;
      plVar5 = (long *)*plVar5) {
    piVar7 = (int *)(plVar5 + -2);
    if ((((*(uint *)(plVar5 + -1) >> 4 & 1) == 0) && ((*(uint *)(plVar5 + -1) >> 5 & 1) != 0)) &&
       (*(int *)(param_1 + 0xa50) <= *piVar7 + *(int *)((long)plVar5 + -0xc)))
    goto LAB_ffffff800820fb24;
  }
  if (*(int *)(param_1 + 0xc78) < *(int *)(param_1 + 0xc6c)) {
    uVar6 = FUN_ffffff80082149f8
                      (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xda8),FUN_ffffff800820e778,
                       auStack_10);
    piVar7 = (int *)(uVar6 & 0xffffffff);
    if ((int)uVar6 == 0) goto LAB_ffffff800820f9fc;
    goto LAB_ffffff800820fa8c;
  }
LAB_ffffff800820fa94:
  uVar6 = FUN_ffffff800820c140(param_1);
  piVar7 = (int *)(uVar6 & 0xffffffff);
  uVar3 = (uint)uVar6;
  if (-1 < (int)uVar3) {
    uVar6 = FUN_ffffff8008213e18(param_1,uVar6 & 0xffffffff);
    if (uVar6 < 0xfffffffffffff001) {
      uVar6 = FUN_ffffff8008216c30
                        (param_1,uVar6,0x80000001,0x80000001,*(uint *)(uVar6 + 8) | 0x20,0xffffffff)
      ;
      if (0xfffffffffffff000 < uVar6) {
        uVar3 = (uint)uVar6;
      }
      piVar7 = (int *)(ulong)uVar3;
    }
    else {
      piVar7 = (int *)(uVar6 & 0xffffffff);
    }
  }
LAB_ffffff800820f924:
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
    FUN_ffffff8008681908(lVar1);
    return (ulong)piVar7 & 0xffffffff;
  }
  FUN_ffffff8008681908(lVar1);
  return (ulong)piVar7 & 0xffffffff;
LAB_ffffff800820fb24:
  local_8 = piVar7[3];
LAB_ffffff800820f9fc:
  if ((local_8 < *(int *)(param_1 + 0x948)) || (*(int *)(param_1 + 0x994) <= local_8)) {
    lVar4 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_find_dirty_idx_leb_ffffff80086b9c70,0x369,
               *(undefined4 *)(lVar4 + 0x408));
    FUN_ffffff8008271810();
  }
  *(int *)(param_1 + 0xda8) = local_8;
  piVar7 = (int *)FUN_ffffff8008213e18(param_1,local_8);
  if (piVar7 < (int *)0xfffffffffffff001) {
    if (piVar7[3] != local_8) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_find_dirty_idx_leb_ffffff80086b9c70,0x36e,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*piVar7 + piVar7[1] < *(int *)(param_1 + 0xa50)) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_find_dirty_idx_leb_ffffff80086b9c70,0x36f,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar3 = piVar7[2];
    if ((uVar3 >> 4 & 1) != 0) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_find_dirty_idx_leb_ffffff80086b9c70,0x370,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
      uVar3 = piVar7[2];
    }
    if ((uVar3 >> 5 & 1) == 0) {
      lVar4 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_find_dirty_idx_leb_ffffff80086b9c70,0x371,
                 *(undefined4 *)(lVar4 + 0x408));
      FUN_ffffff8008271810();
      uVar3 = piVar7[2];
    }
    uVar6 = FUN_ffffff8008216c30(param_1,piVar7,0x80000001,0x80000001,uVar3 | 0x10,0);
    piVar7 = (int *)(uVar6 & 0xffffffff);
    if (uVar6 < 0xfffffffffffff001) {
      piVar7 = (int *)(ulong)*(uint *)(uVar6 + 0xc);
    }
  }
LAB_ffffff800820fa8c:
  if ((int)piVar7 != -0x1c) goto LAB_ffffff800820f924;
  goto LAB_ffffff800820fa94;
}

