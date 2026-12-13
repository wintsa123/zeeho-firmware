// 功能：功能未能确认；检查 local_8 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b37250
// address: 0xb37250
// body: available
// range: 0xb37250-0xb37527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b37250(long *param_1,long *param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  ushort uVar2;
  void *__s;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  code *pcVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  size_t __size;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  void *local_18;
  ulong local_10;
  uint local_8;
  
  lVar4 = param_2[2];
  *(int *)(param_1 + 2) = (int)lVar4;
  *param_1 = 0;
  uVar8 = (int)lVar4 + 0x3fU >> 6;
  param_1[1] = 0;
  __size = (ulong)uVar8 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  *param_1 = (long)__s;
  param_1[1] = (ulong)uVar8;
  if (uVar8 != 0) {
    memset(__s,0,__size);
  }
  if (param_4 == 0) {
    plVar10 = (long *)param_2[0x1f];
    for (plVar9 = (long *)param_2[0x1e]; plVar9 != plVar10; plVar9 = plVar9 + 1) {
      puVar3 = *(undefined8 **)*plVar9;
      if (*(char *)((long)puVar3 + 0x1b) != '\0') {
        pcVar6 = (code *)((undefined8 *)*plVar9)[5];
        if (pcVar6 == (code *)0x0) {
          auVar12._8_2_ = *(undefined2 *)((long)puVar3 + 0x14);
          auVar12._0_8_ = *puVar3;
          auVar12._10_6_ = 0;
        }
        else {
          auVar12 = (*pcVar6)(param_3);
        }
        uVar7 = 0;
        if (auVar12._8_8_ != 0) {
          do {
            uVar2 = *(ushort *)(auVar12._0_8_ + uVar7 * 2);
            uVar7 = (ulong)((int)uVar7 + 1);
            uVar5 = (ulong)(uVar2 >> 6);
            *(ulong *)(*param_1 + uVar5 * 8) =
                 *(ulong *)(*param_1 + uVar5 * 8) | 1L << (uVar2 & 0x3f);
          } while (uVar7 != auVar12._8_8_);
        }
      }
    }
  }
  else {
    puVar3 = (undefined8 *)FUN_00b37020(param_2,param_4);
    if (puVar3 != (undefined8 *)0x0) {
      if ((code *)puVar3[5] == (code *)0x0) {
        auVar11._8_2_ = *(undefined2 *)((long)*puVar3 + 0x14);
        auVar11._0_8_ = *(undefined8 *)*puVar3;
        auVar11._10_6_ = 0;
      }
      else {
        auVar11 = (*(code *)puVar3[5])(param_3);
      }
      uVar7 = 0;
      if (auVar11._8_8_ != 0) {
        do {
          uVar2 = *(ushort *)(auVar11._0_8_ + uVar7 * 2);
          uVar7 = (ulong)((int)uVar7 + 1);
          uVar5 = (ulong)(uVar2 >> 6);
          *(ulong *)(*param_1 + uVar5 * 8) = *(ulong *)(*param_1 + uVar5 * 8) | 1L << (uVar2 & 0x3f)
          ;
        } while (uVar7 != auVar11._8_8_);
      }
    }
  }
  (**(code **)(*param_2 + 0x40))(&local_18,param_2,param_3);
  if (local_8 + 0x3f >> 6 == 0) {
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    uVar7 = 0;
    do {
      *(ulong *)((long)local_18 + uVar7 * 8) = ~*(ulong *)((long)local_18 + uVar7 * 8);
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar1;
      uVar8 = local_8 + 0x3f >> 6;
    } while (uVar1 < uVar8);
    uVar7 = (ulong)uVar8;
  }
  if ((uVar7 < local_10) && (local_10 - uVar7 != 0)) {
    memset((void *)((long)local_18 + uVar7 * 8),0,(local_10 - uVar7) * 8);
  }
  if ((local_8 & 0x3f) != 0) {
    *(ulong *)((long)local_18 + (ulong)(uVar8 - 1) * 8) =
         *(ulong *)((long)local_18 + (ulong)(uVar8 - 1) * 8) &
         (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
  }
  uVar8 = local_8 + 0x3f >> 6;
  uVar1 = (int)param_1[2] + 0x3fU >> 6;
  if (uVar1 < uVar8) {
    uVar8 = uVar1;
  }
  if (uVar8 != 0) {
    lVar4 = 0;
    do {
      *(ulong *)(*param_1 + lVar4) =
           *(ulong *)(*param_1 + lVar4) & *(ulong *)((long)local_18 + lVar4);
      lVar4 = lVar4 + 8;
    } while (lVar4 != ((ulong)(uVar8 - 1) + 1) * 8);
  }
  for (; uVar1 != uVar8; uVar8 = uVar8 + 1) {
    *(undefined8 *)(*param_1 + (ulong)uVar8 * 8) = 0;
  }
  free(local_18);
  return param_1;
}

