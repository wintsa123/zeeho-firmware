// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00926208
// address: 0x926208
// body: available
// range: 0x926208-0x926433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00926208(undefined8 *param_1,void **param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong unaff_x22;
  long lVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  char local_38;
  undefined7 uStack_37;
  undefined8 local_30;
  void *local_28;
  undefined4 local_20;
  void *local_18;
  uint local_10;
  undefined8 local_8;
  
  local_28 = param_2[8];
  local_38 = *(char *)param_2[5];
  local_30 = *(undefined8 *)((long)param_2[5] + 8);
  if (local_28 != (void *)0x0) {
    FUN_00ef4498(&local_28,local_28,2);
  }
  local_20 = *(undefined4 *)((long)param_2 + 0x3c);
  lVar6 = param_1[1];
  pvVar7 = *(void **)(lVar6 + 0x30);
  if (local_38 == '\0') {
    uVar2 = FUN_00b44b5c(&local_38);
  }
  else {
    uVar2 = FUN_005c814c(&local_38);
  }
  if (uVar2 == 0x10) {
    uVar5 = 4;
    goto LAB_009262f0;
  }
  if (uVar2 < 0x10) goto LAB_009263a8;
  if (uVar2 == 0x40) {
    uVar5 = 6;
    goto LAB_009262f0;
  }
  if (uVar2 == 0x80) {
    uVar5 = 7;
    goto LAB_009262f0;
  }
  if (uVar2 == 0x20) {
    uVar5 = 5;
    goto LAB_009262f0;
  }
LAB_00926294:
  auVar8 = FUN_00b44aa4(pvVar7,uVar2);
  pvVar7 = param_2[10];
  lVar3 = FUN_00fcdc28();
  lVar6 = param_1[1];
  auVar1 = auVar8;
  if (*(long *)((long)pvVar7 + 0x20) != lVar3) goto LAB_00926310;
LAB_009262c8:
  FUN_00fd4a20(&local_18,(long)pvVar7 + 0x20);
  do {
    param_2 = &local_18;
    auVar8 = FUN_007e2c9c(lVar6,param_2,&local_28,auVar8._0_8_,auVar8._8_8_,0,0);
    lVar6 = auVar8._8_8_;
    unaff_x22 = auVar8._0_8_;
    if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
      operator_delete__(local_18);
    }
    FUN_00b2b05c(param_2,*param_1,*(undefined8 *)(param_1[1] + 0x30),CONCAT71(uStack_37,local_38),
                 local_30);
    if (local_38 == '\b') {
      uVar4 = 0xae;
LAB_009263c4:
      auVar8 = FUN_007df47c(param_1[1],uVar4,&local_28,(char)local_10,local_8,unaff_x22,lVar6,0);
      if (local_28 != (void *)0x0) {
        FUN_00ef1b74(&local_28);
      }
      return auVar8;
    }
    if ((char)local_10 == '\b') {
      uVar4 = 0xaf;
      goto LAB_009263c4;
    }
    uVar2 = FUN_00217fc0();
LAB_009263a8:
    if (uVar2 == 1) {
      uVar5 = 2;
    }
    else {
      uVar5 = 3;
      if (uVar2 != 8) goto LAB_00926294;
    }
LAB_009262f0:
    pvVar7 = param_2[10];
    uVar5 = unaff_x22 & 0xffffffffffffff00 | uVar5;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar5;
    lVar3 = FUN_00fcdc28();
    if (*(long *)((long)pvVar7 + 0x20) == lVar3) goto LAB_009262c8;
LAB_00926310:
    auVar8 = auVar1;
    FUN_00fd1234(&local_18,(long)pvVar7 + 0x20);
  } while( true );
}

