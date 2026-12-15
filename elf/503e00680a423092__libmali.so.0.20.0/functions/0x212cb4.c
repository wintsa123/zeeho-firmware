// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00212cb4
// address: 0x212cb4
// body: available
// range: 0x212cb4-0x212f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00212cb4(long param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 in_x7;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 local_40;
  undefined7 uStack_3f;
  undefined8 local_38;
  long local_30;
  undefined4 local_28;
  void *local_20;
  uint local_18;
  undefined1 local_10 [16];
  
  plVar10 = *(long **)(param_1 + 0x20);
  bVar6 = *(short *)(param_1 + 0x18) == 0x35;
  if (bVar6) {
    plVar1 = plVar10;
    plVar10 = plVar10 + 5;
  }
  else {
    plVar1 = plVar10 + 5;
  }
  lVar12 = *plVar1;
  uVar4 = *(uint *)(plVar1 + 1);
  lVar11 = FUN_007ca5e8(*plVar10,plVar10[1],0);
  if ((lVar11 != 0) && (*(short *)(lVar12 + 0x18) == 0x88)) {
    plVar10 = *(long **)(lVar12 + 0x20);
    uVar5 = *(uint *)(plVar10 + 1);
    lVar14 = *plVar10;
    uVar13 = plVar10[1];
    cVar7 = FUN_007c9100(lVar14,1,(ulong)uVar5);
    if ((cVar7 != '\0') &&
       (cVar7 = FUN_007ca734(lVar14,uVar13 & 0xffffffff00000000 | (ulong)uVar5), cVar7 != '\0')) {
      uVar2 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x28);
      uVar3 = *(undefined8 *)(*(long *)(lVar12 + 0x20) + 0x30);
      local_40 = *(undefined1 *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10);
      local_38 = *(undefined8 *)(*(long *)(lVar12 + 0x28) + (ulong)uVar4 * 0x10 + 8);
      lVar12 = FUN_007ca5e8(uVar2,uVar3,0);
      if (lVar12 != 0) {
        lVar12 = *(long *)(lVar12 + 0x50);
        if (*(uint *)(lVar12 + 0x20) < 0x41) {
          uVar13 = *(ulong *)(lVar12 + 0x18);
        }
        else {
          uVar13 = **(ulong **)(lVar12 + 0x18);
        }
        local_10 = FUN_0062f260(&local_40);
        iVar8 = FUN_0062f470(local_10);
        if (iVar8 - 1 == uVar13) {
          local_30 = *(long *)(param_1 + 0x40);
          FUN_00620e6c(&local_30);
          local_28 = *(undefined4 *)(param_1 + 0x3c);
          uVar9 = 0x87;
          if (!bVar6) {
            uVar9 = 0x88;
          }
          auVar15 = FUN_007e3d8c(param_2,uVar9,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 **(undefined8 **)(lVar14 + 0x20),
                                 (*(undefined8 **)(lVar14 + 0x20))[1],in_x7,uVar2,uVar3,0);
          lVar11 = *(long *)(lVar11 + 0x50);
          if (bVar6) {
            local_10._8_4_ = *(uint *)(lVar11 + 0x20);
            if (*(uint *)(lVar11 + 0x20) < 0x41) {
              local_10._0_8_ = *(undefined8 *)(lVar11 + 0x18);
            }
            else {
              FUN_00fd8bd8(local_10);
            }
            FUN_0084721c(&local_20,local_10,1);
          }
          else {
            local_10._8_4_ = *(uint *)(lVar11 + 0x20);
            if (*(uint *)(lVar11 + 0x20) < 0x41) {
              local_10._0_8_ = *(undefined8 *)(lVar11 + 0x18);
            }
            else {
              FUN_00fd8bd8(local_10);
            }
            FUN_00868a74(&local_20,local_10,1);
          }
          if ((0x40 < (uint)local_10._8_4_) && ((void *)local_10._0_8_ != (void *)0x0)) {
            operator_delete__((void *)local_10._0_8_);
          }
          auVar16 = FUN_007e2c9c(param_2,&local_20,&local_30,CONCAT71(uStack_3f,local_40),local_38,0
                                 ,0);
          auVar15 = FUN_007e3d8c(param_2,0x35,&local_30,CONCAT71(uStack_3f,local_40),local_38,
                                 auVar15._0_8_,auVar15._8_8_,in_x7,auVar16,0);
          if ((0x40 < local_18) && (local_20 != (void *)0x0)) {
            operator_delete__(local_20);
          }
          if (local_30 == 0) {
            return auVar15;
          }
          FUN_00ef1b74(&local_30);
          return auVar15;
        }
      }
    }
  }
  return ZEXT816(0);
}

