// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_003ebfc0
// address: 0x3ebfc0
// body: available
// range: 0x3ebfc0-0x3ec2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003ebfc0(long *param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  undefined1 uStack_31;
  long local_30;
  undefined8 local_28;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;
  undefined8 uStack_18;
  long local_10;
  long local_8;
  
  uVar1 = *(uint *)*param_1 & 0x3f;
  cVar3 = FUN_003ed4a0(uVar1,&uStack_31);
  cVar4 = FUN_003ed520(uVar1);
  iVar5 = FUN_0051aa00(param_1,*(uint *)(*param_1 + 4) >> 8 & 7,&local_30,&local_28,param_2);
  if (iVar5 != 0) {
    if (((cVar4 != '\0') &&
        (iVar5 = FUN_0050b560(*(undefined4 *)(local_30 + 0x44),0x40104), iVar5 != 0)) &&
       (local_30 = FUN_004c0be0(param_1[2],param_1[4],0x2c,0x40204,local_30), local_30 == 0)) {
      return false;
    }
    lVar7 = FUN_003e8e80(param_1,local_30);
    if (lVar7 != 0) {
      puVar9 = (uint *)*param_1;
      if ((cVar3 == '\0') && (((puVar9[1] >> 5 | puVar9[1] >> 6) & 1) != 0)) {
        iVar5 = FUN_0051aba0(param_1,local_30);
        if (iVar5 == 0) {
          return false;
        }
        puVar9 = (uint *)*param_1;
        uVar2 = puVar9[2];
      }
      else {
        uVar2 = puVar9[2];
      }
      if ((uVar2 & 1) == 0) {
        uVar2 = puVar9[1];
      }
      else {
        iVar5 = FUN_0051abc0(param_1);
        if (iVar5 == 0) {
          return false;
        }
        puVar9 = (uint *)*param_1;
        uVar2 = puVar9[1];
      }
      if ((uVar2 >> 7 & 1) != 0) {
        uVar6 = FUN_0050b460(*(undefined4 *)(local_30 + 0x44));
        iVar5 = FUN_0050b480(*(undefined4 *)(local_30 + 0x44));
        if (iVar5 == 4) {
          lVar8 = FUN_003ed560(0x3ff0000000000000,param_1,4,uVar6);
        }
        else {
          lVar8 = FUN_003ed580(param_1,1,4,uVar6);
        }
        if (lVar8 == 0) {
          return false;
        }
        thunk_FUN_004cd620(&local_20);
        local_20 = 0;
        uStack_1f = 0;
        uStack_1e = 0;
        uStack_1d = 1;
        local_10 = lVar7;
        local_8 = lVar8;
        lVar7 = thunk_FUN_004d0fa0(param_1[2],param_1[4],*(undefined4 *)(lVar7 + 0x44),
                                   CONCAT44(uStack_1c,0x1000000),uStack_18,2,&local_10);
        if (lVar7 == 0) {
          return false;
        }
        puVar9 = (uint *)*param_1;
        uVar2 = puVar9[1];
      }
      if ((uVar2 & 1) == 0) {
        if ((cVar3 == '\0') && ((*puVar9 >> 6 & 1) != 0)) {
          uVar6 = 2;
          if (cVar4 == '\0') {
            uVar6 = 1;
          }
          lVar7 = FUN_003ee940(param_1,lVar7,4,4,uVar6,1);
          if (lVar7 != 0) {
            iVar5 = FUN_003ebce0(param_1,lVar7,local_28);
            return iVar5 != 0;
          }
        }
        else if (((cVar4 != '\0') || (cVar3 != '\0')) ||
                (lVar7 = FUN_003ee940(param_1,lVar7,4,4,1,1), lVar7 != 0)) {
          iVar5 = FUN_003e75e0(param_1,lVar7,local_28);
          return iVar5 != 0;
        }
      }
      else {
        lVar7 = FUN_003ee940(param_1,lVar7,4,4,1,1);
        if ((lVar7 != 0) && (lVar7 = FUN_003ecc40(param_1,uVar1,lVar7), lVar7 != 0)) {
          iVar5 = FUN_0051ace0(param_1,lVar7);
          return iVar5 != 0;
        }
      }
    }
  }
  return false;
}

