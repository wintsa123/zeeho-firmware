// 功能：功能未能确认；可见对 _DAT_ffffff8008abe518 执行掩码为 0xfffffffd 的按位与操作。
// rea decompile_all
// name: FUN_ffffff80082c20e8
// address: 0xffffff80082c20e8
// body: available
// range: 0xffffff80082c20e8-0xffffff80082c21cb inclusive
// range: 0xffffff80082c21d0-0xffffff80082c21fb inclusive
// range: 0xffffff80082c2200-0xffffff80082c22eb inclusive
// range: 0xffffff80082c22f0-0xffffff80082c2337 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082c20e8(void)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  puVar6 = &DAT_ffffff8008abdec0;
  FUN_ffffff8008014090();
  uVar1 = FUN_ffffff80082cb8a8();
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (DAT_ffffff8008abe3cc == '\0') {
    plVar3 = (long *)FUN_ffffff80082cc0b0();
    for (plVar7 = (long *)*plVar3; plVar3 != plVar7; plVar7 = (long *)*plVar7) {
      if ((code *)plVar7[0x38] != (code *)0x0) {
        (*(code *)plVar7[0x38])(plVar7);
      }
    }
    if (uVar1 != 0) {
      puVar6 = &DAT_ffffff8008abdec0;
      lVar8 = 0;
      do {
        lVar9 = *(long *)(puVar6 + 0x1f0);
        puVar6 = puVar6 + 8;
        if (((lVar9 != 0) && (lVar5 = *(long *)(lVar9 + 0x30), lVar5 != 0)) &&
           (*(int *)(lVar8 * 4 + -0x7ff7541ae0) != 0)) {
          if ((*(long *)(lVar5 + 0x1e0) != 0) && (*(code **)(lVar5 + 0x1e8) != (code *)0x0)) {
            (**(code **)(lVar5 + 0x1e8))(lVar5,&local_30);
            (**(code **)(*(long *)(lVar9 + 0x30) + 0x1e0))(*(long *)(lVar9 + 0x30),&local_30);
            lVar5 = *(long *)(lVar9 + 0x30);
          }
          iVar2 = (**(code **)(lVar5 + 0x118))(lVar5);
          if (iVar2 == 0) {
            (**(code **)(*(long *)(lVar9 + 0x30) + 0xf8))(*(long *)(lVar9 + 0x30));
          }
        }
        lVar8 = lVar8 + 1;
      } while ((uint)lVar8 < uVar1);
    }
    puVar4 = _DAT_ffffff8008abe148;
    if (_DAT_ffffff8008abe148 != (undefined8 *)&DAT_ffffff8008abe148) {
      do {
        if ((code *)puVar4[-1] != (code *)0x0) {
          (*(code *)puVar4[-1])();
          break;
        }
        puVar4 = (undefined8 *)*puVar4;
      } while (puVar4 != (undefined8 *)&DAT_ffffff8008abe148);
    }
  }
  else {
    if (uVar1 != 0) {
      lVar8 = 0;
      do {
        plVar7 = (long *)(puVar6 + 0x1f0);
        puVar6 = puVar6 + 8;
        if (((*plVar7 != 0) && (*(long *)(*plVar7 + 0x30) != 0)) &&
           (*(int *)(lVar8 * 4 + -0x7ff7541ae0) == 1)) {
          FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,&DAT_ffffff8008abdec0 + (lVar8 + 0x16) * 0x20)
          ;
        }
        lVar8 = lVar8 + 1;
      } while ((uint)lVar8 < uVar1);
      if (DAT_ffffff8008abe3cc == '\0') goto LAB_ffffff80082c2180;
    }
    if (_DAT_ffffff8008abdec0 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa818,s_disp_resume_ffffff80086cae18);
    }
    else {
      FUN_ffffff8008383300(_DAT_ffffff8008abdec0,1);
      FUN_ffffff80083834e8(_DAT_ffffff8008abdec0,0);
      FUN_ffffff8008381db0(_DAT_ffffff8008abdec0);
    }
  }
LAB_ffffff80082c2180:
  _DAT_ffffff8008abe518 = _DAT_ffffff8008abe518 & 0xfffffffd;
  FUN_ffffff80082c1e60(0x101,1);
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa808,s_disp_resume_ffffff80086cae18);
  return 0;
}

