// 功能：功能未能确认；可见触发软件断点、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800854eb48
// address: 0xffffff800854eb48
// body: available
// range: 0xffffff800854eb48-0xffffff800854ec5b inclusive
// range: 0xffffff800854ec60-0xffffff800854ecbf inclusive
// range: 0xffffff800854ecc8-0xffffff800854eceb inclusive
// range: 0xffffff800854ecf0-0xffffff800854ed5b inclusive
// range: 0xffffff800854ed68-0xffffff800854ed6b inclusive
// range: 0xffffff800854ed70-0xffffff800854ed73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800854eb48(long param_1)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  undefined8 *puVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  uVar7 = FUN_ffffff800854ba08(param_1);
  lVar9 = *(long *)(param_1 + 0x248);
  if (lVar9 == 0) {
    plVar10 = *(long **)(param_1 + 0x138);
    if (plVar10 != (long *)(param_1 + 0x130)) goto LAB_ffffff800854ec38;
LAB_ffffff800854ec70:
    if ((*(int *)(param_1 + 0x5c0) != 0) && (DAT_ffffff8008a8b6cd == '\0')) {
      DAT_ffffff8008a8b6cd = 1;
      FUN_ffffff80080fcfec
                (s_invalid_inflight___u_state__u_cw_ffffff80087e7338,*(int *)(param_1 + 0x5c0),
                 *(undefined1 *)(param_1 + 0x12),*(undefined4 *)(param_1 + 0x604),uVar7);
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800854ed5c);
      (*pcVar5)();
    }
    *(undefined1 *)(param_1 + 0x43a) = 0;
  }
  else {
    iVar8 = *(int *)(lVar9 + 0x2c);
    if (uVar7 < *(uint *)(lVar9 + 0x78)) {
      iVar8 = uVar7 + *(int *)(lVar9 + 0x28);
    }
    if ((*(int *)(param_1 + 0x500) - iVar8) + *(int *)(param_1 + 0x564) < 0) {
      plVar10 = *(long **)(lVar9 + 8);
      if (plVar10 == (long *)(param_1 + 0x130)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800854ecec);
        (*pcVar5)();
      }
LAB_ffffff800854ec38:
      if (plVar10 == (long *)0x0) goto LAB_ffffff800854ec70;
      if ((*(int *)(param_1 + 0x590) == 0) &&
         (cVar6 = FUN_ffffff800854b1f0(param_1,plVar10), cVar6 == '\0')) {
        uVar2 = *(ushort *)(plVar10 + 6);
        if (uVar2 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800854ed6c);
          (*pcVar5)();
        }
        if (uVar2 != 1) {
          uVar1 = (uVar2 - 1) * uVar7;
          if (uVar1 < *(uint *)(plVar10 + 0xf)) {
            iVar8 = FUN_ffffff800854b3e0(param_1,plVar10,uVar1,uVar7,0x2080020);
            if (iVar8 != 0) goto LAB_ffffff800854ec44;
            plVar10 = (long *)*plVar10;
            if (plVar10 == (long *)(param_1 + 0x130)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800854ed74);
              (*pcVar5)();
            }
            if (plVar10 == (long *)0x0) goto LAB_ffffff800854ecbc;
            uVar2 = *(ushort *)(plVar10 + 6);
          }
          if (uVar2 == 0) {
LAB_ffffff800854ecbc:
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800854ecc0);
            (*pcVar5)();
          }
        }
        iVar8 = FUN_ffffff800854e498(param_1,plVar10,1);
        if (iVar8 == 0) {
          *(undefined4 *)(param_1 + 0x590) = *(undefined4 *)(param_1 + 0x4ec);
          goto LAB_ffffff800854ebd0;
        }
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x5c0);
      FUN_ffffff800854c8b8(param_1,uVar7,1,2,0x2080020);
      if (uVar1 < *(uint *)(param_1 + 0x5c0)) {
LAB_ffffff800854ebd0:
        puVar4 = (undefined8 *)sp_el0;
        *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
        lVar9 = tpidr_el1;
        plVar10 = (long *)(*(long *)(*(long *)(param_1 + 0x30) + 400) + 0x188 + lVar9);
        do {
          cVar6 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(plVar10,0x10);
          if (bVar3) {
            *plVar10 = *plVar10 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        iVar8 = *(int *)(puVar4 + 2);
        *(int *)(puVar4 + 2) = iVar8 + -1;
        if ((iVar8 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        *(undefined1 *)(param_1 + 0x43a) = 0;
      }
    }
LAB_ffffff800854ec44:
    FUN_ffffff8008547318(param_1);
  }
  return;
}

