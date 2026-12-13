// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084cac38
// address: 0xffffff80084cac38
// body: available
// range: 0xffffff80084cac38-0xffffff80084cade3 inclusive
// range: 0xffffff80084cade8-0xffffff80084cae7b inclusive
// range: 0xffffff80084cae80-0xffffff80084caf43 inclusive
// range: 0xffffff80084caf48-0xffffff80084caf6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084cac38(int param_1,long *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  code *pcVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  uVar1 = param_1 + *param_3;
  if (uVar1 < (uint)param_3[1]) {
    plVar10 = *(long **)(param_3 + 6);
    uVar6 = param_3[3];
    puVar3 = (undefined8 *)sp_el0;
    uVar8 = (uVar6 + (int)plVar10[0xf]) - *(int *)((long)plVar10 + 0x7c);
    if (uVar8 <= uVar1) goto LAB_ffffff80084cada8;
LAB_ffffff80084caca4:
    uVar12 = *(ulong *)(param_3 + 8);
    if (uVar12 == 0) {
      iVar9 = uVar8 - uVar1;
      *param_2 = plVar10[0x19] + (ulong)(uVar1 - uVar6);
    }
    else {
      uVar8 = param_3[2];
      uVar7 = (ulong)uVar8;
      if (uVar8 != 0) {
        lVar14 = plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc);
        uVar11 = uVar7;
        if (uVar8 < *(byte *)(plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc)))
        goto LAB_ffffff80084cacd0;
        goto LAB_ffffff80084cae00;
      }
LAB_ffffff80084cacb8:
      lVar14 = plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc);
      uVar11 = 0;
      if (*(char *)(plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc)) == '\0')
      goto LAB_ffffff80084cae00;
LAB_ffffff80084cacd0:
      uVar6 = uVar6 + *(int *)(lVar14 + uVar11 * 0x10 + 0x3c);
      if (uVar1 < uVar6) {
        if (uVar12 == 0) goto LAB_ffffff80084cae88;
      }
      else {
        if (uVar12 != 0) {
          iVar9 = *(int *)(puVar3 + 0xfd);
          *(int *)(puVar3 + 0xfd) = iVar9 + -1;
          if (iVar9 + -1 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cade4);
            (*pcVar5)();
          }
          iVar9 = *(int *)(puVar3 + 2);
          *(int *)(puVar3 + 2) = iVar9 + -1;
          if ((iVar9 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          uVar7 = (ulong)(uint)param_3[2];
          param_3[8] = 0;
          param_3[9] = 0;
        }
        iVar9 = param_3[3];
        plVar10 = *(long **)(param_3 + 6);
        do {
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar6;
          param_3[2] = uVar6;
          iVar9 = *(int *)(lVar14 + uVar11 * 0x10 + 0x3c) + iVar9;
          param_3[3] = iVar9;
          lVar14 = plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc);
          if (*(byte *)(plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc)) <= uVar6) {
LAB_ffffff80084cad74:
            plVar13 = plVar10;
            if (*(long **)(param_3 + 4) == plVar10) goto LAB_ffffff80084cae40;
            do {
              plVar10 = (long *)*plVar13;
              if (plVar10 == (long *)0x0) goto LAB_ffffff80084caf48;
              do {
                param_3[2] = 0;
                *(long **)(param_3 + 6) = plVar10;
                uVar6 = param_3[3];
                uVar8 = (uVar6 + (int)plVar10[0xf]) - *(int *)((long)plVar10 + 0x7c);
                if (uVar1 < uVar8) goto LAB_ffffff80084caca4;
LAB_ffffff80084cada8:
                uVar2 = param_3[2];
                uVar7 = (ulong)uVar2;
                uVar12 = *(ulong *)(param_3 + 8);
                uVar11 = uVar7;
                if (uVar2 == 0) {
                  if (uVar12 != 0) goto LAB_ffffff80084cacb8;
                  param_3[3] = uVar8;
                  lVar14 = plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc);
                  uVar6 = uVar8;
                  if (*(char *)(plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc)) == '\0')
                  goto LAB_ffffff80084cad74;
                  goto LAB_ffffff80084cacd0;
                }
                lVar14 = plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc);
                if (uVar2 < *(byte *)(plVar10[0x18] + (ulong)*(uint *)((long)plVar10 + 0xbc)))
                goto LAB_ffffff80084cacd0;
                if (uVar12 == 0) {
                  plVar10 = *(long **)(param_3 + 6);
                  goto LAB_ffffff80084cad74;
                }
LAB_ffffff80084cae00:
                iVar9 = *(int *)(puVar3 + 0xfd);
                *(int *)(puVar3 + 0xfd) = iVar9 + -1;
                if (iVar9 + -1 < 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084caf44);
                  (*pcVar5)();
                }
                iVar9 = *(int *)(puVar3 + 2);
                *(int *)(puVar3 + 2) = iVar9 + -1;
                if ((iVar9 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
                  FUN_ffffff800867ff68();
                }
                plVar13 = *(long **)(param_3 + 6);
                param_3[8] = 0;
                param_3[9] = 0;
                if (*(long **)(param_3 + 4) != plVar13) break;
LAB_ffffff80084cae40:
                plVar10 = *(long **)(plVar13[0x18] + (ulong)*(uint *)((long)plVar13 + 0xbc) + 8);
              } while (plVar10 != (long *)0x0);
            } while( true );
          }
          uVar6 = iVar9 + *(int *)(lVar14 + uVar7 * 0x10 + 0x3c);
          uVar11 = uVar7;
        } while (uVar6 <= uVar1);
LAB_ffffff80084cae88:
        lVar4 = sp_el0;
        uVar12 = *(ulong *)(lVar14 + uVar11 * 0x10 + 0x30);
        *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
        *(int *)(lVar4 + 0x7e8) = *(int *)(lVar4 + 0x7e8) + 1;
        uVar12 = (uVar12 & 0xffffffff) << 6 | 0xffffffc000000000;
        *(ulong *)(param_3 + 8) = uVar12;
      }
      iVar9 = uVar6 - uVar1;
      *param_2 = uVar12 + (ulong)(uVar1 - param_3[3]) +
                          (ulong)*(uint *)(lVar14 + uVar11 * 0x10 + 0x38);
    }
  }
  else if (*(long *)(param_3 + 8) == 0) {
LAB_ffffff80084caf48:
    iVar9 = 0;
  }
  else {
    lVar14 = sp_el0;
    iVar9 = *(int *)(lVar14 + 0x7e8) + -1;
    *(int *)(lVar14 + 0x7e8) = iVar9;
    if (iVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084caf6c);
      (*pcVar5)();
    }
    puVar3 = (undefined8 *)sp_el0;
    iVar9 = *(int *)(puVar3 + 2);
    *(int *)(puVar3 + 2) = iVar9 + -1;
    if ((iVar9 + -1 == 0) && (((uint)*puVar3 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
    }
    iVar9 = 0;
    param_3[8] = 0;
    param_3[9] = 0;
  }
  return iVar9;
}

