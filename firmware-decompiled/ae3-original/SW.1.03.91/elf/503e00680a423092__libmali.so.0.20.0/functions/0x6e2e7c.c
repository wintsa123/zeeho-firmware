// 功能：功能未能确认；通过 *param_1 + 0x68 处的函数指针间接调用。
// rea decompile_all
// name: FUN_006e2e7c
// address: 0x6e2e7c
// body: available
// range: 0x6e2e7c-0x6e3337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e2e7c(long *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  long lVar5;
  code *pcVar6;
  undefined1 auStack_28 [8];
  char local_20 [8];
  int local_18;
  undefined4 uStack_14;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(*param_1 + 0x68))();
  if ((*param_2 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    *param_2 = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"layout",0,0,auStack_28,&local_10);
  if (cVar3 == '\0') {
    iVar1 = param_2[1];
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0xc0))(param_1,local_20);
    if (cVar3 != '\0') {
      if (local_20[0] == '\0') {
        local_18 = *param_2;
      }
      else {
        *param_2 = 0;
        local_18 = 0;
      }
      FUN_006dc88c(param_1,&local_18,"memory_SHARED",0);
      FUN_006dc88c(param_1,&local_18,"memory_PACKED",1);
      FUN_006dc88c(param_1,&local_18,"memory_STD140",2);
      FUN_006dc88c(param_1,&local_18,"memory_STD430",3);
      FUN_006dc88c(param_1,&local_18,"memory_mask",3);
      FUN_006dc88c(param_1,&local_18,"matrix_COLUMN_MAJOR",4);
      FUN_006dc88c(param_1,&local_18,"matrix_ROW_MAJOR",8);
      FUN_006dc88c(param_1,&local_18,"matrix_mask",0xc);
      *param_2 = local_18;
      (**(code **)(*param_1 + 0xd0))(param_1);
    }
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
    iVar1 = param_2[1];
  }
  if ((iVar1 == 0) && (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
    param_2[1] = 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_011bbf30,0,0,&local_18,&local_10);
  if (cVar3 != '\0') {
    (**(code **)(*param_1 + 0xa0))(param_1);
    pcVar6 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[1] == 0;
    }
    cVar3 = (*pcVar6)(param_1,"UNIFORM_BUFFER",bVar2);
    if (cVar3 != '\0') {
      param_2[1] = 0;
    }
    pcVar6 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[1] == 1;
    }
    cVar3 = (*pcVar6)(param_1,"STORAGE_BLOCK",bVar2);
    if (cVar3 != '\0') {
      param_2[1] = 1;
    }
    pcVar6 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[1] == 2;
    }
    cVar3 = (*pcVar6)(param_1,"INPUT_BLOCK",bVar2);
    if (cVar3 != '\0') {
      param_2[1] = 2;
    }
    pcVar6 = *(code **)(*param_1 + 0xa8);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    bVar2 = false;
    if (cVar3 != '\0') {
      bVar2 = param_2[1] == 3;
    }
    cVar3 = (*pcVar6)(param_1,"OUTPUT_BLOCK",bVar2);
    if (cVar3 != '\0') {
      param_2[1] = 3;
    }
    (**(code **)(*param_1 + 0xb8))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"stride",0,0,&local_18,&local_10);
  if (cVar3 != '\0') {
    FUN_006a031c(param_1,param_2 + 2,0,local_20);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&LAB_0127f2b0,0,*(long *)(param_2 + 4) == 0,local_20,&local_18);
  if (cVar3 != '\0') {
    FUN_006e2d1c(param_1,param_2 + 3,param_2 + 4);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT44(uStack_14,local_18));
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar3 == '\0') {
    puVar4 = (undefined8 *)FUN_0101d180(param_1);
    lVar5 = FUN_0102a4f4(*puVar4,0x10);
    *(long *)(param_2 + 6) = lVar5;
  }
  else {
    lVar5 = *(long *)(param_2 + 6);
  }
  if (lVar5 != 0) {
    local_10 = 0;
    uStack_8 = 0;
    FUN_006dee1c(param_1,"instance_name",lVar5,&local_10,0,auStack_28);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

