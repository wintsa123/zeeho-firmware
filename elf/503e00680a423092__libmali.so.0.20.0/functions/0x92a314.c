// 功能：功能未能确认；根据 uVar13 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_0092a314
// address: 0x92a314
// body: available
// range: 0x92a314-0x92a54b inclusive
// range: 0x92a558-0x92a56f inclusive
// range: 0x92a5d0-0x92a5d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0092a314(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  long local_50;
  undefined4 local_48;
  undefined1 local_40 [16];
  byte local_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_50 = *(long *)(param_2 + 0x40);
  bVar1 = **(byte **)(param_2 + 0x28);
  lVar8 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1) * 0x10;
  uVar11 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  lVar10 = *(long *)(**(long **)(param_2 + 0x20) + 0x28);
  sVar3 = *(short *)(param_2 + 0x18);
  uVar2 = *(undefined1 *)(lVar10 + lVar8);
  uVar9 = *(undefined8 *)(lVar10 + lVar8 + 8);
  if (local_50 != 0) {
    FUN_00ef4498(&local_50,local_50,2);
  }
  local_48 = *(undefined4 *)(param_2 + 0x3c);
  uVar13 = 2;
  do {
    uVar4 = (undefined1)uVar13;
    local_30[0] = bVar1;
    local_28 = uVar11;
    if ((uVar13 & 0xff) == (uint)bVar1) {
LAB_0092a4e8:
      if (sVar3 == 0xa6) {
        iVar7 = FUN_00b2a818(uVar2,uVar9,uVar4,0);
        bVar5 = iVar7 == 0x1d6;
      }
      else {
        iVar7 = FUN_00b2a950();
        bVar5 = iVar7 == 0x1d6;
      }
    }
    else {
      uVar12 = 1;
      switch(uVar13 & 0xff) {
      case 3:
        uVar12 = 8;
        break;
      case 4:
        uVar12 = 0x10;
        break;
      case 5:
        uVar12 = 0x20;
        break;
      case 6:
        uVar12 = 0x40;
        break;
      case 7:
        uVar12 = 0x80;
      }
      if (bVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0092a534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        auVar14 = (*(code *)((long)(char)(&DAT_0128d85c)[bVar1 - 1] * 4 + 0x92a538))();
        return auVar14;
      }
      uVar6 = FUN_00b44b5c(local_30);
      iVar7 = 0x1d6;
      bVar5 = true;
      if (uVar6 <= uVar12) goto LAB_0092a4e8;
    }
    uVar13 = uVar13 + 1;
    if ((!bVar5) || (7 < uVar13)) {
      local_40 = FUN_00926c90(param_1,**(undefined8 **)(param_2 + 0x20),
                              (*(undefined8 **)(param_2 + 0x20))[1]);
      FUN_00861738(&local_20,*param_1,param_1[1],iVar7,uVar4,0,local_40,1,0,&local_50,0,1);
      auVar14 = FUN_007df47c(param_1[1],0x9f,&local_50,bVar1,uVar11,local_20,uStack_18,0);
      if (local_50 != 0) {
        FUN_00ef1b74(&local_50);
      }
      return auVar14;
    }
  } while( true );
}

