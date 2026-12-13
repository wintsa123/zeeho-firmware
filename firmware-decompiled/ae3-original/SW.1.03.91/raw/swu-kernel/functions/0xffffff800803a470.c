// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800803a470
// address: 0xffffff800803a470
// body: available
// range: 0xffffff800803a470-0xffffff800803a5bb inclusive
// range: 0xffffff800803a5c0-0xffffff800803a5f3 inclusive
// range: 0xffffff800803a5f8-0xffffff800803a5fb inclusive
// range: 0xffffff800803a618-0xffffff800803a67b inclusive
// range: 0xffffff800803a680-0xffffff800803a8a7 inclusive
// range: 0xffffff800803a8b0-0xffffff800803a8bf inclusive
// range: 0xffffff800803a8c4-0xffffff800803a8df inclusive
// range: 0xffffff800803a8e4-0xffffff800803a907 inclusive
// range: 0xffffff800803a910-0xffffff800803a927 inclusive
// range: 0xffffff800803a92c-0xffffff800803a947 inclusive
// range: 0xffffff800803a94c-0xffffff800803a967 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800803a470(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  int iVar12;
  long *plVar13;
  long lVar14;
  long ****local_38;
  long ****pppplStack_30;
  int local_28;
  undefined4 local_20 [2];
  undefined1 auStack_18 [24];
  
  FUN_ffffff8008014090();
  local_20[0] = 0;
  local_28 = -1;
  local_38 = (long ****)&local_38;
  pppplStack_30 = (long ****)&local_38;
  FUN_ffffff800806d8e8(auStack_18,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aa05f0);
  if (DAT_ffffff8008aa05f0 == '\0') {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a5fc);
    (*pcVar5)();
  }
  lVar1 = param_1 + 0x20;
  FUN_ffffff8008681820(lVar1);
  iVar7 = *(int *)(param_1 + 0x48);
  iVar12 = *(int *)(param_1 + 0x4c);
  iVar4 = (iVar7 + 1) % 0xf;
  if (iVar12 == iVar4) {
    pppplStack_30 = *(long *****)(param_1 + 0x78);
    local_38 = (long ****)(param_1 + 0x70);
    *(long ******)(param_1 + 0x78) = &local_38;
    *pppplStack_30 = (long ***)&local_38;
  }
  else {
    if (((long *)(param_1 + 0x70) != *(long **)(param_1 + 0x70)) && (DAT_ffffff8008a8b4e0 == '\0'))
    {
      DAT_ffffff8008a8b4e0 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a67c);
      (*pcVar5)();
    }
    *(int *)(param_1 + 0x48) = iVar4;
    local_28 = iVar7;
    if (*(long *)(param_1 + 0x58) == 0) {
      if ((iVar7 != iVar12) && (DAT_ffffff8008a8b4e1 == '\0')) {
        DAT_ffffff8008a8b4e1 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a8e0);
        (*pcVar5)();
      }
      *(long ******)(param_1 + 0x58) = &local_38;
      cVar6 = FUN_ffffff8008039528(param_1,iVar12,iVar4);
      if (cVar6 == '\0') {
        *(int *)(param_1 + 0x4c) = iVar4;
        *(undefined8 *)(param_1 + 0x58) = 0;
        goto LAB_ffffff800803a63c;
      }
    }
    else {
      if ((iVar7 == iVar12) && (DAT_ffffff8008a8b4e2 == '\0')) {
        DAT_ffffff8008a8b4e2 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a5f4);
        (*pcVar5)();
      }
      pppplStack_30 = *(long *****)(param_1 + 0x68);
      local_38 = (long ****)(param_1 + 0x60);
      *(long ******)(param_1 + 0x68) = &local_38;
      *pppplStack_30 = (long ***)&local_38;
      FUN_ffffff8008039528(param_1,0xffffffff,*(undefined4 *)(param_1 + 0x48));
    }
  }
  lVar14 = param_1 + 0x70;
  FUN_ffffff800803a1d0(param_1,0);
  FUN_ffffff8008681908(lVar1);
  FUN_ffffff8008680900(local_20);
  if ((long *****)*(long *****)(param_1 + 0x58) != &local_38) {
    return;
  }
  FUN_ffffff8008681820(lVar1);
  if ((long *****)*(long *****)(param_1 + 0x58) == &local_38) {
    *(undefined8 *)(param_1 + 0x58) = 0;
    if ((&local_38 != (long *****)local_38) && (DAT_ffffff8008a8b4e3 == '\0')) {
      DAT_ffffff8008a8b4e3 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a968);
      (*pcVar5)();
    }
    iVar7 = *(int *)(param_1 + 0x4c);
    if ((iVar7 != local_28) && (DAT_ffffff8008a8b4e4 == '\0')) {
      DAT_ffffff8008a8b4e4 = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a948);
      (*pcVar5)();
    }
    plVar2 = (long *)(param_1 + 0x60);
    do {
      plVar10 = *(long **)(param_1 + 0x60);
      if (plVar2 == plVar10) {
        plVar13 = plVar2;
      }
      else {
        plVar8 = (long *)*plVar10;
        plVar13 = plVar10;
        if (iVar7 == (int)plVar10[2]) {
          do {
            plVar10 = plVar8;
            puVar11 = (undefined8 *)plVar13[1];
            plVar10[1] = (long)puVar11;
            *puVar11 = plVar10;
            *plVar13 = (long)plVar13;
            plVar13[1] = (long)plVar13;
            FUN_ffffff800806e7e0(plVar13 + 3);
            plVar13 = plVar10;
            if (plVar2 == plVar10) {
              iVar7 = *(int *)(param_1 + 0x4c);
              plVar10 = plVar2;
              break;
            }
            iVar7 = *(int *)(param_1 + 0x4c);
            plVar8 = (long *)*plVar10;
          } while ((int)plVar10[2] == iVar7);
        }
        else {
        }
      }
      iVar12 = *(int *)(param_1 + 0x48);
      if (((lVar14 != *(long *)(param_1 + 0x70)) && (iVar7 != (iVar12 + 1) % 0xf)) &&
         (DAT_ffffff8008a8b4e5 == '\0')) {
        DAT_ffffff8008a8b4e5 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a928);
        (*pcVar5)();
      }
      iVar7 = (iVar7 + 1) % 0xf;
      *(int *)(param_1 + 0x4c) = iVar7;
      if (lVar14 != *(long *)(param_1 + 0x70)) {
        for (plVar8 = *(long **)(param_1 + 0x70); (long *)lVar14 != plVar8; plVar8 = (long *)*plVar8
            ) {
          *(int *)(plVar8 + 2) = iVar12;
          iVar12 = *(int *)(param_1 + 0x48);
        }
        iVar7 = (iVar12 + 1) % 0xf;
        *(int *)(param_1 + 0x48) = iVar7;
        if (lVar14 != *(long *)(param_1 + 0x70)) {
          plVar8 = *(long **)(param_1 + 0x68);
          lVar3 = *(long *)(param_1 + 0x70);
          plVar9 = *(long **)(param_1 + 0x78);
          *(long **)(lVar3 + 8) = plVar8;
          *plVar8 = lVar3;
          *plVar9 = (long)plVar2;
          *(long **)(param_1 + 0x68) = plVar9;
          iVar7 = *(int *)(param_1 + 0x48);
          *(long *)(param_1 + 0x70) = lVar14;
          *(long *)(param_1 + 0x78) = lVar14;
        }
        FUN_ffffff8008039528(param_1,0xffffffff,iVar7);
        iVar12 = *(int *)(param_1 + 0x48);
        iVar7 = *(int *)(param_1 + 0x4c);
      }
      if (plVar2 == *(long **)(param_1 + 0x60)) {
        if ((iVar12 != iVar7) && (DAT_ffffff8008a8b4e6 == '\0')) {
          DAT_ffffff8008a8b4e6 = 1;
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a908);
          (*pcVar5)();
        }
        break;
      }
      if ((iVar12 == iVar7) && (DAT_ffffff8008a8b4e7 == '\0')) {
        DAT_ffffff8008a8b4e7 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a8c0);
        (*pcVar5)();
      }
      if ((iVar7 != (int)plVar13[2]) && (DAT_ffffff8008a8b4e8 == '\0')) {
        DAT_ffffff8008a8b4e8 = 1;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800803a8a8);
        (*pcVar5)();
      }
      lVar3 = *plVar13;
      plVar8 = (long *)plVar13[1];
      *(long **)(lVar3 + 8) = plVar8;
      *plVar8 = lVar3;
      *plVar13 = (long)plVar10;
      plVar13[1] = (long)plVar10;
      *(long **)(param_1 + 0x58) = plVar13;
      cVar6 = FUN_ffffff8008039528(param_1,*(undefined4 *)(param_1 + 0x4c),0xffffffff);
      if (cVar6 != '\0') break;
      iVar7 = *(int *)(param_1 + 0x4c);
      *(undefined8 *)(param_1 + 0x58) = 0;
    } while( true );
  }
LAB_ffffff800803a63c:
  FUN_ffffff8008681908(lVar1);
  return;
}

