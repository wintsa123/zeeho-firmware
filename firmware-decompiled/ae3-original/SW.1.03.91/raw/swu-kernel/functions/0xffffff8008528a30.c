// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008528a30
// address: 0xffffff8008528a30
// body: available
// range: 0xffffff8008528a30-0xffffff8008528afb inclusive
// range: 0xffffff8008528b00-0xffffff8008528b1b inclusive
// range: 0xffffff8008528b20-0xffffff8008528b43 inclusive
// range: 0xffffff8008528b48-0xffffff8008528c2b inclusive
// range: 0xffffff8008528c30-0xffffff8008528c3b inclusive
// range: 0xffffff8008528c40-0xffffff8008528c6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008528a30(long param_1,int param_2,long *param_3,long param_4,long param_5)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  
  FUN_ffffff8008014090();
  if (param_5 == 0) goto LAB_ffffff8008528ae0;
  lVar5 = *param_3;
  if ((*(int *)(lVar5 + 0x94) != 0) && (*(char *)(lVar5 + 0x8c) == -3)) {
    *(int *)(param_1 + 0xb0) = *(int *)(lVar5 + 0x94);
    *(undefined1 *)(param_1 + 0xab) = 1;
  }
  uVar7 = *(ulong *)(param_5 + 0x48);
  *(ulong *)(param_1 + 0x28) = uVar7 | 1;
  if (*(undefined **)(param_5 + 0x48) != &DAT_ffffff80087035c8) {
    *(ulong *)(param_1 + 0x28) = uVar7 | 3;
    piVar1 = (int *)(*(long *)(param_5 + 0x48) + 0x40);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = *piVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar5 + 0xb8);
  if (param_4 == 0) {
    uVar2 = *(ushort *)(param_1 + 0x60);
    if ((uVar2 >> 4 & 1) == 0) {
      cVar4 = FUN_ffffff8008527c00(lVar5 + 0x68,param_1);
      goto LAB_ffffff8008528b2c;
    }
  }
  else {
    cVar4 = '\0';
    FUN_ffffff8008683ea0(0xffffff8008ad8388);
    if (param_2 == *(int *)(param_4 + 0xc)) {
      iVar6 = *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x498) + 0x1708);
      if (*(char *)(param_1 + 0xaa) == '\0') {
        plVar8 = (long *)(param_4 + 0x30);
        lVar5 = *(long *)(param_4 + 0x30);
      }
      else {
        lVar5 = *(long *)(param_4 + 0x28);
        plVar8 = (long *)(param_4 + 0x28);
      }
      if (iVar6 != *(int *)(param_4 + 8)) {
        *(int *)(param_4 + 8) = iVar6;
        *(undefined4 *)(param_4 + 0x10) = 0;
        *(undefined4 *)(param_4 + 0x18) = 0;
        *(undefined8 *)(param_4 + 0x20) = 0;
        FUN_ffffff8008527ba8(param_4);
        lVar5 = 0;
      }
      *(uint *)(param_1 + 0xb4) = *(uint *)(param_1 + 0xb4) & 1 | *(int *)(param_4 + 0x10) << 1;
      *(byte *)(param_1 + 0xb4) = *(byte *)(param_1 + 0xb4) & 0xfe | *(byte *)(param_4 + 0x14) & 1;
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_4 + 0x20);
      if (*(int *)(param_4 + 0x18) == 0) {
        iVar6 = *(int *)(param_1 + 0xb0);
      }
      else {
        *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x40000;
        iVar6 = *(int *)(param_4 + 0x18);
        *(undefined1 *)(param_1 + 0xab) = 1;
        *(int *)(param_1 + 0xb0) = iVar6;
      }
      if (iVar6 == 0) {
        *(int *)(param_1 + 0xb0) = param_2;
      }
      cVar4 = '\0';
      if ((*(ushort *)(param_1 + 0x60) >> 4 & 1) == 0) {
        *plVar8 = param_1;
        if (lVar5 == 0) {
          cVar4 = '\x01';
        }
        else {
          cVar4 = '\x01';
          FUN_ffffff800808c3d0(lVar5,&DAT_ffffff8008527350);
        }
      }
      *(undefined8 *)(param_4 + 0x38) = DAT_ffffff80089b6a80;
    }
    FUN_ffffff80086842b0(0xffffff8008ad8388);
LAB_ffffff8008528b2c:
    if (cVar4 != '\0') {
      return;
    }
    uVar2 = *(ushort *)(param_1 + 0x60);
  }
  *(ushort *)(param_1 + 0x60) = uVar2 | 0x10;
  if (*(int *)(param_1 + 0xb0) == 0) {
    *(int *)(param_1 + 0xb0) = param_2;
  }
LAB_ffffff8008528ae0:
  FUN_ffffff8008527620(param_1);
  return;
}

