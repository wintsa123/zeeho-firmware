// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008379e08
// address: 0xffffff8008379e08
// body: available
// range: 0xffffff8008379e08-0xffffff8008379e63 inclusive
// range: 0xffffff8008379e68-0xffffff8008379fbb inclusive
// range: 0xffffff8008379fc0-0xffffff8008379ff3 inclusive
// range: 0xffffff8008379ff8-0xffffff800837a01f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008379e08(long param_1,long ****param_2,long ****param_3,undefined8 param_4)

{
  long ***ppplVar1;
  uint uVar2;
  code *pcVar3;
  long ****pppplVar4;
  long ***ppplVar5;
  long ****pppplVar6;
  long ****pppplVar7;
  int iVar8;
  int iVar9;
  long ****local_10;
  long ****local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  if (param_2 == param_3) {
    iVar9 = 0;
  }
  else {
    iVar9 = 0;
    iVar8 = 0;
    pppplVar4 = param_2;
    do {
      while( true ) {
        pppplVar7 = (long ****)*pppplVar4;
        if (pppplVar4[2] == (long ***)FUN_ffffff800837a488) break;
        if (pppplVar4[2] == (long ***)FUN_ffffff800837a470) {
          pppplVar6 = pppplVar4 + -3;
          goto LAB_ffffff8008379eb8;
        }
LAB_ffffff8008379e70:
        if (pppplVar4 == param_2) {
          param_2 = (long ****)*pppplVar4;
        }
        ppplVar5 = pppplVar4[1];
        iVar9 = iVar9 + 1;
        pppplVar7[1] = ppplVar5;
        *ppplVar5 = (long **)pppplVar7;
        *pppplVar4 = (long ***)&local_10;
        pppplVar4[1] = (long ***)local_8;
        *local_8 = (long ***)pppplVar4;
        local_8 = pppplVar4;
        pppplVar4 = pppplVar7;
        if (param_3 == pppplVar7) goto LAB_ffffff8008379ed0;
      }
      pppplVar6 = pppplVar4;
LAB_ffffff8008379eb8:
      if (pppplVar6 == (long ****)0x0) goto LAB_ffffff8008379e70;
      *(undefined4 *)(pppplVar6 + 7) = 0;
      iVar8 = iVar8 + 1;
      pppplVar4 = pppplVar7;
    } while (param_3 != pppplVar7);
LAB_ffffff8008379ed0:
    if (iVar8 != 0) {
      while (param_3 != param_2) {
        if (param_2[2] == (long ***)FUN_ffffff800837a488) {
          pppplVar4 = param_2;
        }
        else {
          if (param_2[2] != (long ***)FUN_ffffff800837a470) goto LAB_ffffff8008379efc;
          pppplVar4 = param_2 + -3;
        }
        if ((pppplVar4 == (long ****)0x0) || (pppplVar4 == (long ****)*pppplVar4)) {
LAB_ffffff8008379efc:
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008379f00);
          (*pcVar3)();
        }
        uVar2 = *(uint *)(pppplVar4 + 7);
        pppplVar7 = pppplVar4 + 3;
        iVar8 = uVar2 + 1;
        param_2 = (long ****)*param_2;
        *(int *)(pppplVar4 + 7) = iVar8;
        if (pppplVar7 == (long ****)pppplVar4[3]) {
          iVar8 = uVar2 + 2;
          uVar2 = uVar2 + 1;
          *(int *)(pppplVar4 + 7) = iVar8;
        }
        if (1 < uVar2) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800837a018);
          (*pcVar3)();
        }
        if (iVar8 == 2) {
          ppplVar5 = *pppplVar4;
          ppplVar1 = pppplVar4[1];
          ppplVar5[1] = (long **)ppplVar1;
          *ppplVar1 = (long **)ppplVar5;
          *pppplVar4 = (long ***)&local_10;
          pppplVar4[1] = (long ***)local_8;
          pppplVar6 = pppplVar4;
          *local_8 = (long ***)pppplVar4;
          local_8 = pppplVar6;
          ppplVar5 = *pppplVar7;
          ppplVar1 = pppplVar4[4];
          ppplVar5[1] = (long **)ppplVar1;
          *ppplVar1 = (long **)ppplVar5;
          pppplVar4[3] = (long ***)pppplVar7;
          pppplVar4[4] = (long ***)pppplVar7;
        }
      }
    }
  }
  FUN_ffffff8008684008(param_1 + 0x248,param_4);
  pppplVar7 = (long ****)local_8[1];
  pppplVar4 = local_8;
  while (pppplVar6 = pppplVar7, (long *****)pppplVar4 != &local_10) {
    (*(code *)pppplVar4[2])(param_1,pppplVar4 + 3);
    FUN_ffffff8008151e68(pppplVar4);
    pppplVar7 = (long ****)pppplVar6[1];
    pppplVar4 = pppplVar6;
  }
  return iVar9;
}

