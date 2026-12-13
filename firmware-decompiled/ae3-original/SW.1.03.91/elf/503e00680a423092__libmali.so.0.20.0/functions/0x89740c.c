// 功能：功能未能确认；通过 *param_3 + 0x3d0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0089740c
// address: 0x89740c
// body: available
// range: 0x89740c-0x8977cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0089740c(undefined8 param_1,undefined8 param_2,long *param_3,undefined8 param_4,
            undefined8 param_5,char param_6,ulong param_7,long param_8,uint param_9,uint param_10,
            undefined4 param_11)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60 [16];
  undefined1 local_50 [12];
  undefined8 local_40;
  undefined4 local_38;
  undefined1 *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [32];
  
  if (((*(short *)(param_8 + 0x18) == 0xca) && ((*(byte *)(param_8 + 0x1b) >> 2 & 3) == 0)) &&
     ((*(ushort *)(param_8 + 0x1a) >> 7 & 7) == 0)) {
    local_70._0_1_ = (byte)param_4;
    bVar3 = (byte)local_70;
    auVar6._0_8_ = param_4;
    uStack_68 = param_5;
    if (param_6 == '\0') {
      local_70 = param_4;
      if ((byte)local_70 == 0) {
        cVar2 = FUN_00b44b3c(&local_70);
        if (cVar2 != '\0') goto LAB_00897444;
      }
      else {
        bVar4 = (byte)local_70 - 0xe;
        auVar6._0_8_ = param_4;
        if (bVar4 < 0x69) goto LAB_008974a8;
      }
      auVar6._0_8_ = local_70;
      if ((*(byte *)(param_8 + 0x1a) >> 3 & 1) != 0) goto LAB_008974a8;
      local_30 = auStack_20;
      local_28 = 0;
      local_24 = 4;
      bVar4 = 1;
      cVar2 = FUN_007c9100(param_8,1,param_9);
      if (cVar2 == '\0') goto LAB_00897704;
LAB_008976ec:
      if (bVar3 == 0) {
        cVar2 = FUN_00b44b3c(&local_70);
        if (cVar2 != '\0') goto LAB_00897568;
LAB_00897544:
        if (bVar4 == 0) goto LAB_00897548;
LAB_00897598:
        local_50._0_8_ = *(long *)(param_8 + 0x40);
        if (local_50._0_8_ != 0) {
          FUN_00ef4498(local_50,local_50._0_8_,2);
        }
        lVar1 = (ulong)param_9 * 0x10;
        local_50._8_4_ = *(undefined4 *)(param_8 + 0x3c);
        puVar5 = *(undefined8 **)(param_8 + 0x20);
        auVar6 = FUN_007d7d1c(param_1,param_10,local_50,local_70,uStack_68,*puVar5,puVar5[1],
                              puVar5 + 5,puVar5[5],puVar5[6],
                              *(undefined1 *)(*(long *)(param_8 + 0x28) + lVar1),
                              *(undefined8 *)(*(long *)(param_8 + 0x28) + lVar1 + 8),
                              *(undefined8 *)(param_8 + 0x60));
        auVar6._0_8_ = auVar6._0_8_;
        if (local_50._0_8_ != 0) {
          FUN_00ef1b74(local_50);
        }
        FUN_00892d00(param_2,&local_30,param_8,param_9,auVar6._0_8_,auVar6._8_8_,param_11);
        cVar2 = FUN_007c9100(param_8,1,0);
        local_60 = auVar6;
        FUN_0089269c(param_2,param_7,local_60,1);
        if (cVar2 == '\0') {
          local_50._0_8_ = *(long *)(param_8 + 0x40);
          if (local_50._0_8_ != 0) {
            FUN_00ef4498(local_50,local_50._0_8_,2);
          }
          local_50._8_4_ = *(undefined4 *)(param_8 + 0x3c);
          auVar7 = FUN_007df47c(param_1,0x9f,local_50,
                                *(undefined1 *)(*(long *)(param_8 + 0x28) + lVar1),
                                *(undefined8 *)(*(long *)(param_8 + 0x28) + lVar1 + 8),auVar6._0_8_,
                                auVar6._8_8_,0);
          if (local_50._0_8_ != 0) {
            FUN_00ef1b74(local_50);
          }
          local_38 = 1;
          local_40 = auVar6._0_8_;
          local_50 = auVar7;
          FUN_00896d80(param_2,param_8,local_50,1);
        }
        else {
          FUN_007ecae0(param_1,param_8,1,auVar6._0_8_);
        }
      }
      else {
LAB_00897530:
        if (0x68 < (byte)(bVar3 - 0xe)) goto LAB_00897544;
LAB_00897568:
        if ((*(code **)(*param_3 + 0x3d0) != (code *)&LAB_0062b184) &&
           (bVar3 = (**(code **)(*param_3 + 0x3d0))(param_3,param_7,0), (bVar3 & bVar4) != 0))
        goto LAB_00897598;
LAB_00897548:
        param_7 = 0;
      }
      if (local_30 != auStack_20) {
        free(local_30);
      }
      goto LAB_0089744c;
    }
LAB_008974a8:
    local_70 = auVar6._0_8_;
    bVar4 = *(byte *)(*(long *)(param_8 + 0x28) + (ulong)param_9 * 0x10);
    if (((bVar3 != 0) && (bVar4 != 0)) &&
       (((int)(uint)*(ushort *)
                     ((long)param_3 + ((ulong)(uint)bVar3 * 0x7c + (ulong)bVar4 + 0x47a8) * 2 + 4)
         >> ((param_10 & 7) << 2) & 0xfU) == 0)) {
      local_30 = auStack_20;
      local_28 = 0;
      local_24 = 4;
      bVar4 = 1;
      cVar2 = FUN_007c9100(param_8,1,param_9);
      if (cVar2 == '\0') {
LAB_00897704:
        bVar4 = FUN_00865a1c(local_70,uStack_68,param_7,param_8,param_9,param_11,&local_30,param_3);
        goto LAB_008976ec;
      }
      goto LAB_00897530;
    }
  }
LAB_00897444:
  param_7 = 0;
LAB_0089744c:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_7;
  return auVar6;
}

