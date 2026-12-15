// 功能：功能未能确认；可见将 1 写入 lVar4 偏移 4 处的操作。
// rea decompile_all
// name: FUN_003ff9e0
// address: 0x3ff9e0
// body: available
// range: 0x3ff9e0-0x3ffd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003ff9e0(undefined8 *param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined **ppuVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong unaff_x25;
  undefined *puVar10;
  undefined1 auVar11 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined4 uStack_10;
  uint local_c;
  undefined1 local_8;
  byte bStack_7;
  undefined6 uStack_6;
  
  uVar2 = *(uint *)(param_1 + 2);
  if (uVar2 < 8) {
    if (uVar2 != 4) {
      if (uVar2 == 2) {
        iVar3 = FUN_003fd040();
        if (iVar3 == 0) goto LAB_003ffbf8;
        if (*(int *)param_1[0x1a] == 1) {
          iVar3 = FUN_003fbf00(param_1,param_2);
        }
        else {
          if (*(int *)param_1[0x1a] != 2) goto LAB_003ffabc;
          iVar3 = FUN_003fb1c0(param_1);
        }
joined_r0x003ffcb0:
        if (iVar3 == 0) goto LAB_003ffbf8;
      }
      else {
        ppuVar7 = (undefined **)&DAT_01350340;
        do {
          ppuVar1 = ppuVar7 + 3;
          unaff_x25 = unaff_x25 & 0xffffffff00000000 | (ulong)*(uint *)(ppuVar7 + -1);
          iVar3 = *(int *)ppuVar7;
          puVar10 = ppuVar7[-2];
          lVar4 = FUN_003f7480(param_1[0x1b],2,1);
          if (lVar4 == 0) {
LAB_003ffbe0:
            FUN_00512fa0(param_1[1]);
            FUN_00512fa0(param_1[1]);
            FUN_00512fa0(param_1[1]);
            goto LAB_003ffbf8;
          }
          lVar5 = FUN_003f50c0(*param_1,1);
          if (lVar5 == 0) goto LAB_003ffbe0;
          puVar9 = *(undefined8 **)(lVar5 + 0x38);
          *(long *)(lVar5 + 8) = lVar4;
          uVar6 = FUN_0041eda0((long)iVar3);
          *puVar9 = uVar6;
          iVar3 = FUN_003d4c00(param_1 + 0x21,puVar10,unaff_x25,lVar5);
          if (iVar3 == 0) goto LAB_003ffbe0;
          ppuVar7 = ppuVar1;
        } while (ppuVar1 != &PTR_s_gl_DepthRange_01350400);
        iVar3 = *(int *)param_1[0x1a];
        if (iVar3 == 1) {
          iVar3 = FUN_003fbb40(param_1,param_2);
          if (iVar3 == 0) goto LAB_003ffbf8;
          iVar3 = *(int *)param_1[0x1a];
        }
        if (iVar3 == 2) {
          iVar3 = FUN_003fb540(param_1);
          goto joined_r0x003ffcb0;
        }
      }
LAB_003ffabc:
      iVar3 = FUN_003fc800(param_1);
      goto joined_r0x003ffc80;
    }
    iVar3 = FUN_003fd4a0();
    if (iVar3 == 0) {
      FUN_00512fa0(param_1[1]);
      return 0;
    }
  }
  else {
    puVar10 = &DAT_01350810;
    uVar8 = 0;
    do {
      uVar2 = (int)uVar8 + 1;
      iVar3 = FUN_003fa7a0(param_1,(&PTR_s_gl_MaxTessControlImageUniforms_01350800)[uVar8 * 5],
                           (&DAT_01350808)[uVar8 * 5],*(undefined4 *)(puVar10 + 0xc),puVar10,
                           *(undefined4 *)(puVar10 + 0x10));
      if (iVar3 == 0) goto LAB_003ffbf8;
      puVar10 = puVar10 + 0x28;
      uVar8 = (ulong)uVar2;
    } while (uVar2 != 6);
    iVar3 = FUN_003fd4a0(param_1,param_2);
joined_r0x003ffc80:
    if (iVar3 == 0) goto LAB_003ffbf8;
  }
  if (*(int *)(param_1 + 0x19) == 0) {
    return 1;
  }
  FUN_003f6ea0(&local_48);
  local_c = local_c & 0xf0000000 | local_c & 0x7fff | 0x80000;
  bStack_7 = bStack_7 & 0x80 | bStack_7 & 0x1f | 0x40;
  lVar4 = FUN_003f7260(param_1[0x1b],2,1,2);
  if ((lVar4 != 0) && (lVar4 = FUN_003f7640(*param_1,lVar4), lVar4 != 0)) {
    *(undefined1 *)(lVar4 + 4) = 1;
    if ((*(int *)param_1[0x1a] != 1) &&
       (*(char *)(*(long *)((int *)param_1[0x1a] + 2) + 0x12) == '\0')) {
      auVar11 = FUN_00513de0(PTR_s_gl_mali_ViewID_01356f50);
      uStack_68 = CONCAT44(local_c,uStack_10);
      local_60 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
      local_a0 = local_48;
      uStack_98 = uStack_40;
      local_90 = local_38;
      uStack_88 = uStack_30;
      local_80 = local_28;
      uStack_78 = uStack_20;
      local_70 = local_18;
      lVar5 = FUN_003fa5e0(param_1,auVar11._0_8_,auVar11._8_8_,lVar4,&local_a0,4,0x12,0x16);
      if (lVar5 == 0) goto LAB_003ffbf8;
    }
    local_60 = CONCAT62(uStack_6,CONCAT11(bStack_7,local_8));
    uStack_68 = CONCAT44(local_c,uStack_10);
    local_a0 = local_48;
    uStack_98 = uStack_40;
    local_90 = local_38;
    uStack_88 = uStack_30;
    local_80 = local_28;
    uStack_78 = uStack_20;
    local_70 = local_18;
    lVar4 = FUN_003fa5e0(param_1,PTR_s_gl_ViewID_OVR_01350430,DAT_01350438,lVar4,&local_a0,4,0x19,
                         0x48);
    if (lVar4 != 0) {
      return 1;
    }
  }
LAB_003ffbf8:
  FUN_00512fa0(param_1[1]);
  FUN_00512fa0(param_1[1]);
  return 0;
}

