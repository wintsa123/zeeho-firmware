// 功能：功能未能确认；可见对 operator_delete__、memcmp 的调用。
// rea decompile_all
// name: FUN_0022dcc8
// address: 0x22dcc8
// body: available
// range: 0x22dcc8-0x22dfab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0022dcc8(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  int iVar4;
  long lVar5;
  undefined1 auVar6 [16];
  long local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  void *local_38;
  uint local_30;
  undefined1 auStack_28 [24];
  void *local_10;
  uint local_8;
  
  iVar4 = 0;
  local_30 = 1;
  local_48 = 0;
  local_40 = 0;
  local_38 = (void *)0x0;
  uVar2 = FUN_00f50040();
  FUN_00f2e938(auStack_28,uVar2);
  do {
    if (**(int **)(param_1 + 0x30) == 0) {
      local_68 = "no matching \'.endr\' in definition";
      local_58 = CONCAT62(local_58._2_6_,0x100);
      lVar5 = 0;
      local_58 = CONCAT71(local_58._1_7_,3);
      FUN_00f2c748(param_1,param_2,&local_68,0,0);
LAB_0022dee4:
      if ((0x40 < local_8) && (local_10 != (void *)0x0)) {
        operator_delete__(local_10);
      }
      if ((0x40 < local_30) && (local_38 != (void *)0x0)) {
        operator_delete__(local_38);
      }
      return lVar5;
    }
    if (**(int **)(param_1 + 0x30) == 2) {
      FUN_00f50040(param_1);
      auVar6 = FUN_00f2e258();
      if ((auVar6._8_8_ != 4) || (iVar1 = memcmp(auVar6._0_8_,&LAB_01302590,4), iVar1 != 0)) {
        FUN_00f50040(param_1);
        auVar6 = FUN_00f2e258();
        if ((auVar6._8_8_ != 5) || (iVar1 = memcmp(auVar6._0_8_,".rept",5), iVar1 != 0)) {
          FUN_00f50040(param_1);
          auVar6 = FUN_00f2e258();
          if ((auVar6._8_8_ != 4) || (iVar1 = memcmp(auVar6._0_8_,&LAB_01302598,4), iVar1 != 0)) {
            FUN_00f50040(param_1);
            auVar6 = FUN_00f2e258();
            if ((auVar6._8_8_ != 5) || (iVar1 = memcmp(auVar6._0_8_,".irpc",5), iVar1 != 0))
            goto LAB_0022de08;
          }
        }
      }
      iVar4 = iVar4 + 1;
    }
LAB_0022de08:
    if (**(int **)(param_1 + 0x30) == 2) {
      FUN_00f50040(param_1);
      auVar6 = FUN_00f2e258();
      if ((auVar6._8_8_ == 5) && (iVar1 = memcmp(auVar6._0_8_,".endr",5), iVar1 == 0)) {
        if (iVar4 == 0) {
          puVar3 = (undefined4 *)FUN_00f50040(param_1);
          local_50[0] = *puVar3;
          local_48 = *(undefined8 *)(puVar3 + 2);
          local_40 = *(undefined8 *)(puVar3 + 4);
          FUN_007c4338(&local_38,puVar3 + 6);
          FUN_00f31ad4(param_1);
          if (**(int **)(param_1 + 0x30) == 9) {
            lVar5 = FUN_00f4ff4c(auStack_28);
            local_80 = FUN_00f4ff4c(local_50);
            local_80 = local_80 - lVar5;
            local_78 = 0;
            local_70 = 0;
            local_68 = (char *)0x0;
            local_60 = 0;
            local_58 = 0;
            local_88 = lVar5;
            FUN_00f30f3c(param_1 + 0x150,&local_78,&local_88,&local_68);
            FUN_00f30954(&local_68);
            lVar5 = *(long *)(param_1 + 0x180);
            if (*(long *)(param_1 + 0x188) == lVar5) {
              lVar5 = *(long *)(*(long *)(param_1 + 0x198) + -8) + 0x1f8;
            }
            lVar5 = lVar5 + -0x38;
          }
          else {
            lVar5 = 0;
            FUN_00f50040(param_1);
            uVar2 = FUN_00f4ff4c();
            local_68 = "unexpected token in \'.endr\' directive";
            local_58 = CONCAT62(local_58._2_6_,0x100);
            local_58 = CONCAT71(local_58._1_7_,3);
            FUN_00f2c748(param_1,uVar2,&local_68,0,0);
          }
          goto LAB_0022dee4;
        }
        iVar4 = iVar4 + -1;
      }
    }
    FUN_00f33bcc(param_1);
  } while( true );
}

