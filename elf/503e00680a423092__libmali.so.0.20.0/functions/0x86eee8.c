// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b3c。
// rea decompile_all
// name: FUN_0086eee8
// address: 0x86eee8
// body: available
// range: 0x86eee8-0x86f2eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0086eee8(long *param_1,long param_2)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined2 uVar20;
  char local_30;
  undefined7 uStack_2f;
  undefined8 local_28;
  long local_20;
  undefined4 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  plVar7 = *(long **)(param_2 + 0x20);
  local_20 = *(long *)(param_2 + 0x40);
  cVar4 = **(char **)(param_2 + 0x28);
  local_28 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  lVar14 = *plVar7;
  uVar15 = plVar7[1];
  uVar16 = (ulong)*(uint *)(plVar7 + 1);
  uVar9 = plVar7[6];
  lVar11 = plVar7[5];
  uVar1 = *(uint *)(plVar7 + 6);
  local_30 = cVar4;
  if (local_20 != 0) {
    FUN_00ef4498(&local_20,local_20,2);
  }
  local_18 = *(undefined4 *)(param_2 + 0x3c);
  if (cVar4 == '\0') {
    cVar3 = FUN_00b44b3c(&local_30);
  }
  else {
    cVar3 = (byte)(cVar4 - 0xeU) < 0x69;
  }
  if (cVar3 != '\0') {
    cVar3 = FUN_007c6358(lVar11);
    if (cVar3 != '\0') {
      auVar18._8_8_ = uVar9 & 0xffffffff00000000 | (ulong)uVar1;
      auVar18._0_8_ = lVar11;
      goto LAB_0086ef88;
    }
    cVar3 = FUN_007c6358(lVar14);
    if (cVar3 != '\0') {
      auVar18._8_8_ = uVar15 & 0xffffffff00000000 | uVar16;
      auVar18._0_8_ = lVar14;
      goto LAB_0086ef88;
    }
  }
  uVar10 = uVar9 & 0xffffffff00000000 | (ulong)uVar1;
  auVar18._8_8_ = uVar10;
  auVar18._0_8_ = lVar11;
  cVar3 = FUN_007c8ad4(lVar11,uVar10);
  if (cVar3 == '\0') {
    cVar3 = FUN_007c8eac(lVar11,uVar10);
    if (cVar3 == '\0') {
      if ((*(short *)(lVar14 + 0x18) == 0x31) || (*(short *)(lVar11 + 0x18) == 0x31)) {
        auVar18 = FUN_007e2ee4(*param_1,0,&local_20,CONCAT71(uStack_2f,local_30),local_28,0,0);
      }
      else {
        if ((cVar4 != '\0') && (0x68 < (byte)(cVar4 - 0xeU))) {
          local_10[0] = cVar4;
          iVar5 = FUN_005c814c();
          auVar18 = FUN_007f2b6c(*(undefined8 *)(*param_1 + 0x30),iVar5 * 2);
          uVar13 = auVar18._8_8_;
          auVar18._0_8_ = auVar18._0_8_;
          cVar4 = FUN_00864568(param_1[1],0x37,auVar18._0_8_ & 0xffffffff,uVar13);
          if (cVar4 != '\0') {
            auVar18 = FUN_007df47c(*param_1,0x9c,&local_20,auVar18._0_8_,uVar13,lVar14,
                                   uVar15 & 0xffffffff00000000 | uVar16,0);
            auVar19 = FUN_007df47c(*param_1,0x9c,&local_20,auVar18._0_8_,uVar13,lVar11,uVar10,0);
            uVar9 = uVar9 & 0xffffffff00000000;
            auVar18 = FUN_007e3d8c(*param_1,0x37,&local_20,auVar18._0_8_,uVar13,auVar18._0_8_,
                                   uVar15 & 0xffffffff00000000 | auVar18._8_8_ & 0xffffffff,*param_1
                                   ,auVar19._0_8_,uVar9 | auVar19._8_8_ & 0xffffffff,0);
            lVar11 = (auVar18._8_8_ & 0xffffffff) * 0x10;
            lVar12 = *param_1;
            lVar14 = *(long *)(auVar18._0_8_ + 0x28);
            auVar19 = FUN_00863ca0(param_1,*(undefined1 *)(lVar14 + lVar11),
                                   *(undefined8 *)(lVar14 + lVar11 + 8));
            auVar19 = FUN_007e2ee4(lVar12,iVar5,&local_20,auVar19._0_8_,auVar19._8_8_,0,0);
            uVar20 = 0;
            auVar18 = FUN_007e3d8c(lVar12,0x88,&local_20,auVar18._0_8_,uVar13,auVar18._0_8_,
                                   uVar9 | auVar18._8_8_ & 0xffffffff);
            auVar18 = FUN_007df47c(*param_1,0x9f,&local_20,CONCAT71(uStack_2f,local_30),local_28,
                                   auVar18._0_8_,uVar9 | auVar18._8_8_ & 0xffffffff,0,auVar19,uVar20
                                  );
            goto LAB_0086ef88;
          }
        }
        auVar18 = ZEXT816(0);
      }
    }
    else {
      lVar17 = *(long *)(lVar14 + 0x28);
      lVar11 = uVar16 * 0x10;
      lVar12 = *param_1;
      cVar4 = *(char *)(lVar17 + lVar11);
      uVar13 = *(undefined8 *)(lVar17 + lVar11 + 8);
      local_10[0] = cVar4;
      local_8 = uVar13;
      if (cVar4 == '\0') {
        iVar5 = FUN_00b44b5c(local_10);
      }
      else {
        iVar5 = FUN_005c814c(local_10);
      }
      uVar2 = *(undefined1 *)(lVar17 + lVar11);
      uVar8 = *(undefined8 *)(lVar17 + lVar11 + 8);
      lVar11 = param_1[1];
      uVar6 = FUN_00a4f330(*(undefined8 *)(lVar12 + 0x20));
      auVar18 = FUN_00b2af30(lVar11,uVar2,uVar8,uVar6,*(undefined1 *)((long)param_1 + 0x19));
      FUN_007e2ee4(lVar12,iVar5 + -1,&local_20,auVar18._0_8_,auVar18._8_8_,0,0);
      auVar18 = FUN_007e3d8c(lVar12,0x87,&local_20,cVar4,uVar13,lVar14,
                             uVar15 & 0xffffffff00000000 | uVar16);
    }
  }
LAB_0086ef88:
  if (local_20 != 0) {
    FUN_00ef1b74(&local_20);
  }
  return auVar18;
}

