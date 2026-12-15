// 功能：功能未能确认；可见对 eglp_check_attribute_present、eglp_get_attribute_value 的调用。
// rea decompile_all
// name: FUN_00311680
// address: 0x311680
// body: available
// range: 0x311680-0x311adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00311680(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
            undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined8 uVar12;
  
  if (((*(uint *)(param_3 + 0xd) & 0x45) != 0) ||
     (((iVar1 = eglp_check_attribute_present(param_4,0x3080), iVar1 != 1 &&
       (iVar1 = eglp_check_attribute_present(param_4,0x3081), iVar1 != 1)) &&
      (iVar1 = eglp_check_attribute_present(param_4,0x3082), iVar1 != 1)))) {
    *(undefined4 *)(param_2 + 0x70) = 0x3095;
    *(undefined4 *)(param_2 + 0x7c) = 0x3084;
    *(undefined1 *)(param_2 + 0x1a8) = 0;
    *(undefined1 *)(param_2 + 0x1a9) = 0;
    *(undefined1 *)(param_2 + 0x1aa) = 0;
    *(undefined1 *)(param_2 + 0x1ab) = 0;
    *(undefined4 *)(param_2 + 0xa0) = 0;
    iVar2 = eglp_get_attribute_value(param_5,0x3057);
    iVar3 = eglp_get_attribute_value(param_5,0x3056);
    uVar4 = eglp_get_attribute_value(param_5,0x3058);
    *(undefined4 *)(param_2 + 0x78) = uVar4;
    uVar4 = eglp_get_attribute_value(param_5,0x3080);
    *(undefined4 *)(param_2 + 0x98) = uVar4;
    iVar5 = eglp_get_attribute_value(param_5,0x3081);
    uVar4 = eglp_get_attribute_value(param_5,0x3082);
    *(undefined4 *)(param_2 + 0x9c) = uVar4;
    uVar4 = eglp_get_attribute_value(param_5,0x32c0);
    iVar1 = *(int *)(param_3 + 9);
    if (iVar1 < iVar2) {
      if (*(int *)(param_2 + 0x78) == 1) {
        if (iVar5 == 0x305f) {
          iVar11 = *(int *)(param_2 + 0x98);
          if (iVar11 - 0x305dU < 2) {
            iVar9 = *(int *)((long)param_3 + 0x4c);
            iVar3 = (int)((float)iVar3 * ((float)iVar1 / (float)iVar2));
            iVar2 = iVar1;
            if (iVar9 < iVar3) goto LAB_00311998;
          }
          else {
            if (*(int *)((long)param_3 + 0x4c) < iVar3) {
              iVar3 = *(int *)((long)param_3 + 0x4c);
            }
          }
          goto LAB_00311808;
        }
        iVar9 = *(int *)((long)param_3 + 0x4c);
        iVar2 = iVar1;
        if (iVar9 < iVar3) goto LAB_00311800;
        goto LAB_00311954;
      }
    }
    else {
      iVar9 = *(int *)((long)param_3 + 0x4c);
      if (iVar9 < iVar3) {
        if (*(int *)(param_2 + 0x78) != 1) goto LAB_003117a4;
        if (iVar5 == 0x305f) {
          iVar11 = *(int *)(param_2 + 0x98);
          if (iVar11 - 0x305dU < 2) {
LAB_00311998:
            iVar1 = (int)((float)iVar2 * ((float)iVar9 / (float)iVar3));
            iVar3 = iVar9;
          }
          else {
            iVar1 = iVar2;
            iVar3 = iVar9;
          }
        }
        else {
LAB_00311800:
          iVar11 = *(int *)(param_2 + 0x98);
          iVar1 = iVar2;
          iVar3 = iVar9;
        }
      }
      else {
LAB_00311954:
        iVar11 = *(int *)(param_2 + 0x98);
        iVar1 = iVar2;
      }
LAB_00311808:
      if (iVar1 == 0) {
        iVar1 = 1;
        *(undefined1 *)(param_2 + 0x1aa) = 1;
      }
      if (iVar3 == 0) {
        iVar3 = 1;
        *(undefined1 *)(param_2 + 0x1ab) = 1;
      }
      if (iVar11 == 0x305d) {
        iVar2 = *(int *)((long)param_3 + 0x2c);
joined_r0x0031197c:
        uVar12 = 0x3009;
        if (iVar2 != 1) goto LAB_003117a8;
LAB_0031184c:
        if (iVar5 == 0x305c) {
          uVar12 = 0x3009;
          goto LAB_003117a8;
        }
      }
      else {
        if (iVar11 == 0x305e) {
          iVar2 = *(int *)(param_3 + 6);
          goto joined_r0x0031197c;
        }
        if (iVar11 != 0x305c) goto LAB_0031184c;
        uVar12 = 0x3009;
        if (iVar5 != 0x305c) goto LAB_003117a8;
      }
      if (iVar3 * iVar1 <= *(int *)(param_3 + 10)) {
        puVar10 = (undefined1 *)*param_3;
        if (puVar10 == &DAT_800000008) {
          if ((undefined1 *)param_3[1] == &DAT_800000008) {
            uVar6 = 0x34324241;
          }
          else {
            uVar6 = 0;
            if ((undefined1 *)param_3[1] == (undefined1 *)0x8) {
              uVar6 = 0x34324742;
            }
          }
        }
        else if (puVar10 == (undefined1 *)0x600000005) {
          uVar6 = 0;
          if (param_3[1] == 5) {
            uVar6 = 0x36314752;
          }
        }
        else if (puVar10 == &DAT_400000004) {
          uVar6 = 0;
          if ((undefined1 *)param_3[1] == &DAT_400000004) {
            uVar6 = 0x32314152;
          }
        }
        else if (puVar10 == (undefined1 *)0x500000005) {
          uVar6 = 0;
          if (param_3[1] == 0x100000005) {
            uVar6 = 0x35314152;
          }
        }
        else if (puVar10 == (undefined1 *)0xa0000000a) {
          uVar6 = 0;
          if (param_3[1] == 0x20000000a) {
            uVar6 = 0x30334241;
          }
        }
        else if (puVar10 == (undefined1 *)0x1000000010) {
          uVar6 = 0;
          if (param_3[1] == 0x1000000010) {
            uVar6 = 0;
            if (*(int *)(param_3 + 4) == 0x333b) {
              uVar6 = 0x48344241;
            }
          }
        }
        else {
          uVar6 = 0;
        }
        uVar7 = egl_cobj_surface_format_create(uVar6,0,0);
        lVar8 = egl_color_buffer_new
                          (param_1,uVar7 & 0xfffffffff87fffff | 0x800000,iVar1,iVar3,param_3,0,uVar4
                           ,0,0);
        *(long *)(param_2 + 0x58) = lVar8;
        if (lVar8 == 0) {
          return 0x3003;
        }
        *(undefined4 *)(param_2 + 0x50) = 1;
        return 0x3000;
      }
    }
  }
LAB_003117a4:
  uVar12 = 0x3004;
LAB_003117a8:
  if (*(long *)(param_2 + 0x58) != 0) {
    egl_color_buffer_release();
    *(undefined8 *)(param_2 + 0x58) = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  return uVar12;
}

