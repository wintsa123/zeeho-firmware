// 功能：功能未能确认；可见将 param_5 写入 lVar6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_002d68c0
// address: 0x2d68c0
// body: available
// range: 0x2d68c0-0x2d6c2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d68c0(long param_1,undefined8 param_2,int param_3,undefined8 *param_4,undefined4 param_5,
                undefined8 param_6,int param_7,ushort *param_8,undefined4 param_9,
                undefined4 param_10,char param_11)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int local_24;
  undefined4 local_10 [4];
  
  lVar9 = *(long *)(param_1 + 0x18);
  lVar12 = *(long *)(param_1 + 0x20);
  iVar4 = FUN_002d3940(param_1,param_2,(ulong)(param_3 - 1));
  if (iVar4 != 0) {
    return iVar4;
  }
  FUN_002d4840(param_1);
  if (param_3 != 0) {
    lVar13 = 0;
    do {
      uVar8 = (uint)*(byte *)(param_1 + 0x5a0);
      uVar10 = (uint)*(byte *)(param_1 + 0x5a1);
      uVar5 = ((int)param_2 + uVar8 * (int)lVar13) * uVar10;
      if (uVar5 < (uint)*(ushort *)(lVar12 + 0x76) * (uint)*(byte *)(lVar12 + 0x74) *
                  (uint)*(byte *)(lVar12 + 0x75)) {
        lVar6 = *(long *)(*(long *)(lVar12 + 0x78) + (ulong)uVar5 * 8);
        if (*(ushort *)(param_1 + 0x5a2) * uVar8 * uVar10 <= uVar5) {
          if (lVar6 == 0) goto LAB_002d6ba0;
          goto LAB_002d6960;
        }
        lVar11 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar5 * 8);
        if (lVar6 == 0) goto LAB_002d6a20;
        if (lVar11 == 0) goto LAB_002d6960;
      }
      else {
        if (uVar5 < *(ushort *)(param_1 + 0x5a2) * uVar8 * uVar10) {
          lVar11 = *(long *)(*(long *)(param_1 + 0x5b0) + (ulong)uVar5 * 8);
LAB_002d6a20:
          lVar6 = FUN_002cdaa0(lVar12,uVar5,*(undefined8 *)(lVar9 + 0x28));
          if (lVar6 == 0) goto LAB_002d6b30;
          if (lVar11 != 0) goto LAB_002d6974;
        }
        else {
LAB_002d6ba0:
          lVar6 = FUN_002cdaa0(lVar12,uVar5,*(undefined8 *)(lVar9 + 0x28));
          if (lVar6 == 0) goto LAB_002d6b30;
        }
LAB_002d6960:
        lVar11 = FUN_002d1300(param_1,uVar5);
        if (lVar11 == 0) goto LAB_002d6b30;
      }
LAB_002d6974:
      FUN_003937c0(param_4[lVar13],local_10);
      *(undefined4 *)(lVar6 + 0x10) = param_5;
      *(undefined8 *)(lVar6 + 0x18) = param_6;
      puVar1 = param_4 + lVar13;
      lVar13 = lVar13 + 1;
      FUN_002bd340(lVar6,*puVar1);
      *(undefined2 *)(lVar6 + 0x28) = 0;
      *(undefined4 *)(lVar6 + 0x20) = local_10[0];
      *(short *)(lVar6 + 0x24) = (short)local_10[1];
      *(short *)(lVar6 + 0x26) = (short)local_10[2];
      FUN_002bd3e0(lVar6,0);
      FUN_00348da0(*(undefined8 *)(lVar11 + 0x30),2);
    } while (lVar13 != (ulong)(param_3 - 1) + 1);
  }
  *(uint *)(lVar12 + 0x68) = *(uint *)(lVar12 + 0x68) | 0x20000;
  uVar5 = *(uint *)(param_1 + 0x3c);
  *(uint *)(param_1 + 0x3c) = uVar5 | 0x20000;
  if (param_11 == '\0') {
    uVar5 = *(uint *)(lVar12 + 0x68);
    if (param_7 != 0) goto LAB_002d6a8c;
LAB_002d6bec:
    *(uint *)(lVar12 + 0x68) = uVar5 | 0x100;
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x100;
    uVar5 = *(uint *)(lVar12 + 0x68);
  }
  else {
    *(uint *)(param_1 + 0x3c) = uVar5 | 0x20200;
    uVar5 = *(uint *)(lVar12 + 0x68) | 0x200;
    *(uint *)(lVar12 + 0x68) = uVar5;
    if (param_7 == 0) goto LAB_002d6bec;
LAB_002d6a8c:
    if (param_7 == 1) {
      *(uint *)(lVar12 + 0x68) = uVar5 | 0x80;
      *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) | 0x80;
      uVar5 = *(uint *)(lVar12 + 0x68);
    }
  }
  if (param_8 == (ushort *)0x0) {
    *(undefined4 *)(lVar12 + 0xc4) = 0;
    *(uint *)(lVar12 + 0x68) = uVar5 & 0xfffff7ff;
    *(undefined4 *)(lVar12 + 200) = 0;
  }
  else {
    *(uint *)(lVar12 + 0x68) = uVar5 | 0x800;
    *(uint *)(lVar12 + 0xac) = (uint)*param_8;
    *(uint *)(lVar12 + 0xb0) = (uint)param_8[2];
    *(uint *)(lVar12 + 0xb8) = (uint)param_8[4];
    *(uint *)(lVar12 + 0xbc) = (uint)param_8[6];
    *(undefined4 *)(lVar12 + 0xc4) = param_9;
    *(undefined4 *)(lVar12 + 200) = param_10;
  }
  uVar7 = FUN_00393820(*param_4);
  *(uint *)(lVar12 + 0x70) = (uint)(uVar7 >> 0x17) & 0xf;
  cVar3 = FUN_002d31a0(param_1);
  if (cVar3 != '\0') {
    lVar9 = FUN_002d6580(param_1,1,*(undefined1 *)(lVar9 + 0x5628),0,0);
    local_24 = 0;
    if (lVar9 != 0) goto LAB_002d6b38;
  }
LAB_002d6b30:
  local_24 = 2;
LAB_002d6b38:
  lVar9 = *(long *)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x10);
  lVar12 = *(long *)(param_1 + 0x18);
  iVar2 = *(int *)(lVar9 + 0x10);
  *(int *)(lVar9 + 0x10) = *(int *)(lVar9 + 0x10) + 1;
  if (iVar4 == iVar2) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(lVar9 + 0x18));
  if (*(int *)(lVar12 + 0x7368) != 0) {
    FUN_00312080(*(int *)(lVar12 + 0x7368),*(undefined8 *)(lVar12 + 0x28));
    *(undefined4 *)(lVar12 + 0x7368) = 0;
  }
  return local_24;
}

