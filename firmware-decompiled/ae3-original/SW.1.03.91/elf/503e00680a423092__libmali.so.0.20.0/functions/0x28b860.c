// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0028b860
// address: 0x28b860
// body: available
// range: 0x28b860-0x28ba13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028b860(undefined8 param_1,undefined8 param_2,uint param_3,int param_4,int param_5,
                 uint param_6,int param_7,undefined8 param_8,byte param_9)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  code *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  int local_10;
  uint uStack_c;
  undefined8 local_8;
  
  uVar11 = (ulong)param_3;
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x11);
    return;
  }
  puVar5 = (undefined8 *)FUN_00295600(param_1,param_2,1);
  if (puVar5 == (undefined8 *)0x0) {
    return;
  }
  lVar6 = puVar5[7];
  if (lVar6 == 0) {
    FUN_002b8d80(param_1,3,8);
  }
  else {
    uStack_c = param_6 | param_4 << 0x10 | (uint)param_9 << 0x18 | param_7 << 8;
    local_10 = param_5;
    local_8 = param_8;
    if (param_3 != 0xffffffff) {
      if (-1 < (int)param_3) {
        if ((uStack_c >> 0x18 == 0) && (param_3 < *(uint *)(lVar6 + 0x20))) {
          uVar7 = -(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | uVar11 << 6;
          lVar8 = *(long *)(lVar6 + 0x28);
          if (CONCAT44(uStack_c,param_5) == *(long *)(lVar8 + uVar7)) {
            pcVar9 = *(code **)(lVar8 + uVar7 + 0x38);
            if (pcVar9 != (code *)0x0) {
              (*pcVar9)(lVar8 + uVar7 + 8,lVar6,uVar11,param_8);
              goto LAB_0028b91c;
            }
            uVar10 = 1;
          }
          else {
            *(long *)(lVar8 + uVar7) = CONCAT44(uStack_c,param_5);
            uVar10 = 1;
          }
        }
        else {
          uVar10 = 0;
        }
        FUN_0028a880(param_1,lVar6,&local_10,uVar11,uVar10);
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1 + -1;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = iVar4;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto joined_r0x0028b984;
      }
      FUN_002b8d80(param_1,3,0x10);
    }
  }
LAB_0028b91c:
  piVar1 = (int *)(puVar5 + 1);
  do {
    iVar4 = *piVar1 + -1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = iVar4;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
joined_r0x0028b984:
  if (iVar4 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar5)(puVar5);
    return;
  }
  return;
}

