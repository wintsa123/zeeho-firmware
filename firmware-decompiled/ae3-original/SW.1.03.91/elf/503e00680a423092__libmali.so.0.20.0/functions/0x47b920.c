// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_0047b920
// address: 0x47b920
// body: available
// range: 0x47b920-0x47c18b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047b920(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  long lVar12;
  long lVar13;
  undefined8 local_80 [16];
  
  lVar8 = FUN_004c8ea0(param_2,0);
  iVar4 = FUN_0050b460(*(undefined4 *)(lVar8 + 0x44));
  iVar5 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar4 == 1) {
    if (iVar5 == 1) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        do {
          uVar3 = *(undefined2 *)(*(long *)(lVar8 + 0x98) + lVar12);
          uVar7 = FUN_004cd400(uVar1);
          uVar3 = FUN_004b73e0(uVar3,uVar7);
          *(undefined2 *)((long)local_80 + lVar12) = uVar3;
          lVar12 = lVar12 + 2;
        } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 2);
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    if (iVar5 == 0) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        do {
          uVar3 = *(undefined2 *)(*(long *)(lVar8 + 0x98) + lVar12 * 2);
          uVar7 = FUN_004cd400(uVar1);
          sVar2 = FUN_004b73e0(uVar3,uVar7);
          uVar11 = 0x80;
          if (-0x80 < sVar2) {
            if (0x7f < sVar2) {
              sVar2 = 0x7f;
            }
            uVar11 = (undefined1)sVar2;
          }
          *(undefined1 *)((long)local_80 + lVar12) = uVar11;
          lVar12 = lVar12 + 1;
        } while (lVar12 != (ulong)(iVar4 - 1) + 1);
      }
      FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    if (iVar5 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        do {
          uVar7 = FUN_004b69e0(*(undefined2 *)(*(long *)(lVar8 + 0x98) + lVar12));
          uVar6 = FUN_004cd400(uVar1);
          uVar7 = FUN_004b74a0(uVar7,uVar6);
          lVar13 = lVar12 * 2;
          lVar12 = lVar12 + 2;
          *(undefined4 *)((long)local_80 + lVar13) = uVar7;
        } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 2);
      }
LAB_0047b9f8:
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar12 = 0;
      do {
        FUN_004b69e0(*(undefined2 *)(*(long *)(lVar8 + 0x98) + lVar12 * 2));
        uVar10 = FUN_004b6be0();
        uVar7 = FUN_004cd400(uVar1);
        uVar10 = FUN_004b7540(uVar10,uVar7);
        local_80[lVar12] = uVar10;
        lVar12 = lVar12 + 1;
      } while (lVar12 != (ulong)(iVar4 - 1) + 1);
    }
  }
  else if (iVar4 == 2) {
    if (iVar5 == 1) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        do {
          uVar7 = *(undefined4 *)(*(long *)(lVar8 + 0x98) + lVar12 * 2);
          uVar6 = FUN_004cd400(uVar1);
          iVar5 = FUN_004b74a0(uVar7,uVar6);
          uVar3 = 0x8000;
          if (-0x8000 < iVar5) {
            if (0x7fff < iVar5) {
              iVar5 = 0x7fff;
            }
            uVar3 = (undefined2)iVar5;
          }
          *(undefined2 *)((long)local_80 + lVar12) = uVar3;
          lVar12 = lVar12 + 2;
        } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 2);
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    if (iVar5 == 0) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        lVar13 = 0;
        do {
          uVar7 = *(undefined4 *)(*(long *)(lVar8 + 0x98) + lVar12);
          uVar6 = FUN_004cd400(uVar1);
          lVar12 = lVar12 + 4;
          iVar5 = FUN_004b74a0(uVar7,uVar6);
          uVar11 = 0x80;
          if (-0x80 < iVar5) {
            if (0x7f < iVar5) {
              iVar5 = 0x7f;
            }
            uVar11 = (undefined1)iVar5;
          }
          *(undefined1 *)((long)local_80 + lVar13) = uVar11;
          lVar13 = lVar13 + 1;
        } while (lVar13 != (ulong)(iVar4 - 1) + 1);
      }
