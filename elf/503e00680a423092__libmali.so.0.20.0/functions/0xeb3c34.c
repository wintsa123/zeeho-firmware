// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00eb3c34
// address: 0xeb3c34
// body: available
// range: 0xeb3c34-0xeb426f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eb3c34(long *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  char cVar4;
  char *pcVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  undefined1 auStack_50 [6];
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_40;
  char local_38;
  undefined7 uStack_37;
  undefined1 local_30 [16];
  char *local_20;
  size_t local_18;
  undefined1 local_10 [16];
  
  cVar4 = (**(code **)(*param_1 + 0x60))
                    (param_1,"!Passed",7,
                     *(int *)(*param_2 + 8) == 8 || *(int *)(*param_2 + 8) == 0xe);
  if (cVar4 == '\0') {
    cVar4 = (**(code **)(*param_1 + 0x60))
                      (param_1,"!Missed",7,
                       *(int *)(*param_2 + 8) == 9 || *(int *)(*param_2 + 8) == 0xf);
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(*param_1 + 0x60))
                        (param_1,"!Analysis",9,
                         *(int *)(*param_2 + 8) == 10 || *(int *)(*param_2 + 8) == 0x10);
      if (((cVar4 == '\0') &&
          (cVar4 = (**(code **)(*param_1 + 0x60))
                             (param_1,"!AnalysisFPCommute",0x12,*(int *)(*param_2 + 8) == 0xb),
          cVar4 == '\0')) &&
         (cVar4 = (**(code **)(*param_1 + 0x60))
                            (param_1,"!AnalysisAliasing",0x11,*(int *)(*param_2 + 8) == 0xc),
         cVar4 == '\0')) {
        (**(code **)(*param_1 + 0x60))(param_1,"!Failure",8,*(int *)(*param_2 + 8) == 0xd);
      }
    }
  }
  lVar6 = *param_2;
  lVar8 = *(long *)(lVar6 + 0x18);
  uVar1 = *(undefined4 *)(lVar6 + 0x20);
  uVar2 = *(undefined4 *)(lVar6 + 0x24);
  local_30 = FUN_00f0c9c8(*(undefined8 *)(lVar6 + 0x10));
  pcVar5 = local_30._0_8_;
  if (local_30._8_8_ == 0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = pcVar5;
    local_30._8_8_ = 0;
    local_30._0_8_ = pcVar5;
    local_20 = *(char **)(*param_2 + 0x28);
    if (local_20 == (char *)0x0) goto LAB_00eb3fc4;
LAB_00eb3d0c:
    local_30 = auVar3;
    local_18 = strlen(local_20);
  }
  else {
    if (*pcVar5 == '\x01') {
      local_30._8_8_ = local_30._8_8_ + -1;
      local_30._0_8_ = pcVar5 + 1;
    }
    local_20 = *(char **)(*param_2 + 0x28);
    auVar3 = local_30;
    if (local_20 != (char *)0x0) goto LAB_00eb3d0c;
LAB_00eb3fc4:
    local_18 = 0;
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"Pass",1,0,&local_38,local_10);
  if (cVar4 != '\0') {
    FUN_00b77768(param_1,&local_20,1,&local_40);
    (**(code **)(*param_1 + 0x80))(param_1,local_10._0_8_);
  }
  lVar6 = *param_2;
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_01213f50,1,0,&local_38,local_10);
  if (cVar4 != '\0') {
    FUN_00b77768(param_1,lVar6 + 0x30,1,&local_40);
    (**(code **)(*param_1 + 0x80))(param_1,local_10._0_8_);
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (((cVar4 == '\0') || (lVar8 != 0)) &&
     (cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"DebugLoc",0,0,&uStack_4a,&local_40),
     cVar4 != '\0')) {
    (**(code **)(*param_1 + 0x90))(param_1);
    if (*(long *)(lVar8 + (ulong)*(uint *)(lVar8 + 8) * -8) == 0) {
      local_10 = ZEXT816(0);
    }
    else {
      local_10 = FUN_00ef0c6c();
    }
    local_48 = uVar1;
    local_44 = uVar2;
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_012b9618,1,0,&uStack_49,&local_38);
    if (cVar4 != '\0') {
      FUN_00b77768(param_1,local_10,1,auStack_50);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_37,local_38));
    }
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_012b9620,1,0,&uStack_49,&local_38);
    if (cVar4 != '\0') {
      FUN_006a031c(param_1,&local_48,1,auStack_50);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_37,local_38));
    }
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"Column",1,0,&uStack_49,&local_38);
    if (cVar4 != '\0') {
      FUN_006a031c(param_1,&local_44,1,auStack_50);
      (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_37,local_38));
    }
    (**(code **)(*param_1 + 0x98))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_40);
  }
  cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"Function",1,0,&local_38,local_10);
  if (cVar4 != '\0') {
    FUN_00b77768(param_1,local_30,1,&local_40);
    (**(code **)(*param_1 + 0x80))(param_1,local_10._0_8_);
  }
  local_38 = '\x01';
  lVar6 = *param_2;
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar7 = 0;
  if (cVar4 != '\0') {
    bVar7 = *(byte *)(lVar6 + 0x48) ^ 1;
  }
  cVar4 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar4 == '\0') {
    if (*(char *)(lVar6 + 0x48) == '\0') {
      *(undefined8 *)(lVar6 + 0x40) = 0;
      *(undefined1 *)(lVar6 + 0x48) = 1;
    }
LAB_00eb3f4c:
    cVar4 = (**(code **)(*param_1 + 0x78))(param_1,"Hotness",0,bVar7,&local_38,local_10);
    if (cVar4 != '\0') {
      FUN_00b77514(param_1,lVar6 + 0x40,0,&local_40);
      (**(code **)(*param_1 + 0x80))(param_1,local_10._0_8_);
      goto LAB_00eb3ec8;
    }
  }
  else if (*(char *)(lVar6 + 0x48) != '\0') goto LAB_00eb3f4c;
  if ((local_38 != '\0') && (*(char *)(lVar6 + 0x48) != '\0')) {
    *(undefined1 *)(lVar6 + 0x48) = 0;
  }
LAB_00eb3ec8:
  lVar6 = *param_2;
  cVar4 = (**(code **)(*param_1 + 0x38))(param_1);
  if (((cVar4 == '\0') || (*(int *)(lVar6 + 0x58) != 0)) &&
     (cVar4 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_012b9698,0,0,&local_38,local_10),
     cVar4 != '\0')) {
    FUN_00eb369c(param_1,lVar6 + 0x50,0,&local_40);
    (**(code **)(*param_1 + 0x80))(param_1,local_10._0_8_);
    return;
  }
  return;
}

