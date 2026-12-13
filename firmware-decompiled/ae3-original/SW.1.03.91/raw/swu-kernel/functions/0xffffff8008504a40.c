// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008504a40
// address: 0xffffff8008504a40
// body: available
// range: 0xffffff8008504a40-0xffffff8008504c4b inclusive
// range: 0xffffff8008504c50-0xffffff8008504c57 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008504a40(long param_1,int *param_2,undefined4 param_3,long param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  plVar9 = *(long **)(param_1 + 0x80);
joined_r0xffffff8008504a80:
  if (plVar9 != (long *)(param_1 + 0x80)) {
    iVar6 = *(int *)(plVar9 + 2);
    if (iVar6 == 0) goto LAB_ffffff8008504ac0;
LAB_ffffff8008504a8c:
    if (iVar6 == param_2[1]) goto LAB_ffffff8008504ac0;
LAB_ffffff8008504a98:
    uVar5 = *(uint *)(plVar9 + 4) >> 1 & 1;
    puVar2 = plVar9;
joined_r0xffffff8008504a9c:
    if (uVar5 != 0) {
      if (*(char *)(puVar2 + 5) == '\x02') {
        plVar9 = (long *)puVar2[7];
        if (plVar9 == (undefined8 *)0x0) goto LAB_ffffff8008504b40;
        iVar6 = *(int *)(plVar9 + 2);
        if (iVar6 != 0) goto LAB_ffffff8008504a8c;
LAB_ffffff8008504ac0:
        if (((((*(int *)((long)plVar9 + 0x14) != 0) && (*(int *)((long)plVar9 + 0x14) != *param_2))
             || (((*(uint *)(plVar9 + 3) ^ param_2[2]) & *(uint *)((long)plVar9 + 0x1c)) != 0)) ||
            ((plVar9[6] != 0 && (plVar9[6] != *(long *)(param_2 + 6))))) ||
           (((uint)param_2[9] < *(uint *)(plVar9 + 0xf) ||
            (*(uint *)((long)plVar9 + 0x7c) < (uint)param_2[9])))) goto LAB_ffffff8008504a98;
        uVar5 = (**(code **)(param_1 + 0x38))(plVar9,param_2,param_3);
        puVar2 = plVar9;
        if ((*(uint *)(plVar9 + 4) >> 1 & 1) != 0) {
          uVar5 = (uint)(uVar5 == 0);
        }
        goto joined_r0xffffff8008504a9c;
      }
      if (*(char *)(puVar2 + 5) != '\x03') {
        iVar6 = (**(code **)(param_1 + 0x28))(puVar2,param_2,param_3,param_4);
        if (iVar6 != 0) {
          if (iVar6 == -0xb) goto LAB_ffffff8008504b40;
LAB_ffffff8008504bb4:
          if ((*(uint *)(param_4 + 0x1c) & 1) != 0) goto LAB_ffffff8008504c50;
          iVar8 = *(int *)(puVar2 + 9);
          if (iVar8 == 0) goto LAB_ffffff8008504b4c;
          piVar1 = (int *)(puVar2 + 9);
          Hint_Prefetch(piVar1,2,0,1);
          goto LAB_ffffff8008504bd8;
        }
        if ((*(code **)(param_1 + 0x30) == (code *)0x0) ||
           (cVar4 = (**(code **)(param_1 + 0x30))(puVar2,param_4), cVar4 == '\0'))
        goto LAB_ffffff8008504bb4;
      }
    }
LAB_ffffff8008504b40:
    plVar9 = (long *)*puVar2;
    goto joined_r0xffffff8008504a80;
  }
LAB_ffffff8008504b4c:
  iVar6 = -3;
  goto LAB_ffffff8008504b50;
  while( true ) {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar8 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_ffffff8008504bd8:
    iVar7 = *piVar1;
    if (*piVar1 != iVar8) goto LAB_ffffff8008504bf4;
  }
  DataMemoryBarrier(2,3);
  iVar7 = iVar8;
LAB_ffffff8008504bf4:
  if (iVar8 != iVar7) {
    do {
      if (iVar7 == 0) goto LAB_ffffff8008504b4c;
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar8 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff8008504c24;
        cVar4 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar3) {
          *piVar1 = iVar7 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = iVar7;
LAB_ffffff8008504c24:
      bVar3 = iVar8 != iVar7;
      iVar7 = iVar8;
    } while (bVar3);
  }
LAB_ffffff8008504c50:
  *(undefined8 **)(param_4 + 0x10) = puVar2;
LAB_ffffff8008504b50:
  FUN_ffffff8008086d88();
  return iVar6;
}

