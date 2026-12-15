// 功能：功能未能确认；函数体调用了 FUN_00b2b05c、FUN_00ef4498。
// rea decompile_all
// name: FUN_0093dd94
// address: 0x93dd94
// body: available
// range: 0x93dd94-0x93dfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0093dd94(undefined8 *param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  long local_28;
  undefined4 local_20;
  char local_18 [8];
  ulong local_10;
  long local_8;
  
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),
               **(undefined1 **)(param_2 + 0x28),
               *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8));
  cVar1 = (char)local_10;
  uVar7 = local_10 & 0xff;
  local_28 = *(long *)(param_2 + 0x40);
  if (local_28 != 0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)(param_2 + 0x3c);
  lVar5 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  lVar3 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  FUN_00b2b05c(local_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),*(undefined1 *)(lVar5 + lVar3),
               *(undefined8 *)(lVar5 + lVar3 + 8));
  if (local_18[0] == '\x01') {
    auVar8 = FUN_0093b584(param_1,**(undefined8 **)(param_2 + 0x20),
                          (*(undefined8 **)(param_2 + 0x20))[1]);
    uVar2 = auVar8._8_8_;
    lVar5 = auVar8._0_8_;
    lVar3 = (uVar2 & 0xffffffff) * 0x10;
    if ((*(char *)(*(long *)(lVar5 + 0x28) + lVar3) == cVar1) &&
       ((cVar1 != '\0' || (*(long *)(*(long *)(lVar5 + 0x28) + lVar3 + 8) == local_8)))) {
      if (*(short *)(param_2 + 0x18) == 0x9c) {
        uVar6 = param_1[1];
        lVar3 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
        lVar4 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
        FUN_007dcf54(uVar6,*(undefined1 *)(lVar4 + lVar3),*(undefined8 *)(lVar4 + lVar3 + 8));
        auVar8 = FUN_007e3d8c(uVar6,0xa2,&local_28,uVar7,local_8,lVar5,uVar2);
      }
      else if (*(short *)(param_2 + 0x18) == 0x9d) {
        uVar6 = param_1[1];
        lVar3 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
        lVar4 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
        local_18[0] = *(char *)(lVar4 + lVar3);
        local_10 = *(ulong *)(lVar4 + lVar3 + 8);
        auVar8 = FUN_0062f260(local_18);
        auVar8 = FUN_007e51ac(uVar6,lVar5,uVar2,&local_28,auVar8._0_8_,auVar8._8_8_);
      }
      goto LAB_0093de74;
    }
  }
  auVar8 = FUN_007df47c(param_1[1],*(undefined2 *)(param_2 + 0x18),&local_28,uVar7,local_8,
                        **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],0);
LAB_0093de74:
  if (local_28 != 0) {
    FUN_00ef1b74(&local_28);
  }
  return auVar8;
}

