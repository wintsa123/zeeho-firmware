// 功能：功能未能确认；可见将 param_3 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_0039f560
// address: 0x39f560
// body: available
// range: 0x39f560-0x39f8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039f560(long param_1,uint *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_30;
  undefined4 local_2c;
  int local_20;
  short local_1c;
  undefined8 local_10;
  undefined4 local_8;
  
  cVar3 = FUN_003a2560(param_1,&local_20,&local_30);
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 2;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  bVar1 = *(byte *)(param_1 + 0xbd) & 3;
  if (bVar1 == 2) {
    uVar5 = 0x40;
    if (((*(int *)(param_1 + 0xac) != 1) && (uVar5 = 0, (*(byte *)(param_1 + 0xbd) >> 2 & 1) == 0))
       && (uVar5 = 0x40, cVar3 == '\0')) {
      uVar5 = 0x20;
    }
  }
  else if (bVar1 == 3) {
    uVar5 = 0x30;
  }
  else {
    uVar5 = 0x10;
    if (bVar1 != 1) {
      uVar5 = 0x20;
    }
  }
  *param_2 = uVar5 | 2;
  if ((*(byte *)(param_1 + 0xbd) >> 4 & 1) == 0) {
    iVar6 = FUN_00397940(param_1 + 0x70);
    *param_2 = *param_2 & 0x3ff | iVar6 << 10;
  }
  else {
    *param_2 = uVar5 | 0x17c39802;
  }
  if (bVar1 < 2) {
    param_2[1] = local_20 - 1;
  }
  else {
    *(short *)((long)param_2 + 6) = local_1c + -1;
    *(short *)(param_2 + 1) = (short)local_20 + -1;
  }
  puVar9 = (undefined4 *)(param_1 + 0x78);
  iVar6 = 1;
  uVar5 = FUN_003a2840(*puVar9);
  iVar8 = 0;
  while (iVar8 != 3) {
    if (iVar8 == 1) {
      *(ushort *)(param_2 + 2) = (ushort)((uVar5 & 7) << 3) | (ushort)param_2[2] & 0xffc7;
      iVar8 = iVar6;
    }
    else {
      uVar4 = (ushort)uVar5 & 7 | (ushort)param_2[2] & 0xfff8;
      *(ushort *)(param_2 + 2) = uVar4;
      iVar8 = iVar6;
      if (iVar6 == 4) goto LAB_0039f69c;
    }
    while( true ) {
      puVar9 = puVar9 + 1;
      iVar6 = iVar8 + 1;
      uVar5 = FUN_003a2840(*puVar9);
      if (iVar8 != 2) break;
      *(ushort *)(param_2 + 2) = (ushort)((uVar5 & 7) << 6) | (ushort)param_2[2] & 0xfe3f;
      iVar8 = iVar6;
    }
  }
  uVar4 = (ushort)((uVar5 & 7) << 9) | (ushort)param_2[2] & 0xf1ff;
  *(ushort *)(param_2 + 2) = uVar4;
LAB_0039f69c:
  uVar7 = 0x2000;
  uVar5 = ((uint)(*(ulong *)(param_1 + 0x70) >> 0x17) & 0xf) - 1;
  if (uVar5 < 0xc) {
    uVar7 = (ushort)((*(uint *)(&DAT_011a4d40 + (ulong)uVar5 * 4) & 0xf) << 0xc);
  }
  *(ushort *)(param_2 + 2) = uVar7 | uVar4 & 0xfff;
  *(byte *)((long)param_2 + 0xb) = *(byte *)((long)param_2 + 0xb) & 0xe0;
  *(byte *)((long)param_2 + 10) =
       *(byte *)((long)param_2 + 10) & 0xe0 | (byte)(*(ushort *)(param_1 + 0xba) + 0xff >> 8) & 0x1f
  ;
  uVar4 = *(ushort *)(param_1 + 0xb8) & 0x1fff;
  *(ushort *)(param_2 + 3) = (ushort)param_2[3] & 0xe000 | uVar4;
  uVar7 = *(ushort *)(param_1 + 0xba);
  *(undefined8 *)(param_2 + 4) = param_3;
  *(ushort *)((long)param_2 + 0xe) = *(ushort *)((long)param_2 + 0xe) & 0xe000 | uVar7 & 0x1fff;
  if (bVar1 == 2) {
    if ((*(byte *)(param_1 + 0xbd) >> 2 & 1) == 0) {
      uVar7 = 0;
      if (((*(byte *)(param_1 + 0xbd) >> 3 & 1) != 0) &&
         (uVar5 = *(int *)(param_1 + 0x90) - 4, uVar5 < 0xd)) {
        uVar7 = (ushort)((*(uint *)(&DAT_011a4d00 + (ulong)uVar5 * 4) & 7) << 0xd);
      }
      *(ushort *)(param_2 + 3) = uVar7 | uVar4;
    }
  }
  else if (bVar1 == 3) {
    *(short *)(param_2 + 7) = (short)*(undefined4 *)(param_1 + 0x90) + -1;
    return;
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    if (cVar3 == '\0') {
      uVar2 = *(undefined4 *)(param_1 + 0xb4);
      *(undefined2 *)((long)param_2 + 0x1a) = 0;
      *(short *)(param_2 + 6) = (short)uVar2 + -1;
      return;
    }
    *(short *)(param_2 + 6) = (short)local_30;
    *(short *)((long)param_2 + 0x1a) = (short)local_2c;
    *(short *)(param_2 + 7) = (short)*(undefined4 *)(param_1 + 0x88) + -1;
    *(short *)((long)param_2 + 0x1e) = (short)*(undefined4 *)(param_1 + 0x8c) + -1;
    return;
  }
  local_10 = *(undefined8 *)(param_1 + 0x94);
  local_8 = *(undefined4 *)(param_1 + 0x9c);
  if (cVar3 != '\0') {
    FUN_00390500(&local_30,&local_10);
  }
  *(short *)(param_2 + 6) = (short)local_10;
  *(short *)((long)param_2 + 0x1a) = (short)((ulong)local_10 >> 0x20);
  *(short *)(param_2 + 7) = (short)*(undefined4 *)(param_1 + 0xa0) + -1;
  *(short *)((long)param_2 + 0x1e) = (short)*(undefined4 *)(param_1 + 0xa4) + -1;
  return;
}

