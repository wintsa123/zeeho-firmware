// 功能：功能未能确认；检查条件 param_4 == 2。
// rea decompile_all
// name: FUN_00436640
// address: 0x436640
// body: available
// range: 0x436640-0x436d5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00436640(undefined8 param_1,undefined8 param_2,long *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined4 uStack_c;
  undefined8 uStack_8;
  
  uVar2 = *(undefined4 *)(*param_3 + 0x44);
  uVar1 = FUN_0050b380(uVar2,1);
  if (param_4 == 2) {
    FUN_004cd4c0(&local_10);
    local_10 = 1;
    uStack_f = 0;
    lVar3 = FUN_004d1400(param_1,param_2,uVar2,
                         CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,1))),uStack_8,
                         param_3[1]);
    if ((lVar3 != 0) && (lVar3 = FUN_004d1720(param_1,param_2,5,uVar2,*param_3,lVar3), lVar3 != 0))
    {
      local_10 = 0;
      uStack_f = 0xff;
      lVar4 = FUN_004d1400(param_1,param_2,uVar1,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,0xff00))),uStack_8,
                           lVar3);
      if (lVar4 != 0) {
        local_10 = 1;
        lVar3 = FUN_004d1400(param_1,param_2,uVar1,
                             CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f
                                                  ,1)))),uStack_8,lVar3);
        if (lVar3 != 0) {
          uVar10 = FUN_004d1720(param_1,param_2,10,uVar1,lVar4,lVar3);
          return uVar10;
        }
      }
    }
  }
  else {
    if (param_4 == 3) {
      FUN_004cd4c0(&local_20);
      FUN_004cd4c0(&local_10);
      uStack_1e = 0;
      local_20 = 1;
      uStack_1f = 2;
      uStack_e = 1;
      local_10 = 2;
      uStack_f = 0;
      lVar3 = FUN_004d1400(param_1,param_2,uVar2,CONCAT44(uStack_1c,CONCAT13(uStack_1d,0x201)),
                           uStack_18,param_3[1]);
      if (lVar3 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))),uStack_8,param_3[2]);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,5,uVar2,*param_3,lVar3);
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,5,uVar2,lVar3,lVar4);
      if (lVar3 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))),uStack_8,param_3[1]);
      if (lVar4 == 0) {
        return 0;
      }
      lVar5 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_1c,
                                    CONCAT13(uStack_1d,
                                             CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))),
                           uStack_18,param_3[2]);
      if (lVar5 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1720(param_1,param_2,5,uVar2,*param_3,lVar4);
      if (lVar4 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1720(param_1,param_2,5,uVar2,lVar4,lVar5);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,10,uVar2,lVar3,lVar4);
      if (lVar3 == 0) {
        return 0;
      }
      uVar2 = FUN_0050b460(uVar2);
      param_4 = 3;
    }
    else {
      FUN_004cd4c0(&local_30);
      FUN_004cd4c0(&local_20);
      FUN_004cd4c0(&local_10);
      uStack_2f = 0;
      local_30 = 1;
      uStack_2e = 3;
      uStack_2d = 2;
      uStack_d = 1;
      uStack_1e = 1;
      uStack_e = 0;
      uStack_1d = 0;
      uStack_f = 3;
      local_20 = 3;
      local_10 = 2;
      uStack_1f = 2;
      lVar3 = FUN_004d1400(param_1,param_2,uVar2,CONCAT44(uStack_2c,0x2030001),uStack_28,param_3[1])
      ;
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,5,uVar2,*param_3,lVar3);
      if (lVar3 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_1c,
                                    CONCAT13(uStack_1d,
                                             CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))),
                           uStack_18,param_3[1]);
      if (lVar4 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1720(param_1,param_2,5,uVar2,*param_3,lVar4);
      if (lVar4 == 0) {
        return 0;
      }
      lVar5 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))),uStack_8,param_3[1]);
      if (lVar5 == 0) {
        return 0;
      }
      lVar5 = FUN_004d1720(param_1,param_2,5,uVar2,*param_3,lVar5);
      if (lVar5 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))),uStack_8,param_3[2]);
      if (lVar6 == 0) {
        return 0;
      }
      lVar7 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_1c,
                                    CONCAT13(uStack_1d,
                                             CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))),
                           uStack_18,param_3[3]);
      if (lVar7 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1720(param_1,param_2,5,uVar2,lVar6,lVar7);
      if (lVar6 == 0) {
        return 0;
      }
      lVar7 = FUN_004d1720(param_1,param_2,5,uVar2,lVar3,lVar6);
      if (lVar7 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_2c,
                                    CONCAT13(uStack_2d,
                                             CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30)))),
                           uStack_28,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,5,uVar2,lVar3,lVar6);
      if (lVar3 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_2c,
                                    CONCAT13(uStack_2d,
                                             CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30)))),
                           uStack_28,param_3[2]);
      if (lVar6 == 0) {
        return 0;
      }
      lVar8 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))),uStack_8,param_3[3]);
      if (lVar8 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1720(param_1,param_2,5,uVar2,lVar6,lVar8);
      if (lVar6 == 0) {
        return 0;
      }
      lVar8 = FUN_004d1720(param_1,param_2,5,uVar2,lVar4,lVar6);
      if (lVar8 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_1c,
                                    CONCAT13(uStack_1d,
                                             CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))),
                           uStack_18,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1720(param_1,param_2,5,uVar2,lVar4,lVar6);
      if (lVar4 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_1c,
                                    CONCAT13(uStack_1d,
                                             CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20)))),
                           uStack_18,param_3[2]);
      if (lVar6 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_2c,
                                    CONCAT13(uStack_2d,
                                             CONCAT12(uStack_2e,CONCAT11(uStack_2f,local_30)))),
                           uStack_28,param_3[3]);
      if (lVar9 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1720(param_1,param_2,5,uVar2,lVar6,lVar9);
      if (lVar6 == 0) {
        return 0;
      }
      lVar9 = FUN_004d1720(param_1,param_2,5,uVar2,lVar5,lVar6);
      if (lVar9 == 0) {
        return 0;
      }
      lVar6 = FUN_004d1400(param_1,param_2,uVar2,
                           CONCAT44(uStack_c,CONCAT13(uStack_d,CONCAT12(uStack_e,CONCAT11(uStack_f,
                                                  local_10)))),uStack_8,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar5 = FUN_004d1720(param_1,param_2,5,uVar2,lVar5,lVar6);
      if (lVar5 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,10,uVar2,lVar7,lVar3);
      if (lVar3 == 0) {
        return 0;
      }
      lVar5 = FUN_004d1720(param_1,param_2,10,uVar2,lVar8,lVar5);
      if (lVar5 == 0) {
        return 0;
      }
      lVar4 = FUN_004d1720(param_1,param_2,10,uVar2,lVar9,lVar4);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,1,uVar2,lVar3,lVar5);
      if (lVar3 == 0) {
        return 0;
      }
      lVar3 = FUN_004d1720(param_1,param_2,1,uVar2,lVar3,lVar4);
      if (lVar3 == 0) {
        return 0;
      }
      uVar2 = FUN_0050b460(uVar2);
    }
    lVar4 = FUN_004ca2c0(0x3ff0000000000000,param_1,param_2,param_4,uVar2);
    if (lVar4 != 0) {
      uVar10 = FUN_004d1720(param_1,param_2,0xcc,uVar1,lVar3,lVar4);
      return uVar10;
    }
  }
  return 0;
}

