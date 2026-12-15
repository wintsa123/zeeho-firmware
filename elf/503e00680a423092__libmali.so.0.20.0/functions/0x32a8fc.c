// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032a8fc
// address: 0x32a8fc
// body: available
// range: 0x32a8fc-0x32a8ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032a8fc(long *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  FUN_003338e0(param_1 + 0x1339,*param_1 + 8);
  uVar1 = *(undefined4 *)((long)param_1 + 0x2d9fc);
  FUN_003509e0((long)param_1 + 0x9ab4,uVar1,0);
  FUN_003509e0(param_1 + 0x1352,uVar1,0);
  FUN_0034c2a0(param_1);
  FUN_00336ae0(param_1,0,0x1ffffff);
  *(undefined4 *)((long)param_1 + 0x43c) = 0;
  uVar8 = 0;
  uVar5 = *(uint *)(param_1 + 0x1b);
  if (uVar5 != 0) {
    do {
      uVar4 = *(uint *)(param_1 + uVar8 * 0xc + 0x27);
      if (uVar4 != 0) {
        lVar7 = 0;
        uVar5 = 0;
        uVar6 = uVar4;
        while( true ) {
          if (uVar6 <= uVar5) goto LAB_0032a9d4;
          uVar5 = uVar5 + 1;
          lVar9 = param_1[uVar8 * 0xc + 0x28] + lVar7;
          lVar7 = lVar7 + 0x30;
          *(undefined1 *)(lVar9 + 0x2e) = 0;
          if (uVar5 == uVar4) break;
          uVar6 = *(uint *)(param_1 + uVar8 * 0xc + 0x27);
        }
        uVar5 = *(uint *)(param_1 + 0x1b);
      }
      uVar4 = (int)uVar8 + 1;
      uVar8 = (ulong)uVar4;
    } while (uVar4 < uVar5);
  }
  uVar5 = *(uint *)(param_1 + 0x57);
  if (uVar5 == 0) {
LAB_0032aa34:
    uVar5 = *(uint *)(param_1 + 99);
    if (uVar5 == 0) {
LAB_0032aa78:
      uVar5 = *(uint *)((long)param_1 + 0x2d9fc);
      if (uVar5 != 0) {
        lVar7 = 0;
        uVar4 = 0;
        uVar6 = uVar5;
        while( true ) {
          if (uVar6 <= uVar4) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x32aad4);
            (*pcVar2)();
          }
          lVar9 = param_1[0x5b40];
          if (*(long *)(lVar9 + lVar7) != 0) {
            FUN_003506c0(0,0);
            *(undefined8 *)(lVar9 + lVar7) = 0;
          }
          uVar4 = uVar4 + 1;
          lVar7 = lVar7 + 0x18;
          if (uVar4 == uVar5) break;
          uVar6 = *(uint *)((long)param_1 + 0x2d9fc);
        }
      }
      cVar3 = FUN_0034e6c0(param_1 + 0x90,param_1 + 0x5b0d,0x1ffffff);
      if (cVar3 != '\0') {
        *(undefined1 *)(param_1 + 0x5b1b) = 1;
      }
      uVar5 = *(uint *)(param_1 + 0x5b16);
      *(undefined4 *)(param_1 + 0x5b16) = 0;
      uVar5 = uVar5 | *(uint *)((long)param_1 + 0x2d8b4);
      *(undefined1 *)((long)param_1 + 0x2da2f) = 0;
      *(uint *)((long)param_1 + 0x2d8b4) = uVar5;
      *(undefined1 *)(param_1 + 0x5b46) = 0;
      *(undefined1 *)((long)param_1 + 0x2da31) = 0;
      if ((uVar5 & (*(uint *)(param_1 + 0x51f9) ^ 0xffffffff)) == 0) {
        *(undefined8 *)((long)param_1 + 0x3f4) = 0xffffffffffffffff;
        *(undefined8 *)((long)param_1 + 0x3ec) = 0xffffffffffffffff;
        FUN_0033d180(param_1 + 0x81);
      }
      else {
        FUN_00329ca0(param_1,&DAT_011457e0);
      }
      *(undefined4 *)(param_1 + 0x1336) = 0;
      FUN_00336c00(param_1 + 0x19,1);
      param_1[0x5b21] = 0;
      param_1[0x5b1e] = 0;
      *(undefined4 *)(param_1 + 6) = 0;
      return;
    }
    lVar7 = 0;
    uVar4 = 0;
    uVar6 = uVar5;
    while (uVar4 < uVar6) {
      uVar4 = uVar4 + 1;
      lVar9 = param_1[100] + lVar7;
      lVar7 = lVar7 + 0x30;
      *(undefined1 *)(lVar9 + 0x2e) = 0;
      if (uVar4 == uVar5) goto LAB_0032aa78;
      uVar6 = *(uint *)(param_1 + 99);
    }
  }
  else {
    lVar7 = 0;
    uVar4 = 0;
    uVar6 = uVar5;
    while (uVar4 < uVar6) {
      uVar4 = uVar4 + 1;
      lVar9 = param_1[0x58] + lVar7;
      lVar7 = lVar7 + 0x30;
      *(undefined1 *)(lVar9 + 0x2e) = 0;
      if (uVar4 == uVar5) goto LAB_0032aa34;
      uVar6 = *(uint *)(param_1 + 0x57);
    }
  }
LAB_0032a9d4:
  DAT_0000002e = 0;
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0x32a9e0);
  (*pcVar2)();
}

