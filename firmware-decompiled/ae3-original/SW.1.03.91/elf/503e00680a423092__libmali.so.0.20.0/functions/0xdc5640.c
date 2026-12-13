// 功能：功能未能确认；根据 cVar8 分派处理分支。
// rea decompile_all
// name: FUN_00dc5640
// address: 0xdc5640
// body: available
// range: 0xdc5640-0xdc5c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc5640(long param_1,ulong param_2,long *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  code *pcVar6;
  char cVar7;
  char cVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  void *local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  long *local_90;
  undefined8 local_88;
  long *local_80;
  long *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long *local_50;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  long **local_30;
  uint local_28;
  undefined4 local_24;
  long *local_20 [4];
  
  cVar8 = *(char *)(param_2 + 0x10);
  switch(cVar8) {
  case '7':
    FUN_00dc5c54(&local_78,param_2);
    break;
  case '8':
    FUN_00dc5fe4(&local_78,param_2);
    break;
  default:
    cVar7 = FUN_00754138(param_2);
    if (cVar7 == '\0') goto LAB_00dc5684;
    lVar13 = *(long *)(param_2 - 0x18);
    if ((lVar13 == 0) || (*(char *)(lVar13 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1000,0xdc5b44);
      (*pcVar6)();
    }
    uVar4 = *(uint *)(lVar13 + 0x24);
    if (0x60c < uVar4) {
      if (uVar4 < 0x653) {
        if ((uVar4 < 0x650) && ((uVar4 < 0x633 || ((0x637 < uVar4 && (1 < uVar4 - 0x641))))))
        goto LAB_00dc5684;
      }
      else if (uVar4 != 0x659) {
        if (0x658 < uVar4) {
          uVar4 = uVar4 - 0x666;
joined_r0x00dc5c24:
          if (uVar4 < 2) goto LAB_00dc5b14;
        }
        goto LAB_00dc5684;
      }
LAB_00dc5b14:
      FUN_00dc6afc(&local_78,param_2);
      break;
    }
    if ((0x5fd < uVar4) || (uVar4 == 0x541)) goto LAB_00dc5b14;
    if (uVar4 < 0x542) {
      if (uVar4 == 0x527) goto LAB_00dc5b14;
      if (0x526 < uVar4) {
        uVar4 = uVar4 - 0x52d;
        goto joined_r0x00dc5c24;
      }
    }
    else if ((0x59a < uVar4) && ((uVar4 < 0x5a1 || (uVar4 - 0x5a2 < 7)))) goto LAB_00dc5b14;
    goto LAB_00dc5684;
  case ';':
    FUN_00dc63d4(&local_78,param_2);
    break;
  case '<':
    FUN_00dc6768(&local_78,param_2);
    break;
  case 'S':
    FUN_00dc6378(&local_78,param_2);
  }
  cVar8 = *(char *)(param_2 + 0x10);
  local_40 = (long *)local_68;
  local_38 = uStack_60;
  local_30 = (long **)local_58;
  local_50 = local_78;
  local_48 = uStack_70;
LAB_00dc5684:
  local_58 = local_30;
  plVar16 = *(long **)(param_2 + 0x28);
  local_78 = local_50;
  uStack_70 = local_48;
  *(undefined4 *)(param_3 + 1) = 0;
  uVar4 = *(uint *)(param_1 + 0x28);
  local_68 = local_40;
  uStack_60 = local_38;
  lVar13 = *(long *)(param_1 + 0x18);
  if (uVar4 == 0) {
LAB_00dc58ec:
    cVar7 = FUN_00dbd7dc(param_2);
    if ((cVar7 != '\0') ||
       (((*(char *)(param_2 + 0x10) == '7' || (*(char *)(param_2 + 0x10) == '8')) &&
        ((1 < (*(ushort *)(param_2 + 0x12) >> 7 & 7) || ((*(ushort *)(param_2 + 0x12) & 1) != 0)))))
       ) {
      local_48 = 0x6000000000000003;
      local_40 = local_78;
      local_50 = plVar16;
      FUN_00dbf790(param_3,&local_50);
      return;
    }
    FUN_00e7d0b0(plVar16);
    local_48 = FUN_00efe4a4();
    local_30 = local_20;
    local_38 = *(undefined8 *)(param_1 + 200);
    local_50 = local_78;
    local_40 = (long *)0x0;
    local_24 = 4;
    if (0x17 < *(byte *)(local_78 + 2)) {
      local_90 = local_78;
      local_20[0] = local_78;
    }
    local_28 = (uint)(0x17 < *(byte *)(local_78 + 2));
    local_98 = 0;
    local_a8 = (void *)0x0;
    local_a0 = 0;
    local_9c = 0;
    cVar8 = FUN_00dc4500(param_1,param_2,&local_50,&local_78,cVar8 == '7',plVar16,param_3,&local_a8,
                         1);
    if (cVar8 == '\0') {
      *(undefined4 *)(param_3 + 1) = 0;
      local_80 = local_78;
      local_88 = 0x6000000000000003;
      local_90 = plVar16;
      FUN_00dbf790(param_3,&local_90);
    }
    operator_delete(local_a8);
    if (local_30 == local_20) {
      return;
    }
    free(local_30);
    return;
  }
  uVar10 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar4 - 1);
  lVar5 = uVar10 * 0x20;
  if (param_2 != *(ulong *)(lVar13 + lVar5)) {
    if (*(ulong *)(lVar13 + lVar5) != 0xfffffffffffffff8) {
      iVar12 = 1;
      do {
        uVar1 = (int)uVar10 + iVar12;
        iVar12 = iVar12 + 1;
        uVar10 = (ulong)(uVar1 & uVar4 - 1);
        lVar5 = uVar10 * 0x20;
        if (param_2 == *(ulong *)(lVar13 + lVar5)) goto LAB_00dc56dc;
      } while (*(ulong *)(lVar13 + lVar5) != 0xfffffffffffffff8);
    }
    goto LAB_00dc58ec;
  }
