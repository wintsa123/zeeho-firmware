// 功能：功能未能确认；根据 *(undefined4 *)(lVar5 + 0x48) 分派处理分支。
// rea decompile_all
// name: FUN_003efec0
// address: 0x3efec0
// body: available
// range: 0x3efec0-0x3f01d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003efec0(long param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  plVar8 = *(long **)(*(long *)(param_1 + 0x88) + 0x290);
  if (plVar8 != (long *)0x0) {
    do {
      lVar5 = plVar8[1];
      FUN_00513e00(auStack_c0,param_3);
      FUN_00513e00(auStack_80,param_3);
      FUN_00513e00(auStack_40,param_3);
      for (plVar6 = *(long **)(*(long *)(param_2 + 0x88) + 0x290); plVar6 != (long *)0x0;
          plVar6 = (long *)*plVar6) {
        FUN_004c3220(plVar6[1],auStack_100);
        while (lVar4 = FUN_004c3260(auStack_100), lVar4 != 0) {
          FUN_004d0b00(lVar4,auStack_e0);
          while (lVar4 = FUN_004d0ba0(auStack_e0), lVar4 != 0) {
            iVar3 = **(int **)(param_2 + 0x80);
            if (((*(int *)(lVar4 + 0x48) == 0x40) &&
                (uVar2 = FUN_0050b4c0(*(undefined4 *)(lVar4 + 0x44)), (iVar3 == 2) == uVar2)) &&
               (iVar3 = FUN_00513ea0(auStack_40,*(undefined8 *)(lVar4 + 0x98)), iVar3 == 0)) {
              return 0;
            }
          }
        }
      }
      if (**(int **)(param_1 + 0x80) == 5) {
        lVar4 = *(long *)(param_1 + 0x88);
        plVar6 = *(long **)(lVar4 + 0x290);
        if (plVar6 != (long *)0x0) {
          do {
            FUN_004c3220(plVar6[1],auStack_100);
            while (lVar4 = FUN_004c3260(auStack_100), lVar4 != 0) {
              FUN_004d0b00(lVar4,auStack_e0);
              while (lVar4 = FUN_004d0ba0(auStack_e0), lVar4 != 0) {
                if (((*(int *)(lVar4 + 0x48) == 0x40) &&
                    (iVar3 = FUN_0050b4c0(*(undefined4 *)(lVar4 + 0x44)), iVar3 == 1)) &&
                   ((cVar1 = FUN_003efd20(lVar4), cVar1 != '\0' &&
                    (iVar3 = FUN_00513ea0(auStack_80,*(undefined8 *)(lVar4 + 0x98)), iVar3 == 0))))
                {
                  return 0;
                }
              }
            }
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
          goto LAB_003efff4;
        }
      }
      else {
LAB_003efff4:
        lVar4 = *(long *)(param_1 + 0x88);
      }
      plVar6 = *(long **)(lVar4 + 0x2c0);
joined_r0x003efffc:
      if (plVar6 != (long *)0x0) {
        uVar7 = plVar6[1];
        cVar1 = FUN_0050b2e0(uVar7);
        if (cVar1 == '\0') {
          thunk_FUN_0053c2a0(auStack_e0,auStack_40);
          do {
            lVar4 = FUN_00513f20(auStack_e0);
            if (lVar4 == 0) {
              iVar3 = FUN_00513ea0(auStack_c0,uVar7);
              if (iVar3 == 0) {
                return 0;
              }
              plVar6 = (long *)*plVar6;
              goto joined_r0x003efffc;
            }
            cVar1 = FUN_003ef0a0(lVar4,uVar7,*(undefined4 *)(param_1 + 0x90));
          } while (cVar1 == '\0');
        }
        plVar6 = (long *)*plVar6;
        goto joined_r0x003efffc;
      }
      iVar3 = FUN_004c3060(param_3,lVar5,auStack_100);
      if (iVar3 == 0) {
        return 0;
      }
      while (lVar5 = FUN_004c3260(auStack_100), lVar5 != 0) {
        iVar3 = FUN_004d0a80(param_3,lVar5,auStack_e0);
        if (iVar3 == 0) {
          return 0;
        }
        while (lVar5 = FUN_004d0ba0(auStack_e0), lVar5 != 0) {
          switch(*(undefined4 *)(lVar5 + 0x48)) {
          case 0xf7:
          case 0xf8:
          case 0x105:
          case 0x106:
          case 0x10d:
          case 0x10e:
            lVar4 = FUN_004c8ea0(lVar5,0);
            if (((*(int *)(lVar4 + 0x48) == 0x40) &&
                (cVar1 = thunk_FUN_0053bc00(auStack_c0,*(undefined8 *)(lVar4 + 0x98)), cVar1 != '\0'
                )) && (cVar1 = thunk_FUN_0053bc00(auStack_80,*(undefined8 *)(lVar4 + 0x98)),
                      cVar1 == '\0')) {
              iVar3 = FUN_004cf900(lVar5);
              if (iVar3 == 0) {
                return 0;
              }
              FUN_004d3fa0(lVar5);
            }
          }
        }
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  return 1;
}

