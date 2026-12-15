// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0029f300
// address: 0x29f300
// body: available
// range: 0x29f300-0x29f4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029f300(float param_1,long param_2,undefined4 param_3,uint param_4)

{
  long lVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long local_8;
  
  local_8 = 0;
  if (param_4 == 0x8072) {
LAB_0029f35c:
    FUN_002f4d80(param_2,param_3,param_4,(int)param_1);
    return;
  }
  if (param_4 < 0x8073) {
    if (param_4 - 0x2800 < 4) goto LAB_0029f35c;
  }
  else if ((0x884b < param_4) && ((param_4 < 0x884e || (param_4 == 0x8a48)))) goto LAB_0029f35c;
  lVar1 = *(long *)(param_2 + 0x28) + 0x29f0;
  puVar7 = (undefined8 *)FUN_002849c0(param_2 + 0x10a68,lVar1,param_3);
  if ((puVar7 == (undefined8 *)0x0) &&
     (puVar7 = (undefined8 *)FUN_0029eb20(param_2,param_3,param_2 + 0x10a68,lVar1),
     puVar7 == (undefined8 *)0x0)) {
    return;
  }
  FUN_002a0520(puVar7,&local_8);
  if (param_4 - 0x813a < 2) {
    if (param_4 == 0x813a) {
      uVar8 = 0;
      if (param_1 == *(float *)(local_8 + 0x84)) goto LAB_0029f440;
      *(float *)(local_8 + 0x84) = param_1;
      *(float *)(puVar7 + 0xb) = param_1;
    }
    else {
      uVar8 = 0;
      if (param_1 == *(float *)(local_8 + 0x88)) goto LAB_0029f440;
      *(float *)(local_8 + 0x88) = param_1;
      *(float *)((long)puVar7 + 0x5c) = param_1;
    }
    uVar8 = FUN_00360b40(puVar7 + 0xc,0);
    uVar6 = FUN_002f5b80(*(undefined4 *)(local_8 + 0x84),*(undefined4 *)(local_8 + 0x88),uVar8,
                         local_8 + 0x8c,*(uint *)((long)puVar7 + 0x44) >> 2 & 1);
    FUN_00360b60(puVar7 + 0xc,uVar6);
    uVar8 = 1;
  }
  else {
    FUN_002b8d80(param_2,1,0xb);
    uVar8 = 0;
  }
LAB_0029f440:
  FUN_002a0580(puVar7,uVar8);
  piVar2 = (int *)(puVar7 + 1);
  do {
    iVar3 = *piVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar5) {
      *piVar2 = iVar3 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (iVar3 + -1 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar7)(puVar7);
    return;
  }
  return;
}

