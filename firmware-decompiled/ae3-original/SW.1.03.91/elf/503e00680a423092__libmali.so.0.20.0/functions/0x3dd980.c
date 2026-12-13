// 功能：功能未能确认；函数体调用了 FUN_0050b460、FUN_004c1c80。
// rea decompile_all
// name: FUN_003dd980
// address: 0x3dd980
// body: available
// range: 0x3dd980-0x3ddcbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dd980(long param_1,ushort *param_2,long *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long local_8;
  
  uVar1 = FUN_0050b460(param_4);
  uVar2 = FUN_004c1c80(*(undefined8 *)(param_1 + 0x10),2,uVar1,1);
  if ((*param_2 & 0x1ff) != 0x21) {
    if (((*param_2 & 0x1ff) == 0x22) && (*(int *)(param_2 + 0x18) == 0x31)) {
      local_8 = 0;
      lVar5 = FUN_003dd000(*(undefined8 *)(*(long *)(param_2 + 0xc) + 8),param_1,0,0);
      if (lVar5 == 0) {
        return 0;
      }
      uVar3 = FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
      if (uVar1 < uVar3) {
        lVar5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x38,
                             uVar2,lVar5);
        if (lVar5 == 0) {
          return 0;
        }
      }
      else {
        uVar3 = FUN_0050b460(*(undefined4 *)(lVar5 + 0x44));
        if ((uVar3 < uVar1) &&
           (lVar5 = FUN_004c0be0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x3f
                                 ,uVar2,lVar5), lVar5 == 0)) {
          return 0;
        }
      }
      iVar4 = FUN_0050b4c0(param_4);
      if (iVar4 == 3) {
        uVar6 = FUN_003d9420(*(undefined8 *)(*(long *)(**(long **)(param_2 + 0xc) + 8) + 8),
                             thunk_FUN_003f9428);
      }
      else {
        uVar6 = FUN_003d9420(*(undefined8 *)(*(long *)(**(long **)(param_2 + 0xc) + 8) + 8),
                             thunk_FUN_003f93a8);
      }
      lVar7 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),uVar6,1,
                           uVar1);
      if (lVar7 == 0) {
        return 0;
      }
      lVar7 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0xc,
                           *(undefined4 *)(lVar5 + 0x44),lVar5,lVar7);
      if (lVar7 == 0) {
        return 0;
      }
      iVar4 = FUN_003dd980(param_1,**(undefined8 **)(param_2 + 0xc),&local_8,param_4);
      if (iVar4 == 0) {
        return 0;
      }
      if (local_8 == 0) {
        *param_3 = lVar7;
        return 1;
      }
      lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                           *(undefined4 *)(lVar5 + 0x44),local_8,lVar7);
      *param_3 = lVar5;
      if (lVar5 == 0) {
        return 0;
      }
      return 1;
    }
LAB_003dd9e4:
    *param_3 = 0;
    return 1;
  }
  if (*(int *)(param_2 + 0x18) != 3) goto LAB_003dd9e4;
  lVar5 = **(long **)(param_2 + 0xc);
  plVar9 = *(long **)(*(long *)(lVar5 + 8) + 0x20);
  local_8 = 0;
  if ((plVar9 == (long *)0x0) || ((int)plVar9[0xe] == *(int *)(*(long *)(param_2 + 0x1c) + 0x70))) {
    iVar4 = FUN_003dd980(param_1,lVar5,&local_8,param_4);
    if (iVar4 == 0) {
      return 0;
    }
  }
  else {
    lVar7 = 0;
    do {
      iVar4 = FUN_0050b4c0(param_4);
      if (iVar4 == 4) {
        lVar8 = FUN_003d9420(plVar9[1],thunk_FUN_003f93a8);
        lVar7 = lVar7 + lVar8;
      }
      else {
        iVar4 = FUN_0050b4c0(param_4);
        if (iVar4 == 3) {
          lVar8 = FUN_003d9420(plVar9[1],thunk_FUN_003f9428);
          lVar7 = lVar7 + lVar8;
        }
      }
      plVar9 = (long *)*plVar9;
    } while ((plVar9 != (long *)0x0) &&
            (*(int *)(plVar9 + 0xe) != *(int *)(*(long *)(param_2 + 0x1c) + 0x70)));
    iVar4 = FUN_003dd980(param_1,lVar5,&local_8,param_4);
    if (iVar4 == 0) {
      return 0;
    }
    if (lVar7 != 0) {
      lVar5 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),lVar7,1,
                           uVar1);
      if (lVar5 == 0) {
        return 0;
      }
      if ((local_8 != 0) &&
         (lVar5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0,
                               *(undefined4 *)(local_8 + 0x44),lVar5), lVar5 == 0)) {
        return 0;
      }
      goto LAB_003ddbec;
    }
  }
  lVar5 = local_8;
LAB_003ddbec:
  *param_3 = lVar5;
  return 1;
}

