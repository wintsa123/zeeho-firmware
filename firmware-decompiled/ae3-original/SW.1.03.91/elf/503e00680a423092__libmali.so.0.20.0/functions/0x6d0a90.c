// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006d0a90
// address: 0x6d0a90
// body: available
// range: 0x6d0a90-0x6d0d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006d0a90(int *param_1,int param_2,int param_3,long param_4)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  size_t *psVar8;
  long lVar9;
  size_t sVar10;
  uint uVar11;
  size_t *__s2;
  int local_30;
  int local_2c;
  void *local_28;
  size_t local_20;
  undefined1 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 auStack_8 [8];
  
  if (*param_1 != 2) {
    bVar2 = FUN_006cd048();
    bVar1 = (bool)(bVar2 & param_3 == 0);
    if (bVar1 == false) {
      bVar1 = param_3 == 2;
    }
    else {
      param_3 = 2;
    }
    goto LAB_006d0ad8;
  }
  if (((uint)**(undefined8 **)(param_1 + 6) >> 2 & 1) == 0) {
    sVar10 = 0;
    __s2 = (size_t *)0x0;
  }
  else {
    psVar8 = (size_t *)(*(undefined8 **)(param_1 + 6))[-1];
    __s2 = psVar8 + 2;
    sVar10 = *psVar8;
  }
  local_18 = auStack_8;
  local_28 = (void *)0x0;
  local_c = 4;
  local_20 = 0;
  local_10 = 0;
  FUN_006d8548(__s2,sVar10,&local_28,&local_18);
  FUN_006cc7c4(0,&local_18,&local_30,&local_2c,0);
  if (local_30 != 0) {
    param_2 = local_30;
  }
  if (local_2c == 0) {
    cVar3 = FUN_006ccf9c(__s2,sVar10);
    if (cVar3 == '\0') {
      local_2c = param_3;
      if (param_3 != 0) goto LAB_006d0c64;
      bVar1 = true;
      param_3 = 2;
      goto LAB_006d0c70;
    }
    bVar1 = param_3 == 2;
    if (local_20 == sVar10) goto LAB_006d0cd4;
LAB_006d0c80:
    param_1 = (int *)FUN_00f822c0(local_28,local_20,0,param_4);
  }
  else {
    FUN_006ccf9c(__s2,sVar10);
LAB_006d0c64:
    bVar1 = local_2c == 2;
    param_3 = local_2c;
LAB_006d0c70:
    if (local_20 != sVar10) goto LAB_006d0c80;
LAB_006d0cd4:
    if ((sVar10 != 0) && (iVar4 = memcmp(local_28,__s2,sVar10), iVar4 != 0)) goto LAB_006d0c80;
  }
  if (local_18 != auStack_8) {
    free(local_18);
  }
LAB_006d0ad8:
  if ((param_2 != 0) && (bVar1 != false)) {
    if (param_2 == 2) {
      param_3 = 3;
      param_2 = 0;
    }
    else {
      param_3 = 2;
      param_2 = 0;
    }
  }
  *(long *)(param_4 + 0x80) = *(long *)(param_4 + 0x80) + 0x28;
  lVar9 = *(long *)(param_4 + 0x30);
  lVar5 = (lVar9 + 7U & 0xfffffffffffffff8) - lVar9;
  if ((ulong)(*(long *)(param_4 + 0x38) - lVar9) < lVar5 + 0x28U) {
    uVar11 = *(uint *)(param_4 + 0x48);
    sVar10 = 0x40000000000;
    if (uVar11 >> 7 < 0x1e) {
      sVar10 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
    }
    puVar6 = malloc(sVar10);
    if (puVar6 == (undefined1 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar11 = *(uint *)(param_4 + 0x48);
    }
    local_18 = puVar6;
    if (*(uint *)(param_4 + 0x4c) <= uVar11) {
      FUN_00ffe354(param_4 + 0x40,param_4 + 0x50,0,8);
      uVar11 = *(uint *)(param_4 + 0x48);
    }
    puVar7 = (undefined8 *)((ulong)(puVar6 + 7) & 0xfffffffffffffff8);
    *(undefined1 **)(*(long *)(param_4 + 0x40) + (ulong)uVar11 * 8) = local_18;
    *(int *)(param_4 + 0x48) = *(int *)(param_4 + 0x48) + 1;
    *(undefined1 **)(param_4 + 0x38) = puVar6 + sVar10;
    *(undefined8 **)(param_4 + 0x30) = puVar7 + 5;
  }
  else {
    puVar7 = (undefined8 *)(lVar9 + lVar5);
    *(undefined8 **)(param_4 + 0x30) = puVar7 + 5;
  }
  if (puVar7 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar7 + 1) = 4;
    puVar7[2] = 0;
    *puVar7 = &PTR_LAB_013a0c20;
    puVar7[3] = param_1;
    *(int *)(puVar7 + 4) = param_2;
    *(int *)((long)puVar7 + 0x24) = param_3;
  }
  return;
}

