// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0090c684
// address: 0x90c684
// body: available
// range: 0x90c684-0x90ca07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0090c684(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [12];
  long local_80;
  undefined4 local_78;
  char local_70 [8];
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  local_80 = *(long *)(param_2 + 0x40);
  if (local_80 != 0) {
    FUN_00ef4498(&local_80,local_80,2);
  }
  pcVar5 = *(char **)(param_2 + 0x28);
  local_78 = *(undefined4 *)(param_2 + 0x3c);
  local_70[0] = *pcVar5;
  local_68 = *(undefined8 *)(pcVar5 + 8);
  FUN_00b2b05c(&local_50,*param_1,*(undefined8 *)(param_1[1] + 0x30),*pcVar5,
               *(undefined8 *)(pcVar5 + 8));
  uVar1 = (undefined1)local_48;
  if (local_70[0] == '\0') {
    cVar2 = FUN_00b44b3c(local_70);
    if (cVar2 != '\0') {
      iVar3 = FUN_00b44b50(local_70);
      goto joined_r0x0090c810;
    }
  }
  else if ((byte)(local_70[0] - 0xeU) < 0x69) {
    iVar3 = FUN_005c80c4(local_70);
joined_r0x0090c810:
    if (iVar3 == 3) {
      cVar2 = FUN_0062f34c(local_70);
      if ((cVar2 == '\x06') || (cVar2 = FUN_0062f34c(local_70), cVar2 == '\n')) {
        iVar3 = 0;
        auVar10 = FUN_0062f34c(local_70);
        puVar4 = *(undefined8 **)(param_2 + 0x20);
        local_48 = 0;
        local_44 = 4;
        uVar7 = *puVar4;
        uVar8 = puVar4[1];
        local_50 = local_40;
        while( true ) {
          uVar9 = uVar8 & 0xffffffff00000000 | 1;
          iVar3 = iVar3 + 1;
          auVar11 = FUN_007e825c(param_1[1],auVar10._0_8_,auVar10._8_8_,&local_80,uVar7,uVar8,
                                 puVar4[5],puVar4[6],puVar4[10],puVar4[0xb],8);
          uVar7 = auVar11._0_8_;
          local_60 = auVar11;
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,local_40,0,0x10);
          }
          *(undefined1 (*) [16])(local_50 + (ulong)local_48 * 2) = local_60;
          local_48 = local_48 + 1;
          if (iVar3 == 3) break;
          puVar4 = *(undefined8 **)(param_2 + 0x20);
          uVar8 = uVar9;
        }
        local_60._0_8_ = 0;
        local_60._8_8_ = local_60._8_8_ & 0xffffffff00000000;
        auVar12 = FUN_007d7788(param_1[1],0x31,local_60,auVar10._0_8_,auVar10._8_8_);
        if (local_60._0_8_ != 0) {
          FUN_00ef1b74(local_60);
        }
        local_60._8_4_ = auVar12._8_4_;
        local_60._0_8_ = auVar12._0_8_;
        FUN_00623230(&local_50,local_60);
        auVar10 = FUN_007e1d48(param_1[1],0x74,&local_80,uVar1,local_40[0],local_50,local_48,0);
        FUN_007ecae0(param_1[1],param_2,1,uVar7,uVar9);
        if (local_50 != local_40) {
          free(local_50);
        }
        goto LAB_0090c7b8;
      }
    }
  }
  puVar6 = *(undefined8 **)(param_2 + 0x20);
  puVar4 = *(undefined8 **)(*(long *)(puVar6[0xf] + 0x50) + 0x18);
  if (0x40 < *(uint *)(*(long *)(puVar6[0xf] + 0x50) + 0x20)) {
    puVar4 = (undefined8 *)*puVar4;
  }
  auVar10 = FUN_007e825c(param_1[1],uVar1,local_40[0],&local_80,*puVar6,puVar6[1],puVar6[5],
                         puVar6[6],puVar6[10],puVar6[0xb],(int)puVar4);
  FUN_007ecae0(param_1[1],param_2,1);
LAB_0090c7b8:
  if (local_80 != 0) {
    FUN_00ef1b74(&local_80);
  }
  return auVar10;
}

