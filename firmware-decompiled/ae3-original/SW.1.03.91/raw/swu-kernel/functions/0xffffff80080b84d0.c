// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80080b84d0
// address: 0xffffff80080b84d0
// body: available
// range: 0xffffff80080b84d0-0xffffff80080b86bb inclusive
// range: 0xffffff80080b86c0-0xffffff80080b86db inclusive
// range: 0xffffff80080b86e0-0xffffff80080b8703 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080b84d0(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined8 *puVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_3 + 0x74) & 1) == 0) {
    puVar6 = (undefined8 *)sp_el0;
    *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
    uVar8 = *(ulong *)(param_3 + 0x18);
    if ((uVar8 & 3) == 0) {
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      lVar1 = tpidr_el1;
      plVar2 = (long *)(uVar8 + lVar1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      plVar2 = (long *)(param_3 + 0x10);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar5) {
          *plVar2 = *plVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    puVar6 = (undefined8 *)sp_el0;
    iVar3 = *(int *)(puVar6 + 2);
    *(int *)(puVar6 + 2) = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
  }
  param_1[10] = (long)(param_1 + 10);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xc] = (long)(param_1 + 0xc);
  param_1[0xb] = (long)(param_1 + 10);
  lVar1 = DAT_ffffff80089d7ce8 + 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *param_1 = param_3;
  param_1[1] = param_2;
  param_1[0xd] = (long)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  param_1[0xf] = DAT_ffffff80089d7ce8;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x16] = 0;
  lVar9 = *(long *)(param_3 + 0x48);
  DAT_ffffff80089d7ce8 = lVar1;
  if (lVar9 == 0) {
LAB_ffffff80080b867c:
    if (param_2 == 0) goto joined_r0xffffff80080b86fc;
  }
  else {
    if (param_2 == 0) {
      param_1[9] = lVar9;
      if ((*(uint *)(lVar9 + 0x74) & 1) != 0) goto joined_r0xffffff80080b86fc;
LAB_ffffff80080b85fc:
      puVar6 = (undefined8 *)sp_el0;
      *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      uVar8 = *(ulong *)(lVar9 + 0x18);
      if ((uVar8 & 3) == 0) {
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
        lVar1 = tpidr_el1;
        plVar2 = (long *)(uVar8 + lVar1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *plVar2 = *plVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        iVar3 = *(int *)(puVar6 + 2);
        *(int *)(puVar6 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
      }
      else {
        plVar2 = (long *)(lVar9 + 0x10);
        Hint_Prefetch(plVar2,2,0,1);
        do {
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar5) {
            *plVar2 = *plVar2 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
      }
      puVar6 = (undefined8 *)sp_el0;
      iVar3 = *(int *)(puVar6 + 2);
      *(int *)(puVar6 + 2) = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (((uint)*puVar6 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff80080b867c;
    }
    lVar9 = *(long *)(lVar9 + ((long)*(int *)(param_2 + 0x84) + 0x1e) * 8);
    param_1[9] = lVar9;
    if ((*(uint *)(lVar9 + 0x74) & 1) == 0) goto LAB_ffffff80080b85fc;
  }
  param_3 = *(long *)(param_3 + ((long)*(int *)(param_2 + 0x84) + 0x1e) * 8);
joined_r0xffffff80080b86fc:
  if (param_3 != 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080b8704);
    (*pcVar7)();
  }
  return;
}

