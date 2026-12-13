// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_009f3bc0
// address: 0x9f3bc0
// body: available
// range: 0x9f3bc0-0x9f403f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f3bc0(long param_1,ulong param_2,uint param_3,long *param_4,ulong param_5,long *param_6,
                 long param_7)

{
  ulong *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined1 *__ptr;
  ulong *puVar6;
  ulong uVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  bool bVar14;
  ulong local_68;
  ulong local_60;
  long local_58;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  uVar7 = param_2 & 0xfffffffffffffff8;
  lVar11 = *(long *)(param_7 + 0x98);
  if ((uVar7 == 0) || (*(long *)(uVar7 + 0x10) == 0)) {
    uVar5 = *(uint *)(lVar11 + 0x1a0);
    uVar12 = (uint)(param_2 >> 1) & 3;
    puVar6 = *(ulong **)(lVar11 + 0x198);
    puVar1 = puVar6 + (ulong)uVar5 * 2;
    for (lVar10 = (long)((ulong)uVar5 * 0x10) >> 4; 0 < lVar10; lVar10 = (lVar10 - lVar3) + -1) {
      uVar2 = *(uint *)((puVar6[(lVar10 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
              (uint)(puVar6[(lVar10 >> 1) * 2] >> 1) & 3;
      lVar4 = lVar10 >> 1;
      while (lVar3 = lVar4, (uVar12 | *(uint *)(uVar7 + 0x18)) <= uVar2) {
        if (lVar3 == 0) goto LAB_009f3f58;
        lVar4 = lVar3 >> 1;
        lVar10 = lVar3;
        uVar2 = *(uint *)((puVar6[(lVar3 >> 1) * 2] & 0xfffffffffffffff8) + 0x18) |
                (uint)(puVar6[(lVar3 >> 1) * 2] >> 1) & 3;
      }
      puVar6 = puVar6 + lVar3 * 2 + 2;
    }
LAB_009f3f58:
    if (puVar1 == puVar6) {
      if (uVar5 != 0) {
        puVar6 = puVar6 + -2;
      }
    }
    else if ((*(uint *)(uVar7 + 0x18) | uVar12) <
             (*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3)) {
      puVar6 = puVar6 + -2;
    }
    uVar9 = puVar6[1];
  }
  else {
    uVar9 = *(ulong *)(*(long *)(uVar7 + 0x10) + 0x20);
  }
  local_58 = param_1 + 0xb8;
  local_50 = auStack_40;
  uVar9 = *(ulong *)(*(long *)(lVar11 + 0x108) + (ulong)*(uint *)(uVar9 + 0x30) * 0x10 + 8);
  local_48 = 0;
  local_44 = 4;
  FUN_009ee594(&local_58,param_2);
  if ((param_4 != (long *)0x0) && (param_5 != 0)) {
    puVar6 = (ulong *)FUN_009f8ac0(param_4,param_2);
    if ((puVar6 != (ulong *)(*param_4 + (ulong)*(uint *)(param_4 + 1) * 0x18)) &&
       (((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
         (*(uint *)(uVar7 + 0x18) | (uint)(param_2 >> 1) & 3) && (puVar6[2] == param_5)))) {
      local_60 = puVar6[1];
      if ((*(uint *)((uVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar9 >> 1) & 3) <=
          (*(uint *)((local_60 & 0xfffffffffffffff8) + 0x18) | (uint)(local_60 >> 1) & 3))
      goto LAB_009f3c4c;
      bVar14 = false;
      goto LAB_009f3c50;
    }
    if (param_6 == (long *)0x0) {
      __ptr = local_50;
    }
    else {
      uVar5 = *(uint *)(param_6 + 1);
      if (*(uint *)((long)param_6 + 0xc) <= uVar5) {
        FUN_00ffe354(param_6,param_6 + 2,0,8);
        uVar5 = *(uint *)(param_6 + 1);
      }
      *(ulong *)(*param_6 + (ulong)uVar5 * 8) = param_2;
      *(int *)(param_6 + 1) = (int)param_6[1] + 1;
      __ptr = local_50;
    }
    goto LAB_009f3de4;
  }
LAB_009f3c4c:
  bVar14 = true;
  local_60 = uVar9;
LAB_009f3c50:
  __ptr = local_50;
  uVar9 = (ulong)local_48;
  local_68 = param_2;
  if (local_48 == 0) {
LAB_009f3c58:
    if (bVar14 < (param_6 != (long *)0x0)) {
      uVar5 = *(uint *)(param_6 + 1);
      if (*(uint *)((long)param_6 + 0xc) <= uVar5) {
        FUN_00ffe354(param_6,param_6 + 2,0,8);
        uVar5 = *(uint *)(param_6 + 1);
      }
      *(ulong *)(*param_6 + (ulong)uVar5 * 8) = local_60;
      *(int *)(param_6 + 1) = (int)param_6[1] + 1;
    }
  }
  else {
    if (*(uint *)(local_50 + 0xc) < *(uint *)(local_50 + 8)) {
      uVar13 = param_2 >> 1 & 3;
      puVar6 = (ulong *)FUN_009ed8b8(&local_58);
      if ((*(uint *)((*puVar6 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar6 >> 1) & 3) <=
          (*(uint *)(uVar7 + 0x18) | (uint)uVar13)) {
        if (uVar13 == 3) {
          local_68 = *(ulong *)(uVar7 + 8) & 0xfffffffffffffff9;
        }
        else {
          local_68 = (uVar13 + 1) * 2 | uVar7;
        }
        if (*(int *)(local_58 + 0x50) == 0) {
          puVar8 = (uint *)(*(long *)(__ptr + uVar9 * 0x10 + -0x10) +
                           ((ulong)*(uint *)(__ptr + uVar9 * 0x10 + -4) + 0x10) * 4);
        }
        else {
          puVar8 = (uint *)(*(long *)(__ptr + uVar9 * 0x10 + -0x10) +
                           ((ulong)*(uint *)(__ptr + uVar9 * 0x10 + -4) + 0x24) * 4);
        }
        if ((((param_3 ^ *puVar8) & 0x7fffffff) == 0) &&
           ((param_3 >> 0x18 ^ (uint)*(byte *)((long)puVar8 + 3)) >> 7 == 0)) {
          puVar6 = (ulong *)FUN_009edc90(&local_58);
          if (*puVar6 == local_68) {
            FUN_009ed458(&local_58);
            if (local_48 == 0) goto LAB_009f3c58;
            goto LAB_009f3e7c;
          }
        }
LAB_009f3de4:
        if (__ptr == auStack_40) {
          return;
        }
        goto LAB_009f3cb4;
      }
    }
    else {
LAB_009f3e7c:
      if (*(uint *)(local_50 + 8) <= *(uint *)(local_50 + 0xc)) goto LAB_009f3c58;
    }
    puVar6 = (ulong *)FUN_009ed8b8(&local_58);
    uVar7 = *puVar6;
    if ((*(uint *)((local_60 & 0xfffffffffffffff8) + 0x18) | (uint)(local_60 >> 1) & 3) <=
        (*(uint *)((uVar7 & 0xfffffffffffffff8) + 0x18) | (uint)(uVar7 >> 1) & 3))
    goto LAB_009f3c58;
    local_60 = uVar7;
  }
  if ((*(uint *)((local_68 & 0xfffffffffffffff8) + 0x18) | (uint)(local_68 >> 1) & 3) <
      (*(uint *)((local_60 & 0xfffffffffffffff8) + 0x18) | (uint)(local_60 >> 1) & 3)) {
    FUN_009f342c(&local_58,local_68,local_60,param_3);
  }
  __ptr = local_50;
  if (local_50 == auStack_40) {
    return;
  }
LAB_009f3cb4:
  free(__ptr);
  return;
}

