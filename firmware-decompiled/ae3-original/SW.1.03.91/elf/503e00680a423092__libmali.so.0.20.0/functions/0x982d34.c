// 功能：功能未能确认；通过 *param_1 + 0x38 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00982d34
// address: 0x982d34
// body: available
// range: 0x982d34-0x982eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00982d34(long *param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  do {
    if (param_2 == (char *)0x0) {
      return 0;
    }
    sVar2 = *(short *)(param_2 + 2);
    if (sVar2 == 0x37) {
      uVar3 = FUN_0096a2a4(param_1[0x1a]);
      if (2 < uVar3) {
        sVar2 = *(short *)(param_2 + 2);
        goto joined_r0x00982db8;
      }
    }
    else {
joined_r0x00982db8:
      if ((sVar2 != 0x47) || (uVar3 = FUN_0096a2a4(param_1[0x1a]), 4 < uVar3)) {
        uVar6 = *(undefined8 *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 8);
        uVar4 = FUN_00982cdc(param_1,uVar6);
        lVar5 = FUN_0097d5f8(param_1,param_2);
        if (lVar5 == 0) {
          lVar5 = FUN_009822e4(param_1,*(undefined2 *)(param_2 + 2),uVar4,param_2);
          FUN_0097d750(param_1,uVar6,param_2,lVar5);
          cVar1 = *param_2;
          if (cVar1 == '\v') {
            FUN_00981930(param_1,lVar5,param_2);
          }
          else if (cVar1 == '\x0e') {
            FUN_009840bc(param_1,lVar5,param_2);
          }
          else if (cVar1 == '\r') {
            lVar7 = param_1[0x1a];
            if (((*(char *)(lVar7 + 0xed7) == '\0') || ((*(uint *)(param_2 + 0x1c) >> 2 & 1) != 0))
               || (lVar8 = *(long *)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x38),
                  lVar8 == 0)) {
              FUN_009845ac(param_1,lVar5,param_2);
            }
            else {
              uVar4 = (**(code **)(*param_1 + 0x38))(param_1);
              auVar9 = FUN_00ef0c6c(lVar8);
              FUN_00971034(lVar7,uVar4,auVar9._0_8_,auVar9._8_8_,lVar5,param_2);
            }
          }
          else {
            FUN_0098421c(param_1,lVar5,param_2);
          }
        }
        return lVar5;
      }
    }
    param_2 = *(char **)(param_2 + (ulong)*(uint *)(param_2 + 8) * -8 + 0x18);
  } while( true );
}

