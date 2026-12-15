// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00af7f88
// address: 0xaf7f88
// body: available
// range: 0xaf7f88-0xaf846b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af7f88(long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  long lVar12;
  int local_6c;
  undefined1 *local_60;
  uint local_58;
  uint local_54;
  undefined1 local_50 [32];
  undefined1 *local_30;
  uint local_28;
  uint local_24;
  undefined1 auStack_20 [32];
  
  *(undefined8 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x180) != 0) {
    local_30 = auStack_20;
    local_58 = 0;
    local_54 = 4;
    local_28 = 0;
    local_24 = 4;
    local_60 = local_50;
    if (*(int *)(param_1 + 0x184) != 0) {
      uVar8 = 0;
      uVar7 = 0;
      do {
        uVar5 = (int)uVar7 + 1;
        if (local_54 <= (uint)uVar8) {
          FUN_00ffe354(&local_60,local_50,0,8);
          uVar8 = (ulong)local_58;
        }
        *(undefined8 *)(local_60 + uVar8 * 8) = *(undefined8 *)(param_1 + 0xd0 + uVar7 * 8);
        local_58 = local_58 + 1;
        uVar8 = (ulong)local_58;
        uVar7 = (ulong)uVar5;
      } while (uVar5 != *(uint *)(param_1 + 0x184));
      local_6c = *(int *)(param_1 + 0x180);
      goto joined_r0x00af8284;
    }
    local_6c = *(int *)(param_1 + 0x180) + -1;
    if (local_6c != 0) {
      do {
        if (local_58 != 0) {
          uVar5 = local_58 - 1;
          lVar12 = 0;
          do {
            uVar8 = *(ulong *)(local_60 + lVar12);
            uVar11 = (uint)uVar8;
            uVar7 = 0;
            while( true ) {
              uVar1 = (int)uVar7 + 1;
              if (local_28 < local_24) {
                *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                     *(undefined8 *)((uVar8 & 0xffffffffffffffc0) + uVar7 * 8);
              }
              else {
                FUN_00ffe354(&local_30,auStack_20,0,8);
                *(undefined8 *)(local_30 + (ulong)local_28 * 8) =
                     *(undefined8 *)((uVar8 & 0xffffffffffffffc0) + uVar7 * 8);
              }
              local_28 = local_28 + 1;
              if ((uVar11 & 0x3f) + 1 == uVar1) break;
              uVar8 = *(ulong *)(local_60 + lVar12);
              uVar7 = (ulong)uVar1;
            }
            puVar9 = *(ulong **)(param_1 + 0x188);
            uVar7 = *(ulong *)(local_60 + lVar12);
            lVar12 = lVar12 + 8;
            *(ulong *)(uVar7 & 0xffffffffffffffc0) = *puVar9;
            *puVar9 = uVar7 & 0xffffffffffffffc0;
          } while (lVar12 != ((ulong)uVar5 + 1) * 8);
        }
        local_58 = 0;
        FUN_0087a510(&local_60,&local_30);
joined_r0x00af8284:
        local_6c = local_6c + -1;
      } while (local_6c != 0);
      if (local_58 != 0) {
        lVar12 = 0;
        do {
          puVar9 = *(ulong **)(param_1 + 0x188);
          uVar7 = *(ulong *)(local_60 + lVar12);
          lVar12 = lVar12 + 8;
          *(ulong *)(uVar7 & 0xffffffffffffffc0) = *puVar9;
          *puVar9 = uVar7 & 0xffffffffffffffc0;
        } while (lVar12 != ((ulong)(local_58 - 1) + 1) * 8);
      }
    }
    if (local_30 != auStack_20) {
      free(local_30);
    }
    if (local_60 != local_50) {
      free(local_60);
    }
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(param_1 + 0xe8) = 0;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(undefined8 *)(param_1 + 0x170) = 0;
    *(undefined8 *)(param_1 + 0x178) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined8 *)(param_1 + 0xe8) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  iVar4 = *(int *)(param_1 + 0x198);
  if (iVar4 == 0) {
    if (*(int *)(param_1 + 0x19c) == 0) goto LAB_00af7fd0;
    uVar5 = *(uint *)(param_1 + 0x1a0);
    uVar7 = (ulong)uVar5;
    if ((uVar5 != 0) && (0x40 < uVar5)) {
      operator_delete(*(void **)(param_1 + 400));
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      goto LAB_00af7fd0;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x1a0);
    uVar7 = (ulong)uVar5;
    if (((uint)(iVar4 * 4) < uVar5) && (0x40 < uVar5)) {
      if ((iVar4 + -1 == 0) ||
         (uVar11 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar4 + -1) & 0x1f), (int)uVar11 < 0x41)) {
        uVar11 = 0x40;
      }
      else if (uVar5 == uVar11) {
        puVar10 = *(undefined4 **)(param_1 + 400);
        *(undefined4 *)(param_1 + 0x198) = 0;
        puVar2 = puVar10 + uVar7 * 4;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        for (; puVar10 != puVar2; puVar10 = puVar10 + 4) {
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = 0xffffffff;
            puVar10[1] = 0xffffffff;
          }
        }
        goto LAB_00af7fd0;
      }
      operator_delete(*(void **)(param_1 + 400));
      uVar5 = (uVar11 << 2) / 3 + 1;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      lVar12 = (ulong)(uVar5 | uVar5 >> 0x10) + 1;
      *(int *)(param_1 + 0x1a0) = (int)lVar12;
      puVar10 = operator_new(lVar12 * 0x10);
      *(undefined4 *)(param_1 + 0x198) = 0;
      *(undefined4 **)(param_1 + 400) = puVar10;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      puVar2 = puVar10 + (ulong)*(uint *)(param_1 + 0x1a0) * 4;
      for (; puVar10 != puVar2; puVar10 = puVar10 + 4) {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = 0xffffffff;
          puVar10[1] = 0xffffffff;
        }
      }
      goto LAB_00af7fd0;
    }
  }
  piVar6 = *(int **)(param_1 + 400);
  piVar3 = piVar6 + uVar7 * 4;
  for (; piVar6 != piVar3; piVar6 = piVar6 + 4) {
    while ((*piVar6 == -1 && (piVar6[1] == -1))) {
      piVar6 = piVar6 + 4;
      if (piVar3 == piVar6) goto LAB_00af8140;
    }
    *piVar6 = -1;
    piVar6[1] = -1;
  }
LAB_00af8140:
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
LAB_00af7fd0:
  FUN_00a0e7c8(param_1 + 0x1a8,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x88),
               *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),*(undefined8 *)(param_1 + 0x28),
               *(long *)(param_1 + 0x10) + 0xb0);
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00a0e7c8(param_1 + 0x438,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x88),
                 *(undefined8 *)(*(long *)(param_1 + 0x10) + 0x98),*(undefined8 *)(param_1 + 0x28),
                 *(long *)(param_1 + 0x10) + 0xb0);
  }
  FUN_00b6cdd0(*(undefined8 *)(param_1 + 0x48),0);
  return;
}

