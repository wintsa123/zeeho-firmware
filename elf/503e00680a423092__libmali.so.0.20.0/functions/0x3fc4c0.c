// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_003fc4c0
// address: 0x3fc4c0
// body: available
// range: 0x3fc4c0-0x3fc7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003fc4c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined4 uStack_178;
  uint local_174;
  undefined1 local_170;
  byte bStack_16f;
  undefined6 uStack_16e;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  uint local_9c;
  undefined1 local_98;
  byte bStack_97;
  undefined6 uStack_96;
  undefined1 auStack_90 [144];
  
  FUN_003f6ea0(&local_1b0);
  local_174 = local_174 & 0xf0000000 | local_174 & 0x7fff | 0x80000;
  bStack_16f = bStack_16f | 0x60;
  lVar3 = FUN_003f7260(param_1[0x1b],2,1,3,0);
  if ((lVar3 != 0) && (lVar3 = FUN_003f7640(*param_1,lVar3), lVar3 != 0)) {
    *(undefined1 *)(lVar3 + 4) = 1;
    auVar7 = FUN_00513de0(PTR_s_gl_PatchVerticesIn_01357050);
    uStack_1c8 = CONCAT44(local_174,uStack_178);
    local_1c0 = CONCAT62(uStack_16e,CONCAT11(bStack_16f,local_170));
    local_200 = local_1b0;
    uStack_1f8 = uStack_1a8;
    local_1f0 = local_1a0;
    uStack_1e8 = uStack_198;
    local_1e0 = local_190;
    uStack_1d8 = uStack_188;
    local_1d0 = local_180;
    lVar4 = FUN_003fa5e0(param_1,auVar7._0_8_,auVar7._8_8_,lVar3,&local_200,4,0x19,0x36);
    if (lVar4 != 0) {
      puVar1 = param_1 + 0x1d;
      iVar2 = FUN_003d4c00(puVar1,auVar7._0_8_,auVar7._8_8_,0x25);
      if (iVar2 != 0) {
        auVar7 = FUN_00513de0(PTR_s_gl_PrimitiveID_01356fa8);
        uStack_1c8 = CONCAT44(local_174,uStack_178);
        local_1c0 = CONCAT62(uStack_16e,CONCAT11(bStack_16f,local_170));
        local_200 = local_1b0;
        uStack_1f8 = uStack_1a8;
        local_1f0 = local_1a0;
        uStack_1e8 = uStack_198;
        local_1e0 = local_190;
        uStack_1d8 = uStack_188;
        local_1d0 = local_180;
        lVar3 = FUN_003fa5e0(param_1,auVar7._0_8_,auVar7._8_8_,lVar3,&local_200,4,0x19,0x21);
        if ((lVar3 != 0) &&
           (iVar2 = FUN_003d4c00(puVar1,auVar7._0_8_,auVar7._8_8_,0x25), iVar2 != 0)) {
          FUN_003f6ea0(&local_d8);
          local_9c = local_9c & 0xf0000000 | local_9c & 0x7fff | 0x80000;
          bStack_97 = bStack_97 | 0x60;
          lVar3 = FUN_003f7480(param_1[0x1b],1,4);
          if (lVar3 != 0) {
            FUN_003f6ea0(auStack_90);
            puVar5 = (undefined4 *)FUN_003f6e80(*param_1);
            if (puVar5 == (undefined4 *)0x0) goto LAB_003fc7f0;
            *puVar5 = 0x2d;
            *(char **)(puVar5 + 4) = "gl_PerVertex";
            *(undefined1 *)((long)puVar5 + 0x29) = 1;
            puVar5[0xe] = 3;
            puVar5[6] = 0xc;
            uStack_1c8 = CONCAT44(local_9c,uStack_a0);
            local_1c0 = CONCAT62(uStack_96,CONCAT11(bStack_97,local_98));
            local_200 = local_d8;
            uStack_1f8 = uStack_d0;
            local_1f0 = local_c8;
            uStack_1e8 = uStack_c0;
            local_1e0 = local_b8;
            uStack_1d8 = uStack_b0;
            local_1d0 = local_a8;
            puVar6 = (undefined8 *)
                     FUN_003f7580(*param_1,lVar3,&local_200,&PTR_s_gl_Position_01351748,puVar5,0);
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = 0;
              *(undefined4 *)(puVar6 + 0xe) = 0;
              *(undefined4 *)((long)puVar6 + 0x8c) = 0x46;
              *(undefined8 **)(puVar5 + 8) = puVar6;
              lVar3 = FUN_003f92e0(*param_1,puVar5,0x20);
              if (lVar3 != 0) {
                local_1c0 = CONCAT62(uStack_96,CONCAT11(bStack_97,local_98));
                uStack_1c8 = CONCAT44(local_9c,uStack_a0);
                local_200 = local_d8;
                uStack_1f8 = uStack_d0;
                local_1f0 = local_c8;
                uStack_1e8 = uStack_c0;
                local_1e0 = local_b8;
                uStack_1d8 = uStack_b0;
                local_1d0 = local_a8;
                lVar3 = FUN_003fa5e0(param_1,"gl_in",5,lVar3,&local_200,4,5,0x4a);
                if ((lVar3 != 0) && (iVar2 = FUN_003d4c00(puVar1,"gl_in",5,0x25), iVar2 != 0)) {
                  return 1;
                }
                FUN_00512fa0(param_1[1]);
              }
            }
          }
        }
      }
    }
    FUN_00512fa0(param_1[1]);
  }
LAB_003fc7f0:
  FUN_00512fa0(param_1[1]);
  return 0;
}

