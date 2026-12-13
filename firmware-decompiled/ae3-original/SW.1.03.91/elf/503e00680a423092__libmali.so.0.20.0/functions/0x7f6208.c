// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007f6208
// address: 0x7f6208
// body: available
// range: 0x7f6208-0x7f655b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f6208(long *param_1,undefined8 param_2,long *param_3,undefined8 param_4,int param_5,
                 undefined8 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  
  *param_1 = (long)(param_1 + 2);
  *(undefined4 *)((long)param_1 + 0xc) = 4;
  *(undefined4 *)((long)param_1 + 0x5c) = 4;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[0xd] = (long)(param_1 + 0xf);
  param_1[10] = (long)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)((long)param_1 + 0x74) = 4;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)((long)param_1 + 0x94) = 4;
  param_1[0x11] = (long)(param_1 + 0x13);
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0xac) = 0;
  FUN_009a9be0(param_3,param_4,param_6,param_1,0,0);
  if (*(char *)(param_7 + 1) == '\0') {
    cVar6 = '\0';
    if (*(char *)((long)param_1 + 0xac) != '\0') {
      *(undefined1 *)((long)param_1 + 0xac) = 0;
    }
  }
  else if (*(char *)((long)param_1 + 0xac) == '\0') {
    *(undefined4 *)(param_1 + 0x15) = *param_7;
    cVar6 = '\x01';
    *(undefined1 *)((long)param_1 + 0xac) = 1;
  }
  else {
    cVar6 = '\x01';
    *(undefined4 *)(param_1 + 0x15) = *param_7;
  }
  puVar10 = (undefined8 *)*param_1;
  puVar3 = puVar10 + (ulong)*(uint *)(param_1 + 1) * 2;
  if (puVar10 == puVar3) {
    return;
  }
  do {
    uVar4 = *puVar10;
    uVar5 = puVar10[1];
    if (cVar6 == '\0') {
LAB_007f632c:
      iVar8 = FUN_007f6154(param_3,param_2,uVar4,uVar5);
    }
    else {
      if (*(code **)(*param_3 + 0x1a0) == FUN_0062f734) goto LAB_007f632c;
      iVar8 = (**(code **)(*param_3 + 0x1a0))(param_3,param_2,*param_7,uVar4,uVar5);
    }
    if (*(char *)((long)param_1 + 0xac) == '\0') {
LAB_007f6374:
      uVar7 = FUN_0062f508(param_3,param_2,uVar4,uVar5);
      if (iVar8 != 0) goto LAB_007f6390;
LAB_007f64b4:
      uVar9 = *(uint *)(param_1 + 0xb);
      if (*(uint *)((long)param_1 + 0x5c) <= uVar9) goto LAB_007f64c8;
    }
    else {
      if (*(code **)(*param_3 + 0x198) == FUN_0062fa00) goto LAB_007f6374;
      uVar7 = (**(code **)(*param_3 + 0x198))(param_3,param_2,*param_7,uVar4,uVar5);
      if (iVar8 == 0) goto LAB_007f64b4;
LAB_007f6390:
      uVar9 = *(uint *)(param_1 + 0xe);
      iVar2 = iVar8 + param_5;
      do {
        while (iVar1 = param_5 + 1, *(uint *)((long)param_1 + 0x74) <= uVar9) {
          FUN_00ffe354(param_1 + 0xd,param_1 + 0xf,0,4);
          *(int *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 4) = param_5;
          uVar9 = (int)param_1[0xe] + 1;
          *(uint *)(param_1 + 0xe) = uVar9;
          param_5 = iVar1;
          if (iVar1 == iVar2) goto LAB_007f640c;
        }
        *(int *)(param_1[0xd] + (ulong)uVar9 * 4) = param_5;
        uVar9 = (int)param_1[0xe] + 1;
        *(uint *)(param_1 + 0xe) = uVar9;
        param_5 = iVar1;
      } while (iVar1 != iVar2);
LAB_007f640c:
      uVar9 = *(uint *)(param_1 + 0xb);
      param_5 = iVar2;
      if (*(uint *)((long)param_1 + 0x5c) <= uVar9) {
LAB_007f64c8:
        FUN_00ffe354(param_1 + 10,param_1 + 0xc,0,1);
        uVar9 = *(uint *)(param_1 + 0xb);
      }
    }
    *(undefined1 *)(param_1[10] + (ulong)uVar9) = uVar7;
    uVar9 = *(uint *)(param_1 + 0x12);
    *(int *)(param_1 + 0xb) = (int)param_1[0xb] + 1;
    if (*(uint *)((long)param_1 + 0x94) <= uVar9) {
      FUN_00ffe354(param_1 + 0x11,param_1 + 0x13,0,4);
      uVar9 = *(uint *)(param_1 + 0x12);
    }
    puVar10 = puVar10 + 2;
    *(int *)(param_1[0x11] + (ulong)uVar9 * 4) = iVar8;
    *(int *)(param_1 + 0x12) = (int)param_1[0x12] + 1;
    if (puVar3 == puVar10) {
      return;
    }
    cVar6 = *(char *)((long)param_1 + 0xac);
  } while( true );
}

