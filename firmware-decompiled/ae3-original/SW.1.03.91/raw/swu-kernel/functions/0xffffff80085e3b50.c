// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085e3b50
// address: 0xffffff80085e3b50
// body: available
// range: 0xffffff80085e3b50-0xffffff80085e3cbb inclusive
// range: 0xffffff80085e3cc0-0xffffff80085e3d83 inclusive
// range: 0xffffff80085e3d88-0xffffff80085e3dbb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085e3b50(long param_1,undefined4 *param_2,short param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  ulong *puVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  cVar5 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xd);
  if (cVar5 == '\0') {
    uVar8 = 0xffffffff;
  }
  else {
    if (((int)*(short *)(param_2 + 1) - 2U & 0xffff) < 2 || *(short *)(param_2 + 1) == 10) {
      *param_2 = 1;
      lVar6 = FUN_ffffff80084c66d8(param_1,0x11,0x24000c0,&DAT_ffffff8008a77cd8,param_4);
      if (lVar6 != 0) {
        *(undefined **)(param_2 + 10) = &DAT_ffffff800870c4b8;
        if (*(short *)(param_2 + 1) == 10) {
          *(undefined **)(param_2 + 10) = &DAT_ffffff800870c580;
        }
        FUN_ffffff80084c54f8(param_2,lVar6);
        *(short *)(lVar6 + 0x490) = param_3;
        *(undefined2 *)(lVar6 + 0x10) = 0x11;
        *(undefined8 *)(lVar6 + 0x2e8) = 0;
        *(code **)(lVar6 + 0x4c8) = FUN_ffffff80084e4330;
        lVar7 = FUN_ffffff8008125258(4);
        *(long *)(lVar6 + 0x3b0) = lVar7;
        if (lVar7 != 0) {
          *(undefined2 *)(lVar6 + 0x454) = 0;
          *(undefined2 *)(lVar6 + 0x456) = 0;
          *(code **)(lVar6 + 0x288) = FUN_ffffff80085e1d30;
          *(undefined8 *)(lVar6 + 0x4c0) = 0;
          FUN_ffffff8008071340
                    (lVar6 + 0x458,s__po_>pg_vec_lock_ffffff80087ec0e8,&DAT_ffffff8008adcb60);
          *(undefined8 *)(lVar6 + 0x498) = 0;
          *(code **)(lVar6 + 0x510) = FUN_ffffff80085e1978;
          if (*(short *)(param_2 + 1) == 10) {
            *(code **)(lVar6 + 0x510) = FUN_ffffff80085e1680;
          }
          *(long *)(lVar6 + 0x520) = lVar6;
          if ((param_3 != 0) && (*(short *)(lVar6 + 0x500) = param_3, *(int *)(lVar6 + 0x480) == 0))
          {
            FUN_ffffff80085e34e0(lVar6);
          }
          FUN_ffffff8008681820(param_1 + 0x1e8);
          piVar1 = (int *)(lVar6 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar5 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar2) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          plVar9 = *(long **)(param_1 + 0x210);
          if (*(long **)(param_1 + 0x210) == (long *)0x0) {
            *(undefined8 *)(lVar6 + 0x68) = 0;
            *(long **)(lVar6 + 0x70) = (long *)(param_1 + 0x210);
            *(long *)(param_1 + 0x210) = lVar6 + 0x68;
          }
          else {
            while ((long *)*plVar9 != (long *)0x0) {
              plVar9 = (long *)*plVar9;
            }
            *(undefined8 *)(lVar6 + 0x68) = 0;
            *(long **)(lVar6 + 0x70) = plVar9;
            *plVar9 = lVar6 + 0x68;
          }
          puVar4 = (ulong *)sp_el0;
          FUN_ffffff8008681908(param_1 + 0x1e8);
          *(int *)(puVar4 + 2) = (int)puVar4[2] + 1;
          FUN_ffffff80084c4120(param_1,&DAT_ffffff8008a77cd8,1);
          iVar3 = (int)puVar4[2] + -1;
          *(int *)(puVar4 + 2) = iVar3;
          if (iVar3 != 0) {
            return 0;
          }
          uVar8 = *puVar4 >> 1 & 1;
          if ((int)uVar8 == 0) {
            return uVar8;
          }
          FUN_ffffff800867ff68();
          return 0;
        }
        FUN_ffffff80084c7930(lVar6);
      }
      return 0xffffff97;
    }
    uVar8 = 0xffffffa2;
  }
  return uVar8;
}

