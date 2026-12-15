// 功能：功能未能确认；可见对 egl_display_release、egl_color_buffer_get_width 的调用。
// rea decompile_all
// name: eglSetDamageRegionKHR
// address: 0x319be0
// body: available
// range: 0x319be0-0x319fbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 eglSetDamageRegionKHR(long param_1,long param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int *piVar17;
  
  plVar7 = (long *)FUN_00316b80();
  if (plVar7 == (long *)0x0) {
    return 0;
  }
  if ((int)param_4 < 0) {
    *(undefined4 *)(plVar7 + 3) = 0x300c;
    return 0;
  }
  iVar2 = FUN_0030e300(param_1);
  *(int *)(plVar7 + 3) = iVar2;
  if (iVar2 != 0x3000) {
    return 0;
  }
  lVar16 = *(long *)(param_1 + 0xa0);
  uVar13 = 0;
  iVar2 = FUN_00313560(param_1,param_2);
  *(int *)(plVar7 + 3) = iVar2;
  if (iVar2 != 0x3000) {
    egl_display_release(param_1);
    return 0;
  }
  if (((param_2 != plVar7[2]) || (*(int *)(param_2 + 0x40) != 4)) ||
     (*(int *)(param_2 + 0x70) != 0x3095)) {
    *(undefined4 *)(plVar7 + 3) = 0x3009;
    goto LAB_00319cb8;
  }
  if ((*(char *)(param_2 + 0x1ae) == '\0') || (*(char *)(param_2 + 0x1af) != '\0')) {
    *(undefined4 *)(plVar7 + 3) = 0x3002;
    goto LAB_00319cb8;
  }
  if (*(int *)(param_2 + 0x1b0) == 0) {
    uVar13 = 1;
    *(undefined1 *)(param_2 + 0x1af) = 1;
    goto LAB_00319cb8;
  }
  if (*(int *)(param_2 + 0x50) == 1) {
    uVar13 = *(undefined8 *)(param_2 + 0x58);
  }
  else if (*(int *)(param_2 + 0x50) == 2) {
    uVar13 = *(undefined8 *)(param_2 + 0x60);
  }
  else {
    uVar13 = 0;
  }
  iVar2 = egl_color_buffer_get_width(uVar13);
  iVar3 = egl_color_buffer_get_height(uVar13);
  iVar4 = egl_color_buffer_get_rotation(uVar13);
  if ((iVar4 == 0x5a) || (iVar4 == 0x10e)) {
    iVar1 = iVar3;
    iVar10 = iVar2;
  }
  else {
    iVar1 = iVar2;
    iVar10 = iVar3;
  }
  piVar8 = (int *)FUN_003a45c0(lVar16 + 0x804e8,
                               -(ulong)((param_4 & 0x3fffffff) >> 0x1d) & 0xfffffff000000000 |
                               (ulong)(param_4 << 2) << 4);
  if (piVar8 == (int *)0x0) {
    uVar13 = 0;
    *(undefined4 *)(plVar7 + 3) = 0x3003;
    goto LAB_00319cb8;
  }
  lVar16 = 0;
  piVar17 = piVar8;
  for (iVar11 = 0; iVar11 < (int)param_4; iVar11 = iVar11 + 1) {
    iVar14 = param_3[1];
    iVar9 = *param_3;
    iVar6 = param_3[2];
    iVar12 = param_3[3];
    if ((iVar14 < iVar10) && (iVar9 < iVar1)) {
      if (iVar9 < 0) {
        iVar6 = iVar6 + iVar9;
        iVar9 = 0;
      }
      if (iVar14 < 0) {
        iVar12 = iVar12 + iVar14;
        iVar14 = 0;
      }
      if ((0 < iVar12) && (0 < iVar6)) {
        if (iVar1 < iVar9 + iVar6) {
          iVar6 = iVar6 + (iVar1 - (iVar9 + iVar6));
        }
        if (iVar10 < iVar14 + iVar12) {
          iVar12 = iVar12 + (iVar10 - (iVar14 + iVar12));
        }
        if ((iVar12 != 0) && (iVar6 != 0)) {
          if ((iVar14 == 0 && iVar9 == 0) && ((iVar1 <= iVar6 && (iVar10 <= iVar12))))
          goto LAB_00319ee8;
          iVar5 = iVar6;
          if (iVar4 == 0xb4) {
            iVar15 = (iVar3 - iVar14) - iVar12;
            iVar9 = (iVar2 - iVar9) - iVar6;
          }
          else if (iVar4 == 0x10e) {
            iVar15 = (iVar3 - iVar9) - iVar6;
            iVar9 = iVar14;
            iVar5 = iVar12;
            iVar12 = iVar6;
          }
          else {
            iVar15 = iVar14;
            if (iVar4 == 0x5a) {
              iVar15 = iVar9;
              iVar9 = (iVar2 - iVar14) - iVar12;
              iVar5 = iVar12;
              iVar12 = iVar6;
            }
          }
          *piVar17 = iVar9;
          piVar17[2] = iVar9 + iVar5 + -1;
          iVar6 = egl_color_buffer_get_y_inversion(uVar13);
          if (iVar6 == 1) {
            iVar15 = iVar3 - (iVar15 + iVar12);
          }
          piVar17[1] = iVar15;
          lVar16 = lVar16 + 1;
          piVar17[3] = iVar15 + iVar12 + -1;
          piVar17 = piVar17 + 4;
        }
      }
    }
    param_3 = param_3 + 4;
  }
  if (param_4 == 0) {
LAB_00319ee8:
    FUN_002e7260(*(undefined8 *)(*plVar7 + 0x18));
LAB_00319ef4:
    uVar13 = 1;
    *(undefined1 *)(param_2 + 0x1af) = 1;
  }
  else {
    iVar2 = FUN_002e7280(*(undefined8 *)(*plVar7 + 0x18),lVar16,piVar8);
    if (iVar2 == 0) goto LAB_00319ef4;
    uVar13 = 0;
    *(undefined4 *)(plVar7 + 3) = 0x3003;
  }
  FUN_003a4640(piVar8);
LAB_00319cb8:
  egl_surface_release(param_2);
  egl_display_release(param_1);
  return uVar13;
}

