// 功能：功能未能确认；函数体调用了 FUN_007c9100、FUN_00a4f330。
// rea decompile_all
// name: FUN_0086bee0
// address: 0x86bee0
// body: available
// range: 0x86bee0-0x86c21f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086bee0(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  ulong extraout_x1_00;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  code *pcVar17;
  undefined1 auVar18 [16];
  ulong in_stack_ffffffffffffff00;
  byte local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  byte local_20 [8];
  undefined8 local_18;
  long local_10;
  undefined4 local_8;
  
  sVar4 = *(short *)(param_2 + 0x18);
  local_30 = **(byte **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  if ((char)param_1[3] == '\0') {
    uVar12 = (uint)local_30;
    if (((local_30 == 1) ||
        ((uVar12 != 0 && (*(long *)(param_1[1] + ((long)(int)uVar12 + 0xe) * 8) != 0)))) &&
       ((*(byte *)(param_1[1] + (ulong)local_30 * 0x113 + 0xab5) & 0xfb) == 0)) {
      lVar13 = **(long **)(param_2 + 0x20);
      if ((*(short *)(lVar13 + 0x18) == 0x95) &&
         (cVar5 = FUN_007c9100(lVar13,1,(int)(*(long **)(param_2 + 0x20))[1]), cVar5 != '\0')) {
        lVar14 = **(long **)(lVar13 + 0x20);
        if (*(short *)(lVar14 + 0x18) == 0x97) {
          plVar16 = (long *)param_1[1];
          lVar9 = (ulong)*(uint *)(*(long **)(lVar14 + 0x20) + 1) * 0x10;
          lVar15 = (*(long **)(lVar13 + 0x20))[1];
          lVar10 = *(long *)(**(long **)(lVar14 + 0x20) + 0x28);
          pcVar17 = *(code **)(*plVar16 + 0x118);
          uVar3 = *(undefined1 *)(lVar10 + lVar9);
          uVar11 = *(undefined8 *)(lVar10 + lVar9 + 8);
          uVar8 = FUN_00a4f330(*(undefined8 *)(*param_1 + 0x20));
          local_20[0] = (*pcVar17)(plVar16,uVar8,*(undefined8 *)(*param_1 + 0x30),uVar3,uVar11);
          local_18 = extraout_x1;
          if (local_20[0] == 0) {
            iVar6 = FUN_00b44b5c(local_20);
          }
          else {
            iVar6 = FUN_005c814c(local_20);
          }
          if (uVar12 == 0) {
            iVar7 = FUN_00b44b5c();
          }
          else {
            iVar7 = FUN_005c814c(&local_30);
          }
          if (iVar6 == iVar7) {
            lVar13 = *(long *)(lVar13 + 0x20);
            local_10 = *(long *)(param_2 + 0x40);
            uVar8 = *(undefined8 *)(lVar13 + 0x50);
            uVar1 = *(undefined8 *)(lVar13 + 0x58);
            uVar11 = *(undefined8 *)(lVar13 + 0x28);
            uVar2 = *(undefined8 *)(lVar13 + 0x30);
            if (local_10 != 0) {
              FUN_00ef4498(&local_10,local_10,2);
            }
            local_8 = *(undefined4 *)(param_2 + 0x3c);
            if (sVar4 == 0xa8) {
              in_stack_ffffffffffffff00 = in_stack_ffffffffffffff00 & 0xffffffffffff0000;
              FUN_007e3d8c(*param_1,0xa8,&local_10,CONCAT71(uStack_2f,local_30),local_28,uVar11,
                           uVar2);
              FUN_007e3d8c(*param_1,0xa8,&local_10,CONCAT71(uStack_2f,local_30),local_28,uVar8,uVar1
                           ,extraout_x1_00 & 0xffffffff,
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                           *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),
                           in_stack_ffffffffffffff00 & 0xffffffffffff0000);
            }
            else {
              FUN_007df47c(*param_1,sVar4,&local_10,CONCAT71(uStack_2f,local_30),local_28,uVar11,
                           uVar2,0);
              FUN_007df47c(*param_1,sVar4,&local_10,CONCAT71(uStack_2f,local_30),local_28,uVar8,
                           uVar1,0);
            }
            auVar18 = FUN_007e15d4(*param_1,0x95,&local_10,CONCAT71(uStack_2f,local_30),local_28,
                                   lVar14,lVar15);
            if (local_10 == 0) {
              return auVar18;
            }
            FUN_00ef1b74(&local_10);
            return auVar18;
          }
        }
      }
    }
  }
  return ZEXT816(0);
}

