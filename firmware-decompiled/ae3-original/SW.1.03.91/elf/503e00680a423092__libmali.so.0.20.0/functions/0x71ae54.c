// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_007e2ee4。
// rea decompile_all
// name: FUN_0071ae54
// address: 0x71ae54
// body: available
// range: 0x71ae54-0x71b1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_0071ae54(undefined8 param_1,long param_2,undefined8 param_3,undefined1 param_4)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  undefined1 auVar6 [16];
  char cVar7;
  undefined4 uVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  long local_20;
  undefined4 local_18;
  long local_10;
  undefined8 local_8;
  
  uVar3 = *(ushort *)(param_2 + 0x18);
  if (uVar3 != 0x32) {
    if (uVar3 < 0x33) {
      if (uVar3 == 10) {
        local_10 = *(long *)(param_2 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        lVar11 = *(long *)(param_2 + 0x50);
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
        if (*(uint *)(lVar11 + 0x20) < 0x41) {
          uVar14 = (ulong)(0x40 - *(uint *)(lVar11 + 0x20));
          lVar11 = (*(long *)(lVar11 + 0x18) << (uVar14 & 0x3f)) >> (uVar14 & 0x3f);
        }
        else {
          lVar11 = **(long **)(lVar11 + 0x18);
        }
        auVar16 = FUN_007e2ee4(param_1,lVar11,&local_10,param_4,0,0,0);
        goto joined_r0x0071b0d4;
      }
    }
    else {
      if (uVar3 == 0x74) {
        local_10 = *(long *)(param_2 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
        auVar16 = FUN_007df47c(param_1,0x9c,&local_10,param_4,0,param_2,param_3,0);
        goto joined_r0x0071b0d4;
      }
      if (uVar3 == 0x97) {
        local_20 = *(long *)(param_2 + 0x40);
        if (local_20 != 0) {
          FUN_00ef4498(&local_20,local_20,2);
        }
        plVar9 = *(long **)(param_2 + 0x20);
        local_18 = *(undefined4 *)(param_2 + 0x3c);
        lVar12 = plVar9[10];
        lVar15 = *plVar9;
        uVar2 = *(uint *)(plVar9 + 1);
        uVar14 = plVar9[1];
        lVar10 = *(long *)(lVar15 + 0x28);
        lVar11 = plVar9[5];
        lVar1 = plVar9[6];
        lVar5 = (ulong)uVar2 * 0x10;
        cVar7 = *(char *)(lVar10 + lVar5);
        local_8 = *(undefined8 *)(lVar10 + lVar5 + 8);
        local_10 = CONCAT71(local_10._1_7_,cVar7);
        if (cVar7 == '\0') {
          cVar7 = FUN_00b44abc(&local_10);
          if (cVar7 != '\0') goto LAB_0071b1ac;
        }
        else if ((byte)(cVar7 + 0xa6U) < 0x1d || (byte)(cVar7 - 8U) < 6) {
LAB_0071b1ac:
          uVar13 = 9;
          uVar8 = 0xab;
          goto LAB_0071af2c;
        }
        uVar13 = 5;
        uVar8 = 0x9c;
        if (3 < *(int *)(lVar12 + 0x4c) - 0x12U) {
          uVar8 = 0x9d;
        }
LAB_0071af2c:
        auVar16 = FUN_007df47c(param_1,uVar8,&local_20,uVar13,0,lVar15,
                               uVar14 & 0xffffffff00000000 | (ulong)uVar2,0);
        FUN_007df47c(param_1,uVar8,&local_20,uVar13,0,lVar11,lVar1,0);
        auVar16 = FUN_007e15d4(param_1,0x97,&local_20,5,0,auVar16._0_8_,auVar16._8_8_);
        if (local_20 != 0) {
          FUN_00ef1b74(&local_20);
        }
        auVar6._8_8_ = auVar16._8_8_ & 0xffffffff;
        auVar6._0_8_ = auVar16._0_8_;
        return auVar6;
      }
    }
  }
  local_10 = *(long *)(param_2 + 0x40);
  if (local_10 != 0) {
    FUN_00ef4498(&local_10,local_10,2);
  }
  local_8 = CONCAT44(local_8._4_4_,*(undefined4 *)(param_2 + 0x3c));
  lVar11 = **(long **)(param_2 + 0x20);
  uVar8 = (undefined4)(*(long **)(param_2 + 0x20))[1];
  sVar4 = *(short *)(lVar11 + 0x18);
  while (sVar4 == 0x9f) {
    plVar9 = (long *)(lVar11 + 0x20);
    lVar11 = *(long *)*plVar9;
    uVar8 = (undefined4)((long *)*plVar9)[1];
    sVar4 = *(short *)(lVar11 + 0x18);
  }
  auVar16 = FUN_007e3d8c(param_1,0x76,&local_10,param_4,0,lVar11,uVar8);
joined_r0x0071b0d4:
  if (local_10 != 0) {
    FUN_00ef1b74(&local_10);
  }
  return auVar16;
}

