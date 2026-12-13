// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800857e658
// address: 0xffffff800857e658
// body: available
// range: 0xffffff800857e658-0xffffff800857e6c3 inclusive
// range: 0xffffff800857e6c8-0xffffff800857e78b inclusive
// range: 0xffffff800857e790-0xffffff800857e813 inclusive
// range: 0xffffff800857e818-0xffffff800857e86b inclusive
// range: 0xffffff800857e870-0xffffff800857e873 inclusive
// range: 0xffffff800857e878-0xffffff800857e8bb inclusive
// range: 0xffffff800857e8c0-0xffffff800857e8db inclusive
// range: 0xffffff800857e8e0-0xffffff800857e933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff800857e658(long param_1,undefined8 *param_2,int param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  
  lVar9 = param_1 + 0x880;
  FUN_ffffff8008014090();
  lVar12 = *(long *)(param_1 + 0x8a0);
  iVar3 = *(int *)(param_1 + 0x924);
  FUN_ffffff8008086b80();
  plVar11 = *(long **)(*(long *)(lVar12 + 0x1190) + (long)(iVar3 + -1) * 8 + 0x18);
  FUN_ffffff8008086d88();
  if (*plVar11 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800857e874);
    (*pcVar4)();
  }
  switch(param_3) {
  case 0x89f0:
    if (param_1 == *plVar11) {
      lVar12 = FUN_ffffff800857d478(plVar11,param_2,*(undefined2 *)(param_1 + 0x244));
      if (lVar12 != 0) {
        lVar9 = lVar12;
      }
    }
    uVar2 = *(undefined8 *)(lVar9 + 0x58);
    *param_2 = *(undefined8 *)(lVar9 + 0x50);
    param_2[1] = uVar2;
    uVar2 = *(undefined8 *)(lVar9 + 0x68);
    param_2[2] = *(undefined8 *)(lVar9 + 0x60);
    param_2[3] = uVar2;
    uVar2 = *(undefined8 *)(lVar9 + 0x78);
    param_2[4] = *(undefined8 *)(lVar9 + 0x70);
    param_2[5] = uVar2;
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(lVar9 + 0x80);
    return 0;
  case 0x89f1:
  case 0x89f3:
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar12 + 0x48),0xc);
    if (cVar5 == '\0') {
      return 0xffffffff;
    }
    if (*(char *)(param_2 + 5) != '\0') {
      *(ushort *)((long)param_2 + 0x26) = *(ushort *)((long)param_2 + 0x26) | 0x40;
    }
    if ((*(ushort *)((long)param_2 + 0x14) & 1) == 0) {
      if ((*(ushort *)((long)param_2 + 0x14) >> 10 & 1) == 0) {
        *(undefined4 *)(param_2 + 3) = 0;
      }
      if ((*(ushort *)((long)param_2 + 0x16) >> 10 & 1) == 0) {
        *(undefined4 *)((long)param_2 + 0x1c) = 0;
      }
    }
    lVar7 = FUN_ffffff800857d478(plVar11,param_2,*(undefined2 *)(*plVar11 + 0x244));
    if (param_3 == 0x89f1) {
      if (lVar7 != 0) {
        return 0xffffffef;
      }
      if (*plVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800857e924);
        (*pcVar4)();
      }
      uVar8 = FUN_ffffff800857e170(lVar12,*(undefined8 *)(*plVar11 + 0x790),param_2);
      if (0xfffffffffffff000 < uVar8) {
        return uVar8;
      }
      uVar6 = FUN_ffffff800857e2c8();
      uVar1 = uVar8 + 0x880;
      *(undefined4 *)(uVar8 + 0x240) = uVar6;
      FUN_ffffff800857d3d0(plVar11,uVar1);
      if (uVar1 < 0xfffffffffffff000 || uVar8 == 0xffffffffffffe780) {
        return 0;
      }
      return uVar1;
    }
    if (*plVar11 != param_1 && param_3 == 0x89f3) {
      if (lVar7 != 0) {
        if (param_1 != *(long *)(lVar7 + 0x18)) {
          return 0xffffffef;
        }
        goto LAB_ffffff800857e75c;
      }
      if ((*(uint *)(param_2 + 6) & 0xf0) == 0xe0) {
        uVar10 = 2;
      }
      else {
        uVar10 = (uint)(*(uint *)(param_2 + 6) != 0) << 4;
      }
      if (((uVar10 ^ *(uint *)(param_1 + 0x230)) & 0x12) != 0) {
        return 0xffffffea;
      }
      lVar7 = lVar9;
    }
    if (lVar7 != 0) {
LAB_ffffff800857e75c:
      FUN_ffffff800857e428(plVar11,lVar7,param_1,param_2,1);
      return 0;
    }
    break;
  case 0x89f2:
    cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar12 + 0x48),0xc);
    if (cVar5 == '\0') {
      return 0xffffffff;
    }
    if (param_1 != *plVar11) {
LAB_ffffff800857e7f0:
      FUN_ffffff80084e1d50(param_1,0);
      return 0;
    }
    lVar9 = FUN_ffffff800857d478(plVar11,param_2,*(undefined2 *)(param_1 + 0x244));
    if (lVar9 != 0) {
      if (lVar9 == *plVar11 + 0x880) {
        return 0xffffffff;
      }
      param_1 = *(long *)(lVar9 + 0x18);
      goto LAB_ffffff800857e7f0;
    }
    break;
  default:
    return 0xffffffea;
  }
  return 0xfffffffe;
}

