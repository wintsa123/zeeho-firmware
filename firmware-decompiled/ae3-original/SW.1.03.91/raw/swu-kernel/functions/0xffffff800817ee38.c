// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff800817ee38
// address: 0xffffff800817ee38
// body: available
// range: 0xffffff800817ee38-0xffffff800817ee7b inclusive
// range: 0xffffff800817ee80-0xffffff800817eee3 inclusive
// range: 0xffffff800817eee8-0xffffff800817f0db inclusive
// range: 0xffffff800817f0e0-0xffffff800817f0eb inclusive
// range: 0xffffff800817f0f0-0xffffff800817f103 inclusive
// range: 0xffffff800817f108-0xffffff800817f113 inclusive
// range: 0xffffff800817f118-0xffffff800817f123 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800817ee38(long param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  long lVar6;
  bool bVar7;
  long ****pppplVar8;
  long ******pppppplVar9;
  long *****ppppplVar10;
  long *****ppppplVar11;
  long ******pppppplVar12;
  long lVar13;
  undefined1 *puVar14;
  long *plVar15;
  long ******pppppplVar16;
  long ******local_10;
  long ******local_8;
  
  FUN_ffffff8008014090();
  lVar6 = param_1;
  local_10 = (long ******)&local_10;
  local_8 = (long ******)&local_10;
  if ((param_2 >> 1 & 1) != 0) {
    FUN_ffffff800818fae0(param_1);
  }
  while (pppppplVar12 = local_10, lVar6 != 0) {
    pppppplVar12 = (long ******)(lVar6 + 0x90);
    lVar13 = *(long *)(lVar6 + 0x90);
    plVar15 = *(long **)(lVar6 + 0x98);
    *(uint *)(lVar6 + 0x30) = *(uint *)(lVar6 + 0x30) | 0x8000000;
    *(long **)(lVar13 + 8) = plVar15;
    *plVar15 = lVar13;
    local_10[1] = (long *****)pppppplVar12;
    *(long *******)(lVar6 + 0x90) = local_10;
    *(long ********)(lVar6 + 0x98) = &local_10;
    plVar15 = *(long **)(lVar6 + 0x58);
    local_10 = pppppplVar12;
    if (plVar15 == (long *)(lVar6 + 0x58)) {
      if (param_1 == lVar6) break;
      lVar13 = *(long *)(lVar6 + 0x10);
      plVar15 = *(long **)(lVar6 + 0x68);
      if (plVar15 == (long *)(lVar13 + 0x58)) {
        do {
          if (param_1 == lVar13) goto joined_r0xffffff800817ef10;
          plVar15 = *(long **)(lVar13 + 0x68);
          lVar13 = *(long *)(lVar13 + 0x10);
        } while (plVar15 == (long *)(lVar13 + 0x58));
      }
    }
    lVar6 = (long)plVar15 + -0x68;
  }
joined_r0xffffff800817ef10:
  for (; &local_10 != (long *******)pppppplVar12; pppppplVar12 = (long ******)*pppppplVar12) {
    ppppplVar10 = pppppplVar12[-5];
    ppppplVar11 = pppppplVar12[-4];
    ppppplVar10[1] = (long ****)ppppplVar11;
    *ppppplVar11 = (long ****)ppppplVar10;
    pppppplVar12[-5] = (long *****)(pppppplVar12 + -5);
    pppppplVar12[-4] = (long *****)(pppppplVar12 + -5);
  }
  if ((param_2 & 2) != 0) {
    FUN_ffffff800818fbb8(&local_10);
  }
  if (&local_10 != (long *******)local_10) {
    do {
      pppppplVar9 = local_10;
      pppppplVar12 = local_10 + 2;
      pppppplVar16 = local_10 + -0x12;
      ppppplVar10 = local_10[2];
      ppppplVar11 = local_10[3];
      ppppplVar10[1] = (long ****)ppppplVar11;
      *ppppplVar11 = (long ****)ppppplVar10;
      local_10[2] = (long *****)pppppplVar12;
      ppppplVar11 = *pppppplVar9;
      pppppplVar9[3] = (long *****)pppppplVar12;
      ppppplVar10 = pppppplVar9[1];
      ppppplVar11[1] = (long ****)ppppplVar10;
      *ppppplVar10 = (long ****)ppppplVar11;
      pppplVar8 = _DAT_ffffff8008ab7cc0;
      *pppppplVar9 = (long *****)pppppplVar9;
      pppppplVar9[1] = (long *****)pppppplVar9;
      ppppplVar10 = pppppplVar9[0xb];
      if ((ppppplVar10 != (long *****)0x0) &&
         (*(int *)(ppppplVar10 + 0xe) = *(int *)(ppppplVar10 + 0xe) + -1,
         ppppplVar10[0xd] != pppplVar8)) {
        ppppplVar10[0xd] = pppplVar8;
        FUN_ffffff800806db08(ppppplVar10 + 10,1,1,0);
      }
      pppppplVar9[0xb] = (long *****)0x0;
      if ((param_2 & 1) == 0) {
        pppppplVar12 = (long ******)pppppplVar9[-0x10];
        if (((pppppplVar16 == pppppplVar12) || ((*(uint *)(pppppplVar12 + 6) >> 0x1b & 1) == 0)) ||
           (((param_2 & 4) == 0 && ((*(uint *)(pppppplVar9 + -0xc) >> 0x17 & 1) == 0))))
        goto LAB_ffffff800817eff4;
        bVar7 = false;
        puVar14 = (undefined1 *)0x0;
      }
      else {
        pppppplVar12 = (long ******)pppppplVar9[-0x10];
        *(uint *)(pppppplVar9 + -0xc) = *(uint *)(pppppplVar9 + -0xc) | 0x2000000;
LAB_ffffff800817eff4:
        puVar14 = &DAT_ffffff8008ab7cc8;
        bVar7 = true;
      }
      FUN_ffffff8008194530(pppppplVar9 + 0x15,pppppplVar12 + 4,puVar14);
      pppppplVar12 = (long ******)pppppplVar9[-0x10];
      if (pppppplVar16 != pppppplVar12) {
        puVar5 = (undefined8 *)sp_el0;
        *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
        lVar6 = tpidr_el1;
        piVar1 = (int *)((long)pppppplVar12[10] + lVar6);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        iVar2 = *(int *)(puVar5 + 2);
        *(int *)(puVar5 + 2) = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if (bVar7) {
          pppppplVar9[0x1e] = pppppplVar9[-0xf];
          FUN_ffffff800817eda0(pppppplVar16);
        }
        else {
          ppppplVar10 = pppppplVar9[-0x10];
          ppppplVar11 = (long *****)ppppplVar10[0xc];
          ppppplVar10[0xc] = (long ****)(pppppplVar9 + -5);
          pppppplVar9[-5] = ppppplVar10 + 0xb;
          pppppplVar9[-4] = ppppplVar11;
          *ppppplVar11 = (long ****)(pppppplVar9 + -5);
        }
      }
      FUN_ffffff800818f610(pppppplVar16,0x40000);
    } while (&local_10 != (long *******)local_10);
  }
  return;
}

