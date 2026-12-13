// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800865c028
// address: 0xffffff800865c028
// body: available
// range: 0xffffff800865c028-0xffffff800865c1db inclusive
// range: 0xffffff800865c334-0xffffff800865c377 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800865c028
               (long *param_1,undefined4 param_2,ushort param_3,undefined8 param_4,int param_5)

{
  long *plVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar5 = *param_1;
  if (lVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800865c360);
    (*pcVar4)();
  }
  if (*(long *)(lVar5 + 0x18) == 0) {
    local_4 = 0xffffffa1;
  }
  else {
    if ((((param_3 & 0xc) != 0) || (local_4 = param_3 & 0xffffff03, (param_3 & 0xff03) != 0)) ||
       ((*(ushort *)(*(long *)(lVar5 + 0x18) + (ulong)*(uint *)(param_1 + 1) * 4 + 2) >>
         ((ulong)(param_3 >> 4) & 0xf) & 1) == 0)) {
      return 0xffffffea;
    }
    puVar3 = (undefined8 *)FUN_ffffff8008150d68((long)param_5 + 0x28,0x24080c0);
    if (puVar3 == (undefined8 *)0x0) {
      local_4 = 0xfffffff4;
    }
    else {
      plVar1 = param_1 + 8;
      FUN_ffffff8008683ea0(plVar1);
      plVar7 = param_1 + 6;
      plVar6 = (long *)*plVar7;
      if (plVar7 != plVar6) {
        plVar8 = plVar6;
        do {
          if (*(ushort *)(plVar8 + 4) == param_3) {
            iVar2 = *(int *)((long)plVar8 + 0x1c);
            if (param_5 < *(int *)((long)plVar8 + 0x1c)) {
              iVar2 = param_5;
            }
            iVar2 = FUN_ffffff8008270110((long)plVar8 + 0x22,param_4,(long)iVar2);
            if (iVar2 == 0) {
              FUN_ffffff8008151e68(puVar3);
              FUN_ffffff80086842b0(plVar1);
              return 0xffffff8e;
            }
          }
          plVar8 = (long *)*plVar8;
        } while (plVar8 != plVar7);
      }
      FUN_ffffff8008270300((long)puVar3 + 0x22,param_4,(long)param_5);
      *(ushort *)(puVar3 + 4) = param_3;
      puVar3[2] = param_1;
      *(undefined4 *)(puVar3 + 3) = param_2;
      *(int *)((long)puVar3 + 0x1c) = param_5;
      plVar6[1] = (long)puVar3;
      param_1[6] = (long)puVar3;
      *puVar3 = plVar6;
      puVar3[1] = plVar7;
      FUN_ffffff80086842b0(plVar1);
      FUN_ffffff800865ac68((long *)(lVar5 + -0x2a0));
      pcVar4 = *(code **)(*(long *)(lVar5 + -0x2a0) + 0x200);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(lVar5,param_1,param_3,1);
        return local_4;
      }
    }
  }
  return local_4;
}