LAB_00dc56dc:
  puVar14 = (undefined8 *)(lVar13 + lVar5);
  if (puVar14 == (undefined8 *)(lVar13 + (ulong)uVar4 * 0x20)) goto LAB_00dc58ec;
  lVar13 = 0;
  if (*(int *)((long)param_3 + 0xc) == 0) {
    FUN_00ffe354(param_3,param_3 + 2,0,0x18);
    lVar13 = (ulong)*(uint *)(param_3 + 1) * 0x18;
  }
  uVar3 = puVar14[2];
  puVar2 = (undefined8 *)(*param_3 + lVar13);
  lVar13 = param_1 + 0x30;
  *puVar2 = puVar14[1];
  puVar2[1] = uVar3;
  puVar2[2] = puVar14[3];
  *(int *)(param_3 + 1) = (int)param_3[1] + 1;
  local_90 = (long *)FUN_00bbd21c(puVar14 + 2);
  cVar8 = FUN_00dc0724(lVar13,&local_90,&local_50);
  plVar16 = local_50;
  if (cVar8 == '\0') {
    uVar4 = *(uint *)(param_1 + 0x40);
    iVar12 = *(int *)(param_1 + 0x38) + 1;
    if ((uint)(iVar12 * 4) < uVar4 * 3) {
      if ((uVar4 - *(int *)(param_1 + 0x3c)) - iVar12 <= uVar4 >> 3) goto LAB_00dc5b98;
    }
    else {
      uVar4 = uVar4 * 2;
LAB_00dc5b98:
      FUN_00dc0eb0(lVar13,uVar4);
      FUN_00dc0724(lVar13,&local_90,&local_50);
      iVar12 = *(int *)(param_1 + 0x38) + 1;
    }
    *(int *)(param_1 + 0x38) = iVar12;
    if (*local_50 == -8) {
      *local_50 = (long)local_90;
    }
    else {
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
      *local_50 = (long)local_90;
    }
    puVar9 = (ulong *)(local_50 + 5);
    local_50[1] = (long)puVar9;
    local_50[2] = (long)puVar9;
    *(undefined4 *)(local_50 + 3) = 4;
    *(undefined4 *)((long)local_50 + 0x1c) = 0;
    *(undefined4 *)(local_50 + 4) = 0;
  }
  else {
    puVar9 = (ulong *)local_50[1];
    if (puVar9 != (ulong *)local_50[2]) {
      plVar15 = local_50 + 1;
      puVar9 = (ulong *)FUN_00ffdd34(plVar15,param_2);
      if (param_2 == *puVar9) {
        if (plVar16[1] == plVar16[2]) {
          puVar11 = (ulong *)(plVar16[1] + (ulong)*(uint *)((long)plVar16 + 0x1c) * 8);
        }
        else {
          puVar11 = (ulong *)(plVar16[2] + (ulong)*(uint *)(plVar16 + 3) * 8);
        }
      }
      else if (plVar16[1] == plVar16[2]) {
        puVar9 = (ulong *)(plVar16[1] + (ulong)*(uint *)((long)plVar16 + 0x1c) * 8);
        puVar11 = puVar9;
      }
      else {
        puVar9 = (ulong *)(plVar16[2] + (ulong)*(uint *)(plVar16 + 3) * 8);
        puVar11 = puVar9;
      }
      goto LAB_00dc579c;
    }
  }
  plVar15 = local_50 + 1;
  puVar11 = puVar9 + *(uint *)((long)local_50 + 0x1c);
  if (puVar9 == puVar11) {
    puVar11 = puVar9;
  }
  else {
    do {
      if (param_2 == *puVar9) goto LAB_00dc579c;
      puVar9 = puVar9 + 1;
    } while (puVar11 != puVar9);
    puVar9 = puVar11;
  }
LAB_00dc579c:
  if (puVar11 != puVar9) {
    *puVar9 = 0xfffffffffffffffe;
    *(int *)(plVar15 + 3) = (int)plVar15[3] + 1;
  }
  *puVar14 = 0xfffffffffffffff0;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}

