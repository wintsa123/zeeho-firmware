// 功能：功能未能确认；可见将 0 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_006e6294
// address: 0x6e6294
// body: available
// range: 0x6e6294-0x6e683b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e6294(long *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  code *pcVar4;
  undefined1 auStack_10 [7];
  undefined1 uStack_9;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  FUN_006dd5b0(param_1,"n_vertices",param_2,&local_8);
  if ((*(int *)(param_2 + 4) == 0) &&
     (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *(undefined4 *)(param_2 + 4) = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"primitive_mode",0,0,&uStack_9,&local_8);
  if (cVar3 == '\0') {
    iVar1 = *(int *)(param_2 + 8);
  }
  else {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 4) == 0;
    }
    cVar3 = (*pcVar4)(param_1,"UNSET",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 4) == 1;
    }
    cVar3 = (*pcVar4)(param_1,"ISOLINES",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 4) = 1;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 4) == 2;
    }
    cVar3 = (*pcVar4)(param_1,"TRIANGLES",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 4) = 2;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 4) == 3;
    }
    cVar3 = (*pcVar4)(param_1,"QUADS",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 4) = 3;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
    iVar1 = *(int *)(param_2 + 8);
  }
  if ((iVar1 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"vertex_spacing",0,0,&uStack_9,&local_8);
  if (cVar3 == '\0') {
    iVar1 = *(int *)(param_2 + 0xc);
  }
  else {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 8) == 0;
    }
    cVar3 = (*pcVar4)(param_1,"UNSET",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 8) == 1;
    }
    cVar3 = (*pcVar4)(param_1,"EQUAL",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 8) = 1;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 8) == 2;
    }
    cVar3 = (*pcVar4)(param_1,"FRACTIONAL_EVEN",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 8) = 2;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 8) == 3;
    }
    cVar3 = (*pcVar4)(param_1,"FRACTIONAL_ODD",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 8) = 3;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
    iVar1 = *(int *)(param_2 + 0xc);
  }
  if ((iVar1 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *(undefined4 *)(param_2 + 0xc) = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"ordering",0,0,&uStack_9,&local_8);
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 0xc) == 0;
    }
    cVar3 = (*pcVar4)(param_1,"UNSET",bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 0xc) == 1;
    }
    cVar3 = (*pcVar4)(param_1,&DAT_0127f6d0,bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = *(int *)(param_2 + 0xc) == 2;
    }
    cVar3 = (*pcVar4)(param_1,&DAT_0127f6d8,bVar2);
    if (cVar3 != '\0') {
      *(undefined4 *)(param_2 + 0xc) = 2;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"point_mode",0,0,&uStack_9,&local_8);
  if (cVar3 != '\0') {
    FUN_006e1798(param_1,param_2 + 0x10,0,auStack_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

