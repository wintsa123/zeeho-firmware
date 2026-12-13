// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003294e0
// address: 0x3294e0
// body: available
// range: 0x3294e0-0x32967b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003294e0(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  
  lVar4 = FUN_00350700(param_1[2],*param_1 + 8,param_2);
  if (lVar4 != 0) {
    uVar5 = FUN_003509c0();
    iVar3 = FUN_00327e80(param_1,uVar5,param_3,0,0,1);
    if (iVar3 == 0) {
      FUN_003506a0(lVar4);
      iVar3 = FUN_00325ce0(param_1,lVar4);
      if (iVar3 == 0) {
        uVar10 = 2;
        uVar9 = *(uint *)(param_1 + 0x51fa);
        do {
          if (uVar9 != 0) {
            lVar8 = 0;
            uVar7 = 0;
            uVar6 = uVar9;
            while( true ) {
              if (uVar6 <= uVar7) {
                *(undefined1 *)(uVar10 * 0x20 + 1) = 0;
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1000,0x3295ac);
                (*pcVar2)();
              }
              uVar7 = uVar7 + 1;
              lVar1 = param_1[0x51fb] + uVar10 * 0x20 + lVar8;
              lVar8 = lVar8 + 0xe0;
              *(undefined1 *)(lVar1 + 1) = 1;
              if (uVar7 == uVar9) break;
              uVar6 = *(uint *)(param_1 + 0x51fa);
            }
            uVar9 = *(uint *)(param_1 + 0x51fa);
          }
          uVar7 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar7;
        } while (uVar7 != 6);
        if (uVar9 == 0) {
          return lVar4;
        }
        lVar8 = 0;
        uVar7 = 0;
        uVar6 = uVar9;
        while( true ) {
          if (uVar6 <= uVar7) {
            DAT_00000021 = 0;
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x329608);
            (*pcVar2)();
          }
          uVar7 = uVar7 + 1;
          lVar1 = param_1[0x51fb] + lVar8;
          lVar8 = lVar8 + 0xe0;
          *(undefined1 *)(lVar1 + 0x21) = 1;
          if (uVar7 == uVar9) break;
          uVar6 = *(uint *)(param_1 + 0x51fa);
        }
        uVar9 = *(uint *)(param_1 + 0x51fa);
        if (uVar9 == 0) {
          return lVar4;
        }
        lVar8 = 0;
        uVar7 = 0;
        uVar6 = uVar9;
        while( true ) {
          if (uVar6 <= uVar7) {
            uRam0000000000000001 = 0;
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x32967c);
            (*pcVar2)();
          }
          uVar7 = uVar7 + 1;
          lVar1 = param_1[0x51fb] + lVar8;
          lVar8 = lVar8 + 0xe0;
          *(undefined1 *)(lVar1 + 1) = 1;
          if (uVar7 == uVar9) break;
          uVar6 = *(uint *)(param_1 + 0x51fa);
        }
        return lVar4;
      }
    }
    FUN_003506c0(0,0xffffffff,lVar4);
  }
  return 0;
}

