// 功能：功能未能确认；可见将 1 写入 lVar9 偏移 0x24 处的操作。
// rea decompile_all
// name: FUN_00402640
// address: 0x402640
// body: available
// range: 0x402640-0x402a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00402640(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  ushort *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  
  iVar4 = *(int *)(param_1 + 0x40);
  lVar13 = *(long *)(*(long *)(param_1 + 0xb8) + 0x38);
  if ((iVar4 == 0xf7) && (iVar4 = *(int *)(param_1 + 0x28), iVar4 == 0xf7)) {
    iVar4 = FUN_00400840(param_1,param_1 + 0x30);
    *(int *)(param_1 + 0x28) = iVar4;
  }
  if (iVar4 == 7) {
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 == 0xf7) {
      iVar4 = FUN_00400840(param_1,param_1 + 0x30);
      *(int *)(param_1 + 0x28) = iVar4;
    }
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      *(int *)(param_1 + 0x40) = iVar4;
      *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x30);
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x38);
      iVar4 = FUN_00400840(param_1);
      *(int *)(param_1 + 0x28) = iVar4;
    }
    lVar10 = *(long *)(param_1 + 0xb8);
    iVar1 = *(int *)(lVar10 + 0xc);
    if ((iVar4 == 0x40) && (iVar1 == 0x3f)) {
      return 1;
    }
  }
  else {
    lVar10 = *(long *)(param_1 + 0xb8);
    iVar1 = *(int *)(lVar10 + 0xc);
  }
  do {
    if (iVar1 == 0xf7) {
      return 0;
    }
    if (iVar1 == 8) {
      return 1;
    }
    uVar12 = *(undefined8 *)(lVar10 + 0x10);
    lVar11 = *(long *)(lVar10 + 0x18);
    lVar9 = *(long *)(lVar10 + 0x20);
    if (iVar1 == 0x45) {
      if (lVar11 == 0) {
        return 0;
      }
      uVar7 = *(undefined8 *)(param_1 + 8);
      lVar9 = 0;
LAB_00402838:
      lVar9 = FUN_003f55a0(uVar7,uVar12,lVar11,lVar9);
      if (lVar9 == 0) goto LAB_004027e0;
      lVar10 = *(long *)(param_1 + 0xb8);
    }
    else {
      if (iVar1 == 0x40) {
        if (lVar11 == 0) {
          return 0;
        }
        if (lVar9 == 0) {
          return 0;
        }
        uVar7 = *(undefined8 *)(param_1 + 8);
        goto LAB_00402838;
      }
      if (iVar1 == 0x5f) {
        if (lVar11 == 0) {
          return 0;
        }
        lVar9 = FUN_003f5600(*(undefined8 *)(param_1 + 8),uVar12,lVar11);
        if (lVar9 == 0) goto LAB_004027e0;
        lVar10 = *(long *)(param_1 + 0xb8);
      }
      else if (iVar1 == 0x3f) {
        if (lVar11 == 0) {
          return 0;
        }
        lVar9 = FUN_003f5660(*(undefined8 *)(param_1 + 8),uVar12,lVar11);
        if (lVar9 == 0) goto LAB_004027e0;
        lVar10 = *(long *)(param_1 + 0xb8);
      }
      else if (iVar1 == 0x43) {
        if (*(long *)(lVar10 + 0x28) == 0) {
          return 0;
        }
        lVar9 = FUN_003f56c0(*(undefined8 *)(param_1 + 8),uVar12,lVar11);
        if (lVar9 == 0) goto LAB_004027e0;
        lVar10 = *(long *)(param_1 + 0xb8);
      }
      else if (iVar1 == 0x69) {
        if (lVar11 == 0) {
          return 0;
        }
        if ((*(int *)(lVar11 + 0x14) != 0) &&
           (puVar8 = *(ushort **)
                      (*(long *)(lVar11 + 0x18) + (ulong)(*(int *)(lVar11 + 0x14) - 1) * 8),
           puVar8 != (ushort *)0x0)) {
          if ((*puVar8 & 0x1ff) == 0x4c) {
            lVar10 = 8;
            uVar5 = 1;
          }
          else {
            if ((*puVar8 & 0x1ff) != 0x4d) goto LAB_0040296c;
            lVar10 = 0;
            uVar5 = 0;
          }
          if (uVar5 < *(uint *)(puVar8 + 10)) {
            lVar10 = *(long *)(*(long *)(puVar8 + 0xc) + lVar10);
            while (lVar10 == 0) {
              uVar5 = uVar5 + 1;
              if (uVar5 == *(uint *)(puVar8 + 10)) goto LAB_004029f8;
              lVar10 = *(long *)(*(long *)(puVar8 + 0xc) + (ulong)uVar5 * 8);
            }
          }
          else {
LAB_004029f8:
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xc,*(undefined4 *)(param_1 + 0xd4),
                         "no statement between a label and the end of the switch statement\n");
          }
        }
LAB_0040296c:
        lVar9 = FUN_003f5740(*(undefined8 *)(param_1 + 8),uVar12,lVar11);
        if (lVar9 == 0) goto LAB_004027e0;
        lVar10 = *(long *)(param_1 + 0xb8);
        *(undefined8 *)(param_1 + 0xc0) = **(undefined8 **)(param_1 + 0xc0);
      }
      else {
        lVar9 = *(long *)(lVar10 + 0x40);
      }
    }
    uVar2 = *(undefined4 *)(lVar10 + 0x4c);
    uVar3 = *(undefined4 *)(lVar10 + 0x50);
    FUN_003f5ba0(lVar9,*(undefined4 *)(lVar10 + 0x48));
    FUN_003f5bc0(lVar9,uVar2);
    FUN_003f5be0(lVar9,uVar3);
    *(undefined1 *)(lVar9 + 0x24) = 1;
    *(undefined8 *)(lVar9 + 0x30) = *(undefined8 *)(param_1 + 0x60);
    plVar6 = *(long **)(param_1 + 0xb8);
    if (((*(int *)((long)plVar6 + 0xc) - 0x3fU & 0xfffffffb) == 0) ||
       (*(int *)((long)plVar6 + 0xc) == 0x5f)) {
      *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
      lVar10 = *plVar6;
      *(long *)(param_1 + 0xb8) = lVar10;
      iVar4 = *(int *)(lVar10 + 0xc);
      if (iVar4 == 0x3f) goto LAB_0040280c;
LAB_00402740:
      if ((iVar4 == 0x5f) || (iVar4 == 0x45)) {
LAB_0040281c:
        *(long *)(lVar10 + 0x18) = lVar9;
        lVar10 = *(long *)(param_1 + 0xb8);
        lVar9 = *(long *)(lVar10 + 0x38);
      }
      else if (iVar4 == 0x40) {
        *(long *)(lVar10 + 0x20) = lVar9;
        lVar10 = *(long *)(param_1 + 0xb8);
        lVar9 = *(long *)(lVar10 + 0x38);
      }
      else if (iVar4 == 0x43) {
        *(long *)(lVar10 + 0x28) = lVar9;
        lVar10 = *(long *)(param_1 + 0xb8);
        lVar9 = *(long *)(lVar10 + 0x38);
      }
      else {
        if (iVar4 == 0x69) goto LAB_0040281c;
        if ((iVar4 == 0x6a) || (iVar4 == 0x93)) {
          iVar4 = FUN_003f4c20(*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(lVar10 + 0x40),lVar9,
                               *(undefined8 *)(param_1 + 8));
        }
        else {
          if (*(long *)(lVar10 + 0x38) == 0) {
            lVar9 = 0;
            goto LAB_0040279c;
          }
          iVar4 = FUN_003f4c20(*(undefined8 *)(param_1 + 0x18),*(long *)(lVar10 + 0x38),lVar9,
                               *(undefined8 *)(param_1 + 8));
        }
        if (iVar4 == 0) {
LAB_004027e0:
          FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
          return 0;
        }
        lVar10 = *(long *)(param_1 + 0xb8);
        lVar9 = *(long *)(lVar10 + 0x38);
      }
    }
    else {
      lVar10 = *plVar6;
      *(long *)(param_1 + 0xb8) = lVar10;
      iVar4 = *(int *)(lVar10 + 0xc);
      if (iVar4 != 0x3f) goto LAB_00402740;
LAB_0040280c:
      *(long *)(lVar10 + 0x10) = lVar9;
      lVar10 = *(long *)(param_1 + 0xb8);
      lVar9 = *(long *)(lVar10 + 0x38);
    }
LAB_0040279c:
    if (lVar13 != lVar9) {
      return 1;
    }
    iVar1 = *(int *)(lVar10 + 0xc);
  } while( true );
}

