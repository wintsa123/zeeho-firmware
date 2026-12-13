// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029dac0
// address: 0x29dac0
// body: available
// range: 0x29dac0-0x29dcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029dac0(long param_1,int param_2,undefined8 param_3)

{
  int *piVar1;
  long lVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 extraout_x1;
  long lVar9;
  undefined8 local_18;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_8;
  
  if (param_2 == 0x8d41) {
    lVar9 = *(long *)(param_1 + 0x3520);
    if (lVar9 == 0) {
      FUN_002b8d80(param_1,3,0x65);
    }
    else if (((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) ||
            (cVar4 = FUN_00281980(*(undefined8 *)(param_1 + 0xcc8),lVar9), cVar4 == '\0')) {
      iVar5 = FUN_003102c0(param_3);
      if (iVar5 != 1) {
        FUN_002b8d80(param_1,3,0x80);
        return;
      }
      puVar7 = (undefined8 *)FUN_003101c0(param_3,0);
      if (puVar7 == (undefined8 *)0x0) {
        FUN_002b8d80(param_1,2,0x80);
      }
      else {
        local_18 = FUN_00393820();
        uVar6 = FUN_002f97a0(&local_18,0);
        if (uVar6 < 0x8d) {
          lVar8 = FUN_0029e300(lVar9);
          lVar2 = lVar8 + 0x70;
          FUN_003937c0(puVar7,&local_10);
          *(uint *)(lVar8 + 0x80) = uVar6;
          *(undefined8 *)(lVar8 + 0x88) = extraout_x1;
          FUN_002bd340(lVar2,puVar7);
          *(undefined2 *)(lVar8 + 0x98) = 0;
          *(undefined4 *)(lVar8 + 0x90) = local_10;
          *(undefined2 *)(lVar8 + 0x94) = local_c;
          *(undefined2 *)(lVar8 + 0x96) = local_8;
          FUN_002bd3e0(lVar2,0);
          FUN_002bda20(lVar9 + 0x38,lVar2);
          *(uint *)(lVar8 + 0x68) = *(uint *)(lVar8 + 0x68) | 0x20000;
          *(uint *)(lVar9 + 0x5d0) = *(uint *)(lVar9 + 0x5d0) | 0x20000;
          FUN_0029e380(lVar9,1);
          FUN_0027e0a0(lVar9 + 0x78);
        }
        else {
          FUN_002b8d80(param_1,3,0x82);
        }
        piVar1 = (int *)(puVar7 + 1);
        do {
          iVar5 = *piVar1;
          cVar4 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar5 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar5 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar7)(puVar7);
        }
      }
    }
    else {
      FUN_002b8d80(param_1,3,0xb4);
    }
  }
  else {
    FUN_002b8d80(param_1,1,0x35);
  }
  return;
}

