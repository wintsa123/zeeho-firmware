// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004d1660。
// rea decompile_all
// name: FUN_0043b160
// address: 0x43b160
// body: available
// range: 0x43b160-0x43b67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0043b160(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_88;
  long local_78;
  undefined1 local_40;
  uint7 uStack_3f;
  undefined8 uStack_38;
  undefined1 local_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  long local_20 [4];
  
  uVar1 = *(undefined4 *)(param_3 + 0x44);
  uVar4 = FUN_004c8ea0(param_3,0);
  lVar5 = FUN_004d1660(param_1,param_2,0x2b,0x10102,uVar4);
  if ((lVar5 != 0) && (lVar6 = FUN_0050acc0(param_1,6), lVar6 != 0)) {
    uVar2 = FUN_0050b440(2,9);
    lVar7 = thunk_FUN_004cc460(param_1,param_2,uVar2,lVar6);
    if ((lVar7 != 0) && (lVar6 = thunk_FUN_004cc2a0(param_1,param_2,0x10202,lVar6), lVar6 != 0)) {
      uVar2 = FUN_0050b4e0(0x40104);
      lVar8 = FUN_004ca5a0(param_1,param_2,3,1);
      if (((lVar8 != 0) && (lVar9 = FUN_004ca5a0(param_1,param_2,uVar2,1), lVar9 != 0)) &&
         (lVar5 = FUN_004d1720(param_1,param_2,0xc,*(undefined4 *)(lVar5 + 0x44),lVar5,lVar8),
         lVar5 != 0)) {
        local_20[0] = param_3;
        uVar2 = FUN_0050b460(uVar1);
        local_20[1] = FUN_004ca2c0(0x3ff0000000000000,param_1,param_2,4,uVar2);
        if (local_20[1] != 0) {
          FUN_004cd620();
          local_30 = 0;
          uStack_2d = 1;
          uStack_2f = 0;
          uStack_2e = 0;
          lVar8 = FUN_004d0fa0(param_1,param_2,uVar1,CONCAT44(uStack_2c,0x1000000),uStack_28,2,
                               local_20);
          if (lVar8 != 0) {
            local_78 = 0;
            FUN_004cd4c0(&local_40);
            do {
              lVar10 = FUN_004ca5a0(param_1,param_2,local_78,1);
              if (lVar10 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1720(param_1,param_2,0,*(undefined4 *)(lVar5 + 0x44),lVar5,lVar10);
              if (lVar10 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1720(param_1,param_2,0xc,*(undefined4 *)(lVar10 + 0x44),lVar10,lVar9)
              ;
              if (lVar10 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1660(param_1,param_2,0x3f,0x10202,lVar10);
              if (lVar10 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1720(param_1,param_2,0,0x10202,lVar6,lVar10);
              if (lVar10 == 0) {
                return 0;
              }
              local_88 = FUN_004d1720(param_1,param_2,0xfa,0x40104,lVar7,lVar10);
              if (local_88 == 0) {
                return 0;
              }
              uVar3 = FUN_0050b460(uVar1);
              if ((1 < uVar3) &&
                 (local_88 = FUN_004d1660(param_1,param_2,0x2c,uVar1,local_88), local_88 == 0)) {
                return 0;
              }
              uVar2 = FUN_0050b380(uVar1,1);
              local_40 = 3;
              lVar10 = FUN_004d1400(param_1,param_2,uVar2,CONCAT71(uStack_3f,3),uStack_38,local_88);
              if (lVar10 == 0) {
                return 0;
              }
              local_40 = 2;
              lVar11 = FUN_004d1400(param_1,param_2,uVar2,CONCAT71(uStack_3f,2),uStack_38,lVar8);
              if (lVar11 == 0) {
                return 0;
              }
              lVar12 = FUN_004d1400(param_1,param_2,uVar2,CONCAT71(uStack_3f,local_40),uStack_38,
                                    local_88);
              if (lVar12 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1800(param_1,param_2,0x149,uVar2,lVar12,lVar11,lVar10);
              if (lVar10 == 0) {
                return 0;
              }
              local_40 = 1;
              lVar11 = FUN_004d1400(param_1,param_2,uVar2,CONCAT71(uStack_3f,1),uStack_38,lVar8);
              if (lVar11 == 0) {
                return 0;
              }
              lVar12 = FUN_004d1400(param_1,param_2,uVar2,CONCAT71(uStack_3f,local_40),uStack_38,
                                    local_88);
              if (lVar12 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1800(param_1,param_2,0x149,uVar2,lVar12,lVar11,lVar10);
              if (lVar10 == 0) {
                return 0;
              }
              local_40 = 0;
              lVar11 = FUN_004d1400(param_1,param_2,uVar2,(ulong)uStack_3f << 8,uStack_38,lVar8);
              if (lVar11 == 0) {
                return 0;
              }
              lVar12 = FUN_004d1400(param_1,param_2,uVar2,CONCAT71(uStack_3f,local_40),uStack_38,
                                    local_88);
              if (lVar12 == 0) {
                return 0;
              }
              lVar10 = FUN_004d1800(param_1,param_2,0x149,uVar2,lVar12,lVar11,lVar10);
              if (lVar10 == 0) {
                return 0;
              }
              local_20[local_78] = lVar10;
              lVar10 = FUN_004d5180(param_1,lVar10,uVar1,0);
              local_20[local_78] = lVar10;
              if (lVar10 == 0) {
                return 0;
              }
              local_78 = local_78 + 1;
            } while (local_78 != 3);
            for (lVar5 = 0; uVar3 = FUN_0050b4a0(uVar1), (uint)lVar5 < uVar3; lVar5 = lVar5 + 1) {
              (&local_40)[lVar5] = 3;
            }
            local_20[3] = FUN_004d1400(param_1,param_2,uVar1,CONCAT71(uStack_3f,local_40),uStack_38,
                                       param_3);
            if (local_20[3] != 0) {
              FUN_004cd620(&local_30);
              local_30 = 0;
              uStack_2e = 2;
              uStack_2f = 1;
              uStack_2d = 3;
              lVar5 = FUN_004d0fa0(param_1,param_2,uVar1,CONCAT44(uStack_2c,0x3020100),uStack_28,4,
                                   local_20);
              if (lVar5 != 0) {
                return lVar5;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

