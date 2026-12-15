// 功能：功能未能确认；可见对 memcpy、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00f5035c
// address: 0xf5035c
// body: available
// range: 0xf5035c-0xf5082f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00f5035c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5)

{
  int *piVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  void *__dest;
  size_t __n;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  void *local_78;
  uint local_70;
  undefined8 local_68;
  undefined1 *local_60;
  uint local_58;
  undefined4 local_54;
  undefined1 local_50 [64];
  undefined8 local_10;
  undefined8 local_8;
  
  local_60 = local_50;
  local_58 = 0;
  local_10 = 0;
  local_54 = 0x40;
  local_8 = 0;
  local_68 = param_2;
  FUN_010111f4(param_3,&local_60);
  uVar4 = *(uint *)(param_1 + 3);
  local_10 = param_4;
  local_8 = param_5;
  if (*(uint *)((long)param_1 + 0x1c) <= uVar4) {
    FUN_00f5012c(param_1 + 2,0);
    uVar4 = *(uint *)(param_1 + 3);
  }
  uVar3 = local_58;
  lVar5 = param_1[2] + (ulong)uVar4 * 0x68;
  if (lVar5 != 0) {
    *(undefined8 *)(param_1[2] + (ulong)uVar4 * 0x68) = local_68;
    __dest = (void *)(lVar5 + 0x18);
    *(undefined4 *)(lVar5 + 0x10) = 0;
    *(void **)(lVar5 + 8) = __dest;
    *(undefined4 *)(lVar5 + 0x14) = 0x40;
    if ((local_58 != 0) && ((undefined1 **)(lVar5 + 8) != &local_60)) {
      __n = (size_t)local_58;
      if (0x40 < __n) {
        FUN_00ffe354((undefined1 **)(lVar5 + 8),__dest,__n,1);
        __dest = *(void **)(lVar5 + 8);
        __n = (size_t)local_58;
      }
      if (__n != 0) {
        memcpy(__dest,local_60,__n);
      }
      *(uint *)(lVar5 + 0x10) = uVar3;
    }
    *(undefined8 *)(lVar5 + 0x58) = local_10;
    *(undefined8 *)(lVar5 + 0x60) = local_8;
    uVar4 = *(uint *)(param_1 + 3);
  }
  *(uint *)(param_1 + 3) = uVar4 + 1;
  lVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  if (**(int **)(lVar5 + 8) == 1) {
    puVar6 = (undefined8 *)(**(code **)(*param_1 + 0x28))(param_1);
    piVar13 = (int *)puVar6[1];
    uVar4 = *(uint *)(puVar6 + 2);
    *(bool *)((long)puVar6 + 0x5a) = *piVar13 == 9;
    if (0 < ((long)((ulong)uVar4 * 0x28 + -0x28) >> 3) * -0x3333333333333333) {
      piVar10 = piVar13 + 0x10;
      do {
        piVar10[-0x10] = piVar10[-6];
        *(undefined8 *)(piVar10 + -0xe) = *(undefined8 *)(piVar10 + -4);
        *(undefined8 *)(piVar10 + -0xc) = *(undefined8 *)(piVar10 + -2);
        if ((0x40 < (uint)piVar10[-8]) && (*(void **)(piVar10 + -10) != (void *)0x0)) {
          operator_delete__(*(void **)(piVar10 + -10));
        }
        piVar1 = piVar10 + 10;
        *(undefined8 *)(piVar10 + -10) = *(undefined8 *)piVar10;
        piVar10[-8] = piVar10[2];
        piVar10[2] = 0;
        piVar10 = piVar1;
      } while (piVar1 != piVar13 + (ulong)uVar4 * 10 + 6);
      uVar4 = *(uint *)(puVar6 + 2);
      piVar13 = (int *)puVar6[1];
    }
    uVar4 = uVar4 - 1;
    *(uint *)(puVar6 + 2) = uVar4;
    if ((0x40 < (uint)piVar13[(ulong)uVar4 * 10 + 8]) &&
       (*(void **)(piVar13 + (ulong)uVar4 * 10 + 6) != (void *)0x0)) {
      operator_delete__(*(void **)(piVar13 + (ulong)uVar4 * 10 + 6));
    }
    if (*(int *)(puVar6 + 2) == 0) {
      puVar14 = (undefined8 *)local_90;
      (**(code **)*puVar6)(puVar14,puVar6);
      puVar15 = (undefined8 *)puVar6[1];
      uVar4 = *(uint *)(puVar6 + 2);
      uVar8 = (ulong)uVar4;
      lVar5 = uVar8 * 0x28;
      if (lVar5 == 0) {
        lVar5 = 0;
        if (*(uint *)((long)puVar6 + 0x14) <= uVar4) {
          FUN_00f312ac(puVar6 + 1,0);
          puVar15 = (undefined8 *)puVar6[1];
          lVar5 = (ulong)*(uint *)(puVar6 + 2) * 0x28;
        }
        lVar7 = (long)puVar15 + lVar5;
        if (lVar7 != 0) {
          *(undefined4 *)((long)puVar15 + lVar5) = local_90[0];
          *(undefined8 *)(lVar7 + 8) = local_88;
          *(undefined8 *)(lVar7 + 0x10) = uStack_80;
          *(uint *)(lVar7 + 0x20) = local_70;
          if (local_70 < 0x41) {
            *(void **)(lVar7 + 0x18) = local_78;
          }
          else {
            FUN_00fd8bd8(lVar7 + 0x18,&local_78);
          }
        }
        *(int *)(puVar6 + 2) = *(int *)(puVar6 + 2) + 1;
      }
      else {
        if (*(uint *)((long)puVar6 + 0x14) <= uVar4) {
          FUN_00f312ac(puVar6 + 1,0);
          puVar15 = (undefined8 *)puVar6[1];
          lVar5 = (ulong)*(uint *)(puVar6 + 2) * 0x28;
          uVar8 = (ulong)*(uint *)(puVar6 + 2);
        }
        lVar7 = (long)puVar15 + lVar5;
        if (lVar7 == 0) {
          lVar5 = 0;
        }
        else {
          *(undefined4 *)((long)puVar15 + lVar5) = *(undefined4 *)(lVar7 + -0x28);
          *(undefined8 *)(lVar7 + 8) = *(undefined8 *)(lVar7 + -0x20);
          *(undefined8 *)(lVar7 + 0x10) = *(undefined8 *)(lVar7 + -0x18);
          *(undefined4 *)(lVar7 + 0x20) = *(undefined4 *)(lVar7 + -8);
          *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(lVar7 + -0x10);
          *(undefined4 *)(lVar7 + -8) = 0;
          uVar8 = (ulong)*(uint *)(puVar6 + 2);
          lVar5 = puVar6[1] + (ulong)*(uint *)(puVar6 + 2) * 0x28;
        }
        lVar7 = (lVar5 + -0x28) - (long)puVar15;
        if (0 < (lVar7 >> 3) * -0x3333333333333333) {
          puVar11 = (undefined8 *)(lVar5 + -0x10);
          do {
            *(undefined4 *)(puVar11 + -3) = *(undefined4 *)(puVar11 + -8);
            puVar11[-2] = puVar11[-7];
            puVar11[-1] = puVar11[-6];
            if ((0x40 < *(uint *)(puVar11 + 1)) && ((void *)*puVar11 != (void *)0x0)) {
              operator_delete__((void *)*puVar11);
            }
            puVar12 = puVar11 + -5;
            *puVar11 = *puVar12;
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar11 + -4);
            *(undefined4 *)(puVar11 + -4) = 0;
            puVar11 = puVar12;
          } while (puVar12 != (undefined8 *)((lVar5 - lVar7) + -0x10));
          uVar8 = (ulong)*(uint *)(puVar6 + 2);
        }
        *(int *)(puVar6 + 2) = (int)(uVar8 + 1);
        if (puVar15 <= puVar14) {
          if (puVar14 < (undefined8 *)(puVar6[1] + (uVar8 + 1 & 0xffffffff) * 0x28)) {
            puVar14 = &local_68;
          }
        }
        *(undefined4 *)puVar15 = *(undefined4 *)puVar14;
        uVar2 = puVar14[2];
        puVar15[1] = puVar14[1];
        puVar15[2] = uVar2;
        if ((*(uint *)(puVar15 + 4) < 0x41) && (*(uint *)(puVar14 + 4) < 0x41)) {
          uVar9 = puVar14[3];
          puVar15[3] = uVar9;
          uVar4 = *(uint *)(puVar14 + 4);
          *(uint *)(puVar15 + 4) = uVar4;
          uVar8 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
          if (uVar4 < 0x41) {
            puVar15[3] = uVar8 & uVar9;
          }
          else {
            uVar4 = (int)((ulong)uVar4 + 0x3f >> 6) - 1;
            *(ulong *)(uVar9 + (ulong)uVar4 * 8) = *(ulong *)(uVar9 + (ulong)uVar4 * 8) & uVar8;
          }
        }
        else {
          FUN_00fd8db0();
        }
      }
      if ((0x40 < local_70) && (local_78 != (void *)0x0)) {
        operator_delete__(local_78);
      }
    }
  }
  if (local_60 != local_50) {
    free(local_60);
  }
  return 1;
}

