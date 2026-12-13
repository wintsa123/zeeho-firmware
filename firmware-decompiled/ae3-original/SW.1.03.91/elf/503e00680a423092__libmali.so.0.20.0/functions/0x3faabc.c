// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_003faabc
// address: 0x3faabc
// body: available
// range: 0x3faabc-0x3faabf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003faabc(undefined8 *param_1,undefined8 param_2,char param_3,char param_4,int param_5,
            undefined4 param_6)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 uStack_160;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint uStack_9c;
  undefined1 uStack_98;
  byte bStack_97;
  undefined6 uStack_96;
  undefined1 auStack_90 [72];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined8 uStack_8;
  
  if (param_3 == '\0') {
    uVar8 = 6;
    FUN_003f6ea0(&uStack_d8);
    iVar1 = 0x20;
  }
  else {
    uVar8 = 5;
    FUN_003f6ea0(&uStack_d8);
    iVar1 = 0x10;
  }
  uStack_9c = uStack_9c & 0xf0000000 | uStack_9c & 0x7fff | iVar1 << 0xf;
  bStack_97 = bStack_97 | 0x60;
  lVar2 = FUN_003f7480(param_1[0x1b],1,4);
  if (lVar2 == 0) goto LAB_003faea0;
  FUN_003f6ea0(auStack_90);
  puVar3 = (undefined4 *)FUN_003f6e80(*param_1);
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar3 = 0x2d;
  if (param_3 == '\0') {
    puVar3[0xe] = 4;
    if (param_4 == '\0') {
      pcVar7 = "gl_PerVertex";
      uStack_160 = 0xc;
    }
    else {
      *(char **)(puVar3 + 4) = "gl_PerVertex";
      *(undefined1 *)((long)puVar3 + 0x29) = 1;
      puVar3[6] = 0xc;
      pcVar7 = "gl_out";
      uStack_160 = 6;
    }
    uStack_f0 = CONCAT62(uStack_96,CONCAT11(bStack_97,uStack_98));
    uStack_f8 = CONCAT44(uStack_9c,uStack_a0);
    uVar6 = 0x46;
    if (*(int *)param_1[0x1a] != 5) {
      uVar6 = 0x40;
    }
    uStack_130 = uStack_d8;
    uStack_128 = uStack_d0;
    uStack_120 = uStack_c8;
    uStack_118 = uStack_c0;
    uStack_110 = uStack_b8;
    uStack_108 = uStack_b0;
    uStack_100 = uStack_a8;
    puVar4 = (undefined8 *)
             FUN_003f7580(*param_1,lVar2,&uStack_130,&PTR_s_gl_Position_01351748,puVar3,0);
    if (puVar4 == (undefined8 *)0x0) goto LAB_003faea0;
    *(uint *)((long)puVar4 + 0x8c) = uVar6;
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 0xe) = 0;
    *(undefined8 **)(puVar3 + 8) = puVar4;
    if (param_4 != '\0') goto LAB_003fad08;
  }
  else {
    puVar3[0xe] = 3;
    if (param_4 == '\0') {
      uStack_f0 = CONCAT62(uStack_96,CONCAT11(bStack_97,uStack_98));
      uStack_f8 = CONCAT44(uStack_9c,uStack_a0);
      uStack_130 = uStack_d8;
      uStack_128 = uStack_d0;
      uStack_120 = uStack_c8;
      uStack_118 = uStack_c0;
      uStack_110 = uStack_b8;
      uStack_108 = uStack_b0;
      uStack_100 = uStack_a8;
      puVar4 = (undefined8 *)
               FUN_003f7580(*param_1,lVar2,&uStack_130,&PTR_s_gl_Position_01351748,puVar3,0);
      if (puVar4 == (undefined8 *)0x0) goto LAB_003faea0;
      *puVar4 = 0;
      uVar6 = 0x46;
      *(undefined4 *)(puVar4 + 0xe) = 0;
      *(undefined4 *)((long)puVar4 + 0x8c) = 0x46;
      pcVar7 = "gl_PerVertex";
      *(undefined8 **)(puVar3 + 8) = puVar4;
      uStack_160 = 0xc;
    }
    else {
      *(char **)(puVar3 + 4) = "gl_PerVertex";
      puVar3[6] = 0xc;
      *(undefined1 *)((long)puVar3 + 0x29) = 1;
      uStack_f0 = CONCAT62(uStack_96,CONCAT11(bStack_97,uStack_98));
      uStack_f8 = CONCAT44(uStack_9c,uStack_a0);
      uStack_130 = uStack_d8;
      uStack_128 = uStack_d0;
      uStack_120 = uStack_c8;
      uStack_118 = uStack_c0;
      uStack_110 = uStack_b8;
      uStack_108 = uStack_b0;
      uStack_100 = uStack_a8;
      puVar4 = (undefined8 *)
               FUN_003f7580(*param_1,lVar2,&uStack_130,&PTR_s_gl_Position_01351748,puVar3,0);
      if (puVar4 == (undefined8 *)0x0) goto LAB_003faea0;
      *puVar4 = 0;
      uVar6 = 0x46;
      *(undefined4 *)(puVar4 + 0xe) = 0;
      *(undefined4 *)((long)puVar4 + 0x8c) = 0x46;
      pcVar7 = "gl_in";
      *(undefined8 **)(puVar3 + 8) = puVar4;
      uStack_160 = 5;
LAB_003fad08:
      if (param_5 == 0) {
        puVar3 = (undefined4 *)FUN_003f9320(*param_1,puVar3,0);
      }
      else {
        puVar3 = (undefined4 *)FUN_003f92e0(*param_1,puVar3,param_5);
      }
      if (puVar3 == (undefined4 *)0x0) goto LAB_003faea0;
    }
  }
  uStack_f0 = CONCAT62(uStack_96,CONCAT11(bStack_97,uStack_98));
  uStack_f8 = CONCAT44(uStack_9c,uStack_a0);
  uStack_48 = uStack_d8;
  uStack_40 = uStack_d0;
  uStack_38 = uStack_c8;
  uStack_30 = uStack_c0;
  uStack_28 = uStack_b8;
  uStack_20 = uStack_b0;
  uStack_18 = uStack_a8;
  uStack_130 = uStack_d8;
  uStack_128 = uStack_d0;
  uStack_120 = uStack_c8;
  uStack_118 = uStack_c0;
  uStack_110 = uStack_b8;
  uStack_108 = uStack_b0;
  uStack_100 = uStack_a8;
  uStack_10 = uStack_f8;
  uStack_8 = uStack_f0;
  lVar5 = FUN_003fa5e0(param_1,pcVar7,uStack_160,puVar3,&uStack_130,4,uVar8,0x4a);
  if ((lVar5 == 0) || (iVar1 = FUN_003d4c00(param_1 + 0x1d,pcVar7,uStack_160,param_6), iVar1 == 0))
  {
    FUN_00512fa0(param_1[1]);
LAB_003faea0:
    FUN_00512fa0(param_1[1]);
    return 0;
  }
  if (param_4 == '\0') {
    auVar9 = FUN_00513de0((&PTR_LAB_01356ea0)[uVar6]);
    uStack_130 = uStack_d8;
    uStack_128 = uStack_d0;
    uStack_120 = uStack_c8;
    uStack_118 = uStack_c0;
    uStack_110 = uStack_b8;
    uStack_108 = uStack_b0;
    uStack_f8 = CONCAT44(uStack_9c,uStack_a0);
    uStack_100 = uStack_a8;
    uStack_f0 = CONCAT62(uStack_96,CONCAT11(bStack_97,uStack_98));
    lVar2 = FUN_003fa5e0(param_1,auVar9._0_8_,auVar9._8_8_,lVar2,&uStack_130,1,6,uVar6);
    if (lVar2 == 0) goto LAB_003faea0;
    iVar1 = FUN_003d4c00(param_2,PTR_s_gl_Position_01351748,DAT_01351750,lVar5);
    if (iVar1 == 0) {
      FUN_00512fa0(param_1[1]);
      return 0;
    }
  }
  return 1;
}

