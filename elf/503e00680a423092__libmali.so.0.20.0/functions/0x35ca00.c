// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0035ca00
// address: 0x35ca00
// body: available
// range: 0x35ca00-0x35cd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0035ca00(long param_1,int param_2,uint *param_3,uint *param_4,code *param_5,
                   undefined8 param_6)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  void *__dest;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  int *piVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  int local_314;
  long local_310;
  undefined1 auStack_308 [24];
  undefined1 auStack_2f0 [24];
  undefined1 auStack_2d8 [24];
  undefined1 *local_2c0;
  void *local_2b8;
  uint local_2b0;
  undefined1 local_2a0 [8];
  int aiStack_298 [166];
  
  FUN_003d5a00(auStack_308,param_5,param_6);
  iVar2 = FUN_003d56e0(auStack_2f0,0,auStack_308);
  if (iVar2 == 0) {
    return (void *)0x0;
  }
  FUN_003b64a0("reambuf_iteratorIcSt11char_traitsIcEEE9_M_insertILb1EEES3_S3_RSt8ios_basecRKSs",6);
  plVar5 = operator_new(0x28);
  plVar5[1] = 0;
  plVar5[2] = 0;
  *(undefined4 *)(plVar5 + 3) = 0;
  plVar5[4] = 0;
  ppuVar6 = &PTR_LAB_01362fe0;
  *plVar5 = (long)&PTR_LAB_01362fe0;
  if (param_2 == 0) {
    uVar4 = (*(code *)PTR_FUN_01363008)();
    lVar11 = FUN_003d5880(auStack_2f0);
    if (lVar11 != 0) {
      plVar5[1] = lVar11;
      uVar10 = 0x20;
      plVar5[2] = lVar11;
      uVar9 = 0;
      *(undefined4 *)(plVar5 + 3) = uVar4;
      goto LAB_0035cb8c;
    }
  }
  else {
    uVar13 = 0;
    uVar10 = 0x20;
    uVar9 = 0;
    iVar2 = 0;
    piVar12 = aiStack_298;
    while( true ) {
      lVar11 = *(long *)(param_1 + uVar13 * 8);
      uVar1 = uVar13 & 0xffffffff;
      uVar13 = uVar13 + 1;
      auVar14 = (*(code *)ppuVar6[4])
                          (plVar5,*(undefined8 *)(lVar11 + 0x10),*(undefined4 *)(lVar11 + 4));
      *(undefined1 (*) [16])(aiStack_298 + uVar1 * 4 + -2) = auVar14;
      if (uVar10 < *(uint *)(lVar11 + 0xc)) {
        uVar10 = *(uint *)(lVar11 + 0xc);
      }
      iVar2 = iVar2 + *piVar12;
      uVar9 = uVar9 | *(uint *)(lVar11 + 8);
      if (uVar13 == (ulong)(param_2 - 1U) + 1) break;
      ppuVar6 = (undefined **)*plVar5;
      piVar12 = piVar12 + 4;
    }
    iVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
    lVar11 = FUN_003d5880(auStack_2f0);
    if (lVar11 != 0) {
      *(int *)(plVar5 + 3) = iVar2 + iVar3;
      lVar8 = 0;
      plVar5[1] = lVar11;
      plVar5[2] = lVar11;
      do {
        lVar11 = lVar8 + -8;
        lVar8 = lVar8 + 0x10;
        (**(code **)(*plVar5 + 0x10))(plVar5,(long)aiStack_298 + lVar11);
      } while (lVar8 != ((ulong)(param_2 - 1U) + 1) * 0x10);
LAB_0035cb8c:
      (**(code **)(*plVar5 + 0x18))(plVar5);
      local_310 = 0;
      uVar7 = FUN_0035cd40(&local_314);
      FUN_0054a300(auStack_2d8,&LAB_0035c980,0,0,uVar7,local_314 << 2);
      local_2c0 = auStack_2f0;
      iVar2 = FUN_0054a340(auStack_2d8,&local_310);
      if (iVar2 == 0) {
        *(undefined4 *)(*(long *)(local_310 + 0x28) + 0x78) = 1;
        *(long *)(*(long *)(*(long *)(local_310 + 0x28) + 0x80) + 0x70) = plVar5[1];
        *(int *)(*(long *)(*(long *)(local_310 + 0x28) + 0x80) + 0x68) =
             (int)plVar5[2] - (int)plVar5[1];
        *(uint *)(*(long *)(*(long *)(local_310 + 0x28) + 0x80) + 0x2c) = uVar10;
        iVar2 = FUN_0054a2a0(auStack_2d8,&LAB_0035c980,0,0);
        if ((iVar2 == 0) &&
           (local_2c0 = auStack_2f0, iVar2 = FUN_0054cba0(auStack_2d8,local_310), iVar2 == 0)) {
          __dest = (void *)(*param_5)(local_2b0);
          if (__dest != (void *)0x0) {
            memcpy(__dest,local_2b8,(ulong)local_2b0);
            FUN_003d5780(auStack_2f0);
            *param_3 = local_2b0;
            if (param_4 != (uint *)0x0) {
              *param_4 = uVar9;
            }
            goto LAB_0035cca0;
          }
          goto LAB_0035cce4;
        }
      }
      __dest = (void *)0x0;
      FUN_003d5780(auStack_2f0);
      goto LAB_0035cca0;
    }
  }
LAB_0035cce4:
  __dest = (void *)0x0;
LAB_0035cca0:
  (**(code **)(*plVar5 + 8))(plVar5);
  return __dest;
}

