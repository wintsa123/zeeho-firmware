// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090a15c
// address: 0x90a15c
// body: available
// range: 0x90a15c-0x90a43f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090a15c(undefined8 *param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 in_x7;
  ushort unaff_w19;
  long lVar8;
  long lVar9;
  ulong unaff_x24;
  long *plVar10;
  code *pcVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  int local_264;
  long local_230;
  undefined4 local_228;
  undefined1 local_220 [16];
  undefined1 *local_210;
  uint local_208;
  uint local_204;
  undefined1 auStack_200 [512];
  
  local_230 = *(long *)(param_2 + 0x40);
  FUN_00620e6c(&local_230);
  local_208 = 0;
  local_210 = auStack_200;
  local_228 = *(undefined4 *)(param_2 + 0x3c);
  local_204 = 0x20;
  local_220._8_8_ = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  local_220[0] = **(undefined1 **)(param_2 + 0x28);
  auVar12 = FUN_0062f34c(local_220);
  auVar13._8_8_ = local_220._8_8_;
  auVar13._0_8_ = local_220._0_8_;
  plVar6 = *(long **)(param_2 + 0x20);
  plVar1 = plVar6 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  do {
    if (plVar6 == plVar1) {
      local_220 = auVar13;
      auVar13 = FUN_007e204c(param_1[1],**(undefined1 **)(param_2 + 0x28),
                             *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),&local_230,
                             local_210,local_208);
      if (local_210 != auStack_200) {
        free(local_210);
      }
      if (local_230 != 0) {
        FUN_00ef1b74(&local_230);
      }
      return auVar13;
    }
    local_220[0] = *(char *)(*(long *)(*plVar6 + 0x28) + (ulong)*(uint *)(plVar6 + 1) * 0x10);
    local_220._8_8_ =
         *(undefined8 *)(*(long *)(*plVar6 + 0x28) + (ulong)*(uint *)(plVar6 + 1) * 0x10 + 8);
    local_220._1_7_ = auVar13._1_7_;
    if (local_220[0] == '\0') {
      local_264 = FUN_00b44b50(local_220);
    }
    else {
      local_264 = FUN_005c80c4(local_220);
    }
    lVar8 = 0;
    if (local_264 != 0) {
      do {
        plVar10 = (long *)*param_1;
        lVar9 = param_1[1];
        pcVar11 = *(code **)(*plVar10 + 0x30);
        uVar5 = FUN_00a4f330(*(undefined8 *)(lVar9 + 0x20));
        if (pcVar11 == FUN_0062c514) {
          iVar4 = FUN_00e9f3a8(uVar5,0);
          uVar2 = iVar4 * 8;
          if (uVar2 == 0x10) {
            uVar7 = 4;
          }
          else if (uVar2 < 0x11) {
            uVar7 = 2;
            if ((uVar2 != 1) && (uVar7 = 3, uVar2 != 8)) {
LAB_0090a2b8:
              uVar7 = 0;
            }
          }
          else if (uVar2 == 0x40) {
            uVar7 = 6;
          }
          else {
            uVar7 = 7;
            if ((uVar2 != 0x80) && (uVar7 = 5, uVar2 != 0x20)) goto LAB_0090a2b8;
          }
        }
        else {
          bVar3 = (*pcVar11)(plVar10,uVar5);
          uVar7 = (ulong)bVar3;
        }
        unaff_x24 = unaff_x24 & 0xffffffffffffff00 | uVar7;
        unaff_w19 = unaff_w19 & 0xf000;
        auVar13 = FUN_007e2ee4(lVar9,lVar8,&local_230,unaff_x24,0,0,0);
        auVar13 = FUN_007e3d8c(lVar9,0x76,&local_230,auVar12._0_8_,auVar12._8_8_,*plVar6,plVar6[1],
                               in_x7,auVar13,unaff_w19);
        local_220 = auVar13;
        if (local_204 <= local_208) {
          FUN_00ffe354(&local_210,auStack_200,0);
        }
        lVar8 = lVar8 + 1;
        *(undefined1 (*) [16])(local_210 + (ulong)local_208 * 0x10) = local_220;
        local_208 = local_208 + 1;
      } while (local_264 != (int)lVar8);
    }
    plVar6 = plVar6 + 5;
    auVar13 = local_220;
  } while( true );
}

