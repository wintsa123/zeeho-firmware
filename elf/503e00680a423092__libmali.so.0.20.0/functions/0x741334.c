// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00741334
// address: 0x741334
// body: available
// range: 0x741334-0x74168b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00741334(undefined8 *param_1,char param_2)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int unaff_w21;
  undefined8 unaff_x22;
  long local_60 [2];
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar5 = *(long *)(param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3] + -0x18);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0x10) == '\0')) {
    if (*(int *)(lVar5 + 0x24) == 0x5c0) {
      uVar4 = FUN_0074112c(param_1,param_2);
      return uVar4;
    }
    local_30 = FUN_00f0e9b0();
    local_48 = 0;
    local_40 = param_1[5];
    local_38 = param_1 + 3;
    local_60[0] = param_1[6];
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    if (local_60[0] == 0) {
      local_48 = 0;
    }
    else {
      FUN_00ef4498(local_60,local_60[0],2);
      if (local_48 != 0) {
        FUN_00ef1b74(&local_48);
      }
      local_48 = local_60[0];
      if (local_60[0] != 0) {
        FUN_00ef4ba0(local_60,local_60[0],&local_48);
      }
    }
    lVar5 = param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3];
    lVar6 = *(long *)(lVar5 + -0x18);
    if ((lVar6 != 0) && (*(char *)(lVar6 + 0x10) == '\0')) {
      switch(*(undefined4 *)(lVar6 + 0x24)) {
      case 0x5bd:
        unaff_w21 = 0;
        lVar6 = ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * 0x18;
        break;
      case 0x5be:
        unaff_w21 = 1;
        uVar1 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
        lVar6 = uVar1 * 0x18;
        unaff_x22 = *(undefined8 *)(lVar5 + uVar1 * -0x18 + 0x18);
        break;
      case 0x5bf:
        unaff_w21 = 3;
        uVar1 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
        lVar6 = uVar1 * 0x18;
        unaff_x22 = *(undefined8 *)(lVar5 + uVar1 * -0x18 + 0x18);
        break;
      default:
        lVar6 = ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * 0x18;
        break;
      case 0x5c5:
        unaff_w21 = 2;
        uVar1 = (ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff;
        lVar6 = uVar1 * 0x18;
        unaff_x22 = *(undefined8 *)(lVar5 + uVar1 * -0x18 + 0x18);
      }
      lVar5 = *(long *)(*(long *)(lVar5 - lVar6) + -0x18);
      if ((lVar5 != 0) && (*(char *)(lVar5 + 0x10) == '\0')) {
        bVar3 = *(int *)(lVar5 + 0x24) != 0x5c3;
        if (unaff_w21 == 0) {
          if (param_2 == '\0') {
            uVar4 = FUN_00ecdb60(param_1);
            local_50 = 1;
            local_4f = 1;
            uVar4 = FUN_0073f7c0(&local_48,uVar4,*param_1,bVar3,
                                 param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                                         3],local_60);
          }
          else {
            uVar4 = FUN_00ecdb60(param_1);
            local_50 = 1;
            local_4f = 1;
            uVar4 = FUN_0073fdf4(&local_48,uVar4,*param_1,bVar3,
                                 param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 +
                                         3],local_60);
          }
        }
        else if (param_2 == '\0') {
          uVar4 = FUN_00ecdb60(param_1);
          local_50 = 1;
          local_4f = 1;
          uVar4 = FUN_0073f4a0(&local_48,uVar4,*param_1,unaff_w21,bVar3,unaff_x22,
                               param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3
                                      ],local_60);
        }
        else {
          uVar4 = FUN_00ecdb60(param_1);
          local_50 = 1;
          local_4f = 1;
          uVar4 = FUN_0073fad4(&local_48,uVar4,*param_1,unaff_w21,bVar3,unaff_x22,
                               param_1[((ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff) * -3 + 3
                                      ],local_60);
        }
        if (local_48 != 0) {
          FUN_00ef1b74(&local_48);
        }
        return uVar4;
      }
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0x7414dc);
  (*pcVar2)();
}

