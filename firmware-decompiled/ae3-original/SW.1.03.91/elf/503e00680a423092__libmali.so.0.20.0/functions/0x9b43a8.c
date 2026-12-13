// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x2c 处的操作。
// rea decompile_all
// name: FUN_009b43a8
// address: 0x9b43a8
// body: available
// range: 0x9b43a8-0x9b484b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_009b43a8(long param_1,long param_2,long param_3,long *param_4,undefined8 param_5,
                 undefined8 param_6,undefined1 param_7)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  size_t __size;
  ulong uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  void *__s;
  ulong uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  code *pcVar13;
  long lVar14;
  long *plVar15;
  byte bVar16;
  uint uVar17;
  long lVar18;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  int local_88;
  undefined4 local_84;
  undefined4 local_80 [32];
  
  if (param_3 == 0) {
    return 0;
  }
  if (*(void **)(param_1 + 0x18) == *(void **)(param_1 + 0x20)) {
LAB_009b442c:
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x28);
    if ((uVar3 <= (uint)((*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x30)) * 4)) ||
       (uVar3 < 0x21)) {
      memset(*(void **)(param_1 + 0x20),-1,(ulong)uVar3 << 3);
      goto LAB_009b442c;
    }
    FUN_00ffdc60(param_1 + 0x18);
  }
  plVar15 = *(long **)(param_2 + 0x28);
  *(long **)(param_1 + 0x88) = plVar15;
  *(undefined1 *)(param_1 + 0x78) = param_7;
  *(long *)(param_1 + 0x80) = param_3;
  *(long **)(param_1 + 0x90) = param_4;
  *(undefined8 *)(param_1 + 0x98) = param_5;
  *(undefined8 *)(param_1 + 0xa0) = param_6;
  if (((((uint)**(undefined8 **)(*plVar15 + 0x160) >> 2 & 1) == 0) ||
      (*(code **)(*param_4 + 0x148) == (code *)&LAB_005bb2bc)) ||
     (cVar5 = (**(code **)(*param_4 + 0x148))(param_4,param_2), cVar5 == '\0')) {
    *(undefined1 *)(param_1 + 0x7b) = 0;
    **(ulong **)(*plVar15 + 0x160) = **(ulong **)(*plVar15 + 0x160) & 0xfffffffffffffffb;
    lVar18 = *(long *)(param_2 + 0x148);
    if (lVar18 != param_2 + 0x140) goto LAB_009b4488;
  }
  else {
    *(undefined1 *)(param_1 + 0x7b) = 1;
    lVar18 = *(long *)(param_2 + 0x148);
    if (lVar18 != param_2 + 0x140) {
LAB_009b4488:
      bVar16 = 0;
      do {
        while( true ) {
          local_88 = 0;
          local_84 = 4;
          local_a0 = 0;
          local_98 = 0;
          pcVar13 = *(code **)(**(long **)(param_1 + 0x80) + 0xe8);
          local_90 = local_80;
          if (pcVar13 != (code *)&LAB_00661620) break;
LAB_009b44b0:
          lVar18 = *(long *)(lVar18 + 8);
          if (param_2 + 0x140 == lVar18) goto LAB_009b4548;
        }
        cVar5 = (*pcVar13)(*(long **)(param_1 + 0x80),lVar18,&local_a0,&local_98,&local_90,1);
        if (cVar5 == '\0') {
          bVar6 = FUN_00a278fc(lVar18,local_a0,local_98,local_88 != 0);
          bVar16 = bVar6 | bVar16;
        }
        if (local_90 == local_80) goto LAB_009b44b0;
        free(local_90);
        lVar18 = *(long *)(lVar18 + 8);
      } while (param_2 + 0x140 != lVar18);
      goto LAB_009b4548;
    }
  }
  bVar16 = 0;
