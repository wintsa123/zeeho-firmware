// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006292d0
// address: 0x6292d0
// body: available
// range: 0x6292d0-0x629513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_006292d0(long *param_1,uint *param_2,ulong *param_3,void *param_4)

{
  ulong *puVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  ulong *puVar11;
  ulong *local_8;
  
  uVar2 = *param_2;
  puVar10 = param_2 + 2;
  if ((uVar2 & 1) != 0) {
    uVar7 = 0xff;
    puVar8 = puVar10;
LAB_00629308:
    uVar6 = *param_3;
    iVar9 = 1;
    puVar11 = (ulong *)0x0;
    uVar3 = ((uint)(uVar6 >> 9) ^ (uint)(uVar6 >> 4)) + (uint)param_3[1];
    do {
      uVar3 = uVar7 & uVar3;
      puVar1 = (ulong *)(puVar8 + (ulong)uVar3 * 0x26);
      if ((uVar6 == *(ulong *)(puVar8 + (ulong)uVar3 * 0x26)) &&
         ((uint)param_3[1] == (uint)puVar1[1])) {
        lVar5 = 0x9800;
        if ((uVar2 & 1) == 0) {
          puVar10 = *(uint **)(param_2 + 2);
          lVar5 = (ulong)param_2[4] * 0x98;
        }
        *param_1 = (long)puVar1;
        *(undefined1 *)(param_1 + 2) = 0;
        param_1[1] = (long)puVar10 + lVar5;
        return param_1;
      }
      if (*(ulong *)(puVar8 + (ulong)uVar3 * 0x26) == 0) {
        if ((uint)puVar1[1] == 0xffffffff) {
          uVar6 = (ulong)*param_2;
          if (puVar11 == (ulong *)0x0) {
            puVar11 = puVar1;
          }
          uVar3 = 0x300;
          uVar7 = 0x100;
          iVar9 = (*param_2 >> 1) + 1;
          if ((uVar2 & 1) != 0) goto LAB_00629388;
          uVar7 = param_2[4];
          goto LAB_0062937c;
        }
        if (((uint)puVar1[1] == 0xfffffffe) && (puVar11 == (ulong *)0x0)) {
          puVar11 = puVar1;
        }
      }
      uVar3 = iVar9 + uVar3;
      iVar9 = iVar9 + 1;
    } while( true );
  }
  puVar8 = *(uint **)(param_2 + 2);
  if (param_2[4] != 0) {
    uVar7 = param_2[4] - 1;
    goto LAB_00629308;
  }
  uVar6 = (ulong)*param_2;
  uVar7 = 0;
  puVar11 = (ulong *)0x0;
  iVar9 = (*param_2 >> 1) + 1;
LAB_0062937c:
  uVar3 = uVar7 * 3;
LAB_00629388:
  if ((uint)(iVar9 * 4) < uVar3) {
    if (uVar7 >> 3 < (uVar7 - param_2[1]) - iVar9) goto LAB_006293a4;
  }
  else {
    uVar7 = uVar7 * 2;
  }
  FUN_006290f4(param_2,uVar7);
  FUN_006283d8(param_2,param_3,&local_8);
  uVar6 = (ulong)*param_2;
  puVar11 = local_8;
LAB_006293a4:
  *param_2 = (uint)uVar6 & 1 | ((int)(uVar6 >> 1) + 1) * 2;
  if ((*puVar11 != 0) || ((uint)puVar11[1] != 0xffffffff)) {
    param_2[1] = param_2[1] - 1;
  }
  *puVar11 = *param_3;
  *(uint *)(puVar11 + 1) = (uint)param_3[1];
  pvVar4 = memcpy(puVar11 + 2,param_4,0x80);
  *(undefined4 *)((long)pvVar4 + 0x80) = *(undefined4 *)((long)param_4 + 0x80);
  if ((*param_2 & 1) == 0) {
    puVar10 = *(uint **)(param_2 + 2);
    lVar5 = (ulong)param_2[4] * 0x98;
  }
  else {
    lVar5 = 0x9800;
  }
  *param_1 = (long)puVar11;
  param_1[1] = (long)puVar10 + lVar5;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}

