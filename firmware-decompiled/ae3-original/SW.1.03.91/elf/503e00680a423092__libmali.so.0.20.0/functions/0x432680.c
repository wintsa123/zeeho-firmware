// 功能：功能未能确认；根据 uVar1 分派处理分支。
// rea decompile_all
// name: FUN_00432680
// address: 0x432680
// body: available
// range: 0x432680-0x4329fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00432680(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_30;
  long local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  undefined8 uStack_18;
  undefined1 local_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined2 uStack_a;
  undefined8 uStack_8;
  
  lVar2 = FUN_004c0f20(param_1,param_2,0x136,0x10202);
  if (lVar2 != 0) {
    uVar3 = FUN_0050aee0(param_1,"gl_mali_IndexBufferInGeometry",0);
    uVar1 = FUN_004c1ca0(param_1,2,0);
    lVar4 = thunk_FUN_004cc0e0(param_1,param_2,uVar1,uVar3);
    if (lVar4 != 0) {
      uVar1 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),
                           "gles.geom.in_primitive_mode");
      switch(uVar1) {
      case 2:
        lVar2 = FUN_004c10c0(param_1,param_2,0x10c,0x20202,lVar4,lVar2);
        break;
      case 3:
        lVar2 = FUN_004c10c0(param_1,param_2,0x10c,0x30202,lVar4,lVar2);
        break;
      case 4:
        lVar2 = FUN_004c10c0(param_1,param_2,0x10c,0x40202,lVar4,lVar2);
        break;
      default:
        lVar2 = FUN_004c10c0(param_1,param_2,0x10c,0x10202,lVar4,lVar2);
        return lVar2;
      case 6:
        lVar5 = FUN_004ca5a0(param_1,param_2,2,1,2);
        if (lVar5 == 0) {
          return 0;
        }
        lVar6 = FUN_004ca5a0(param_1,param_2,1,1,2);
        if (lVar6 == 0) {
          return 0;
        }
        lVar2 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar2,lVar5);
        if (lVar2 == 0) {
          return 0;
        }
        lVar5 = FUN_004c10c0(param_1,param_2,0x10c,0x30202,lVar4,lVar2);
        if (lVar5 == 0) {
          return 0;
        }
        lVar2 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar2,lVar6);
        if (lVar2 == 0) {
          return 0;
        }
        lVar2 = FUN_004c10c0(param_1,param_2,0x10c,0x30202,lVar4,lVar2);
        if (lVar2 == 0) {
          return 0;
        }
        FUN_004cd4e0(&local_20,3);
        lVar4 = thunk_FUN_004d1400(param_1,param_2,0x60202,
                                   CONCAT26(uStack_1a,
                                            CONCAT15(uStack_1b,
                                                     CONCAT14(uStack_1c,
                                                              CONCAT13(uStack_1d,
                                                                       CONCAT12(uStack_1e,
                                                                                CONCAT11(uStack_1f,
                                                                                         local_20)))
                                                             ))),uStack_18,lVar5);
        if (lVar4 == 0) {
          return 0;
        }
        uStack_1d = 0;
        uStack_1e = 0xff;
        uStack_1f = 0xff;
        local_20 = 0xff;
        uStack_1c = 1;
        uStack_1b = 2;
        local_28 = thunk_FUN_004d1400(param_1,param_2,0x60202,CONCAT26(uStack_1a,0x20100ffffff),
                                      uStack_18,lVar2);
        if (local_28 == 0) {
          return 0;
        }
        FUN_004cd620(&local_10);
        uStack_e = 0;
        uStack_f = 0;
        local_10 = 0;
        uStack_b = 1;
        uStack_c = 1;
        uStack_d = 1;
        local_30 = lVar4;
        lVar2 = thunk_FUN_004d0fa0(param_1,param_2,0x60202,CONCAT26(uStack_a,0x10101000000),uStack_8
                                   ,2,&local_30);
        if (lVar2 == 0) {
          return 0;
        }
        lVar2 = FUN_004c0c80(param_1,param_2,0xb3,0x10202,lVar2,param_3);
        if (lVar2 == 0) {
          return 0;
        }
        return lVar2;
      }
      if (lVar2 != 0) {
        lVar2 = FUN_004c0c80(param_1,param_2,0xb3,0x10202,lVar2,param_3);
        return lVar2;
      }
    }
  }
  return 0;
}

