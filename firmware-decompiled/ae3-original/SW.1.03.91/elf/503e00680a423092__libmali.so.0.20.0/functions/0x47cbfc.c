// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_0050b460。
// rea decompile_all
// name: FUN_0047cbfc
// address: 0x47cbfc
// body: available
// range: 0x47cbfc-0x47cbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047cbfc(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined8 auStack_80 [16];
  
  lVar9 = FUN_004c8ea0(param_2,0);
  iVar5 = FUN_0050b460(*(undefined4 *)(lVar9 + 0x44));
  iVar6 = FUN_0050b460(*(undefined4 *)(param_2 + 0x44));
  if (iVar5 == 1) {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          sVar3 = *(short *)(*(long *)(lVar9 + 0x98) + lVar11);
          uVar8 = FUN_004cd400(uVar1);
          uVar4 = FUN_004b7900((int)sVar3,uVar8);
          *(undefined2 *)((long)auStack_80 + lVar11) = uVar4;
          lVar11 = lVar11 + 2;
        } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 2);
      }
LAB_0047cf2c:
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
                   auStack_80);
      return;
    }
    if (iVar6 != 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      auStack_80[8] = 0;
      auStack_80[9] = 0;
      auStack_80[10] = 0;
      auStack_80[0xb] = 0;
      auStack_80[0xc] = 0;
      auStack_80[0xd] = 0;
      auStack_80[0xe] = 0;
      auStack_80[0xf] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          sVar3 = *(short *)(*(long *)(lVar9 + 0x98) + lVar11 * 2);
          uVar8 = FUN_004cd400(uVar1);
          uVar10 = FUN_004b7a20((long)sVar3,uVar8);
          auStack_80[lVar11] = uVar10;
          lVar11 = lVar11 + 1;
        } while (lVar11 != (ulong)(iVar5 - 1) + 1);
      }
      goto LAB_0047d180;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    auStack_80[0] = 0;
    auStack_80[1] = 0;
    auStack_80[2] = 0;
    auStack_80[3] = 0;
    auStack_80[4] = 0;
    auStack_80[5] = 0;
    auStack_80[6] = 0;
    auStack_80[7] = 0;
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar11 = 0;
      do {
        sVar3 = *(short *)(*(long *)(lVar9 + 0x98) + lVar11);
        uVar8 = FUN_004cd400(uVar1);
        uVar8 = FUN_004b79a0((int)sVar3,uVar8);
        lVar12 = lVar11 * 2;
        lVar11 = lVar11 + 2;
        *(undefined4 *)((long)auStack_80 + lVar12) = uVar8;
      } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 2);
    }
  }
  else if (iVar5 == 0) {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          cVar2 = *(char *)(*(long *)(lVar9 + 0x98) + lVar11);
          uVar8 = FUN_004cd400(uVar1);
          uVar4 = FUN_004b7900((int)cVar2,uVar8);
          *(undefined2 *)((long)auStack_80 + lVar11 * 2) = uVar4;
          lVar11 = lVar11 + 1;
        } while (lVar11 != (ulong)(iVar5 - 1) + 1);
      }
      goto LAB_0047cf2c;
    }
    if (iVar6 != 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      auStack_80[8] = 0;
      auStack_80[9] = 0;
      auStack_80[10] = 0;
      auStack_80[0xb] = 0;
      auStack_80[0xc] = 0;
      auStack_80[0xd] = 0;
      auStack_80[0xe] = 0;
      auStack_80[0xf] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          cVar2 = *(char *)(*(long *)(lVar9 + 0x98) + lVar11);
          uVar8 = FUN_004cd400(uVar1);
          uVar10 = FUN_004b7a20((long)cVar2,uVar8);
          auStack_80[lVar11] = uVar10;
          lVar11 = lVar11 + 1;
        } while (lVar11 != (ulong)(iVar5 - 1) + 1);
      }
      goto LAB_0047d180;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    auStack_80[0] = 0;
    auStack_80[1] = 0;
    auStack_80[2] = 0;
    auStack_80[3] = 0;
    auStack_80[4] = 0;
    auStack_80[5] = 0;
    auStack_80[6] = 0;
    auStack_80[7] = 0;
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar11 = 0;
      do {
        cVar2 = *(char *)(*(long *)(lVar9 + 0x98) + lVar11);
        uVar8 = FUN_004cd400(uVar1);
        uVar8 = FUN_004b79a0((int)cVar2,uVar8);
        *(undefined4 *)((long)auStack_80 + lVar11 * 4) = uVar8;
        lVar11 = lVar11 + 1;
      } while (lVar11 != (ulong)(iVar5 - 1) + 1);
    }
  }
  else if (iVar5 == 2) {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          uVar8 = *(undefined4 *)(*(long *)(lVar9 + 0x98) + lVar11 * 2);
          uVar7 = FUN_004cd400(uVar1);
          uVar8 = FUN_004b79a0(uVar8,uVar7);
          uVar7 = FUN_004cd400(uVar1);
          uVar4 = FUN_004b6c40(uVar8,uVar7);
          *(undefined2 *)((long)auStack_80 + lVar11) = uVar4;
          lVar11 = lVar11 + 2;
        } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 2);
      }
      goto LAB_0047cf2c;
    }
    if (iVar6 != 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      auStack_80[8] = 0;
      auStack_80[9] = 0;
      auStack_80[10] = 0;
      auStack_80[0xb] = 0;
      auStack_80[0xc] = 0;
      auStack_80[0xd] = 0;
      auStack_80[0xe] = 0;
      auStack_80[0xf] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          iVar6 = *(int *)(*(long *)(lVar9 + 0x98) + lVar11);
          uVar8 = FUN_004cd400(uVar1);
          uVar10 = FUN_004b7a20((long)iVar6,uVar8);
          lVar12 = lVar11 * 2;
          lVar11 = lVar11 + 4;
          *(undefined8 *)((long)auStack_80 + lVar12) = uVar10;
        } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 4);
      }
      goto LAB_0047d180;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    auStack_80[0] = 0;
    auStack_80[1] = 0;
    auStack_80[2] = 0;
    auStack_80[3] = 0;
    auStack_80[4] = 0;
    auStack_80[5] = 0;
    auStack_80[6] = 0;
    auStack_80[7] = 0;
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar11 = 0;
      do {
        uVar8 = *(undefined4 *)(*(long *)(lVar9 + 0x98) + lVar11);
        uVar7 = FUN_004cd400(uVar1);
        uVar8 = FUN_004b79a0(uVar8,uVar7);
        *(undefined4 *)((long)auStack_80 + lVar11) = uVar8;
        lVar11 = lVar11 + 4;
      } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 4);
    }
  }
  else {
    if (iVar6 == 1) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar12 = 0;
        lVar11 = 0;
        do {
          uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0x98) + lVar11);
          uVar8 = FUN_004cd400(uVar1);
          lVar11 = lVar11 + 8;
          uVar10 = FUN_004b7a20(uVar10,uVar8);
          uVar8 = FUN_004cd400(uVar1);
          uVar4 = FUN_004b6f40(uVar10,uVar8);
          *(undefined2 *)((long)auStack_80 + lVar12) = uVar4;
          lVar12 = lVar12 + 2;
        } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 8);
      }
      FUN_004cca80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
                   auStack_80);
      return;
    }
    if (iVar6 != 2) {
      lVar9 = FUN_004c8ea0(param_2,0);
      uVar1 = *(undefined4 *)(param_2 + 0x98);
      auStack_80[0] = 0;
      auStack_80[1] = 0;
      auStack_80[2] = 0;
      auStack_80[3] = 0;
      auStack_80[4] = 0;
      auStack_80[5] = 0;
      auStack_80[6] = 0;
      auStack_80[7] = 0;
      auStack_80[8] = 0;
      auStack_80[9] = 0;
      auStack_80[10] = 0;
      auStack_80[0xb] = 0;
      auStack_80[0xc] = 0;
      auStack_80[0xd] = 0;
      auStack_80[0xe] = 0;
      auStack_80[0xf] = 0;
      iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
      if (iVar5 != 0) {
        lVar11 = 0;
        do {
          uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0x98) + lVar11);
          uVar8 = FUN_004cd400(uVar1);
          uVar10 = FUN_004b7a20(uVar10,uVar8);
          *(undefined8 *)((long)auStack_80 + lVar11) = uVar10;
          lVar11 = lVar11 + 8;
        } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 8);
      }
LAB_0047d180:
      FUN_004cce80(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
                   auStack_80);
      return;
    }
    lVar9 = FUN_004c8ea0(param_2,0);
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    auStack_80[0] = 0;
    auStack_80[1] = 0;
    auStack_80[2] = 0;
    auStack_80[3] = 0;
    auStack_80[4] = 0;
    auStack_80[5] = 0;
    auStack_80[6] = 0;
    auStack_80[7] = 0;
    iVar5 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
    if (iVar5 != 0) {
      lVar11 = 0;
      do {
        uVar10 = *(undefined8 *)(*(long *)(lVar9 + 0x98) + lVar11 * 2);
        uVar8 = FUN_004cd400(uVar1);
        uVar10 = FUN_004b7a20(uVar10,uVar8);
        uVar8 = FUN_004cd400(uVar1);
        uVar8 = FUN_004b6dc0(uVar10,uVar8);
        *(undefined4 *)((long)auStack_80 + lVar11) = uVar8;
        lVar11 = lVar11 + 4;
      } while (lVar11 != ((ulong)(iVar5 - 1) + 1) * 4);
    }
  }
  FUN_004ccce0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x44),iVar5,
               auStack_80);
  return;
}

