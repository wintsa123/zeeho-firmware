// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_ffffff800849d918
// address: 0xffffff800849d918
// body: available
// range: 0xffffff800849d918-0xffffff800849db53 inclusive
// range: 0xffffff800849db58-0xffffff800849dbd3 inclusive
// range: 0xffffff800849dbd8-0xffffff800849dbe3 inclusive
// range: 0xffffff800849dbe8-0xffffff800849dc03 inclusive
// range: 0xffffff800849dc08-0xffffff800849dc43 inclusive
// range: 0xffffff800849dc48-0xffffff800849dc6b inclusive
// range: 0xffffff800849dc70-0xffffff800849dc8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800849d918(undefined8 *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 local_10 [16];
  
  FUN_ffffff8008014090();
  lVar1 = param_1[0x23];
  uVar12 = *(ulong *)(*(long *)(lVar1 + 0x100) + 8);
  uVar4 = (**(code **)(param_1[0x22] + 0x38))(param_1);
  lVar2 = DAT_ffffff80089b6a80;
  if ((*(int *)(lVar1 + 0xb0) == 1) &&
     (((*(code **)(param_1[0x22] + 0x40) == (code *)0x0 || ((*(byte *)(lVar1 + 0x2d8) & 0xf) == 1))
      || ((**(code **)(param_1[0x22] + 0x40))
                    (param_1,auStack_30,auStack_20,lVar1 + 0x2d8,lVar1 + 0x2dc),
         (*(byte *)(lVar1 + 0x2dc) & 0x1e) == 2)))) {
    if (*(int *)(lVar1 + 0x2b4) == 1) {
      FUN_ffffff8008099d28(auStack_30);
    }
    else if (*(int *)(lVar1 + 0x2b4) == 2) {
      FUN_ffffff8008099948(auStack_30);
    }
    else {
      FUN_ffffff800809a750(auStack_30);
    }
  }
  if (uVar4 == 0xffffffffffffffff) {
    FUN_ffffff800849b560(param_1);
    return 0xffffffe0;
  }
  uVar11 = uVar4;
  if (*(ulong *)(lVar1 + 0x80) <= uVar4) {
    iVar3 = FUN_ffffff8008077c60(s_snd_pcm_update_hw_ptr0_ffffff80086fdfd0);
    if (iVar3 == 0) {
      uVar11 = 0;
    }
    else {
      local_10[0] = 0;
      uVar11 = 0;
      FUN_ffffff8008371618
                (*(undefined8 *)(*(long *)*param_1 + 0x528),
                 s_invalid_position___s__pos____ld__ffffff80087de5d8,local_10,uVar4,
                 *(undefined8 *)(lVar1 + 0x80),*(undefined8 *)(lVar1 + 0x70));
    }
  }
  uVar6 = *(ulong *)(lVar1 + 0x88);
  uVar4 = *(ulong *)(lVar1 + 0x28);
  uVar10 = 0;
  if (uVar6 != 0) {
    uVar10 = uVar11 / uVar6;
  }
  uVar10 = uVar10 * uVar6;
  uVar11 = uVar10 + uVar4;
  if (((param_2 == 0) || ((ulong)(*(long *)(lVar1 + 0x30) + *(long *)(lVar1 + 0x70)) <= uVar11)) ||
     ((ulong)(lVar2 - *(long *)(lVar1 + 0x38)) <= (*(ulong *)(lVar1 + 0x40) >> 1) + 1)) {
    iVar3 = 0;
    if (uVar12 <= uVar11) goto LAB_ffffff800849d9ec;
    uVar4 = uVar4 + *(long *)(lVar1 + 0x80);
    if (*(ulong *)(lVar1 + 0xd8) <= uVar4) goto LAB_ffffff800849da88;
  }
  else {
    uVar4 = uVar4 + *(long *)(lVar1 + 0x80);
    if (*(ulong *)(lVar1 + 0xd8) <= uVar4) {
LAB_ffffff800849da88:
      uVar4 = 0;
      iVar3 = 1;
      uVar11 = uVar10;
      goto LAB_ffffff800849d9ec;
    }
  }
  iVar3 = 0;
  uVar11 = uVar4 + uVar10;
LAB_ffffff800849d9ec:
  uVar12 = uVar11 - uVar12;
  if ((long)uVar12 < 0) {
    uVar12 = uVar12 + *(long *)(lVar1 + 0xd8);
  }
  if ((*(byte *)(lVar1 + 0xac) & 1) == 0) {
    if ((ulong)(*(long *)(lVar1 + 0x80) + *(long *)(lVar1 + 0x70)) <= uVar12) {
      return 0;
    }
  }
  else {
    uVar7 = lVar2 - *(long *)(lVar1 + 0x38);
    uVar6 = *(ulong *)(lVar1 + 0x40) >> 1;
    if (uVar6 <= uVar7) {
      lVar9 = uVar6 + 1;
      lVar8 = 0;
      if ((ulong)*(uint *)(lVar1 + 100) != 0) {
        lVar8 = (long)(uVar12 * 0xfa) / (long)(ulong)*(uint *)(lVar1 + 100);
      }
      lVar8 = uVar7 - lVar8;
      if (lVar9 < lVar8) {
        do {
          uVar4 = uVar4 + *(long *)(lVar1 + 0x80);
          lVar8 = lVar8 - *(ulong *)(lVar1 + 0x40);
          if (*(ulong *)(lVar1 + 0xd8) <= uVar4) {
            iVar3 = iVar3 + 1;
            uVar4 = 0;
          }
        } while (lVar9 < lVar8);
        uVar11 = uVar4 + uVar10;
      }
    }
  }
  lVar9 = *(long *)(lVar1 + 0x100);
  if (uVar11 == *(ulong *)(lVar9 + 8)) {
    FUN_ffffff800849b618(param_1,auStack_30,auStack_20);
    uVar5 = 0;
  }
  else {
    if ((*(int *)((long)param_1 + 0x3c) == 0) && (*(long *)(lVar1 + 0xd0) != 0)) {
      FUN_ffffff800849d4c0(param_1,uVar11);
      lVar9 = *(long *)(lVar1 + 0x100);
    }
    if (param_2 != 0) {
      uVar10 = *(ulong *)(lVar1 + 0xd8);
      uVar12 = uVar11 - *(long *)(lVar1 + 0x30);
      if ((long)uVar12 < 0) {
        uVar12 = uVar12 + uVar10;
      }
      uVar7 = *(ulong *)(lVar1 + 0x70);
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = uVar12 / uVar7;
      }
      uVar12 = *(long *)(lVar1 + 0x30) + uVar6 * uVar7;
      if (uVar10 <= uVar12) {
        uVar12 = uVar12 - uVar10;
      }
      *(ulong *)(lVar1 + 0x30) = uVar12;
    }
    *(ulong *)(lVar1 + 0x28) = uVar4;
    *(ulong *)(lVar9 + 8) = uVar11;
    *(long *)(lVar1 + 0x38) = lVar2;
    if (iVar3 != 0) {
      *(long *)(lVar1 + 0x50) = *(long *)(lVar1 + 0x50) + *(long *)(lVar1 + 0xd8);
    }
    FUN_ffffff800849b618(param_1,auStack_30,auStack_20);
    uVar5 = FUN_ffffff800849d7e0(param_1,lVar1);
  }
  return uVar5;
}

