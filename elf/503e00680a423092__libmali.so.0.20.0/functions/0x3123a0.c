// 功能：功能未能确认；可见对 eglp_get_attribute_value、egl_color_buffer_group_get_num_layers 的调用。
// rea decompile_all
// name: FUN_003123a0
// address: 0x3123a0
// body: available
// range: 0x3123a0-0x3124ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003123a0(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  long *plVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long local_8;
  
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0x3095;
  local_8 = 0;
  uVar3 = eglp_get_attribute_value(param_5,0x3086);
  *(undefined4 *)(param_2 + 0x7c) = uVar3;
  if ((*(long *)(param_1 + 0x60) == 0) || (lVar7 = *(long *)(param_1 + 0x60) + -0x138, lVar7 == 0))
  {
LAB_00312454:
    *(long *)(param_2 + 0x130) = param_4;
    iVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 0x38))
                      (*(undefined8 *)(param_1 + 0x50),param_4,param_2,param_2 + 0x48);
    if (iVar4 == 0x3000) {
      iVar4 = (**(code **)(*(long *)(param_1 + 0x58) + 0x60))
                        (*(undefined8 *)(param_1 + 0x50),0x30b0,param_3,param_4,0,&local_8);
      if (iVar4 == 0x3000) {
        iVar5 = egl_color_buffer_group_get_num_layers(local_8);
        if (iVar5 == 1) {
          uVar6 = egl_color_buffer_group_get_layer(local_8,0);
          *(undefined4 *)(param_2 + 0x50) = 1;
          *(undefined8 *)(param_2 + 0x58) = uVar6;
          iVar5 = egl_color_buffer_is_protected();
          if (iVar5 == 0) goto LAB_00312434;
          iVar4 = 0x3002;
        }
        else {
          iVar4 = 0x300a;
        }
      }
      goto LAB_00312418;
    }
  }
  else {
    bVar2 = false;
    do {
      plVar1 = (long *)(lVar7 + 0x138);
      if (*(long *)(lVar7 + 0x130) == param_4) {
        bVar2 = true;
      }
      lVar7 = *plVar1 + -0x138;
    } while ((*plVar1 != 0) && (lVar7 != 0));
    iVar4 = 0x3003;
    if (!bVar2) goto LAB_00312454;
LAB_00312418:
    if (*(long *)(param_2 + 0x48) == 0) goto LAB_00312434;
    (**(code **)(*(long *)(param_1 + 0x58) + 0x40))(*(undefined8 *)(param_1 + 0x50));
  }
  *(undefined8 *)(param_2 + 0x48) = 0;
LAB_00312434:
  if (local_8 != 0) {
    egl_color_buffer_group_free();
  }
  return iVar4;
}

