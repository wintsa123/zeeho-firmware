// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00b44b5c。
// rea decompile_all
// name: FUN_0062ff4c
// address: 0x62ff4c
// body: available
// range: 0x62ff4c-0x630427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0062ff4c(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  uint local_110;
  ulong local_100;
  uint local_f0;
  ulong local_c8;
  ulong local_c0;
  ulong local_b8;
  ulong local_b0;
  ulong local_88;
  ulong local_68;
  long local_60;
  undefined4 local_58;
  char local_50;
  undefined7 uStack_4f;
  undefined8 local_48;
  long local_40;
  long lStack_38;
  long local_30;
  long lStack_28;
  undefined1 local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  char local_10 [8];
  undefined8 local_8;
  
  local_60 = *(long *)(param_2 + 0x40);
  if (local_60 != 0) {
    FUN_00ef4498(&local_60,local_60,2);
  }
  local_58 = *(undefined4 *)(param_2 + 0x3c);
  local_50 = **(char **)(param_2 + 0x28);
  local_48 = *(undefined8 *)(*(char **)(param_2 + 0x28) + 8);
  if (local_50 == '\0') {
    iVar3 = FUN_00b44b5c(&local_50);
  }
  else {
    iVar3 = FUN_005c814c(&local_50);
  }
  uVar9 = 0;
  if (iVar3 == 0x40) {
    lVar10 = 0;
    auVar13 = FUN_007d7788(param_1,0x31,&local_60,CONCAT71(uStack_4f,local_50),local_48);
    plVar5 = *(long **)(param_2 + 0x20);
    local_40 = *plVar5;
    lStack_38 = plVar5[1];
    local_30 = plVar5[5];
    lStack_28 = plVar5[6];
    do {
      local_110 = auVar13._8_4_;
      local_20 = 5;
      local_18 = 0;
      cVar1 = **(char **)(local_40 + 0x28);
      local_8 = *(undefined8 *)(*(char **)(local_40 + 0x28) + 8);
      local_10[0] = cVar1;
      if (cVar1 == '\0') {
        uVar4 = FUN_00b44b5c();
        if (uVar4 < 0x21) {
LAB_006300a4:
          auVar11 = FUN_0062fef0(param_1,&local_60,&local_20,&local_40);
        }
        else {
LAB_0063025c:
          uVar4 = FUN_005c814c(&local_20);
          if (uVar4 < 0x21) {
            uVar6 = *(undefined4 *)((long)&DAT_01213fa0 + lVar10);
          }
          else {
            uVar6 = *(undefined4 *)((long)&DAT_01213f90 + lVar10);
          }
          local_88 = local_88 & 0xffffffffffffff00 | 5;
          FUN_007e2ee4(param_1,uVar6,&local_60,local_88,0,1,0);
          auVar11 = FUN_007e3d8c(param_1,0x116,&local_60,CONCAT71(uStack_1f,local_20),local_18,
                                 local_40,lStack_38);
        }
      }
      else {
        uVar4 = FUN_005c814c(local_10);
        auVar11._8_8_ = lStack_38;
        auVar11._0_8_ = local_40;
        if (0x20 < uVar4) goto LAB_0063025c;
        if (cVar1 != '\x05') goto LAB_006300a4;
      }
      local_20 = 5;
      local_18 = 0;
      cVar1 = **(char **)(local_30 + 0x28);
      local_8 = *(undefined8 *)(*(char **)(local_30 + 0x28) + 8);
      local_10[0] = cVar1;
      if (cVar1 == '\0') {
        uVar4 = FUN_00b44b5c(local_10);
        if (uVar4 < 0x21) {
LAB_006300f4:
          FUN_0062fef0(param_1,&local_60,&local_20,&local_30);
        }
        else {
LAB_00630330:
          uVar4 = FUN_005c814c(&local_20);
          if (uVar4 < 0x21) {
            uVar6 = *(undefined4 *)((long)&DAT_01213fa0 + lVar10);
          }
          else {
            uVar6 = *(undefined4 *)((long)&DAT_01213f90 + lVar10);
          }
          local_68 = local_68 & 0xffffffffffffff00 | 5;
          FUN_007e2ee4(param_1,uVar6,&local_60,local_68,0,1,0);
          FUN_007e3d8c(param_1,0x116,&local_60,CONCAT71(uStack_1f,local_20),local_18,local_30,
                       lStack_28);
        }
      }
      else {
        uVar4 = FUN_005c814c(local_10);
        if (0x20 < uVar4) goto LAB_00630330;
        if (cVar1 != '\x05') goto LAB_006300f4;
      }
      local_c0 = local_c0 & 0xffffffffffffff00 | 5;
      auVar11 = FUN_007e3d8c(param_1,*(undefined2 *)(param_2 + 0x18),&local_60,local_c0,0,
                             auVar11._0_8_,auVar11._8_8_);
      pcVar7 = *(char **)(auVar11._0_8_ + 0x28);
      local_10[0] = *pcVar7;
      local_8 = *(undefined8 *)(pcVar7 + 8);
      if (local_10[0] == '\0') {
        uVar4 = FUN_00b44b5c(local_10);
      }
      else {
        uVar4 = FUN_005c814c(local_10);
      }
      if (uVar4 < 0x21) {
        uVar6 = *(undefined4 *)((long)&DAT_01213fa0 + lVar10);
      }
      else {
        uVar6 = *(undefined4 *)((long)&DAT_01213f90 + lVar10);
      }
      local_100 = local_100 & 0xffffffff00000000 | (ulong)local_110;
      local_b0 = local_b0 & 0xffffffffffffff00 | 5;
      lVar10 = lVar10 + 4;
      auVar12 = FUN_007e2ee4(param_1,uVar6,&local_60,local_b0,0,1,0);
      pbVar8 = *(byte **)(auVar13._0_8_ + 0x28);
      local_b8 = local_b8 & 0xffffffff00000000 | auVar12._8_8_ & 0xffffffff;
      uVar4 = local_f0 & 0xfffff000;
      local_c8 = local_c8 & 0xffffffffffffff00 | (ulong)*pbVar8;
      uVar2 = (undefined2)uVar4;
      local_f0 = CONCAT22(local_f0._2_2_,uVar2);
      auVar13 = FUN_007e15d4(param_1,0x117,&local_60,local_c8,*(undefined8 *)(pbVar8 + 8),
                             auVar13._0_8_,local_100,uVar4,auVar11,auVar12._0_8_,local_b8,uVar2);
    } while (lVar10 != 8);
    uVar9 = 1;
    *param_3 = auVar13;
  }
  if (local_60 != 0) {
    FUN_00ef1b74(&local_60);
  }
  return uVar9;
}

