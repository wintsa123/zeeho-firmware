// 功能：功能未能确认；函数体调用了 FUN_00a828cc、FUN_0063128c。
// rea decompile_all
// name: FUN_00631908
// address: 0x631908
// body: available
// range: 0x631908-0x631e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00631908(undefined8 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
  uVar3 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
  uVar4 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
  uVar5 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
  FUN_0063128c(param_1,0xf);
  FUN_0062bd74(param_1,uVar2);
  uVar6 = FUN_0062e794(param_1,param_4,0);
  FUN_00631698(uVar6,0);
  FUN_0063128c(param_1,0xf);
  FUN_0062bd74(param_1,uVar3);
  uVar6 = FUN_0062ea5c(param_1,param_4,0);
  FUN_00631698(uVar6,0);
  FUN_0063128c(param_1,0xf);
  FUN_0062bd74(param_1,uVar4);
  uVar6 = FUN_0062e794(param_1,param_5,0);
  FUN_00631698(uVar6,0);
  FUN_0063128c(param_1,0xf);
  FUN_0062bd74(param_1,uVar5);
  uVar6 = FUN_0062ea5c(param_1,param_5,0);
  FUN_00631698(uVar6,0);
  lVar7 = FUN_00a80f10(param_2,param_5);
  lVar8 = *(long *)(lVar7 + 0x28);
  if (((((undefined **)
         (*(ulong *)(*(long *)(param_2 + 0x18) + ((ulong)*(uint *)(lVar8 + 4) & 0x7fffffff) * 0x10)
         & 0xfffffffffffffff8) != &PTR_PTR_0139cf60) || (**(short **)(lVar7 + 0x18) != 8)) ||
      (*(long *)(lVar8 + 0x70) != 3)) ||
     ((lVar7 = FUN_00a80f10(param_2,*(undefined4 *)(lVar8 + 0x44)),
      **(short **)(lVar7 + 0x18) != 0x2d0 ||
      (bVar1 = true, *(long *)(*(long *)(lVar7 + 0x28) + 0x30) != 0)))) {
    bVar1 = false;
    uVar6 = FUN_006315c8(param_1,0x1cb,&local_10);
    uVar6 = FUN_0062efb8(uVar6,uVar2);
    uVar6 = FUN_0062efb8(uVar6,uVar5);
    FUN_00631698(uVar6,0);
  }
  lVar7 = FUN_00a80f10(param_2,param_4);
  lVar8 = *(long *)(lVar7 + 0x28);
  if ((((undefined **)
        (*(ulong *)(*(long *)(param_2 + 0x18) + ((ulong)*(uint *)(lVar8 + 4) & 0x7fffffff) * 0x10) &
        0xfffffffffffffff8) == &PTR_PTR_0139cf60) && (**(short **)(lVar7 + 0x18) == 8)) &&
     ((*(long *)(lVar8 + 0x70) == 3 &&
      ((lVar7 = FUN_00a80f10(param_2,*(undefined4 *)(lVar8 + 0x44)),
       **(short **)(lVar7 + 0x18) == 0x2d0 && (*(long *)(*(long *)(lVar7 + 0x28) + 0x30) == 0))))))
  {
    if (bVar1) {
      uVar3 = FUN_00a828cc(param_2,&PTR_PTR_0139cf60,"",0);
      FUN_0063128c(param_1,0x744);
      FUN_0062bd74(param_1,uVar3);
      uVar6 = FUN_0062efb8(param_1,uVar2);
      uVar6 = FUN_0062efb8(uVar6,uVar4);
      FUN_00631698(uVar6,0);
      uVar2 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
      local_4 = uVar2;
      FUN_0063128c(param_1,0xf);
      FUN_0062bd74(param_1,uVar2);
      uVar6 = FUN_0062ea5c(param_1,uVar3,0);
      FUN_00631698(uVar6,0);
      goto LAB_00631bc0;
    }
    uVar3 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
    local_8 = uVar3;
    FUN_0063128c(param_1,0xf);
    FUN_0062bd74(param_1,uVar3);
    uVar6 = FUN_0062efb8(param_1,local_10);
    FUN_00631698(uVar6,0);
  }
  else {
    uVar6 = FUN_006315c8(param_1,0x1cb,&local_c);
    uVar6 = FUN_0062efb8(uVar6,uVar3);
    uVar6 = FUN_0062efb8(uVar6,uVar4);
    FUN_00631698(uVar6,0);
    if (bVar1) {
      uVar3 = FUN_00a828cc(param_2,&PTR_PTR_0139ce40,"",0);
      local_8 = uVar3;
      FUN_0063128c(param_1,0xf);
      FUN_0062bd74(param_1,uVar3);
      uVar6 = FUN_0062efb8(param_1,local_c);
      FUN_00631698(uVar6,0);
    }
    else {
      uVar6 = FUN_006315c8(param_1,0x317,&local_8);
      uVar6 = FUN_0062efb8(uVar6,local_10);
      uVar6 = FUN_0062efb8(uVar6,local_c);
      FUN_00631698(uVar6,0);
    }
  }
  uVar3 = FUN_00a828cc(param_2,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_1,0x744);
  FUN_0062bd74(param_1,uVar3);
  uVar6 = FUN_0062efb8(param_1,uVar2);
  uVar6 = FUN_0062efb8(uVar6,uVar4);
  FUN_00631698(uVar6,0);
  uVar6 = FUN_006315c8(param_1,0x317,&local_4);
  uVar6 = FUN_0062efb8(uVar6,local_8);
  uVar6 = FUN_0062ea5c(uVar6,uVar3,0);
  FUN_00631698(uVar6,0);
LAB_00631bc0:
  uVar2 = FUN_00a828cc(param_2,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_1,9);
  FUN_0062bd74(param_1,uVar2);
  FUN_00631698(param_1,0);
  uVar4 = FUN_00a828cc(param_2,&PTR_PTR_0139cf60,"",0);
  FUN_0063128c(param_1,8);
  FUN_0062bd74(param_1,uVar4);
  uVar6 = FUN_0062efb8(param_1,uVar2);
  uVar6 = FUN_0062e794(uVar6,uVar3,0);
  uVar6 = FUN_0062e534(uVar6,1);
  FUN_00631698(uVar6,0);
  FUN_0063128c(param_1,8);
  FUN_0062bd74(param_1,param_3);
  uVar6 = FUN_0062efb8(param_1,uVar4);
  uVar6 = FUN_0062efb8(uVar6,local_4);
  uVar6 = FUN_0062e534(uVar6,3);
  FUN_00631698(uVar6,0);
  return;
}

