// 功能：功能未能确认；可见对 egl_color_buffer_release、egl_surface_release 的调用。
// rea decompile_all
// name: eglSwapBuffers
// address: 0x319380
// body: available
// range: 0x319380-0x319617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 eglSwapBuffers(long param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined1 auStack_8 [8];
  
  plVar4 = (long *)FUN_00316b80();
  if (plVar4 == (long *)0x0) {
LAB_003193b4:
    bVar5 = false;
LAB_003193b8:
    uVar3 = FUN_003acd00();
    uVar6 = 0;
    if (!bVar5) goto LAB_003193c4;
    uVar6 = 0;
  }
  else {
    iVar2 = FUN_0030e300(param_1);
    *(int *)(plVar4 + 3) = iVar2;
    if (iVar2 != 0x3000) goto LAB_003193b4;
    bVar5 = true;
    iVar2 = FUN_00313560(param_1,param_2);
    *(int *)(plVar4 + 3) = iVar2;
    if (iVar2 != 0x3000) goto LAB_003193b8;
    if (param_2 == (long *)plVar4[2]) {
      if (((int)param_2[8] != 4) ||
         ((*(int *)((long)param_2 + 0x7c) == 0x3085 && ((int)param_2[0x10] != 0x3084)))) {
        FUN_00313640(param_2);
        FUN_0030e3c0(param_1);
        return 1;
      }
      cVar1 = FUN_0020a6c8(param_2);
      if (cVar1 == '\0') {
        if ((int)param_2[0x34] != 0x300b) goto LAB_003194b4;
        goto LAB_00319428;
      }
      cVar1 = thunk_FUN_0027fac0(*(undefined8 *)(*plVar4 + 0x18),1,0);
      if (cVar1 == '\0') {
LAB_003194b4:
        *(undefined4 *)(plVar4 + 3) = 0x3003;
        goto LAB_00319430;
      }
      if ((*(int *)((long)param_2 + 0x7c) == 0x3085) && ((int)param_2[0x10] == 0x3084)) {
        iVar2 = (**(code **)(*(long *)(param_1 + 0x58) + 0xb0))(param_2[9],0);
        uVar6 = 0x3085;
        if (iVar2 == 0) {
LAB_00319560:
          *(undefined4 *)(param_2 + 0x10) = uVar6;
        }
        else {
          cVar1 = FUN_00318880(param_2,0,0);
          if (cVar1 != '\0') {
            FUN_002626a0(*(undefined8 *)(*plVar4 + 0x18),auStack_8);
            egl_color_buffer_release(param_2[0xb]);
            *(undefined4 *)(param_2 + 10) = 0;
            param_2[0xb] = 0;
            *(undefined1 *)((long)param_2 + 0x1a4) = 0;
            FUN_00317980(plVar4,param_2,FUN_003181e0,param_2);
            *(undefined4 *)((long)param_2 + 0x7c) = 0x3084;
            goto LAB_00319524;
          }
        }
        goto LAB_003194b4;
      }
      cVar1 = FUN_00318880(param_2,0,0);
      if (cVar1 == '\0') goto LAB_003194b4;
      if (((*(int *)((long)param_2 + 0x7c) == 0x3084) && ((int)param_2[0x10] == 0x3085)) &&
         ((*(uint *)(*param_2 + 0x70) >> 0xc & 1) != 0)) {
        iVar2 = (**(code **)(*(long *)(param_1 + 0x58) + 0xb0))(param_2[9],1);
        uVar6 = 0x3084;
        if (iVar2 == 0) goto LAB_00319560;
        FUN_00262680(*(undefined8 *)(*plVar4 + 0x18),FUN_00319300,param_2);
        *(undefined4 *)((long)param_2 + 0x7c) = 0x3085;
      }
LAB_00319524:
      uVar3 = FUN_003acd00();
      uVar6 = 1;
      FUN_003acca0(param_2,uVar3);
    }
    else {
LAB_00319428:
      *(undefined4 *)(plVar4 + 3) = 0x300d;
LAB_00319430:
      uVar3 = FUN_003acd00();
      uVar6 = 0;
    }
    egl_surface_release(param_2);
  }
  FUN_0030e3c0(param_1);
LAB_003193c4:
  if (*plVar4 == 0) {
    return uVar6;
  }
  FUN_002e73a0(*(undefined8 *)(*plVar4 + 0x18),uVar3);
  return uVar6;
}

