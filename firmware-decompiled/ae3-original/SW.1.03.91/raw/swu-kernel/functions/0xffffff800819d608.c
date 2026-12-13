// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800819d608
// address: 0xffffff800819d608
// body: available
// range: 0xffffff800819d608-0xffffff800819d75b inclusive
// range: 0xffffff800819d760-0xffffff800819d7db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800819d608(uint *param_1,long param_2,char param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(*(long *)(param_1 + 0x1a) + 8);
  if (param_2 == -0x211) {
    lVar8 = *(long *)(param_1 + 0x1c);
    if (((lVar8 != 0) && (param_1[1] == 0)) && (*(long *)(param_1 + 8) < lVar6 + lVar8)) {
      lVar8 = *(long *)(param_1 + 8) - lVar6;
    }
    goto LAB_ffffff800819d740;
  }
  lVar8 = *(long *)(param_1 + 0x1c);
  if (lVar8 == 0) {
joined_r0xffffff800819d768:
    if (param_2 != 0) goto LAB_ffffff800819d66c;
  }
  else if ((param_1[1] == 0) && (*(long *)(param_1 + 8) < lVar6 + lVar8)) {
    lVar8 = *(long *)(param_1 + 8) - lVar6;
    if (param_2 != -0xe) goto joined_r0xffffff800819d768;
    if (lVar8 == 0) goto LAB_ffffff800819d66c;
  }
  else if (param_2 != -0xe) goto joined_r0xffffff800819d768;
LAB_ffffff800819d740:
  param_2 = (long)(int)param_1[0xf];
  if (param_2 == 0) {
    param_2 = lVar8;
    if ((long)(int)param_1[0x12] != 0) {
      param_2 = (long)(int)param_1[0x12];
    }
  }
LAB_ffffff800819d66c:
  lVar7 = param_2;
  if (*(code **)(param_1 + 10) != (code *)0x0) {
    iVar4 = (**(code **)(param_1 + 10))
                      (*(long *)(param_1 + 0x1a),lVar6,param_2,*(undefined8 *)(param_1 + 0xc));
    lVar7 = (long)iVar4;
    if (iVar4 == 0) {
      lVar7 = param_2;
    }
  }
  if ((*param_1 >> 3 & 1) == 0) {
    lVar6 = *(long *)(param_1 + 6);
    piVar1 = (int *)(lVar6 + 0x144);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar4 = *piVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 == 0) {
      FUN_ffffff800806e170(lVar6 + 0x98,9);
    }
  }
  if (param_3 != '\0') {
    *(long *)(*(long *)(param_1 + 0x1a) + 8) = *(long *)(*(long *)(param_1 + 0x1a) + 8) + lVar8;
    if (lVar7 < 1) {
      puVar5 = *(undefined8 **)(param_1 + 0x1a);
    }
    else {
      puVar5 = *(undefined8 **)(param_1 + 0x1a);
      if ((param_1[1] == 1) && ((*(uint *)(puVar5 + 4) >> 4 & 1) != 0)) {
        iVar4 = FUN_ffffff8008192d90
                          (*puVar5,puVar5[1] - lVar7,puVar5[1] + -1,
                           (*(uint *)(puVar5 + 4) & 0x20) == 0);
        puVar5 = *(undefined8 **)(param_1 + 0x1a);
        if (iVar4 != 0) {
          lVar7 = (long)iVar4;
        }
      }
    }
    (*(code *)puVar5[2])(puVar5,lVar7,0);
  }
  FUN_ffffff80081518f0(DAT_ffffff80089be9f0,param_1);
  return lVar7;
}

