// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00b73674
// address: 0xb73674
// body: available
// range: 0xb73674-0xb73def inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00b73674(long *param_1,long param_2)

{
  char *__s;
  undefined8 *puVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  long lVar9;
  size_t __n;
  int *piVar10;
  long lVar11;
  undefined1 *puVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined8 *local_10;
  ulong local_8;
  
  puVar7 = (undefined8 *)FUN_00a5a00c(param_2);
  uVar15 = 0;
  plVar13 = (long *)puVar7[2];
  uVar16 = puVar7[5];
  lVar11 = *plVar13;
  if (*(code **)(lVar11 + 0x70) != (code *)&LAB_005bb30c) {
    uVar15 = (**(code **)(lVar11 + 0x70))(plVar13);
    lVar11 = *plVar13;
  }
  lVar17 = 0;
  if (*(code **)(lVar11 + 0x28) != (code *)&LAB_005bb2fc) {
    lVar17 = (**(code **)(lVar11 + 0x28))(plVar13);
  }
  local_10 = (undefined8 *)&DAT_2000000000000001;
  uVar6 = FUN_00a5c364(param_2);
  uVar2 = *(uint *)(param_2 + 0x30);
  if ((uVar2 == 0) || (**(char **)(param_2 + 0x28) != '\0')) {
    uVar4 = *(ushort *)(param_2 + 0x36);
    uVar19 = 0;
  }
  else {
    bVar3 = (*(char **)(param_2 + 0x28))[3];
    uVar19 = 0;
    if (((bVar3 & 1) != 0) && ((bVar3 >> 1 & 1) == 0)) {
      lVar11 = 0x20;
      uVar18 = uVar19;
      while( true ) {
        uVar8 = FUN_00a5c440(param_2,uVar18,&local_10,uVar16);
        uVar19 = uVar18 + 1;
        FUN_00b72de4(param_1,param_2,uVar18,uVar15,uVar6,uVar8,0);
        if (uVar19 == uVar2) break;
        if (((*(char *)(*(long *)(param_2 + 0x28) + lVar11) != '\0') ||
            (bVar3 = *(byte *)(*(long *)(param_2 + 0x28) + lVar11 + 3), (bVar3 & 1) == 0)) ||
           ((bVar3 >> 1 & 1) != 0)) {
          if (uVar19 == 0) goto LAB_00b737dc;
          break;
        }
        uVar18 = uVar19;
        if (uVar19 == 0) {
LAB_00b737c0:
          lVar11 = lVar11 + 0x20;
        }
        else {
          lVar9 = *param_1;
          if (1 < (ulong)(*(long *)(lVar9 + 0x10) - (long)*(undefined2 **)(lVar9 + 0x18))) {
            **(undefined2 **)(lVar9 + 0x18) = 0x202c;
            *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 2;
            goto LAB_00b737c0;
          }
          lVar11 = lVar11 + 0x20;
          FUN_0101f278(lVar9,&DAT_011cf468,2);
        }
      }
      FUN_005debd0(*param_1," = ");
    }
LAB_00b737dc:
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 & 1) != 0) {
    FUN_005debd0(*param_1,"frame-setup ");
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 1 & 1) != 0) {
    FUN_005debd0(*param_1,"frame-destroy ");
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 4 & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_01295650);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 5 & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_01295658);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 6 & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_01295660);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 7 & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_01295668);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 8 & 1) != 0) {
    FUN_005debd0(*param_1,"contract ");
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 9 & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_01295680);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 10 & 1) != 0) {
    FUN_005debd0(*param_1,"reassoc ");
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 0xb & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_01295698);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 0xc & 1) != 0) {
    FUN_005debd0(*param_1,&DAT_012956a0);
    uVar4 = *(ushort *)(param_2 + 0x36);
  }
  if ((uVar4 >> 0xd & 1) != 0) {
    FUN_005debd0(*param_1,"exact ");
  }
  lVar11 = *param_1;
  __s = (char *)(*(long *)(lVar17 + 0x18) +
                (ulong)*(uint *)(*(long *)(lVar17 + 0x10) + (ulong)**(ushort **)(param_2 + 0x18) * 4
                                ));
  if (__s != (char *)0x0) {
    __n = strlen(__s);
    if ((ulong)(*(long *)(lVar11 + 0x10) - (long)*(void **)(lVar11 + 0x18)) < __n) {
      FUN_0101f278(lVar11,__s,__n);
    }
    else if (__n != 0) {
      memcpy(*(void **)(lVar11 + 0x18),__s,__n);
      *(size_t *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + __n;
    }
  }
  bVar5 = false;
  if (uVar19 < uVar2) {
    lVar11 = *param_1;
    puVar12 = *(undefined1 **)(lVar11 + 0x18);
    if (puVar12 < *(undefined1 **)(lVar11 + 0x10)) {
      *(undefined1 **)(lVar11 + 0x18) = puVar12 + 1;
      *puVar12 = 0x20;
    }
    else {
      FUN_0101f140(lVar11,0x20);
    }
    while( true ) {
      uVar8 = FUN_00a5c440(param_2,uVar19,&local_10,uVar16);
      uVar18 = uVar19 + 1;
      FUN_00b72de4(param_1,param_2,uVar19,uVar15,uVar6,uVar8,1);
      if (uVar2 <= uVar18) break;
      lVar11 = *param_1;
      uVar19 = uVar18;
      if ((ulong)(*(long *)(lVar11 + 0x10) - (long)*(undefined2 **)(lVar11 + 0x18)) < 2) {
        FUN_0101f278(lVar11,&DAT_011cf468,2);
      }
      else {
        **(undefined2 **)(lVar11 + 0x18) = 0x202c;
        *(long *)(lVar11 + 0x18) = *(long *)(lVar11 + 0x18) + 2;
      }
    }
    bVar5 = true;
  }
  local_8 = *(ulong *)(param_2 + 0x40);
  if ((local_8 & 0xfffffffffffffff8) != 0) {
    if (((((uint)local_8 & 7) == 1) && (uVar14 = local_8 & 0xfffffffffffffff8, uVar14 != 0)) ||
       ((piVar10 = (int *)FUN_00b73650(param_2 + 0x40), piVar10 != (int *)0x0 &&
        (((char)piVar10[1] != '\0' &&
         (uVar14 = *(ulong *)(piVar10 + (long)*piVar10 * 2 + 2), uVar14 != 0)))))) {
      if (bVar5) {
        lVar11 = *param_1;
        puVar12 = *(undefined1 **)(lVar11 + 0x18);
        if (puVar12 < *(undefined1 **)(lVar11 + 0x10)) {
          *(undefined1 **)(lVar11 + 0x18) = puVar12 + 1;
          *puVar12 = 0x2c;
        }
        else {
          FUN_0101f140(lVar11,0x2c);
        }
      }
      bVar5 = true;
      FUN_005debd0(*param_1," pre-instr-symbol ");
      FUN_00a790d4(*param_1,uVar14);
    }
    local_8 = *(ulong *)(param_2 + 0x40);
  }
  if (((local_8 & 0xfffffffffffffff8) == 0) ||
     (((((uint)local_8 & 7) != 2 || (uVar14 = local_8 & 0xfffffffffffffff8, uVar14 == 0)) &&
      ((piVar10 = (int *)FUN_00b73650(param_2 + 0x40), piVar10 == (int *)0x0 ||
       ((*(char *)((long)piVar10 + 5) == '\0' ||
        (uVar14 = *(ulong *)(piVar10 + (long)*piVar10 * 2 + (ulong)*(byte *)(piVar10 + 1) * 2 + 2),
        uVar14 == 0)))))))) {
    if (*(long *)(param_2 + 0x48) != 0) {
      if (bVar5) goto LAB_00b73910;
      goto LAB_00b7395c;
    }
  }
  else {
    if (bVar5) {
      lVar11 = *param_1;
      puVar12 = *(undefined1 **)(lVar11 + 0x18);
      if (puVar12 < *(undefined1 **)(lVar11 + 0x10)) {
        *(undefined1 **)(lVar11 + 0x18) = puVar12 + 1;
        *puVar12 = 0x2c;
      }
      else {
        FUN_0101f140(lVar11,0x2c);
      }
    }
    FUN_005debd0(*param_1," post-instr-symbol ");
    FUN_00a790d4(*param_1,uVar14);
    if (*(long *)(param_2 + 0x48) != 0) {
LAB_00b73910:
      lVar11 = *param_1;
      puVar12 = *(undefined1 **)(lVar11 + 0x18);
      if (puVar12 < *(undefined1 **)(lVar11 + 0x10)) {
        *(undefined1 **)(lVar11 + 0x18) = puVar12 + 1;
        *puVar12 = 0x2c;
      }
      else {
        FUN_0101f140(lVar11,0x2c);
      }
LAB_00b7395c:
      FUN_005debd0(*param_1," debug-location ");
      uVar15 = FUN_00eb16b4(param_2 + 0x48);
      FUN_00e75c08(uVar15,*param_1,param_1[1],0);
    }
  }
  local_8 = *(ulong *)(param_2 + 0x40);
  if ((local_8 & 0xfffffffffffffff8) != 0) {
    if ((local_8 & 7) == 0) {
      if ((local_8 & 7) == 0) {
        *(ulong *)(param_2 + 0x40) = local_8 & 0xfffffffffffffff8;
      }
      else {
        *(undefined8 *)(param_2 + 0x40) = 0;
      }
    }
    else if (((((uint)local_8 & 7) != 3) || ((int *)(local_8 & 0xfffffffffffffff8) == (int *)0x0))
            || (*(int *)(local_8 & 0xfffffffffffffff8) == 0)) goto LAB_00b73994;
    FUN_005debd0(*param_1,&DAT_01295880);
    uVar15 = FUN_00ec4f80(*puVar7);
    uVar16 = puVar7[7];
    auVar20 = FUN_005f5e38(param_2);
    puVar7 = auVar20._0_8_;
    puVar1 = puVar7 + auVar20._8_8_;
    if (puVar7 != puVar1) {
      bVar5 = false;
      do {
        uVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        if (bVar5) {
          FUN_005debd0(*param_1,&DAT_011cf468);
        }
        FUN_00a7a8f8(uVar8,*param_1,param_1[1],param_1 + 4,uVar15,uVar16,lVar17);
        bVar5 = true;
      } while (puVar1 != puVar7);
    }
  }
LAB_00b73994:
  puVar7 = local_10;
  if ((((ulong)local_10 & 1) == 0) && (local_10 != (undefined8 *)0x0)) {
    free((void *)*local_10);
    operator_delete(puVar7);
  }
  return;
}

