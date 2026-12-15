// 功能：功能未能确认；函数体调用了 FUN_004cea40、FUN_00435700。
// rea decompile_all
// name: FUN_00516f40
// address: 0x516f40
// body: available
// range: 0x516f40-0x517297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00516f40(long param_1,undefined8 param_2,long param_3,long param_4,char param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  char *pcVar11;
  long *plVar12;
  undefined1 auStack_70 [16];
  long local_60 [12];
  
  uVar1 = *(undefined4 *)(param_3 + 0x44);
  if (*(int *)(param_4 + 0x48) == 0x43) {
    uVar3 = FUN_004cea40(param_4,0);
    iVar2 = FUN_00435700(param_1,param_2,uVar1,uVar3,param_5,8,local_60);
    if (iVar2 != 0) {
LAB_005171c4:
      uVar10 = FUN_00435a40(param_1,param_2,uVar1,local_60,param_3);
      return uVar10;
    }
  }
  else {
    if (param_5 == '\0') {
      pcVar11 = "yuv2rgb";
    }
    else {
      pcVar11 = "rgb2yuv";
    }
    iVar2 = FUN_0050b460(uVar1);
    uVar3 = 0x10;
    if (iVar2 != 1) {
      uVar3 = 0x20;
    }
    iVar2 = FUN_0053e5e0(auStack_70,0x10,"$$%s_%d",pcVar11,uVar3);
    if (iVar2 != 0) {
      lVar6 = FUN_0050aee0(param_1,auStack_70,8);
      if (lVar6 == 0) {
        plVar12 = local_60;
        iVar2 = 0;
        do {
          iVar5 = iVar2 + 1;
          iVar2 = FUN_00435700(param_1,*(undefined8 *)(param_1 + 0xa0),uVar1,iVar2,param_5,8,plVar12
                              );
          if (iVar2 == 0) {
            return 0;
          }
          plVar12 = plVar12 + 4;
          iVar2 = iVar5;
        } while (iVar5 != 3);
        iVar2 = FUN_0050b4e0(uVar1);
        lVar6 = FUN_0050b220(param_1,auStack_70,8,iVar2 * 0xc,1,0xc,local_60);
        if (lVar6 == 0) {
          return 0;
        }
      }
      uVar3 = FUN_0050b440(3,8);
      lVar6 = FUN_004cc0e0(param_1,param_2,uVar3,lVar6);
      if (lVar6 != 0) {
        uVar7 = FUN_0050b4e0(uVar1);
        lVar8 = FUN_004ca5a0(param_1,param_2,(uVar7 & 0x3fffffff) << 2,1,2);
        if (((lVar8 != 0) &&
            (((uVar4 = FUN_0050b460(*(undefined4 *)(param_4 + 0x44)), 1 < uVar4 ||
              (param_4 = FUN_004d1660(param_1,param_2,0x3c,0x10202,param_4), param_4 != 0)) &&
             (lVar8 = FUN_004c0c80(param_1,param_2,0xc,*(undefined4 *)(param_4 + 0x44),param_4,lVar8
                                  ), lVar8 != 0)))) &&
           ((lVar8 = FUN_004c0be0(param_1,param_2,0x3c,0x10302,lVar8), lVar8 != 0 &&
            (lVar6 = FUN_004c0c80(param_1,param_2,0,uVar3,lVar6,lVar8), lVar6 != 0)))) {
          lVar8 = 0;
          iVar2 = 1;
          while (local_60[0] = FUN_004d1f80(param_1,param_2,0xff,uVar1,1,lVar6), local_60[0] != 0) {
            while( true ) {
              lVar8 = lVar8 + 1;
              iVar2 = iVar2 + 1;
              if (lVar8 == 0) break;
              iVar5 = FUN_0050b4e0(uVar1);
              lVar9 = FUN_004ca5a0(param_1,param_2,iVar5 * (int)lVar8,1,3);
              if (lVar9 == 0) {
                return 0;
              }
              lVar9 = FUN_004c0c80(param_1,param_2,0,uVar3,lVar6,lVar9);
              if (lVar9 == 0) {
                return 0;
              }
              lVar9 = FUN_004d1f80(param_1,param_2,0xff,uVar1,1,lVar9);
              local_60[lVar8] = lVar9;
              if (lVar9 == 0) {
                return 0;
              }
              if (iVar2 == 4) goto LAB_005171c4;
            }
          }
        }
      }
    }
  }
  return 0;
}

