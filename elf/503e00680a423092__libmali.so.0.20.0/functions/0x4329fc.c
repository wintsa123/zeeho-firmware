// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_004329fc
// address: 0x4329fc
// body: available
// range: 0x4329fc-0x4329ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004329fc(long param_1,undefined8 param_2,long param_3,byte param_4,byte param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 uStack_10;
  undefined7 uStack_f;
  undefined8 uStack_8;
  
  if (((param_3 != 0) && (uVar1 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44)), uVar1 < 2)) &&
     (param_3 = FUN_004c0be0(param_1,param_2,0x3c,0x10202,param_3), param_3 == 0)) {
    return 0;
  }
  if (**(int **)(param_1 + 0x80) == 5) {
    if (param_5 < param_4) {
      lVar5 = FUN_004c0f20(param_1,param_2,0x136,0x30202);
      if (lVar5 == 0) {
        return 0;
      }
      FUN_004cd4e0(&uStack_10,1);
      lVar6 = thunk_FUN_004d1400(param_1,param_2,0x10202,CONCAT71(uStack_f,uStack_10),uStack_8,lVar5
                                );
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_0043bbe0(param_1,param_2,0xe,0,0x10202);
      if (lVar4 == 0) {
        return 0;
      }
      lVar6 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar4,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = FUN_004c0c80(param_1,param_2,0,0x10202,param_3,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_0050aee0(param_1,"gl_mali_IndexBuffer",0);
      uVar2 = FUN_004c1ca0(param_1,2,*(undefined4 *)(lVar4 + 0x24));
      lVar4 = thunk_FUN_004cc0e0(param_1,param_2,uVar2,lVar4);
      if (lVar4 == 0) {
        return 0;
      }
      lVar6 = FUN_004c10c0(param_1,param_2,0x10c,0x10202,lVar4,lVar6);
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_003e3ac0(param_1,param_2,0x10202,0x18);
      if (lVar4 == 0) {
        return 0;
      }
      lVar6 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar6,lVar4);
      if (lVar6 == 0) {
        return 0;
      }
      FUN_004cd4c0(&uStack_10);
      uStack_10 = 1;
      lVar5 = thunk_FUN_004d1400(param_1,param_2,0x10202,CONCAT71(uStack_f,1),uStack_8,lVar5);
      if (lVar5 == 0) {
        return 0;
      }
      lVar4 = FUN_003e3ac0(param_1,param_2,0x10202,0x1c);
      if (lVar4 == 0) {
        return 0;
      }
      lVar5 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar4,lVar5);
      if (lVar5 == 0) {
        return 0;
      }
      uVar3 = FUN_004c0c80(param_1,param_2,0,*(undefined4 *)(lVar6 + 0x44),lVar6,lVar5);
      return uVar3;
    }
    if ((param_5 ^ 1) <= param_4) {
      uVar3 = FUN_00432560(param_1,param_2);
      return uVar3;
    }
    lVar5 = FUN_00432560(param_1,param_2);
    if (lVar5 == 0) {
      return 0;
    }
    uVar3 = FUN_004c0160(*(undefined8 *)(*(long *)(param_1 + 0x88) + 0x418),"gles.tess.n_vertices");
    lVar6 = FUN_004ca5a0(param_1,param_2,uVar3,1,2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar5 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar5,lVar6);
  }
  else {
    if (**(int **)(param_1 + 0x80) != 6) {
      if (param_4 == 0) {
        uVar3 = FUN_00435660(param_1,param_2);
        return uVar3;
      }
      FUN_004cd4c0(&uStack_10);
      uStack_10 = 1;
      lVar5 = FUN_004c0f20(param_1,param_2,0x136,0x30202);
      if (lVar5 == 0) {
        return 0;
      }
      lVar5 = thunk_FUN_004d1400(param_1,param_2,0x10202,CONCAT71(uStack_f,uStack_10),uStack_8,lVar5
                                );
      if (lVar5 == 0) {
        return 0;
      }
      lVar6 = FUN_003e3ac0(param_1,param_2,0x10202,0x3c);
      if (lVar6 == 0) {
        return 0;
      }
      lVar4 = FUN_003e3ac0(param_1,param_2,0x10202,0x2c);
      if (lVar4 == 0) {
        return 0;
      }
      lVar5 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar5,lVar6);
      if (lVar5 == 0) {
        return 0;
      }
      lVar5 = FUN_004c0c80(param_1,param_2,0,0x10202,lVar5,lVar4);
      if (lVar5 == 0) {
        return 0;
      }
      param_3 = FUN_00432680(param_1,param_2,param_3);
      if (param_3 == 0) {
        return 0;
      }
      goto LAB_00432b78;
    }
    if (param_4 <= param_5) {
      if ((param_4 == 0) || (param_5 == 0)) {
        uVar3 = FUN_004cc620(param_1,param_2,0x159,0x10202);
        return uVar3;
      }
      uVar3 = FUN_003e39e0(param_1,param_2);
      return uVar3;
    }
    lVar5 = FUN_0043bbe0(param_1,param_2,0xf,0,0x10202);
    if (lVar5 == 0) {
      return 0;
    }
    lVar6 = FUN_003e39e0(param_1,param_2);
    if (lVar6 == 0) {
      return 0;
    }
    lVar5 = FUN_004c0c80(param_1,param_2,0xc,0x10202,lVar5,lVar6);
  }
  if (lVar5 == 0) {
    return 0;
  }
LAB_00432b78:
  uVar3 = FUN_004c0c80(param_1,param_2,0,0x10202,param_3,lVar5);
  return uVar3;
}

