// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00330f40
// address: 0x330f40
// body: available
// range: 0x330f40-0x3312cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00330f40(long *param_1,long param_2,int param_3,char param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  long lVar6;
  void *__s;
  undefined8 uVar7;
  size_t __n;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  iVar4 = *(int *)((long)param_1 + 0x2da44);
  if (iVar4 == 0) {
    iVar2 = 0;
LAB_00330fb0:
    if ((int)param_1[0x5b48] == iVar2) {
      __n = (ulong)(iVar2 + 0x10U) * 0x28;
      __s = (void *)FUN_003a45c0(param_1[2] + 0x804e8,__n);
      if (__s == (void *)0x0) {
        return 2;
      }
      memset(__s,0,__n);
      if (*(uint *)(param_1 + 0x5b48) != 0) {
        memcpy(__s,(void *)param_1[0x5b47],(ulong)*(uint *)(param_1 + 0x5b48) * 0x28);
        FUN_003a4640(param_1[0x5b47]);
      }
      iVar4 = *(int *)((long)param_1 + 0x2da44);
      param_1[0x5b47] = (long)__s;
      *(uint *)(param_1 + 0x5b48) = iVar2 + 0x10U;
    }
    else {
      __s = (void *)param_1[0x5b47];
    }
    *(int *)((long)param_1 + 0x2da44) = iVar4 + 1;
    lVar6 = (long)iVar4 * 0x28;
  }
  else {
    __s = (void *)param_1[0x5b47];
    if (*(int *)((long)__s + 4) == param_3) {
      lVar6 = 0;
    }
    else {
      iVar1 = 0;
      piVar5 = (int *)((long)__s + 0x2c);
      do {
        iVar1 = iVar1 + 1;
        iVar2 = iVar4;
        if (iVar1 == iVar4) goto LAB_00330fb0;
        iVar2 = *piVar5;
        piVar5 = piVar5 + 10;
      } while (iVar2 != param_3);
      lVar6 = (long)iVar1 * 0x28;
    }
  }
  if (param_4 == '\0') {
    if ((*(uint *)((long)__s + lVar6) >> 1 & 1) != 0) {
LAB_00330fe0:
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
      }
      return 0;
    }
    *(int *)((long)__s + lVar6 + 4) = param_3;
    *(uint *)(param_1[0x5b47] + lVar6) = *(uint *)(param_1[0x5b47] + lVar6) | 2;
    local_10 = (undefined8 *)0x0;
    uStack_8 = 0;
    uVar7 = *(undefined8 *)(param_1[0x5b47] + lVar6 + 0x10);
    iVar4 = FUN_003a5fa0(*param_1 + 0x10,&local_10,0x38,6);
    if (iVar4 != 0) {
      return iVar4;
    }
    *local_10 = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    *(undefined1 *)(local_10 + 2) = 5;
    local_10[4] = 0;
    local_10[5] = 0;
    local_10[6] = 0;
    *(undefined4 *)(local_10 + 5) = 2;
    local_10[4] = uVar7;
    if (param_1[0x1347] == 0) {
      iVar4 = (int)param_1[0x1349];
    }
    else {
      lVar6 = param_1[0x1348];
      iVar4 = (int)param_1[0x1349];
      if ((uint)*(ushort *)(lVar6 + 0x12) == iVar4 - 1U) goto LAB_003310cc;
    }
    if ((param_1[0x134a] != 0) && ((uint)*(ushort *)(param_1[0x134b] + 0x12) == iVar4 - 1U)) {
      *(undefined8 **)(param_1[0x134b] + 0x18) = local_10;
      param_1[0x134b] = (long)local_10;
      iVar4 = (int)param_1[0x1349];
    }
  }
  else {
    if ((*(uint *)((long)__s + lVar6) & 1) != 0) goto LAB_00330fe0;
    *(int *)((long)__s + lVar6 + 4) = param_3;
    *(long *)(param_1[0x5b47] + lVar6 + 8) = param_2;
    *(long *)(param_1[0x5b47] + lVar6 + 0x10) = param_2 + 8;
    *(long *)(param_1[0x5b47] + lVar6 + 0x18) = param_2 + 0x10;
    *(long *)(param_1[0x5b47] + lVar6 + 0x20) = param_2 + 0x18;
    *(uint *)(param_1[0x5b47] + lVar6) = *(uint *)(param_1[0x5b47] + lVar6) | 1;
    uVar7 = *(undefined8 *)(param_1[0x5b47] + lVar6 + 8);
    local_10 = (undefined8 *)0x0;
    uStack_8 = 0;
    iVar4 = FUN_003a5fa0(*param_1 + 0x10,&local_10,0x38,6);
    if (iVar4 != 0) {
      return iVar4;
    }
    *local_10 = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    *(undefined1 *)(local_10 + 2) = 5;
    local_10[4] = 0;
    local_10[5] = 0;
    local_10[6] = 0;
    *(undefined4 *)(local_10 + 5) = 2;
    local_10[4] = uVar7;
    lVar6 = param_1[0x1348];
    if (param_1[0x1347] == 0) {
      param_1[0x1347] = (long)local_10;
    }
    if (lVar6 != 0) {
LAB_003310cc:
      *(undefined8 **)(lVar6 + 0x18) = local_10;
    }
    iVar4 = (int)param_1[0x1349];
    param_1[0x1348] = (long)local_10;
  }
  *(short *)((long)local_10 + 0x12) = (short)iVar4;
  uVar3 = *(uint *)(param_1 + 0x1349);
  if (1 < uVar3) {
    *(short *)((long)local_10 + 0x14) = (short)uVar3 + -1;
    uVar3 = *(uint *)(param_1 + 0x1349);
    if (uVar3 == 0xffff) {
      *(undefined4 *)(param_1 + 0x1349) = 1;
      *(byte *)((long)local_10 + 0x11) = *(byte *)((long)local_10 + 0x11) & 0xfe | 1;
      iVar4 = (int)param_1[0x1349];
      goto LAB_00331108;
    }
  }
  iVar4 = uVar3 + 1;
  *(int *)(param_1 + 0x1349) = iVar4;
LAB_00331108:
  *(int *)(param_1 + 0x133b) = iVar4;
  *(undefined4 *)(param_1 + 6) = 1;
  if (param_5 == (undefined4 *)0x0) {
    return 0;
  }
  *param_5 = 4;
  return 0;
}

