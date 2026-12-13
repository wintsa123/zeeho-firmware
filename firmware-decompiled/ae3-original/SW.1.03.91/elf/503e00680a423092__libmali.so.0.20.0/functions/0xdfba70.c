// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00dfba70
// address: 0xdfba70
// body: available
// range: 0xdfba70-0xdfbef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00dfba70(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  void *__dest;
  short sVar2;
  ushort uVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  size_t sVar13;
  uint uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  FUN_00df63ac(param_2,param_1[5],param_1[4]);
  plVar12 = (long *)*param_2;
  puVar15 = (undefined8 *)*plVar12;
  if (*(short *)(puVar15 + 3) == 0) {
    lVar11 = plVar12[1];
    sVar2 = *(short *)(lVar11 + 0x18);
    while (sVar2 == 0) {
      uVar8 = FUN_00ec4f80(*param_1);
      lVar16 = puVar15[4];
      lVar11 = *(long *)(lVar11 + 0x20) + 0x18;
      iVar6 = FUN_00fd9610(lVar16 + 0x18,lVar11);
      lVar16 = lVar16 + 0x18;
      if (iVar6 < 1) {
        lVar16 = lVar11;
      }
      uVar8 = FUN_00e954ac(uVar8,lVar16);
      puVar15 = (undefined8 *)*param_2;
      uVar8 = FUN_00de9978(param_1,uVar8);
      *puVar15 = uVar8;
      uVar10 = *(uint *)(param_2 + 1);
      plVar12 = (long *)*param_2;
      sVar13 = (long)plVar12 + ((ulong)uVar10 * 8 - (long)(plVar12 + 2));
      if ((long)sVar13 >> 3 != 0) {
        memmove(plVar12 + 1,plVar12 + 2,sVar13);
        plVar12 = (long *)*param_2;
        uVar10 = *(uint *)(param_2 + 1);
      }
      *(uint *)(param_2 + 1) = uVar10 - 1;
      if (uVar10 - 1 == 1) {
        return (undefined8 *)*plVar12;
      }
      lVar11 = plVar12[1];
      puVar15 = (undefined8 *)*plVar12;
      sVar2 = *(short *)(lVar11 + 0x18);
    }
    lVar11 = puVar15[4];
    cVar4 = FUN_00846f50(lVar11 + 0x18);
    if (cVar4 == '\0') {
      cVar4 = FUN_00c57cb8(lVar11 + 0x18);
      if (cVar4 != '\0') {
        return puVar15;
      }
      uVar7 = 1;
    }
    else {
      FUN_00be44b0(param_2,plVar12);
      uVar7 = 0;
    }
    uVar10 = *(uint *)(param_2 + 1);
    if (uVar10 == 1) goto LAB_00dfbd0c;
  }
  else {
    uVar10 = *(uint *)(param_2 + 1);
    uVar7 = 0;
  }
  if ((uint)uVar7 < uVar10) {
    lVar11 = *param_2;
    lVar16 = *(long *)(lVar11 + uVar7 * 8);
    uVar3 = *(ushort *)(lVar16 + 0x18);
    while (uVar3 < 9) {
      uVar14 = (int)uVar7 + 1;
      uVar7 = (ulong)uVar14;
      if (uVar14 == uVar10) goto LAB_00dfbabc;
      lVar16 = *(long *)(lVar11 + (ulong)uVar14 * 8);
      uVar3 = *(ushort *)(lVar16 + 0x18);
    }
    if (uVar3 == 9) {
      do {
        FUN_00be44b0(param_2,lVar11 + uVar7 * 8);
        FUN_00be3d2c(param_2,*(long *)(lVar16 + 0x20),
                     *(long *)(lVar16 + 0x20) + *(long *)(lVar16 + 0x28) * 8);
        lVar11 = *param_2;
        lVar16 = *(long *)(lVar11 + uVar7 * 8);
      } while (*(short *)(lVar16 + 0x18) == 9);
      puVar15 = (undefined8 *)FUN_00dfbef8(param_1,param_2);
      return puVar15;
    }
  }
