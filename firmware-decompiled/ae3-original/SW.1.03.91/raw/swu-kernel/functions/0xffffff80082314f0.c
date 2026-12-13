// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80082314f0
// address: 0xffffff80082314f0
// body: available
// range: 0xffffff80082314f0-0xffffff80082315e3 inclusive
// range: 0xffffff80082315e8-0xffffff8008231613 inclusive
// range: 0xffffff8008231618-0xffffff80082316bb inclusive
// range: 0xffffff80082316c0-0xffffff8008231737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80082314f0(int param_1,int param_2,undefined8 param_3)

{
  long *plVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  if ((param_2 >= 0 && param_1 < 0) != param_2 < 0) {
switchD_ffffff8008231564_caseD_4:
    return -0x16;
  }
  lVar8 = sp_el0;
  lVar8 = *(long *)(*(long *)(lVar8 + 0x608) + 0x10);
  switch(param_2) {
  case 0:
  case 1:
    iVar4 = FUN_ffffff8008230ce8(lVar8,param_1,param_2,param_3);
    return (long)iVar4;
  case 2:
  case 3:
  case 0xd:
  case 0xe:
    iVar4 = FUN_ffffff8008230e88(lVar8,param_1,param_2,param_3);
    return (long)iVar4;
  default:
    goto switchD_ffffff8008231564_caseD_4;
  case 0xb:
  case 0xc:
    break;
  }
  FUN_ffffff8008086b80();
  uVar5 = FUN_ffffff800822ba08(lVar8 + 200,param_1);
  lVar7 = (long)(int)uVar5;
  if (0xfffffffffffff000 < uVar5) goto LAB_ffffff80082315a0;
  FUN_ffffff8008683b40();
  if (*(char *)(uVar5 + 4) == '\0') {
    cVar3 = FUN_ffffff800802b3e0(*(undefined8 *)(lVar8 + 0x1a8),0xe);
    if (cVar3 == '\0') {
      lVar8 = sp_el0;
      iVar4 = *(int *)(*(long *)(lVar8 + 0x5c0) + 0x14);
      if ((iVar4 == *(int *)(uVar5 + 0x10)) || (lVar7 = -1, iVar4 == *(int *)(uVar5 + 0x18))) {
        if (param_2 != 0xb) {
          lVar8 = *(long *)(uVar5 + 0x38);
          goto LAB_ffffff8008231660;
        }
        lVar8 = sp_el0;
        lVar7 = -1;
        if (*(long *)(*(long *)(lVar8 + 0x610) + 0x2d8) != 0) {
          lVar8 = *(long *)(uVar5 + 0x38);
          goto LAB_ffffff800823167c;
        }
      }
    }
    else {
      lVar8 = *(long *)(uVar5 + 0x38);
      if (param_2 == 0xb) {
LAB_ffffff800823167c:
        lVar7 = sp_el0;
        uVar6 = *(undefined8 *)(*(long *)(lVar7 + 0x5c0) + 0x50);
        iVar4 = FUN_ffffff800811e258(lVar8,1,uVar6);
        lVar7 = (long)iVar4;
        if (iVar4 == 0) {
          if ((*(ushort *)(uVar5 + 0x20) >> 10 & 1) != 0) goto LAB_ffffff8008231668;
          *(undefined8 *)(uVar5 + 0x70) = uVar6;
          *(ushort *)(uVar5 + 0x20) = *(ushort *)(uVar5 + 0x20) | 0x400;
          lVar7 = 0;
        }
      }
      else {
LAB_ffffff8008231660:
        if ((*(ushort *)(uVar5 + 0x20) >> 10 & 1) != 0) {
          FUN_ffffff800811e258(lVar8,0,*(undefined8 *)(uVar5 + 0x70));
          *(undefined8 *)(uVar5 + 0x70) = 0;
          plVar1 = (long *)(lVar8 + 0x38);
          *(ushort *)(uVar5 + 0x20) = *(ushort *)(uVar5 + 0x20) & 0xfbff;
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar3 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar2) {
              *plVar1 = *plVar1 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          FUN_ffffff8008683fb8(uVar5);
          FUN_ffffff8008086d88();
          FUN_ffffff800811df08(*(undefined8 *)(lVar8 + 0xf0));
          FUN_ffffff800815d7d8(lVar8);
          return 0;
        }
LAB_ffffff8008231668:
        lVar7 = 0;
      }
    }
  }
  else {
    lVar7 = -0x2b;
  }
  FUN_ffffff8008683fb8(uVar5);
LAB_ffffff80082315a0:
  FUN_ffffff8008086d88();
  return lVar7;
}