LAB_009b4548:
  FUN_009aa788(&local_90,param_2);
  operator_delete(*(void **)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x58) = local_80[0];
  *(undefined4 **)(param_1 + 0x48) = local_90;
  *(int *)(param_1 + 0x50) = local_88;
  *(undefined4 *)(param_1 + 0x54) = local_84;
  local_90 = (undefined4 *)0x0;
  local_88 = 0;
  local_84 = 0;
  local_80[0] = 0;
  operator_delete((void *)0x0);
  do {
    bVar6 = FUN_009b35f0(param_1,param_2);
    if (bVar6 < *(byte *)(param_1 + 0x78)) {
      if (*(char *)(param_1 + 0x7a) == '\0') {
        lVar18 = *(long *)(param_2 + 0x48);
        goto joined_r0x009b45bc;
      }
      bVar7 = 0;
LAB_009b473c:
      lVar18 = *(long *)(param_2 + 0x148);
      bVar6 = 0;
      while (param_2 + 0x140 != lVar18) {
        lVar18 = *(long *)(lVar18 + 8);
        bVar8 = FUN_009b0a44(param_1);
        bVar6 = bVar6 | bVar8;
      }
      bVar7 = bVar6 | bVar7;
    }
    else {
      bVar7 = FUN_009aeef8(param_1,param_2);
      bVar7 = bVar7 | bVar6;
      if (*(char *)(param_1 + 0x7a) != '\0') goto LAB_009b473c;
    }
    bVar16 = bVar7 | bVar16;
  } while (bVar7 != 0);
  lVar18 = *(long *)(param_2 + 0x48);
joined_r0x009b45bc:
  if (lVar18 == 0) {
    return bVar16;
  }
  uVar17 = (int)(*(long *)(lVar18 + 0x10) - *(long *)(lVar18 + 8) >> 3) * -0x55555555;
  uVar3 = uVar17 + 0x3f >> 6;
  __size = (ulong)uVar3 << 3;
  __s = malloc(__size);
  if (__s == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  if (uVar3 != 0) {
    memset(__s,0,__size);
  }
  lVar14 = *(long *)(param_2 + 0x148);
  do {
    if (param_2 + 0x140 == lVar14) {
      lVar14 = 0;
      uVar10 = 0;
      if (uVar17 != 0) {
        do {
          uVar4 = uVar10 >> 6;
          uVar9 = (uint)uVar10;
          uVar3 = uVar9 + 1;
          uVar10 = (ulong)uVar3;
          if ((1L << (uVar9 & 0x3f) & *(ulong *)((long)__s + uVar4 * 8)) == 0) {
            bVar16 = 1;
            *(undefined8 *)(*(long *)(lVar18 + 8) + lVar14 + 8) =
                 *(undefined8 *)(*(long *)(lVar18 + 8) + lVar14);
          }
          lVar14 = lVar14 + 0x18;
        } while (uVar17 != uVar3);
      }
      free(__s);
      return bVar16;
    }
    for (puVar11 = *(undefined8 **)(lVar14 + 0x20); (undefined8 *)(lVar14 + 0x18) != puVar11;
        puVar11 = (undefined8 *)puVar11[1]) {
      pcVar12 = (char *)puVar11[5];
      pcVar2 = pcVar12 + (ulong)*(uint *)(puVar11 + 6) * 0x20;
      for (; pcVar12 != pcVar2; pcVar12 = pcVar12 + 0x20) {
        while (*pcVar12 == '\b') {
          puVar1 = (uint *)(pcVar12 + 0x10);
          pcVar12 = pcVar12 + 0x20;
          uVar3 = *puVar1 >> 6;
          *(ulong *)((long)__s + (ulong)uVar3 * 8) =
               *(ulong *)((long)__s + (ulong)uVar3 * 8) | 1L << (*puVar1 & 0x3f);
          if (pcVar2 == pcVar12) goto LAB_009b467c;
        }
      }
LAB_009b467c:
      if (((uint)*puVar11 >> 2 & 1) == 0) {
        while ((*(ushort *)((long)puVar11 + 0x36) >> 3 & 1) != 0) {
          puVar11 = (undefined8 *)puVar11[1];
        }
      }
    }
    lVar14 = *(long *)(lVar14 + 8);
  } while( true );
}

