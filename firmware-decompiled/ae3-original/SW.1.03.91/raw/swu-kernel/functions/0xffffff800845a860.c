// 功能：功能未能确认；可见将 param_2 写入 piVar2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff800845a860
// address: 0xffffff800845a860
// body: available
// range: 0xffffff800845a860-0xffffff800845aac3 inclusive
// range: 0xffffff800845aac8-0xffffff800845ab0b inclusive
// range: 0xffffff800845ab10-0xffffff800845ab83 inclusive
// range: 0xffffff800845ab88-0xffffff800845abcf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800845a860(undefined8 param_1,long param_2,long param_3)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  ulong local_18 [3];
  
  FUN_ffffff8008014090();
  piVar2 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x40);
  if (piVar2 == (int *)0x0) {
    return 0xfffffffffffffff4;
  }
  *(long *)(piVar2 + 4) = param_2;
  if (param_3 != 0) {
    DAT_ffffff8008a642a0 = FUN_ffffff800845a6c0;
    DAT_ffffff8008a642a8 = FUN_ffffff800845a648;
    DAT_ffffff8008a642b0 = FUN_ffffff800845a4c8;
    *(long *)(piVar2 + 0xe) = param_3;
  }
  uVar8 = *(undefined8 *)(param_2 + 0x38);
  iVar1 = FUN_ffffff800838a088(uVar8);
  uVar9 = (ulong)iVar1;
  if (*(long *)(piVar2 + 0xe) == 0) {
    lVar3 = 0;
    if (uVar9 < 0x4000000000000000) goto LAB_ffffff800845a928;
  }
  else {
    if ((0x3fffffffffffffff < uVar9) ||
       (lVar3 = FUN_ffffff8008150d68(uVar9 << 2,0x24080c0), lVar3 == 0)) {
      uVar9 = 0xfffffffffffffff4;
      goto LAB_ffffff800845aa9c;
    }
LAB_ffffff800845a928:
    auVar10 = FUN_ffffff8008150d68(uVar9 << 2,0x24080c0);
    auVar10._0_8_ = auVar10._0_8_;
    if (auVar10._0_8_ != 0) {
      auVar10._8_8_ = auVar10._8_8_;
      auVar10._0_8_ = 0xffffffffffffffff;
      local_18[0] = 0xffffffffffffffff;
      if (0 < iVar1) {
        lVar7 = 0;
        do {
          FUN_ffffff8008086b80(auVar10._0_8_,auVar10._8_8_);
          uVar4 = FUN_ffffff800838a248(uVar8,local_18);
          if (0xfffffffffffff000 < uVar4) {
            FUN_ffffff8008086d88();
            uVar9 = (ulong)(int)uVar4;
            FUN_ffffff8008151e68(auVar10._0_8_);
            FUN_ffffff8008151e68(lVar3);
            if ((int)uVar4 == 0) goto LAB_ffffff800845a9f4;
            goto LAB_ffffff800845aa9c;
          }
          uVar4 = FUN_ffffff8008389b60();
          uVar4 = uVar4 / 1000;
          uVar5 = FUN_ffffff8008086d88();
          auVar10._8_8_ = uVar4;
          auVar10._0_8_ = uVar5;
          lVar6 = *(long *)(piVar2 + 0xe);
          if (lVar6 != 0) {
            if (*(code **)(lVar6 + 8) == (code *)0x0) {
              auVar10._8_8_ = 0x44b82fa09b5a53;
              auVar10._0_8_ =
                   ((local_18[0] / 1000000 & 0xffffffff) * *(long *)(lVar6 + 0x10) * uVar4 * uVar4)
                   / 1000000000;
            }
            else {
              auVar10 = (**(code **)(lVar6 + 8))(local_18[0]);
            }
            *(int *)(lVar3 + lVar7) = auVar10._0_4_;
          }
          *(int *)(auVar10._0_8_ + lVar7) = (int)local_18[0];
          lVar7 = lVar7 + 4;
          local_18[0] = local_18[0] - 1;
        } while (lVar7 != ((ulong)(iVar1 - 1) + 1) * 4);
      }
      if (*(long *)(piVar2 + 0xe) != 0) {
        *(long *)(piVar2 + 8) = lVar3;
      }
      *(long *)(piVar2 + 10) = auVar10._0_8_;
      *(ulong *)(piVar2 + 0xc) = uVar9;
LAB_ffffff800845a9f4:
      FUN_ffffff8008681820(&DAT_ffffff8008a642b8);
      uVar9 = FUN_ffffff8008273088(0xffffff8008ad28e0,0,0,0,0x24000c0);
      uVar4 = uVar9 & 0xffffffff;
      FUN_ffffff8008681908(&DAT_ffffff8008a642b8);
      if (-1 < (int)uVar9) {
        *piVar2 = (int)uVar9;
        FUN_ffffff800827cb48(local_18,0x14,s_thermal_devfreq__d_ffffff80087d8ab0,uVar9 & 0xffffffff)
        ;
        uVar4 = FUN_ffffff8008455ba8(param_1,local_18,piVar2,&DAT_ffffff8008a64288);
        if (uVar4 < 0xfffffffffffff001) {
          *(ulong *)(piVar2 + 2) = uVar4;
          return uVar4;
        }
        FUN_ffffff8008371618
                  (*(undefined8 *)(param_2 + 0x38),
                   s_Failed_to_register_devfreq_cooli_ffffff80087d8ac8,uVar4 & 0xffffffff);
        iVar1 = *piVar2;
        FUN_ffffff8008681820(&DAT_ffffff8008a642b8);
        FUN_ffffff8008272408(0xffffff8008ad28e0,iVar1);
        FUN_ffffff8008681908(&DAT_ffffff8008a642b8);
      }
      uVar9 = (ulong)(int)uVar4;
      FUN_ffffff8008151e68(*(undefined8 *)(piVar2 + 8));
      FUN_ffffff8008151e68(*(undefined8 *)(piVar2 + 10));
      goto LAB_ffffff800845aa9c;
    }
  }
  uVar9 = 0xfffffffffffffff4;
  FUN_ffffff8008151e68(lVar3);
LAB_ffffff800845aa9c:
  FUN_ffffff8008151e68(piVar2);
  return uVar9;
}

