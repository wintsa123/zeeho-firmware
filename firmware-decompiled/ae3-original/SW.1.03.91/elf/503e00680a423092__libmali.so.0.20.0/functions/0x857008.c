// 功能：功能未能确认；函数体调用了 FUN_00b44b3c、FUN_007f5ac4。
// rea decompile_all
// name: FUN_00857008
// address: 0x857008
// body: available
// range: 0x857008-0x85754b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00857008(long *param_1,long param_2,undefined1 (*param_3) [12],long param_4)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [12];
  undefined1 *local_98;
  byte local_70;
  undefined7 uStack_6f;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_40;
  undefined4 local_38;
  undefined1 local_30 [12];
  undefined4 uStack_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_70 = **(byte **)(param_2 + 0x28);
  uVar7 = *(undefined8 *)(*(byte **)(param_2 + 0x28) + 8);
  local_68 = uVar7;
  if (local_70 == 0) {
    cVar2 = FUN_00b44b3c(&local_70);
    if (cVar2 != '\0') {
      return 0;
    }
  }
  else {
    uVar3 = (uint)local_70;
    if ((uVar3 - 0xe & 0xff) < 0x69) {
      if (((uVar3 == 1) || (param_1[(long)(int)uVar3 + 0xe] != 0)) &&
         ((*(byte *)((long)param_1 + (ulong)uVar3 * 0x113 + 0xaa6) & 0xfb) == 0)) {
        uVar6 = CONCAT71(uStack_6f,local_70);
        cVar2 = FUN_007f5ac4(param_1,0x88,uVar6,uVar7);
        if (((cVar2 != '\0') && (cVar2 = FUN_007f5ac4(param_1,0x36,uVar6,uVar7), cVar2 != '\0')) &&
           (cVar2 = FUN_00847b04(param_1,0x83,uVar6,uVar7), cVar2 != '\0')) goto LAB_00857120;
      }
      return 0;
    }
  }
LAB_00857120:
  puVar8 = *(undefined8 **)(param_2 + 0x20);
  local_60 = *puVar8;
  uStack_58 = puVar8[1];
  uVar11 = puVar8[0xb];
  lVar12 = puVar8[10];
  uVar3 = *(uint *)(puVar8 + 0xb);
  local_50 = puVar8[5];
  uStack_48 = puVar8[6];
  local_10 = FUN_0062f260(&local_70);
  if (local_10[0] == '\0') {
    uVar4 = FUN_00b44b5c();
  }
  else {
    uVar4 = FUN_005c814c();
  }
  local_98 = local_10;
  local_40 = *(long *)(param_2 + 0x40);
  if (local_40 != 0) {
    FUN_00ef4498(&local_40,local_40,2);
  }
  local_38 = *(undefined4 *)(param_2 + 0x3c);
  uVar1 = *(undefined1 *)(*(long *)(lVar12 + 0x28) + (ulong)uVar3 * 0x10);
  uVar7 = *(undefined8 *)(*(long *)(lVar12 + 0x28) + (ulong)uVar3 * 0x10 + 8);
  auVar14 = FUN_007e2ee4(param_4,uVar4,&local_40,uVar1,uVar7,0,0);
  FUN_007e2ee4(param_4,0,&local_40,uVar1,uVar7,0,0);
  local_30._0_8_ = 0;
  local_30._8_4_ = 0;
  if ((uVar4 == 0) || ((uVar4 - 1 & uVar4) != 0)) {
    local_30 = FUN_007e3d8c(param_4,0x3b,&local_40,uVar1,uVar7,lVar12,
                            uVar11 & 0xffffffff00000000 | (ulong)uVar3);
  }
  else {
    FUN_007e2ee4(param_4,uVar4 - 1,&local_40,uVar1,uVar7,0,0);
    local_30 = FUN_007e3d8c(param_4,0x82,&local_40,uVar1,uVar7,lVar12,
                            uVar11 & 0xffffffff00000000 | (ulong)uVar3);
  }
  local_20 = FUN_007e3d8c(param_4,0x36,&local_40,uVar1,uVar7,auVar14._0_8_,auVar14._8_8_);
  auVar14 = FUN_007e3d8c(param_4,0x86,&local_40,CONCAT71(uStack_6f,local_70),local_68,local_60,
                         uStack_58);
  FUN_007e3d8c(param_4,0x88,&local_40,CONCAT71(uStack_6f,local_70),local_68,local_50,uStack_48);
  FUN_007e3d8c(param_4,0x83,&local_40,CONCAT71(uStack_6f,local_70),local_68,auVar14._0_8_,
               auVar14._8_8_);
  pcVar13 = *(code **)(*param_1 + 0x118);
  uVar6 = FUN_00a4f330(*(undefined8 *)(param_4 + 0x20));
  auVar14 = (*pcVar13)(param_1,uVar6,*(undefined8 *)(param_4 + 0x30),uVar1,uVar7);
  uVar6 = local_30._0_8_;
  uVar7 = CONCAT44(uStack_24,local_30._8_4_);
  FUN_007c7c78(param_4,0x11);
  auVar14 = FUN_007e15d4(param_4,0x97,&local_40,auVar14._0_8_,auVar14._8_8_,uVar6,uVar7);
  uVar6 = local_68;
  lVar9 = *(long *)(auVar14._0_8_ + 0x28);
  lVar12 = (auVar14._8_8_ & 0xffffffff) * 0x10;
  uVar7 = CONCAT71(uStack_6f,local_70);
  cVar2 = *(char *)(lVar9 + lVar12);
  uVar10 = *(undefined8 *)(lVar9 + lVar12 + 8);
  local_10[0] = cVar2;
  local_10._8_8_ = uVar10;
  if (cVar2 == '\0') {
    cVar2 = FUN_00b44b3c(local_98);
  }
  else {
    cVar2 = (byte)(cVar2 - 0xeU) < 0x69;
  }
  uVar5 = 0x95;
  if (cVar2 == '\0') {
    uVar5 = 0x94;
  }
  auVar15 = FUN_007e15d4(param_4,uVar5,&local_40,uVar7,uVar6,auVar14._0_8_,
                         auVar14._8_8_ & 0xffffffff);
  *param_3 = auVar15;
  if (local_40 != 0) {
    FUN_00ef1b74(&local_40,local_40);
  }
  return 1;
}

