// 功能：功能未能确认；可见将 1 写入 lVar8 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_00868dbc
// address: 0x868dbc
// body: available
// range: 0x868dbc-0x86932f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00868dbc(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];
  long local_18 [3];
  
  if ((*(short *)(param_2 + 0x18) == 0x53) &&
     ((*(char *)*param_1 != '\0' ||
      ((*(long *)(param_2 + 0x30) != 0 && (*(long *)(*(long *)(param_2 + 0x30) + 0x20) == 0)))))) {
    lVar4 = FUN_007ca504(**(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1],1);
    if (lVar4 != 0) {
      lVar8 = *(long *)(lVar4 + 0x50);
      bVar2 = *(byte *)(lVar8 + 0x38);
      if (bVar2 == 1) {
LAB_00868f74:
        puVar10 = (undefined8 *)param_1[4];
        uVar9 = param_1[3];
        uVar5 = *(undefined8 *)param_1[1];
        uVar1 = *(undefined4 *)param_1[2];
        auVar12 = FUN_007df47c(uVar5,0xb0,uVar9,*puVar10,puVar10[1],
                               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
        uVar5 = FUN_007e15d4(uVar5,uVar1,uVar9,*puVar10,puVar10[1],auVar12._0_8_,auVar12._8_8_);
        return uVar5;
      }
      if ((bVar2 & 0xf) == 0) {
        FUN_00fd1da8(0x3ff0000000000000,auStack_38);
        uVar5 = FUN_00fcdbf8();
        FUN_00fd5fac(local_18,auStack_38,uVar5);
        FUN_00fce240(auStack_38);
        FUN_00fd6248(auStack_20,*(undefined8 *)(lVar8 + 0x20),0,auStack_38);
        lVar7 = *(long *)(lVar8 + 0x20);
        if (lVar7 == local_18[0]) {
          lVar6 = FUN_00fcdc28();
          if (lVar7 == lVar6) {
            cVar3 = FUN_00fd4970(lVar8 + 0x20,local_18);
          }
          else {
            cVar3 = FUN_00fce01c();
          }
          FUN_005deeac(local_18);
          if (cVar3 != '\0') {
            *(undefined1 *)(lVar8 + 0x38) = 1;
            goto LAB_00868f74;
          }
        }
        else {
          FUN_005deeac(local_18);
        }
        *(byte *)(lVar8 + 0x38) = *(byte *)(lVar8 + 0x38) | 8;
        lVar8 = *(long *)(lVar4 + 0x50);
        bVar2 = *(byte *)(lVar8 + 0x38);
      }
      if (bVar2 == 3) {
LAB_00869084:
        uVar1 = *(undefined4 *)param_1[2];
        auVar12 = FUN_007df47c(*(undefined8 *)param_1[1],0xb0,param_1[3],*(undefined8 *)param_1[4],
                               ((undefined8 *)param_1[4])[1],
                               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                               *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),0);
        uVar9 = param_1[3];
        puVar10 = (undefined8 *)param_1[4];
        uVar5 = *(undefined8 *)param_1[1];
        FUN_007df47c(uVar5,0xb0,uVar9,*puVar10,puVar10[1],param_3,param_4,0);
        uVar5 = FUN_007e15d4(uVar5,uVar1,uVar9,*puVar10,puVar10[1],auVar12._0_8_,auVar12._8_8_);
        return uVar5;
      }
      if ((bVar2 & 0x27) == 0) {
        FUN_00fd1da8(0xbff0000000000000,auStack_38);
        uVar5 = FUN_00fcdbf8();
        FUN_00fd5fac(local_18,auStack_38,uVar5);
        FUN_00fce240(auStack_38);
        FUN_00fd6248(auStack_20,*(undefined8 *)(lVar8 + 0x20),0,auStack_38);
        lVar4 = *(long *)(lVar8 + 0x20);
        if (lVar4 == local_18[0]) {
          lVar7 = FUN_00fcdc28();
          if (lVar4 == lVar7) {
            cVar3 = FUN_00fd4970(lVar8 + 0x20,local_18);
          }
          else {
            cVar3 = FUN_00fce01c();
          }
          FUN_005deeac(local_18);
          if (cVar3 != '\0') {
            *(undefined1 *)(lVar8 + 0x38) = 3;
            goto LAB_00869084;
          }
        }
        else {
          FUN_005deeac(local_18);
        }
        *(byte *)(lVar8 + 0x38) = *(byte *)(lVar8 + 0x38) | 0x20;
      }
    }
    lVar4 = FUN_007ca504(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                         *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30),1);
    if (lVar4 != 0) {
      lVar8 = *(long *)(lVar4 + 0x50);
      bVar2 = *(byte *)(lVar8 + 0x38);
      if (bVar2 == 1) {
LAB_008691bc:
        puVar10 = (undefined8 *)param_1[4];
        uVar9 = param_1[3];
        puVar11 = *(undefined8 **)(param_2 + 0x20);
        uVar5 = *(undefined8 *)param_1[1];
        uVar1 = *(undefined4 *)param_1[2];
        FUN_007df47c(uVar5,0xb0,uVar9,*puVar10,puVar10[1],param_3,param_4,0);
        uVar5 = FUN_007e15d4(uVar5,uVar1,uVar9,*puVar10,puVar10[1],*puVar11,puVar11[1]);
        return uVar5;
      }
      if ((bVar2 & 0xf) == 0) {
        FUN_00fd1da8(0x3ff0000000000000,auStack_38);
        uVar5 = FUN_00fcdbf8();
        FUN_00fd5fac(local_18,auStack_38,uVar5);
        FUN_00fce240(auStack_38);
        FUN_00fd6248(auStack_20,*(undefined8 *)(lVar8 + 0x20),0,auStack_38);
        lVar7 = *(long *)(lVar8 + 0x20);
        if (lVar7 == local_18[0]) {
          lVar6 = FUN_00fcdc28();
          if (lVar7 == lVar6) {
            cVar3 = FUN_00fd4970(lVar8 + 0x20,local_18);
          }
          else {
            cVar3 = FUN_00fce01c();
          }
          FUN_005deeac(local_18);
          if (cVar3 != '\0') {
            *(undefined1 *)(lVar8 + 0x38) = 1;
            goto LAB_008691bc;
          }
        }
        else {
          FUN_005deeac(local_18);
        }
        *(byte *)(lVar8 + 0x38) = *(byte *)(lVar8 + 0x38) | 8;
        lVar8 = *(long *)(lVar4 + 0x50);
        bVar2 = *(byte *)(lVar8 + 0x38);
      }
      if (bVar2 == 3) {
LAB_008692c8:
        uVar5 = FUN_007e15d4(*(undefined8 *)param_1[1],*(undefined4 *)param_1[2],param_1[3],
                             *(undefined8 *)param_1[4],((undefined8 *)param_1[4])[1],
                             **(undefined8 **)(param_2 + 0x20),(*(undefined8 **)(param_2 + 0x20))[1]
                            );
        return uVar5;
      }
      if ((bVar2 & 0x27) == 0) {
        FUN_00fd1da8(0xbff0000000000000,auStack_38);
        uVar5 = FUN_00fcdbf8();
        FUN_00fd5fac(local_18,auStack_38,uVar5);
        FUN_00fce240(auStack_38);
        FUN_00fd6248(auStack_20,*(undefined8 *)(lVar8 + 0x20),0,auStack_38);
        lVar4 = *(long *)(lVar8 + 0x20);
        if (lVar4 == local_18[0]) {
          lVar7 = FUN_00fcdc28();
          if (lVar4 == lVar7) {
            cVar3 = FUN_00fd4970(lVar8 + 0x20,local_18);
          }
          else {
            cVar3 = FUN_00fce01c();
          }
          FUN_005deeac(local_18);
          if (cVar3 != '\0') {
            *(undefined1 *)(lVar8 + 0x38) = 3;
            goto LAB_008692c8;
          }
        }
        else {
          FUN_005deeac(local_18);
        }
        *(byte *)(lVar8 + 0x38) = *(byte *)(lVar8 + 0x38) | 0x20;
      }
    }
  }
  return 0;
}

