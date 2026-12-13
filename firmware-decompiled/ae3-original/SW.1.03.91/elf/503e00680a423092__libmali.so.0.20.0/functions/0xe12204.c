// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e12204
// address: 0xe12204
// body: available
// range: 0xe12204-0xe124e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e12204(long *param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                   undefined1 param_6)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long local_58;
  long local_50;
  undefined1 local_48;
  void *local_40;
  void *local_38;
  
  if ((*(byte *)(param_4 + 0x17) >> 6 & 1) == 0) {
    puVar4 = (undefined8 *)(param_4 + ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18);
    lVar8 = puVar4[3];
  }
  else {
    puVar4 = *(undefined8 **)(param_4 + -8);
    lVar8 = puVar4[3];
  }
  if (param_5 == lVar8) {
    lVar8 = *(long *)(param_2 + 0x30);
    *param_1 = lVar8;
    param_1[1] = lVar8;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = (long)(param_1 + 7);
    param_1[4] = (long)(param_1 + 7);
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
    return param_1;
  }
  uVar5 = FUN_00e121d8(param_2,*puVar4,param_3);
  bVar1 = *(byte *)(param_4 + 0x17) & 0x40;
  if (bVar1 == 0) {
    lVar8 = param_4 + ((ulong)*(uint *)(param_4 + 0x14) & 0xfffffff) * -0x18;
  }
  else {
    lVar8 = *(long *)(param_4 + -8);
  }
  if (param_5 != *(long *)(lVar8 + 0x18)) {
    uVar6 = (ulong)*(uint *)(param_4 + 0x14) & 0xfffffff;
    uVar13 = (ulong)((int)(uVar6 >> 1) - 1);
    if (uVar13 != 0) {
      lVar8 = param_4 + uVar6 * -0x18;
      if (bVar1 == 0) {
        uVar12 = 3;
        uVar6 = 1;
        iVar10 = 0;
        lVar9 = 0;
        do {
          while (iVar10 != -2) {
            if (param_5 != *(long *)(lVar8 + (ulong)uVar12 * 0x18)) goto LAB_00e122d8;
LAB_00e1230c:
            iVar10 = iVar10 + 1;
            uVar12 = uVar12 + 2;
            iVar3 = (int)uVar6;
            if (lVar9 != 0) goto LAB_00e124dc;
            bVar2 = uVar13 == uVar6;
            uVar6 = uVar6 + 1;
            lVar9 = *(long *)(lVar8 + (ulong)(uint)(iVar3 * 2) * 0x18);
            if (bVar2) goto LAB_00e12328;
          }
          if (param_5 == *(long *)(lVar8 + 0x18)) goto LAB_00e1230c;
LAB_00e122d8:
          iVar10 = iVar10 + 1;
          uVar12 = uVar12 + 2;
          bVar2 = uVar13 != uVar6;
          uVar6 = uVar6 + 1;
        } while (bVar2);
      }
      else {
        lVar8 = *(long *)(param_4 + -8);
        uVar12 = 3;
        uVar6 = 1;
        iVar10 = 0;
        lVar9 = 0;
        do {
          if (iVar10 == -2) {
            lVar11 = *(long *)(lVar8 + 0x18);
          }
          else {
            lVar11 = *(long *)(lVar8 + (ulong)uVar12 * 0x18);
          }
          if (param_5 == lVar11) {
            if (lVar9 != 0) goto LAB_00e124dc;
            lVar9 = *(long *)(lVar8 + (ulong)(uint)((int)uVar6 * 2) * 0x18);
          }
          bVar2 = uVar13 != uVar6;
          iVar10 = iVar10 + 1;
          uVar6 = uVar6 + 1;
          uVar12 = uVar12 + 2;
        } while (bVar2);
      }
      goto LAB_00e12328;
    }
  }
LAB_00e124dc:
  lVar9 = 0;
LAB_00e12328:
  uVar7 = FUN_00de9978(param_2,lVar9);
  uVar5 = FUN_00e0711c(param_2,uVar5,uVar7);
  FUN_00e110bc(&local_58,param_2,uVar5,param_3,param_6,0);
  if ((*(short *)(local_58 + 0x18) == 0xb) && (*(short *)(local_50 + 0x18) == 0xb)) {
    lVar8 = *(long *)(param_2 + 0x30);
    *param_1 = lVar8;
    param_1[1] = lVar8;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = (long)(param_1 + 7);
    param_1[4] = (long)(param_1 + 7);
    *(undefined4 *)(param_1 + 5) = 4;
    *(undefined4 *)((long)param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 6) = 0;
  }
  else {
    *param_1 = local_58;
    param_1[1] = local_50;
    *(undefined1 *)(param_1 + 2) = local_48;
    FUN_00ffe140(param_1 + 3,param_1 + 7,4,&local_40);
  }
  if (local_40 == local_38) {
    return param_1;
  }
  free(local_38);
  return param_1;
}

