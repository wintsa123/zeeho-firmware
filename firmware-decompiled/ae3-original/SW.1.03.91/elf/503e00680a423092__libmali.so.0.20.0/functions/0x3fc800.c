// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_003fc800
// address: 0x3fc800
// body: available
// range: 0x3fc800-0x3fcb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fc800(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined *local_108 [5];
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  uint local_9c;
  ulong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  uint local_54;
  undefined1 local_50;
  byte bStack_4f;
  undefined6 uStack_4e;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  local_108[0] = PTR_DAT_013b9b60;
  local_108[1] = (undefined *)DAT_013b9b68;
  local_108[2] = PTR_DAT_013b9b70;
  local_108[3] = (undefined *)DAT_013b9b78;
  local_108[4] = PTR_DAT_013b9b80;
  uStack_e0 = DAT_013b9b88;
  FUN_003f6ea0(&local_d8);
  local_9c = local_9c & 0xf0000000 | local_9c & 0x7fff | 0x40000;
  puVar4 = (undefined4 *)FUN_003f6e80(*param_1);
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  *(undefined8 *)(puVar4 + 8) = 0;
  *(char **)(puVar4 + 4) = "gl_DepthRangeParameters";
  *puVar4 = 10;
  puVar4[6] = 0x17;
  lVar5 = FUN_003f7480(param_1[0x1b],1);
  if (lVar5 == 0) {
    return 0;
  }
  iVar3 = 0;
  puVar7 = (undefined8 *)(puVar4 + 8);
  lVar8 = 0;
  do {
    local_90 = *(undefined8 *)((long)local_108 + lVar8);
    uStack_88 = *(undefined8 *)((long)local_108 + lVar8 + 8);
    FUN_003f6ea0(&local_48);
    local_8 = local_8 | 0x6000;
    local_160 = local_48;
    uStack_158 = uStack_40;
    local_150 = local_38;
    uStack_148 = uStack_30;
    local_140 = local_28;
    uStack_138 = uStack_20;
    local_130 = local_18;
    uStack_128 = uStack_10;
    local_120 = local_8;
    puVar6 = (undefined8 *)FUN_003f7580(*param_1,lVar5,&local_160,&local_90,puVar4,0);
    if (puVar6 == (undefined8 *)0x0) {
      return 0;
    }
    *(int *)(puVar6 + 0xe) = iVar3;
    iVar3 = iVar3 + 1;
    *puVar6 = 0;
    *puVar7 = puVar6;
    puVar7 = puVar6;
    lVar8 = lVar8 + 0x10;
  } while (iVar3 != 3);
  lVar5 = FUN_00514780(*param_1,*(undefined8 *)(puVar4 + 4),*(undefined8 *)(puVar4 + 6),puVar4,0);
  if (lVar5 != 0) {
    iVar3 = FUN_00513fc0(param_1[0x1c],*(undefined8 *)(puVar4 + 4),*(undefined8 *)(puVar4 + 6),lVar5
                        );
    if (iVar3 == 0) {
      FUN_00512fa0(param_1[1]);
      return 0;
    }
    uStack_128 = CONCAT44(local_9c,uStack_a0);
    local_120 = local_98;
    local_160 = local_d8;
    uStack_158 = uStack_d0;
    local_150 = local_c8;
    uStack_148 = uStack_c0;
    local_140 = local_b8;
    uStack_138 = uStack_b0;
    local_130 = local_a8;
    lVar5 = FUN_003fa5e0(param_1,PTR_s_gl_DepthRange_01350400,DAT_01350408,puVar4,&local_160,4,4,
                         0x5c);
    if (lVar5 != 0) {
      if ((*(int *)((long)param_1 + 0x94) == 0) && ((*(uint *)(param_1 + 2) >> 3 & 1) == 0)) {
        return 1;
      }
      FUN_003f6ea0(&local_90);
      bStack_4f = bStack_4f & 0x80 | bStack_4f & 0x1f | 0x20;
      local_54 = local_54 & 0xf0000000 | local_54 & 0x7fff | 0x40000;
      lVar5 = FUN_003f7260(param_1[0x1b],2,1,2,0);
      if ((lVar5 != 0) &&
         (lVar5 = FUN_003f7640(*param_1,lVar5), uVar2 = DAT_013507f8,
         puVar1 = PTR_s_gl_NumSamples_013507f0, lVar5 != 0)) {
        local_120 = CONCAT62(uStack_4e,CONCAT11(bStack_4f,local_50));
        local_28 = local_70;
        uStack_20 = uStack_68;
        local_48 = local_90;
        uStack_40 = uStack_88;
        uStack_128 = CONCAT44(local_54,uStack_58);
        local_38 = local_80;
        uStack_30 = uStack_78;
        local_18 = local_60;
        local_160 = local_90;
        uStack_158 = uStack_88;
        local_150 = local_80;
        uStack_148 = uStack_78;
        local_140 = local_70;
        uStack_138 = uStack_68;
        local_130 = local_60;
        uStack_10 = uStack_128;
        local_8 = local_120;
        lVar5 = FUN_003fa5e0(param_1,PTR_s_gl_NumSamples_013507f0,DAT_013507f8,lVar5,&local_160,4,4,
                             0x5d);
        if ((lVar5 != 0) && (iVar3 = FUN_003d4c00(param_1 + 0x1d,puVar1,uVar2,0x20), iVar3 != 0)) {
          return 1;
        }
        FUN_00512fa0(param_1[1]);
      }
      FUN_00512fa0(param_1[1]);
      return 0;
    }
  }
  FUN_00512fa0(param_1[1]);
  return 0;
}

