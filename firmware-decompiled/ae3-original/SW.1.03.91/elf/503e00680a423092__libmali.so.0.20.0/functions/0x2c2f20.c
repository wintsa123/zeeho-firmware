// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xc8c 处的操作。
// rea decompile_all
// name: FUN_002c2f20
// address: 0x2c2f20
// body: available
// range: 0x2c2f20-0x2c34d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c2f20(long param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
                 undefined4 *param_12)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  uint uVar11;
  long lVar12;
  long *plVar13;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff30;
  undefined4 uVar15;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  uint local_10;
  long local_8;
  
  uVar15 = (undefined4)((ulong)in_stack_ffffffffffffff30 >> 0x20);
  uVar14 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  if (param_2 != 0x806f) {
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  local_28 = 0;
  cVar3 = FUN_002cc2c0(param_1,0x14,0x806f,&local_2c,0);
  if (cVar3 == '\0') {
LAB_002c2fcc:
    FUN_002b8d80(param_1,1,0x35);
    return;
  }
  if ((local_2c == 4) || (local_2c == 7)) {
    if (0xd < param_3) {
LAB_002c3118:
      FUN_002b8d80(param_1,2,0x4d);
      return;
    }
  }
  else {
    if (local_2c != 3) goto LAB_002c2fcc;
    if (0xc < param_3) goto LAB_002c3118;
  }
  if (((int)(param_5 | param_6) < 0) || (param_4 < 0)) {
    FUN_002b8d80(param_1,2,0x50);
    return;
  }
  if (param_7 < 0) {
    FUN_002b8d80(param_1,2,0x1e);
    return;
  }
  if (param_8 < 0) {
    FUN_002b8d80(param_1,2,0x1f);
    return;
  }
  if (param_9 < 0) {
    FUN_002b8d80(param_1,2,0x20);
    return;
  }
  lVar12 = (long)local_2c;
  uVar7 = FUN_002ce900(param_1);
  lVar12 = *(long *)(param_1 + (lVar12 * 0x61 + (uVar7 & 0xffffffff)) * 8 + 0x5630);
  iVar4 = FUN_002d3ce0(lVar12);
  if (iVar4 != 0) {
    FUN_002d1420(param_1,iVar4);
    return;
  }
  if (((((int)(uint)*(byte *)(lVar12 + 0x5a0) <= (int)param_3) ||
       (uVar11 = param_3 * *(byte *)(lVar12 + 0x5a1),
       (uint)*(byte *)(lVar12 + 0x5a0) * (uint)*(ushort *)(lVar12 + 0x5a2) *
       (uint)*(byte *)(lVar12 + 0x5a1) <= uVar11)) ||
      (plVar13 = *(long **)(*(long *)(lVar12 + 0x5b0) + (ulong)uVar11 * 8), plVar13 == (long *)0x0))
     || (*plVar13 == 0)) {
    FUN_002b8d80(param_1,3,0x8a);
    uVar10 = 0;
    goto LAB_002c30f0;
  }
  local_20 = 0;
  local_10 = *(uint *)(plVar13 + 2);
  local_8 = plVar13[3];
  if (local_10 < 0x8d) {
    uVar5 = *(uint *)(&DAT_013b73ac + (ulong)local_10 * 0x10) >> 0x15 & 1;
  }
  else {
    uVar5 = FUN_00394a60(&local_8);
    uVar5 = uVar5 & 0xff;
  }
  uVar5 = FUN_002bfb20(param_10,param_11,uVar5,*(undefined4 *)(param_1 + 0x10),&local_20);
  if (uVar5 == 0) {
    FUN_002cc560(param_1,local_20);
    uVar10 = 0;
    goto LAB_002c30f0;
  }
  iVar4 = FUN_002be520((int)plVar13[2],plVar13[3],*(undefined4 *)(param_1 + 0x10),param_10,param_11,
                       0);
  if ((iVar4 != 0) && (cVar3 = FUN_002cce80(lVar12,plVar13,param_10,param_11), cVar3 == '\0')) {
    FUN_002cc560(param_1,iVar4);
    uVar10 = 0;
    goto LAB_002c30f0;
  }
  if (local_2c == 3) {
    if (((*(uint *)(plVar13 + 4) < (uint)(param_4 + param_7)) ||
        ((uint)*(ushort *)((long)plVar13 + 0x24) < param_5 + param_8)) ||
       ((uint)*(ushort *)((long)plVar13 + 0x26) < param_6 + param_9)) goto LAB_002c33b8;
  }
  else {
    uVar1 = *(uint *)(plVar13 + 4);
    uVar2 = *(ushort *)((long)plVar13 + 0x24);
    if (local_2c == 4) {
      uVar6 = FUN_002d1f00(lVar12,param_3,param_3);
    }
    else {
      iVar4 = FUN_002d1f00(lVar12,param_3,param_3);
      uVar6 = iVar4 * 6;
    }
    if (((uVar1 < (uint)(param_4 + param_7)) || ((uint)uVar2 < param_5 + param_8)) ||
       (uVar6 < param_6 + param_9)) {
LAB_002c33b8:
      FUN_002b8d80(param_1,2,0x50);
      uVar10 = 0;
      goto LAB_002c30f0;
    }
  }
  *(undefined1 *)(param_1 + 0xc8c) = 1;
  if (0 < param_8 && param_9 != 0) {
    if (0 < param_7) {
      local_18 = param_12;
      cVar3 = FUN_0025fb20(param_1,uVar5,param_7,param_8,param_9,&local_20,&local_28);
      if (cVar3 != '\0') {
        if (CONCAT44(uStack_1c,local_20) == 0) goto LAB_002c3444;
        uVar9 = 1;
        param_12 = &local_20;
        goto LAB_002c3284;
      }
    }
  }
  else {
LAB_002c3444:
    if (0 < param_7) {
      uVar9 = 2;
      if (param_12 == (undefined4 *)0x0) {
        uVar10 = 0;
        goto LAB_002c30f0;
      }
LAB_002c3284:
      uVar7 = (ulong)uVar5;
      if ((0 < param_8) && (0 < param_9)) {
        if ((local_2c == 7) || (local_2c == 4)) {
          uVar11 = 0;
          if ((&DAT_013b73a0)[uVar7 * 4] != 0) {
            uVar11 = (&DAT_013b73a0)[uVar7 * 4] & 0x3fffff | 0x1000000;
          }
          cVar3 = FUN_002d9ca0(param_1,lVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,uVar7,uVar11,param_12,CONCAT44(uVar15,uVar9),local_28);
        }
        else {
          uVar5 = 0;
          if ((&DAT_013b73a0)[uVar7 * 4] != 0) {
            uVar5 = (&DAT_013b73a0)[uVar7 * 4] & 0x3fffff | 0x1000000;
          }
          lVar8 = FUN_002d8bc0(param_1,lVar12,uVar11,*plVar13,param_4,param_5,param_6,param_7,
                               param_8,CONCAT44(uVar14,param_9),plVar13[6],uVar7,uVar5,param_12,
                               uVar9,local_28);
          if (lVar8 == 0) goto LAB_002c3340;
          FUN_00209f98();
          cVar3 = FUN_002d11e0(lVar12,uVar11);
        }
        if (cVar3 != '\0') {
          FUN_002d2b60(lVar12,0);
          uVar10 = 1;
          goto LAB_002c30f0;
        }
      }
    }
  }
LAB_002c3340:
  uVar10 = 0;
LAB_002c30f0:
  FUN_002d1460(lVar12,uVar10);
  return;
}

