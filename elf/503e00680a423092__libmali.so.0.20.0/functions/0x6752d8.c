// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006752d8
// address: 0x6752d8
// body: available
// range: 0x6752d8-0x67546f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_006752d8(undefined8 param_1,long param_2)

{
  int iVar1;
  ushort uVar2;
  code *pcVar3;
  char cVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  lVar6 = *(long *)(param_2 + 0x148);
  if (lVar6 == param_2 + 0x140) {
    return 0;
  }
  uVar7 = 0;
  uVar8 = 1;
  do {
    for (puVar5 = *(undefined8 **)(lVar6 + 0x20); puVar5 != (undefined8 *)(lVar6 + 0x18);
        puVar5 = (undefined8 *)puVar5[1]) {
      cVar4 = FUN_006cc498(puVar5);
      if (cVar4 == '\0') {
        uVar2 = *(ushort *)((long)puVar5 + 0x36);
        iVar1 = (int)(uint)uVar2 >> 0xd;
        if (((iVar1 == 0) || (iVar1 == 3)) || (iVar1 == 6)) {
          uVar7 = 1;
        }
        else {
          if ((*(short *)puVar5[3] != 1) ||
             (((uint)*(undefined8 *)(puVar5[5] + 0x30) >> 4 & 1) == 0)) {
            if (((uVar2 & 0xc) == 0) || ((uVar2 & 4) != 0)) {
              if ((*(ulong *)((short *)puVar5[3] + 4) >> 0x12 & 1) == 0) goto LAB_006753d4;
            }
            else {
              cVar4 = FUN_00a59d64(puVar5,0x40000,1);
              if (cVar4 == '\0') {
LAB_006753d4:
                cVar4 = FUN_00a5bbc8(puVar5);
                if (cVar4 == '\0') {
                  if (((*(ushort *)((long)puVar5 + 0x36) & 0xc) == 0) ||
                     ((*(ushort *)((long)puVar5 + 0x36) & 4) != 0)) {
                    if ((*(ulong *)(puVar5[3] + 8) >> 5 & 1) != 0) goto LAB_00675408;
                  }
                  else {
                    cVar4 = FUN_00a59d64(puVar5,0x20,1);
                    if (cVar4 != '\0') {
LAB_00675408:
                      uVar8 = 0;
                    }
                  }
                  goto LAB_00675324;
                }
              }
            }
          }
          uVar8 = 0;
        }
      }
      else if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x675378);
        (*pcVar3)();
      }
LAB_00675324:
      if (((uint)*puVar5 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
          puVar5 = (undefined8 *)puVar5[1];
        }
      }
    }
    lVar6 = *(long *)(lVar6 + 8);
    if (param_2 + 0x140 == lVar6) {
      return uVar7 & (uVar8 ^ 1);
    }
  } while( true );
}

