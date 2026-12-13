// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_0027795c
// address: 0x27795c
// body: available
// range: 0x27795c-0x27795f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027795c(undefined8 param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  undefined1 uStack_4;
  
  iStack_24 = 0;
  if (param_4 == 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_8 = 0;
    iStack_c = 0;
    uStack_4 = 1;
    iStack_20 = 2;
    iStack_1c = param_7;
    iStack_10 = param_5;
    FUN_0027e5a0(param_1,0,param_2,param_3,&iStack_20);
    return;
  }
  if (param_5 < 0) {
    FUN_002b8d80(param_1,2,0x4d);
    return;
  }
  iVar4 = FUN_00260360();
  if ((iVar4 < param_7) || (param_7 < 1)) {
    FUN_002b8d80(param_1,2,0x4e);
    return;
  }
  if ((param_2 != 0x8d40) && (param_2 != 0x8ca9)) {
    FUN_002b8d80(param_1,3,0x35);
    return;
  }
  puVar5 = (undefined8 *)FUN_002cf920(param_1,param_4);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_002b8d80(param_1,3,0x42);
    return;
  }
  if (*(int *)(puVar5 + 7) == 4) {
    uVar9 = 0x4d;
    if (param_5 == 0) {
      if ((-1 < param_6) && (param_6 + param_7 < 0x101)) {
        if (iStack_24 == 0) {
          iStack_10 = 0;
          uStack_18 = 0;
          uStack_14 = 0;
          iStack_c = 0;
          uStack_4 = 1;
          iStack_20 = 2;
          iStack_1c = param_7;
          iStack_8 = param_6;
          FUN_0027e5a0(param_1,puVar5,param_2,param_3,&iStack_20);
        }
        else {
          uVar10 = 0;
          if (DAT_013b73c0 != 0) {
            uVar10 = (ulong)DAT_013b73c0 & 0x3fffff | 0x1000000;
          }
          uVar7 = 2;
          if ((((*(ushort *)((long)puVar5 + 0x5a2) == 0) || (*(byte *)((long)puVar5 + 0x5a1) == 0))
              || (*(byte *)(puVar5 + 0xb4) == 0)) ||
             ((uint)*(ushort *)((long)puVar5 + 0x5a2) * (uint)*(byte *)(puVar5 + 0xb4) *
              (uint)*(byte *)((long)puVar5 + 0x5a1) == 0)) {
            cVar3 = FUN_002bb620(param_1,2,uVar10,&iStack_24);
          }
          else {
            lVar6 = *(long *)puVar5[0xb6];
            if (lVar6 != 0) {
              uVar7 = *(undefined4 *)(lVar6 + 0x10);
              uVar10 = *(ulong *)(lVar6 + 0x18);
            }
            cVar3 = FUN_002bb620(param_1,uVar7,uVar10,&iStack_24);
          }
          if (cVar3 != '\0') {
            iStack_10 = 0;
            uStack_18 = 0;
            uStack_14 = 0;
            uStack_4 = 1;
            iStack_20 = 2;
            iStack_1c = param_7;
            iStack_c = iStack_24;
            iStack_8 = param_6;
            FUN_0027e5a0(param_1,puVar5,param_2,param_3,&iStack_20);
          }
        }
        piVar1 = (int *)(puVar5 + 1);
        do {
          iVar4 = *piVar1 + -1;
          cVar3 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar2) {
            *piVar1 = iVar4;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        goto joined_r0x00277b68;
      }
      uVar9 = 0xa1;
    }
    uVar8 = 2;
  }
  else {
    uVar9 = 0x60;
    uVar8 = 3;
  }
  FUN_002b8d80(param_1,uVar8,uVar9);
  piVar1 = (int *)(puVar5 + 1);
  do {
    iVar4 = *piVar1 + -1;
    cVar3 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar2) {
      *piVar1 = iVar4;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
joined_r0x00277b68:
  if (iVar4 == 0) {
    DataMemoryBarrier(3,3);
    (*(code *)*puVar5)(puVar5);
    return;
  }
  return;
}

