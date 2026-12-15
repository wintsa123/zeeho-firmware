// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_009813d8
// address: 0x9813d8
// body: available
// range: 0x9813d8-0x9818a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009813d8(long *param_1,long param_2,ushort param_3,void *param_4,ulong param_5)

{
  char cVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  undefined2 uVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t sVar10;
  uint uVar11;
  undefined8 local_10;
  ulong local_8;
  
  if (*(int *)(param_1[10] + 0x24) == 3) {
    return;
  }
  if (*(char *)(param_1[0x1a] + 0xed3) != '\0') {
    lVar5 = param_1[0xc];
    param_1[0x15] = param_1[0x15] + 0x10;
    lVar8 = param_1[0xb];
    lVar4 = (lVar8 + 0xfU & 0xfffffffffffffff0) - lVar8;
    if ((ulong)(lVar5 - lVar8) < lVar4 + 0x10U) {
      uVar11 = *(uint *)(param_1 + 0xe);
      sVar10 = 0x40000000000;
      if (uVar11 >> 7 < 0x1e) {
        sVar10 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
      }
      puVar2 = malloc(sVar10);
      if (puVar2 == (undefined8 *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar11 = *(uint *)(param_1 + 0xe);
      }
      local_10 = puVar2;
      if (*(uint *)((long)param_1 + 0x74) <= uVar11) {
        FUN_00ffe354(param_1 + 0xd,param_1 + 0xf,0,8);
        uVar11 = *(uint *)(param_1 + 0xe);
      }
      lVar5 = (long)puVar2 + sVar10;
      puVar9 = (undefined8 *)((long)puVar2 + 0xfU & 0xfffffffffffffff0);
      *(undefined8 **)(param_1[0xd] + (ulong)uVar11 * 8) = local_10;
      puVar2 = puVar9 + 2;
      *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
      param_1[0xc] = lVar5;
      param_1[0xb] = (long)puVar2;
    }
    else {
      puVar9 = (undefined8 *)(lVar8 + lVar4);
      puVar2 = puVar9 + 2;
      param_1[0xb] = (long)puVar2;
    }
    if (param_5 == 0) {
      param_5 = 0;
      pvVar3 = (void *)0x0;
    }
    else {
      param_1[0x15] = param_1[0x15] + param_5;
      if ((ulong)(lVar5 - (long)puVar2) < param_5) {
        if (param_5 < 0x1001) {
          uVar11 = *(uint *)(param_1 + 0xe);
          sVar10 = 0x40000000000;
          if (uVar11 >> 7 < 0x1e) {
            sVar10 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
          }
          puVar2 = malloc(sVar10);
          if (puVar2 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
            uVar11 = *(uint *)(param_1 + 0xe);
          }
          local_10 = puVar2;
          if (*(uint *)((long)param_1 + 0x74) <= uVar11) {
            FUN_00ffe354(param_1 + 0xd,param_1 + 0xf,0,8);
            uVar11 = *(uint *)(param_1 + 0xe);
          }
          *(undefined8 **)(param_1[0xd] + (ulong)uVar11 * 8) = local_10;
          *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
          param_1[0xc] = (long)puVar2 + sVar10;
          param_1[0xb] = (long)puVar2 + param_5;
        }
        else {
          puVar2 = malloc(param_5);
          if (puVar2 == (undefined8 *)0x0) {
            FUN_00fec3b8("Allocation failed",1);
          }
          uVar11 = *(uint *)(param_1 + 0x14);
          if (*(uint *)((long)param_1 + 0xa4) <= uVar11) {
            FUN_005bea4c(param_1 + 0x13,0);
            uVar11 = *(uint *)(param_1 + 0x14);
          }
          lVar5 = param_1[0x13] + (ulong)uVar11 * 0x10;
          if (lVar5 != 0) {
            *(undefined8 **)(param_1[0x13] + (ulong)uVar11 * 0x10) = puVar2;
            *(ulong *)(lVar5 + 8) = param_5;
            uVar11 = *(uint *)(param_1 + 0x14);
          }
          *(uint *)(param_1 + 0x14) = uVar11 + 1;
        }
      }
      else {
        param_1[0xb] = (long)puVar2 + param_5;
      }
      pvVar3 = memmove(puVar2,param_4,param_5);
    }
    *puVar9 = pvVar3;
    puVar9[1] = param_5;
    param_1[0x15] = param_1[0x15] + 0x18;
    lVar4 = param_1[0xb];
    lVar5 = (lVar4 + 0xfU & 0xfffffffffffffff0) - lVar4;
    if ((ulong)(param_1[0xc] - lVar4) < lVar5 + 0x18U) {
      uVar11 = *(uint *)(param_1 + 0xe);
      sVar10 = 0x40000000000;
      if (uVar11 >> 7 < 0x1e) {
        sVar10 = 0x1000L << ((ulong)(uVar11 >> 7) & 0x3f);
      }
      pvVar3 = malloc(sVar10);
      if (pvVar3 == (void *)0x0) {
        FUN_00fec3b8("Allocation failed",1);
        uVar11 = *(uint *)(param_1 + 0xe);
      }
      local_10 = pvVar3;
      if (*(uint *)((long)param_1 + 0x74) <= uVar11) {
        FUN_00ffe354(param_1 + 0xd,param_1 + 0xf,0,8);
        uVar11 = *(uint *)(param_1 + 0xe);
      }
      puVar6 = (ulong *)((long)pvVar3 + 0xfU & 0xfffffffffffffff0);
      *(undefined8 **)(param_1[0xd] + (ulong)uVar11 * 8) = local_10;
      *(int *)(param_1 + 0xe) = (int)param_1[0xe] + 1;
      param_1[0xc] = (long)pvVar3 + sVar10;
      param_1[0xb] = (long)(puVar6 + 3);
    }
    else {
      puVar6 = (ulong *)(lVar4 + lVar5);
      param_1[0xb] = (long)(puVar6 + 3);
    }
    *puVar6 = (ulong)puVar6 & 0xfffffffffffffffb | 4;
    *(undefined4 *)(puVar6 + 1) = 10;
    *(ushort *)((long)puVar6 + 0xc) = param_3;
    *(undefined2 *)((long)puVar6 + 0xe) = 8;
    puVar6[2] = (ulong)puVar9;
    if (*(ulong **)(param_2 + 8) != (ulong *)0x0) {
      *puVar6 = **(ulong **)(param_2 + 8);
      **(ulong **)(param_2 + 8) = (ulong)puVar6 & 0xfffffffffffffffb;
    }
    *(ulong **)(param_2 + 8) = puVar6;
    return;
  }
  uVar7 = 0x1f02;
  cVar1 = (**(code **)(*param_1 + 0x48))();
  if (cVar1 == '\0') {
    if (*(char *)(param_1[0x1a] + 0xede) == '\0') {
      uVar7 = 0xe;
      local_8 = FUN_0097c854(param_1[0x1b] + 0xc0,param_1[0x18],param_4,param_5);
      goto LAB_009815fc;
    }
    uVar7 = 0xe;
  }
  local_8 = FUN_0097c868(param_1[0x1b] + 0xc0,param_1[0x18],param_4,param_5);
LAB_009815fc:
  if (*(char *)(param_1[0x1a] + 0xede) != '\0') {
    uVar7 = 0x28;
    uVar11 = *(uint *)((local_8 & 0xfffffffffffffff8) + 0x14);
    if (((uVar11 < 0x1000000) && (uVar7 = 0x27, uVar11 < 0x10000)) && (uVar7 = 0x25, 0xff < uVar11))
    {
      uVar7 = 0x26;
    }
  }
  local_10 = (undefined8 *)CONCAT44((uint)param_3,2);
  local_10 = (undefined8 *)CONCAT26(uVar7,(undefined6)local_10);
  FUN_0097e44c(param_2 + 8,param_1 + 0xb,&local_10);
  return;
}

