// 功能：功能未能确认；可见分配清零的内存的操作。
// rea decompile_all
// name: FUN_00a8c6dc
// address: 0xa8c6dc
// body: available
// range: 0xa8c6dc-0xa8ca37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8c6dc(long param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [64];
  
  *(undefined4 *)(param_1 + 0xa08) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x930) = 0;
  *(undefined4 *)(param_1 + 0xa0c) = 0;
  uVar4 = *(uint *)(*(long *)(param_1 + 0x28) + 0x20);
  if ((uVar4 < *(uint *)(param_1 + 0xa00) >> 2) || (*(uint *)(param_1 + 0xa00) < uVar4)) {
    free(*(void **)(param_1 + 0x9f8));
    pvVar6 = calloc((ulong)uVar4,1);
    if (pvVar6 == (void *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
    }
    *(void **)(param_1 + 0x9f8) = pvVar6;
    *(uint *)(param_1 + 0xa00) = uVar4;
  }
  lVar9 = *(long *)(param_1 + 0x38);
  for (lVar7 = *(long *)(param_1 + 0x30); lVar9 != lVar7; lVar7 = lVar7 + 0x128) {
    FUN_00a8af14(param_1,lVar7);
  }
  lVar7 = param_1 + 0xcf0;
  lVar9 = param_1 + 0xed8;
  FUN_00adbf9c(lVar7,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x8f8),
               *(undefined8 *)(param_1 + 0x858),*(undefined8 *)(param_1 + 0x3c8),
               *(undefined8 *)(param_1 + 0x3d0),*(undefined1 *)(param_1 + 0xa21),0);
  FUN_00adbf9c(lVar9,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x8f8),
               *(undefined8 *)(param_1 + 0x858),*(undefined8 *)(param_1 + 0x3c8),
               *(undefined8 *)(param_1 + 0x920),*(undefined1 *)(param_1 + 0xa21),0);
  FUN_00ad72bc(param_1 + 0xaf0);
  FUN_00ad86fc(lVar7,*(undefined8 *)(*(long *)(param_1 + 0xb20) + 0x18),
               *(undefined4 *)(*(long *)(param_1 + 0xb20) + 0x20));
  FUN_00ad86fc(lVar9,*(undefined8 *)(*(long *)(param_1 + 0xb20) + 0x68),
               *(undefined4 *)(*(long *)(param_1 + 0xb20) + 0x70));
  FUN_00ad7094(lVar7);
  FUN_00ad71a8(lVar9);
  FUN_00adbe90(lVar9,param_1 + 0xaf0);
  if (*(long *)(param_1 + 0xfe8) - *(long *)(param_1 + 0xfe0) >> 2 != 0) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_assign_aux<unsigned_int_const*>
              (param_1 + 0xdf8,*(long *)(param_1 + 0xfe0),*(long *)(param_1 + 0xfe8),0);
  }
  FUN_00a8b1f0(param_1,*(undefined8 *)(*(long *)(param_1 + 0xb20) + 0x68),
               *(undefined4 *)(*(long *)(param_1 + 0xb20) + 0x70));
  if (*(long *)(param_1 + 0x920) != *(long *)(param_1 + 0x3d8)) {
    local_44 = 8;
    local_48 = 0;
    local_50 = auStack_40;
    FUN_00adada0(lVar9,&local_50);
    FUN_00a8b1f0(param_1,local_50,local_48);
    if (local_50 != auStack_40) {
      free(local_50);
    }
  }
  plVar12 = *(long **)(param_1 + 0xb20);
  *(undefined8 *)(param_1 + 0xc18) = *(undefined8 *)(param_1 + 0xc10);
  lVar7 = *plVar12;
  iVar2 = (int)(plVar12[1] - lVar7 >> 2);
  if (iVar2 != 0) {
    lVar9 = 0;
    iVar8 = 0;
    do {
      lVar10 = *(long *)(param_1 + 0x8f8);
      lVar11 = *(long *)(lVar10 + 0x58);
      uVar4 = *(uint *)(lVar11 + lVar9);
      if (uVar4 == 0) {
        uVar3 = FUN_00acac60(lVar10,iVar8);
        *(undefined4 *)(lVar11 + lVar9) = uVar3;
        lVar7 = *plVar12;
        uVar4 = *(uint *)(*(long *)(lVar10 + 0x58) + lVar9);
      }
      puVar1 = (uint *)(lVar7 + lVar9);
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 4;
      if ((float)uVar4 * (DAT_013eb5f8 + 1.0) < (float)*puVar1) {
        FUN_00aca850(*(undefined8 *)(param_1 + 0x8f8));
        lVar7 = *plVar12;
        break;
      }
    } while (iVar2 != iVar8);
    iVar2 = (int)(plVar12[1] - lVar7 >> 2);
    if (iVar2 != 0) {
      lVar7 = 0;
      iVar8 = 0;
      do {
        while( true ) {
          lVar9 = *(long *)(param_1 + 0x8f8);
          iVar8 = iVar8 + 1;
          lVar10 = *(long *)(lVar9 + 0x58);
          uVar4 = *(uint *)(lVar10 + lVar7);
          if (uVar4 == 0) {
            uVar3 = FUN_00acac60(lVar9);
            *(undefined4 *)(lVar10 + lVar7) = uVar3;
            uVar4 = *(uint *)(*(long *)(lVar9 + 0x58) + lVar7);
          }
          if (uVar4 < *(uint *)(*plVar12 + lVar7)) break;
LAB_00a8c938:
          lVar7 = lVar7 + 4;
          if (iVar2 == iVar8) {
            return;
          }
        }
        puVar5 = *(undefined4 **)(param_1 + 0xc18);
        local_50 = (undefined1 *)(CONCAT44(local_50._4_4_,iVar8) & 0xffffffff0000ffff);
        if (puVar5 == *(undefined4 **)(param_1 + 0xc20)) {
          FUN_00a8c5dc(param_1 + 0xc10,&local_50);
          goto LAB_00a8c938;
        }
        lVar9 = 0;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = (undefined4)local_50;
          lVar9 = *(long *)(param_1 + 0xc18);
        }
        *(long *)(param_1 + 0xc18) = lVar9 + 4;
        lVar7 = lVar7 + 4;
      } while (iVar2 != iVar8);
    }
  }
  return;
}

