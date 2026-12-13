// 功能：功能未能确认；可见对 egl_color_buffer_group_get_num_layers、egl_color_buffer_group_get_layer 的调用。
// rea decompile_all
// name: FUN_0030f240
// address: 0x30f240
// body: available
// range: 0x30f240-0x30f48f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0030f240(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,undefined8 param_5)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int local_8;
  int local_4;
  
  local_4 = 0;
  lVar12 = *(long *)(param_1 + 0xa0);
  local_8 = 0x314d;
  FUN_00310a20(param_2,0x32c0,&local_4);
  FUN_00310a20(param_2,0x309d,&local_8);
  uVar4 = egl_color_buffer_group_get_num_layers(param_4);
  uVar13 = (ulong)uVar4;
  lVar12 = FUN_003a45c0(lVar12 + 0x804e8,uVar13 << 3);
  *param_3 = lVar12;
  if (lVar12 == 0) {
    return 0x3003;
  }
  *(uint *)(param_3 + 9) = uVar4;
  lVar11 = 0;
  uVar10 = 0;
  if (uVar13 != 0) {
    while( true ) {
      uVar10 = uVar10 + 1;
      *(undefined8 *)(lVar12 + lVar11) = 0;
      lVar11 = lVar11 + 8;
      if (uVar13 == uVar10) break;
      lVar12 = *param_3;
    }
    lVar12 = 0;
    uVar10 = 0;
    do {
      uVar8 = egl_color_buffer_group_get_layer(param_4,uVar10 & 0xffffffff);
      bVar3 = local_4 != 0;
      uVar4 = egl_color_buffer_is_protected();
      if (uVar4 != bVar3) {
        uVar8 = 0x3002;
LAB_0030f374:
        lVar12 = *param_3;
        if (lVar12 != 0) {
          uVar13 = (ulong)*(uint *)(param_3 + 9);
          if (*(uint *)(param_3 + 9) != 0) {
            lVar11 = 0;
            uVar10 = 0;
            do {
              puVar9 = *(undefined8 **)(lVar12 + lVar11);
              piVar1 = (int *)(puVar9 + 1);
              if (puVar9 != (undefined8 *)0x0) {
                do {
                  iVar5 = *piVar1;
                  cVar2 = '\x01';
                  bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar3) {
                    *piVar1 = iVar5 + -1;
                    cVar2 = ExclusiveMonitorsStatus();
                  }
                } while (cVar2 != '\0');
                if (iVar5 + -1 == 0) {
                  DataMemoryBarrier(3,3);
                  (*(code *)*puVar9)();
                }
                *(undefined8 *)(*param_3 + lVar11) = 0;
                uVar13 = (ulong)*(uint *)(param_3 + 9);
                lVar12 = *param_3;
              }
              uVar10 = uVar10 + 1;
              lVar11 = lVar11 + 8;
            } while (uVar10 < uVar13);
          }
          FUN_003a4640(lVar12);
          *param_3 = 0;
        }
        return uVar8;
      }
      if ((local_8 != 0x314d) && (iVar5 = FUN_00306300(uVar8,local_8 == 0x3089), iVar5 != 0)) {
        uVar8 = 0x3009;
        goto LAB_0030f374;
      }
      lVar11 = *param_3;
      uVar7 = FUN_00306180(uVar8);
      *(undefined8 *)(lVar11 + lVar12) = uVar7;
      if (uVar10 == 0) {
        uVar6 = FUN_00306b60(uVar8);
        *(undefined4 *)(param_3 + 3) = uVar6;
        lVar11 = FUN_00306940(uVar8);
        param_3[4] = lVar11;
        lVar11 = FUN_00306b00(uVar8);
        param_3[5] = lVar11;
        egl_color_buffer_get_crop_rectangle(uVar8,param_5);
      }
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 8;
    } while (uVar13 != uVar10);
  }
  return 0x3000;
}

