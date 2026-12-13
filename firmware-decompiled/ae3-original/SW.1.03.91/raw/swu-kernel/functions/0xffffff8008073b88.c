// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008073b88
// address: 0xffffff8008073b88
// body: available
// range: 0xffffff8008073b88-0xffffff8008073c43 inclusive
// range: 0xffffff8008073c48-0xffffff8008073c8b inclusive
// range: 0xffffff8008073c90-0xffffff8008073cd3 inclusive
// range: 0xffffff8008073cd8-0xffffff8008073d33 inclusive
// range: 0xffffff8008073d38-0xffffff8008073df3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008073b88(long param_1)

{
  uint uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  char *pcVar6;
  long *plVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  char *local_8;
  
  FUN_ffffff8008014090();
  puVar3 = *(undefined8 **)(param_1 + 0x80);
  if ((puVar3 == (undefined8 *)0x0) || ((undefined8 *)0xfffffffffffff000 < puVar3)) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008789fb0,s_pm_qos_dbg_show_requests_ffffff8008699ae8);
    return 0xffffffea;
  }
  plVar10 = (long *)*puVar3;
  if ((plVar10 == (long *)0x0) || ((long *)0xfffffffffffff000 < plVar10)) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008789fc8,s_pm_qos_dbg_show_requests_ffffff8008699ae8);
    return 0xffffffea;
  }
  uVar4 = FUN_ffffff8008683c10(0xffffff8008aa35e0);
  if (plVar10 == (long *)*plVar10) {
    FUN_ffffff8008184d80(param_1,s_Empty__ffffff8008789f60);
  }
  else {
    uVar1 = *(int *)((long)plVar10 + 0x1c) - 1;
    if (uVar1 < 3) {
      local_8 = (&PTR_DAT_ffffff8008699ad0)[uVar1];
    }
    else {
      local_8 = s_Unknown_ffffff8008789f48;
    }
    plVar7 = (long *)*plVar10;
    if (plVar10 == plVar7) {
      iVar8 = 0;
      iVar9 = 0;
    }
    else {
      iVar8 = 0;
      iVar9 = 0;
      do {
        if ((int)plVar7[-3] == *(int *)((long)plVar10 + 0x14)) {
          pcVar6 = s_Default_ffffff8008789f50;
        }
        else {
          iVar8 = iVar8 + 1;
          pcVar6 = s_Active_ffffff8008789f58;
        }
        iVar9 = iVar9 + 1;
        FUN_ffffff8008184a18(param_1,s__d___d___s_ffffff8008789f68,iVar9,(int)plVar7[-3],pcVar6);
        plVar7 = (long *)*plVar7;
      } while (plVar10 != plVar7);
    }
    if (plVar10 == (long *)*plVar10) {
      iVar5 = (int)plVar10[3];
    }
    else {
      iVar5 = *(int *)((long)plVar10 + 0x1c);
      if (iVar5 == 2) {
        iVar5 = *(int *)(*plVar10 + -0x18);
      }
      else if (iVar5 == 3) {
        iVar5 = 0;
        for (plVar7 = (long *)*plVar10; plVar10 != plVar7; plVar7 = (long *)*plVar7) {
          iVar5 = iVar5 + *(int *)(plVar7 + -3);
        }
      }
      else {
        if (iVar5 != 1) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008073cd4);
          (*pcVar2)();
        }
        iVar5 = *(int *)(plVar10[1] + -0x18);
      }
    }
    FUN_ffffff8008184a18
              (param_1,s_Type__s__Value__d__Requests__act_ffffff8008789f78,local_8,iVar5,iVar8,iVar9
              );
  }
  FUN_ffffff8008684008(0xffffff8008aa35e0,uVar4);
  return 0;
}