LAB_00dfbabc:
  uVar14 = uVar10 - 1;
  if (uVar14 != 0) {
    uVar10 = 0;
    do {
      while( true ) {
        lVar11 = *param_2;
        uVar1 = uVar10 + 1;
        lVar16 = (ulong)uVar10 * 8;
        if (*(long *)(lVar11 + (ulong)uVar10 * 8) != *(long *)(lVar11 + (ulong)uVar1 * 8)) break;
LAB_00dfbad0:
        pvVar9 = (void *)(lVar11 + lVar16 + 0x10);
        __dest = (void *)(lVar11 + lVar16 + 8);
        sVar13 = (lVar11 + (ulong)*(uint *)(param_2 + 1) * 8) - (long)pvVar9;
        if ((long)sVar13 >> 3 != 0) {
          memmove(__dest,pvVar9,sVar13);
          lVar11 = *param_2;
        }
        *(int *)(param_2 + 1) = (int)((long)((long)__dest + (sVar13 - lVar11)) >> 3);
LAB_00dfbb08:
        uVar14 = uVar14 - 1;
        if (uVar14 == uVar10) goto LAB_00dfbb70;
      }
      cVar4 = FUN_00dfb948(param_1,0x27);
      if (cVar4 != '\0') {
        lVar11 = *param_2;
        goto LAB_00dfbad0;
      }
      cVar4 = FUN_00dfb948(param_1,0x29,*(undefined8 *)(*param_2 + (ulong)uVar10 * 8),
                           *(undefined8 *)(*param_2 + (ulong)uVar1 * 8));
      if (cVar4 != '\0') {
        FUN_00de5628(param_2,*param_2 + lVar16,*param_2 + lVar16 + 8);
        goto LAB_00dfbb08;
      }
      uVar10 = uVar1;
    } while (uVar14 != uVar1);
LAB_00dfbb70:
    uVar10 = *(uint *)(param_2 + 1);
  }
  if (uVar10 != 1) {
    local_90 = auStack_80;
    local_88 = 0;
    local_84 = 0x20;
    FUN_00fec53c(&local_90,9);
    lVar11 = param_2[1];
    if ((int)lVar11 != 0) {
      lVar16 = 0;
      do {
        puVar15 = (undefined8 *)(*param_2 + lVar16);
        lVar16 = lVar16 + 8;
        FUN_00fec494(&local_90,*puVar15);
      } while (lVar16 != ((ulong)((int)lVar11 - 1) + 1) * 8);
    }
    puVar15 = (undefined8 *)FUN_00fed10c(param_1 + 0x53,&local_90);
    if (puVar15 == (undefined8 *)0x0) {
      puVar15 = param_1 + 0x59;
      pvVar9 = (void *)FUN_005c90c4(puVar15,(ulong)*(uint *)(param_2 + 1) << 3,8);
      if ((ulong)*(uint *)(param_2 + 1) != 0) {
        memmove(pvVar9,(void *)*param_2,(ulong)*(uint *)(param_2 + 1) << 3);
      }
      auVar17 = FUN_00feca10(&local_90,puVar15);
      uVar10 = *(uint *)(param_2 + 1);
      puVar15 = (undefined8 *)FUN_00de9784(0x30,puVar15);
      uVar5 = FUN_00de145c(pvVar9,(ulong)uVar10);
      *puVar15 = 0;
      *(undefined2 *)((long)puVar15 + 0x1a) = uVar5;
      *(undefined2 *)(puVar15 + 3) = 9;
      puVar15[1] = auVar17._0_8_;
      *(undefined2 *)((long)puVar15 + 0x1c) = 6;
      puVar15[2] = auVar17._8_8_;
      puVar15[4] = pvVar9;
      puVar15[5] = (ulong)uVar10;
      FUN_00fecf2c(param_1 + 0x53,puVar15,0);
      FUN_00df3a94(param_1,puVar15);
    }
    if (local_90 != auStack_80) {
      free(local_90);
    }
    return puVar15;
  }
LAB_00dfbd0c:
  return *(undefined8 **)*param_2;
}

