// 功能：功能未能确认；函数体调用了 FUN_00af98b8、FUN_00ff214c。
// rea decompile_all
// name: FUN_00afa4ec
// address: 0xafa4ec
// body: available
// range: 0xafa4ec-0xafa8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00afa4ec(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  
  lVar4 = *param_1;
  uVar1 = *(uint *)(param_1 + 2);
  if (*(int *)(lVar4 + 0xb8) == 0) {
    lVar5 = param_1[1] + (ulong)uVar1 * 0x10;
    uVar2 = *(uint *)(lVar5 + -4);
    lVar7 = *(long *)(lVar5 + -0x10);
  }
  else {
    lVar5 = param_1[1] + (ulong)uVar1 * 0x10;
    uVar2 = *(uint *)(lVar5 + -4);
    lVar7 = *(long *)(lVar5 + -0x10);
  }
  uVar8 = (ulong)uVar2;
  puVar9 = (ulong *)(lVar7 + uVar8 * 0x10 + 8);
  if ((*(uint *)((param_2 & 0xfffffffffffffff8) + 0x18) | (uint)(param_2 >> 1) & 3) <
      (*(uint *)((*puVar9 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar9 >> 1) & 3)) {
LAB_00afa564:
    *puVar9 = param_2;
    uVar8 = (ulong)((int)param_1[2] - 1);
    lVar4 = param_1[1] + uVar8 * 0x10;
    if (*(int *)(lVar4 + 0xc) == *(int *)(lVar4 + 8) + -1) {
      FUN_00af98b8(param_1,uVar8,param_2);
    }
    return;
  }
  if (*(int *)(lVar4 + 0xb8) == 0) {
    uVar1 = *(int *)(lVar5 + -4) + 1;
    if (((*(uint *)(lVar5 + -8) <= uVar1) ||
        (*(int *)(lVar7 + (uVar8 + 0x24) * 4) != *(int *)(lVar7 + ((ulong)uVar1 + 0x24) * 4))) ||
       (param_2 != *(ulong *)(lVar7 + (ulong)uVar1 * 0x10))) goto LAB_00afa564;
LAB_00afa6fc:
    uVar2 = *(uint *)(lVar5 + -4);
    uVar6 = *(uint *)(lVar4 + 0xbc);
    uVar1 = uVar2 + 1;
    uVar12 = *(undefined8 *)(lVar7 + uVar8 * 0x10);
    if (uVar6 != uVar1) {
      lVar5 = (ulong)uVar1 + 0x24;
      lVar7 = (ulong)uVar1 * 0x10;
      lVar10 = (ulong)uVar2 * 0x10;
      uVar1 = uVar2 + 2;
      *(undefined8 *)(lVar4 + lVar10) = *(undefined8 *)(lVar4 + lVar7);
      *(undefined8 *)(lVar4 + lVar10 + 8) = *(undefined8 *)(lVar4 + lVar7 + 8);
      *(undefined4 *)(lVar4 + ((ulong)uVar2 + 0x24) * 4) = *(undefined4 *)(lVar4 + lVar5 * 4);
      if (uVar6 != uVar1) {
        lVar10 = (ulong)uVar1 + 0x24;
        lVar11 = (ulong)uVar1 * 0x10;
        uVar1 = uVar2 + 3;
        *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar4 + lVar11);
        *(undefined8 *)(lVar4 + lVar7 + 8) = *(undefined8 *)(lVar4 + lVar11 + 8);
        *(undefined4 *)(lVar4 + lVar5 * 4) = *(undefined4 *)(lVar4 + lVar10 * 4);
        if (uVar6 != uVar1) {
          lVar5 = (ulong)uVar1 + 0x24;
          lVar7 = (ulong)uVar1 * 0x10;
          uVar1 = uVar2 + 4;
          *(undefined8 *)(lVar4 + lVar11) = *(undefined8 *)(lVar4 + lVar7);
          *(undefined8 *)(lVar4 + lVar11 + 8) = *(undefined8 *)(lVar4 + lVar7 + 8);
          *(undefined4 *)(lVar4 + lVar10 * 4) = *(undefined4 *)(lVar4 + lVar5 * 4);
          if (uVar6 != uVar1) {
            lVar10 = (ulong)uVar1 + 0x24;
            lVar11 = (ulong)uVar1 * 0x10;
            uVar1 = uVar2 + 5;
            *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar4 + lVar11);
            *(undefined8 *)(lVar4 + lVar7 + 8) = *(undefined8 *)(lVar4 + lVar11 + 8);
            *(undefined4 *)(lVar4 + lVar5 * 4) = *(undefined4 *)(lVar4 + lVar10 * 4);
            if (uVar6 != uVar1) {
              lVar5 = (ulong)uVar1 + 0x24;
              lVar7 = (ulong)uVar1 * 0x10;
              uVar1 = uVar2 + 6;
              *(undefined8 *)(lVar4 + lVar11) = *(undefined8 *)(lVar4 + lVar7);
              *(undefined8 *)(lVar4 + lVar11 + 8) = *(undefined8 *)(lVar4 + lVar7 + 8);
              *(undefined4 *)(lVar4 + lVar10 * 4) = *(undefined4 *)(lVar4 + lVar5 * 4);
              if (uVar6 != uVar1) {
                lVar10 = (ulong)uVar1 + 0x24;
                lVar11 = (ulong)uVar1 * 0x10;
                uVar1 = uVar2 + 7;
                *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar4 + lVar11);
                *(undefined8 *)(lVar4 + lVar7 + 8) = *(undefined8 *)(lVar4 + lVar11 + 8);
                *(undefined4 *)(lVar4 + lVar5 * 4) = *(undefined4 *)(lVar4 + lVar10 * 4);
                if (uVar6 != uVar1) {
                  lVar5 = (ulong)uVar1 + 0x24;
                  lVar7 = (ulong)uVar1 * 0x10;
                  uVar1 = uVar2 + 8;
                  *(undefined8 *)(lVar4 + lVar11) = *(undefined8 *)(lVar4 + lVar7);
                  *(undefined8 *)(lVar4 + lVar11 + 8) = *(undefined8 *)(lVar4 + lVar7 + 8);
                  *(undefined4 *)(lVar4 + lVar10 * 4) = *(undefined4 *)(lVar4 + lVar5 * 4);
                  if (uVar6 != uVar1) {
                    uVar2 = uVar2 + 9;
                    lVar10 = (ulong)uVar1 + 0x24;
                    lVar11 = (ulong)uVar1 * 0x10;
                    *(undefined8 *)(lVar4 + lVar7) = *(undefined8 *)(lVar4 + lVar11);
                    *(undefined8 *)(lVar4 + lVar7 + 8) = *(undefined8 *)(lVar4 + lVar11 + 8);
                    *(undefined4 *)(lVar4 + lVar5 * 4) = *(undefined4 *)(lVar4 + lVar10 * 4);
                    if (uVar6 != uVar2) {
                      lVar5 = (ulong)uVar2 * 0x10;
                      *(undefined8 *)(lVar4 + lVar11) = *(undefined8 *)(lVar4 + lVar5);
                      *(undefined8 *)(lVar4 + lVar11 + 8) = *(undefined8 *)(lVar4 + lVar5 + 8);
                      *(undefined4 *)(lVar4 + lVar10 * 4) =
                           *(undefined4 *)(lVar4 + ((ulong)uVar2 + 0x24) * 4);
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar6 = *(uint *)(lVar4 + 0xbc);
    }
    *(uint *)(lVar4 + 0xbc) = uVar6 - 1;
    *(uint *)(param_1[1] + 8) = uVar6 - 1;
  }
  else {
    uVar2 = *(int *)(lVar5 + -4) + 1;
    iVar3 = *(int *)(lVar7 + (uVar8 + 0x24) * 4);
    if (uVar2 < *(uint *)(lVar5 + -8)) {
      if ((*(int *)(lVar7 + ((ulong)uVar2 + 0x24) * 4) != iVar3) ||
         (param_2 != *(ulong *)(lVar7 + (ulong)uVar2 * 0x10))) goto LAB_00afa564;
    }
    else {
      uVar8 = FUN_00ff214c(param_1 + 1,uVar1 - 1);
      if (((uVar8 == 0) || ((int)((ulong *)(uVar8 & 0xffffffffffffffc0))[0x12] != iVar3)) ||
         (param_2 != *(ulong *)(uVar8 & 0xffffffffffffffc0))) {
        lVar4 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
        puVar9 = (ulong *)(*(long *)(lVar4 + -0x10) + (ulong)*(uint *)(lVar4 + -4) * 0x10 + 8);
        goto LAB_00afa564;
      }
      lVar4 = *param_1;
      lVar5 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
      lVar7 = *(long *)(lVar5 + -0x10);
      uVar8 = (ulong)*(uint *)(lVar5 + -4);
      if (*(int *)(lVar4 + 0xb8) == 0) goto LAB_00afa6fc;
    }
    uVar12 = *(undefined8 *)(lVar7 + uVar8 * 0x10);
    FUN_00afa17c(param_1,1);
  }
  lVar4 = param_1[1] + (ulong)*(uint *)(param_1 + 2) * 0x10;
  *(undefined8 *)(*(long *)(lVar4 + -0x10) + (ulong)*(uint *)(lVar4 + -4) * 0x10) = uVar12;
  return;
}

