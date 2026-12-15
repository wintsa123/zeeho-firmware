// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d25f80
// address: 0xd25f80
// body: available
// range: 0xd25f80-0xd26343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d25f80(long param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  void *__s1;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  uint local_3c;
  undefined8 local_38;
  undefined4 local_28;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar6 = param_2[-3];
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else if (*(char *)(lVar6 + 0x10) != '\0') {
    lVar6 = 0;
  }
  auVar12 = FUN_00f0c9c8(lVar6);
  lVar4 = auVar12._8_8_;
  __s1 = auVar12._0_8_;
  if ((*(char *)(param_1 + 0x28) == '\0') ||
     (cVar2 = FUN_00d21308(param_1,__s1,lVar4), cVar2 == '\0')) {
    uVar9 = 0;
  }
  else {
    uVar9 = FUN_00d25eec(param_2,param_3,0,1);
  }
  cVar2 = FUN_00ecdf84(param_2);
  if (((cVar2 == '\0') ||
      (lVar10 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],
      *(char *)(lVar10 + 0x10) != 'O')) || (cVar2 = FUN_00ecdf84(lVar10), cVar2 == '\0')) {
    return uVar9;
  }
  if (lVar4 == 3) {
    iVar3 = memcmp(__s1,"log",3);
  }
  else if (lVar4 == 4) {
    iVar3 = memcmp(__s1,"log2",4);
  }
  else {
    if (lVar4 != 5) {
      return uVar9;
    }
    iVar3 = memcmp(__s1,"log10",5);
  }
  if (iVar3 != 0) {
    return uVar9;
  }
  local_28 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_3 + 0x28) = 0xffffffff;
  lVar8 = *(long *)(lVar10 + -0x18);
  uVar11 = *(undefined8 *)(param_3 + 0x20);
  if ((lVar8 == 0) || (*(char *)(lVar8 + 0x10) != '\0')) goto LAB_00d26170;
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  auVar12 = FUN_00f0c9c8(lVar8);
  cVar2 = FUN_00e331ec(*puVar5,auVar12._0_8_,auVar12._8_8_,&local_3c);
  if (cVar2 == '\0') {
LAB_00d26158:
    if (*(int *)(lVar8 + 0x24) != 0xb7) {
      if ((lVar4 == 3) && (iVar3 = memcmp(__s1,"log",3), iVar3 == 0)) {
        puVar5 = *(undefined8 **)(param_1 + 0x18);
        auVar12 = FUN_00f0c9c8(lVar8);
        cVar2 = FUN_00e331ec(*puVar5,auVar12._0_8_,auVar12._8_8_,&local_3c);
        if (cVar2 != '\0') {
          uVar1 = local_3c + 3;
          if (-1 < (int)local_3c) {
            uVar1 = local_3c;
          }
          if ((((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar1 >> 2)) >>
                (local_3c & 3) * 2 & 3U) != 0) && (local_3c == 0xb8)) {
            uVar7 = *(undefined8 *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18);
            uVar9 = FUN_00e991d0(0x4000000000000000,*param_2);
            auVar12 = FUN_00f0c9c8(lVar6);
            local_38 = *(undefined8 *)(lVar6 + 0x70);
            uVar9 = FUN_00cbd4f8(uVar9,auVar12._0_8_,auVar12._8_8_,param_3);
            local_7 = 1;
            local_18[0] = "logmul";
            local_8 = 3;
            uVar9 = FUN_00d22fa0(param_3,uVar7,uVar9,local_18,0);
          }
        }
      }
      goto LAB_00d26170;
    }
  }
  else {
    uVar1 = local_3c + 3;
    if (-1 < (int)local_3c) {
      uVar1 = local_3c;
    }
    if ((((int)(uint)*(byte *)(**(long **)(param_1 + 0x18) + (long)((int)uVar1 >> 2)) >>
          (local_3c & 3) * 2 & 3U) == 0) || (local_3c != 0x142)) goto LAB_00d26158;
  }
  puVar5 = (undefined8 *)(lVar10 + ((ulong)*(uint *)(lVar10 + 0x14) & 0xfffffff) * -0x18);
  uVar9 = *puVar5;
  uVar7 = puVar5[3];
  auVar12 = FUN_00f0c9c8(lVar6);
  local_38 = *(undefined8 *)(lVar6 + 0x70);
  uVar9 = FUN_00cbd4f8(uVar9,auVar12._0_8_,auVar12._8_8_,param_3);
  local_18[0] = "mul";
  local_7 = 1;
  local_8 = 3;
  uVar9 = FUN_00d22fa0(param_3,uVar7,uVar9,local_18,0);
LAB_00d26170:
  *(undefined4 *)(param_3 + 0x28) = local_28;
  *(undefined8 *)(param_3 + 0x20) = uVar11;
  return uVar9;
}