LAB_0047bc18:
      FUN_004cc720(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    if (iVar5 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        do {
          uVar7 = *(undefined4 *)(*(long *)(lVar8 + 0x98) + lVar12);
          uVar6 = FUN_004cd400(uVar1);
          uVar7 = FUN_004b74a0(uVar7,uVar6);
          *(undefined4 *)((long)local_80 + lVar12) = uVar7;
          lVar12 = lVar12 + 4;
        } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 4);
      }
      goto LAB_0047b9f8;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar12 = 0;
      do {
        uVar10 = FUN_004b6be0(*(undefined4 *)(*(long *)(lVar8 + 0x98) + lVar12));
        uVar7 = FUN_004cd400(uVar1);
        uVar10 = FUN_004b7540(uVar10,uVar7);
        lVar13 = lVar12 * 2;
        lVar12 = lVar12 + 4;
        *(undefined8 *)((long)local_80 + lVar13) = uVar10;
      } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 4);
    }
  }
  else {
    if (iVar5 == 1) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar13 = 0;
        lVar12 = 0;
        do {
          uVar10 = *(undefined8 *)(*(long *)(lVar8 + 0x98) + lVar12);
          uVar7 = FUN_004cd400(uVar1);
          lVar12 = lVar12 + 8;
          lVar9 = FUN_004b7540(uVar10,uVar7);
          uVar3 = 0x8000;
          if (-0x8000 < lVar9) {
            if (0x7fff < lVar9) {
              lVar9 = 0x7fff;
            }
            uVar3 = (undefined2)lVar9;
          }
          *(undefined2 *)((long)local_80 + lVar13) = uVar3;
          lVar13 = lVar13 + 2;
        } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 8);
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    if (iVar5 == 0) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        lVar13 = 0;
        do {
          uVar10 = *(undefined8 *)(*(long *)(lVar8 + 0x98) + lVar12);
          uVar7 = FUN_004cd400(uVar1);
          lVar12 = lVar12 + 8;
          lVar9 = FUN_004b7540(uVar10,uVar7);
          uVar11 = 0x80;
          if (-0x80 < lVar9) {
            if (0x7f < lVar9) {
              lVar9 = 0x7f;
            }
            uVar11 = (undefined1)lVar9;
          }
          *(undefined1 *)((long)local_80 + lVar13) = uVar11;
          lVar13 = lVar13 + 1;
        } while (lVar13 != (ulong)(iVar4 - 1) + 1);
      }
      goto LAB_0047bc18;
    }
    if (iVar5 == 2) {
      lVar8 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      local_80[0] = 0;
      local_80[1] = 0;
      local_80[2] = 0;
      local_80[3] = 0;
      local_80[4] = 0;
      local_80[5] = 0;
      local_80[6] = 0;
      local_80[7] = 0;
      iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar4 != 0) {
        lVar12 = 0;
        do {
          uVar10 = *(undefined8 *)(*(long *)(lVar8 + 0x98) + lVar12 * 2);
          uVar7 = FUN_004cd400(uVar1);
          lVar13 = FUN_004b7540(uVar10,uVar7);
          uVar7 = 0x80000000;
          if (-0x80000000 < lVar13) {
            if (0x7fffffff < lVar13) {
              lVar13 = 0x7fffffff;
            }
            uVar7 = (undefined4)lVar13;
          }
          *(undefined4 *)((long)local_80 + lVar12) = uVar7;
          lVar12 = lVar12 + 4;
        } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 4);
      }
      FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
                   local_80);
      return;
    }
    lVar8 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0xe] = 0;
    local_80[0xf] = 0;
    iVar4 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar4 != 0) {
      lVar12 = 0;
      do {
        uVar10 = *(undefined8 *)(*(long *)(lVar8 + 0x98) + lVar12);
        uVar7 = FUN_004cd400(uVar1);
        uVar10 = FUN_004b7540(uVar10,uVar7);
        *(undefined8 *)((long)local_80 + lVar12) = uVar10;
        lVar12 = lVar12 + 8;
      } while (lVar12 != ((ulong)(iVar4 - 1) + 1) * 8);
    }
  }
  FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar4,
               local_80);
  return;
}

