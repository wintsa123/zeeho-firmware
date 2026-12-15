// 功能：功能未能确认；通过 *param_1 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006ddd28
// address: 0x6ddd28
// body: available
// range: 0x6ddd28-0x6de29b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006ddd28(long *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  code *pcVar4;
  undefined1 uStack_11;
  char local_10 [4];
  int local_c;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  if ((*param_2 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *param_2 = 1;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"scalar_type",0,0,&local_c,&local_8);
  if (cVar3 != '\0') {
    FUN_006da750(param_1,param_2);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"vector_size",0,0,&local_c,&local_8);
  if (cVar3 != '\0') {
    FUN_006ddb00(param_1,param_2 + 1,0,local_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  if ((param_2[2] == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    param_2[2] = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"scalar_size",0,0,&local_c,&local_8);
  if (cVar3 != '\0') {
    FUN_006da8a4(param_1,param_2 + 2);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  if ((param_2[3] == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    param_2[3] = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"precision",0,0,&local_c,&local_8);
  if (cVar3 == '\0') {
    FUN_006dd5b0(param_1,"stride",param_2 + 4,&local_8);
    iVar1 = param_2[5];
  }
  else {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[3] == 0;
    }
    cVar3 = (*pcVar4)(param_1,"UNKNOWN",bVar2);
    if (cVar3 != '\0') {
      param_2[3] = 0;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[3] == 1;
    }
    cVar3 = (*pcVar4)(param_1,"HIGHP",bVar2);
    if (cVar3 != '\0') {
      param_2[3] = 1;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[3] == 2;
    }
    cVar3 = (*pcVar4)(param_1,"MEDIUMP",bVar2);
    if (cVar3 != '\0') {
      param_2[3] = 2;
    }
    pcVar4 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[3] == 3;
    }
    cVar3 = (*pcVar4)(param_1,&LAB_0127ea38,bVar2);
    if (cVar3 != '\0') {
      param_2[3] = 3;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
    FUN_006dd5b0(param_1,"stride",param_2 + 4,&local_8);
    iVar1 = param_2[5];
  }
  if ((iVar1 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    param_2[5] = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"aux_qualifier",0,0,&uStack_11,&local_8);
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*param_1 + 0xc0))(param_1,local_10);
    if (cVar3 != '\0') {
      if (local_10[0] == '\0') {
        local_c = param_2[5];
      }
      else {
        param_2[5] = 0;
        local_c = 0;
      }
      FUN_006dc88c(param_1,&local_c,"interpolation_NONE",0);
      FUN_006dc88c(param_1,&local_c,"interpolation_SMOOTH",1);
      FUN_006dc88c(param_1,&local_c,"interpolation_FLAT",2);
      FUN_006dc88c(param_1,&local_c,"interpolation_NOPERSPECTIVE",4);
      FUN_006dc88c(param_1,&local_c,"interpolation_mask",7);
      FUN_006dc88c(param_1,&local_c,"storage_NONE",8);
      FUN_006dc88c(param_1,&local_c,"storage_CENTROID",0x10);
      FUN_006dc88c(param_1,&local_c,"storage_SAMPLE",0x20);
      FUN_006dc88c(param_1,&local_c,"storage_mask",0x38);
      param_2[5] = local_c;
      (**(code **)(*param_1 + 0xd0))(param_1);
    }
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"component",0,0,&local_c,&local_8);
  if (cVar3 != '\0') {
    FUN_006ddb00(param_1,param_2 + 6,0,local_10);
    (**(code **)(*param_1 + 0x80))(param_1,local_8);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

