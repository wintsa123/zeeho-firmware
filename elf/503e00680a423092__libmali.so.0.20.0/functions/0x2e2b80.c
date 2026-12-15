// 功能：功能未能确认；可见复制指定字节数的内存、执行内存屏障的操作。
// rea decompile_all
// name: FUN_002e2b80
// address: 0x2e2b80
// body: available
// range: 0x2e2b80-0x2e30a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_002e2b80(long param_1,long param_2,void *param_3,uint param_4,undefined4 param_5,int *param_6,
            int *param_7,char param_8,undefined1 param_9,undefined4 param_10,undefined8 param_11,
            char *param_12,undefined1 param_13,undefined4 param_14)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  int *piVar12;
  uint *puVar13;
  long lVar14;
  size_t __n;
  char local_15;
  uint local_14;
  int *local_10;
  undefined8 uStack_8;
  
  lVar14 = *(long *)(param_1 + 0x79c0);
  *(int *)(param_2 + 0x2a210) = *param_6;
  __n = (size_t)param_4;
  *(int *)(param_2 + 0x2a214) = *param_7;
  bVar1 = false;
  if (param_8 != '\0') {
    bVar1 = (uint)(*param_7 - *param_6) <= param_4 * 0x100;
  }
  if (*(long *)(lVar14 + 0x20) == 0) {
    local_10 = (int *)0x0;
    uStack_8 = 0;
    if (param_3 == (void *)0x0) {
      FUN_002b8d80(param_1,2,0x3b);
      return 0;
    }
    if (!bVar1) {
      local_14 = 1;
      cVar5 = FUN_002e4300(param_1,param_3,__n,param_5,param_2 + 0x2a210,&local_14,0,param_14);
      if (cVar5 == '\0') {
        return 0;
      }
      if (*(uint *)(param_2 + 0x2a214) < *(uint *)(param_2 + 0x2a210)) {
        return 0;
      }
      if (*(int *)(param_2 + 0x2a210 + (ulong)(local_14 - 1) * 8 + 4) < 0) {
        return 0;
      }
    }
    switch(param_5) {
    case 1:
    case 9:
      break;
    case 2:
    case 10:
      __n = (size_t)(param_4 * 2);
      break;
    case 3:
    case 0xb:
      __n = (size_t)(param_4 << 2);
      break;
    default:
      return 0;
    }
    if (*(char *)(param_1 + 0x8218) == '\0') {
      lVar9 = *(long *)(param_1 + 0x38);
    }
    else {
      lVar9 = *(long *)(param_1 + 0x8210) + 0x10;
    }
    iVar7 = FUN_003a5fa0(lVar9,&local_10,__n,6);
    if (iVar7 != 0) {
      FUN_002b8dc0(param_1,iVar7);
      return 0;
    }
    memcpy(local_10,param_3,__n);
    piVar12 = local_10;
    goto LAB_002e2cf8;
  }
  lVar14 = *(long *)(param_1 + 0x79c0);
  cVar5 = *param_12;
  if (param_3 != (void *)((ulong)param_3 & 0xffffffff)) {
    FUN_002b8d80(param_1,2,0x138);
    return 0;
  }
  local_10 = (int *)(param_2 + 0x2a210);
  local_14 = 1;
  if (bVar1) {
    uVar10 = FUN_002e3a00(param_1,*(undefined8 *)(lVar14 + 0x20),(ulong)param_3 & 0xffffffff,__n,
                          param_5);
    if (uVar10 == 0) {
      return 0;
    }
    iVar7 = *local_10;
    iVar3 = local_10[1];
    lVar9 = FUN_0025f320(param_1,*(undefined8 *)(lVar14 + 0x20),(ulong)param_3 & 0xffffffff,
                         uVar10 & 0xffffffff,param_14,param_5,&local_15);
    if (lVar9 == 0) {
      FUN_002b8dc0(param_1,2);
      return 0;
    }
    if (local_15 == '\0') {
      if (((*(int *)(lVar9 + 0x38) == 1) && (iVar7 == *(int *)(lVar9 + 0x28))) &&
         (iVar3 == *(int *)(lVar9 + 0x2c))) goto LAB_002e2eb8;
    }
    else {
      puVar11 = *(undefined8 **)(lVar9 + 0x40);
      if (puVar11 != (undefined8 *)0x0) {
        piVar12 = (int *)(puVar11 + 1);
        do {
          iVar2 = *piVar12;
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar1) {
            *piVar12 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      puVar11 = *(undefined8 **)(lVar9 + 0x48);
      *(undefined8 *)(lVar9 + 0x40) = 0;
      if (puVar11 != (undefined8 *)0x0) {
        piVar12 = (int *)(puVar11 + 1);
        do {
          iVar2 = *piVar12;
          cVar4 = '\x01';
          bVar1 = (bool)ExclusiveMonitorPass(piVar12,0x10);
          if (bVar1) {
            *piVar12 = iVar2 + -1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        if (iVar2 + -1 == 0) {
          DataMemoryBarrier(3,3);
          (*(code *)*puVar11)();
        }
      }
      *(undefined8 *)(lVar9 + 0x48) = 0;
      if (*(long *)(lVar9 + 0x30) != 0) {
        FUN_003a4640();
        *(undefined8 *)(lVar9 + 0x30) = 0;
      }
      *(int *)(lVar9 + 0x28) = iVar7;
      *(int *)(lVar9 + 0x2c) = iVar3;
      *(undefined4 *)(lVar9 + 0x38) = 1;
LAB_002e2eb8:
      local_10 = (int *)(lVar9 + 0x28);
      local_14 = 1;
      if (cVar5 != '\0') goto LAB_002e2c9c;
    }
  }
  else {
    lVar9 = FUN_002e4d40(param_1,*(undefined8 *)(lVar14 + 0x20),(ulong)param_3 & 0xffffffff,__n,
                         param_5,0,param_14);
    if (lVar9 == 0) {
      return 0;
    }
    local_14 = *(uint *)(lVar9 + 0x38);
    if (local_14 < 2) {
      puVar13 = (uint *)(lVar9 + 0x28);
    }
    else {
      puVar13 = *(uint **)(lVar9 + 0x30);
    }
    if (puVar13[(ulong)(local_14 - 1) * 2 + 1] < *puVar13) {
      return 0;
    }
    if ((int)puVar13[(ulong)(local_14 - 1) * 2 + 1] < 0) {
      return 0;
    }
    if ((cVar5 == '\0') || (local_14 == 1)) goto LAB_002e2eb8;
    local_10 = *(int **)(lVar9 + 0x30);
LAB_002e2c9c:
    if (799 < (uint)((local_10[(ulong)(local_14 - 1) * 2 + 1] + 1) - *local_10)) {
      uVar8 = FUN_002dfaa0(param_1,param_2,lVar9,param_10,__n,param_5,&local_10,&local_14,param_11,
                           param_9,param_13);
      if (uVar8 < 2) {
        return 0;
      }
      if (uVar8 == 2) {
        *param_6 = *(int *)(param_2 + 0x2a210);
        *param_7 = *(int *)(param_2 + 0x2a214);
        *param_12 = '\x01';
        return 1;
      }
    }
  }
  *(undefined8 *)(param_2 + 0x2a210) = *(undefined8 *)local_10;
  cVar5 = FUN_0025d6e0(*(undefined8 *)(lVar14 + 0x20),param_2,0,0);
  if (cVar5 == '\0') {
    return 0;
  }
  piVar12 = (int *)((long)param_3 + *(long *)(*(long *)(*(long *)(lVar14 + 0x20) + 0x38) + 0x50));
LAB_002e2cf8:
  FUN_00361580(lVar14 + 0x848,piVar12);
  *param_6 = *(int *)(param_2 + 0x2a210);
  *param_7 = *(int *)(param_2 + 0x2a214);
  *param_12 = '\0';
  uVar6 = FUN_002feae0(param_1,param_2,*param_6,(*param_7 + 1) - *param_6,param_10,param_11,0);
  return uVar6;
}

