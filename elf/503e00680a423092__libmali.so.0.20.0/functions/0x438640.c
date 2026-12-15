// 功能：功能未能确认；函数体调用了 FUN_004ca0a0、FUN_0050b460。
// rea decompile_all
// name: FUN_00438640
// address: 0x438640
// body: available
// range: 0x438640-0x438a0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00438640(long param_1,undefined8 param_2,undefined4 param_3,undefined8 *param_4,
                 long param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar23;
  undefined8 in_stack_ffffffffffffff18;
  undefined4 uVar24;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar23 = (undefined4)((ulong)in_stack_ffffffffffffff10 >> 0x20);
  uVar24 = (undefined4)((ulong)in_stack_ffffffffffffff18 >> 0x20);
  uVar17 = *param_4;
  uVar18 = param_4[1];
  uVar19 = param_4[2];
  uVar1 = *(undefined4 *)(param_5 + 8);
  uVar2 = *(undefined4 *)(param_5 + 0xc);
  uVar3 = *(undefined4 *)(param_5 + 0x10);
  uVar4 = *(undefined4 *)(param_5 + 0x14);
  cVar5 = *(char *)(param_5 + 0x20);
  cVar6 = *(char *)(param_5 + 0x1d);
  lVar20 = param_4[5];
  lVar21 = param_4[3];
  lVar22 = param_4[6];
  if ((cVar5 == '\0') && (cVar6 == '\0')) {
    if (lVar21 == 0) {
      local_10 = 0;
      uStack_e = 0;
      uStack_c = 0;
      uStack_a = 0;
      local_8 = 0;
      lVar21 = thunk_FUN_004ccce0(param_1,param_2,0x10204,1,&local_10);
      if (lVar21 == 0) {
        return 0;
      }
    }
    bVar7 = false;
    bVar8 = false;
  }
  else {
    bVar7 = true;
    bVar8 = true;
  }
  if ((lVar22 == 0) && (cVar9 = FUN_004ca0a0(param_1,lVar21), lVar22 = lVar21, cVar9 == '\0')) {
    local_10 = 0;
    uStack_e = 0;
    lVar22 = thunk_FUN_004ccce0(param_1,param_2,0x10204,1);
    if (lVar22 == 0) {
      return 0;
    }
  }
  if (lVar20 == 0) {
    local_10 = 0;
    uStack_e = 0;
    uStack_c = 0;
    lVar20 = thunk_FUN_004cca80(param_1,param_2,0x30102,3,&local_10);
    if (lVar20 == 0) {
      return 0;
    }
  }
  else {
    iVar10 = FUN_0050b460(*(undefined4 *)(lVar20 + 0x44));
    uVar11 = FUN_0050b4a0(*(undefined4 *)(lVar20 + 0x44));
    if (uVar11 < 3) {
      FUN_004cd660(&local_10,uVar11,3);
      uVar14 = FUN_0050b420(2,iVar10,3);
      lVar20 = thunk_FUN_004d1400(param_1,param_2,uVar14,
                                  CONCAT26(uStack_a,CONCAT24(uStack_c,CONCAT22(uStack_e,local_10))),
                                  CONCAT44(uStack_4,local_8),lVar20);
      if (lVar20 == 0) {
        return 0;
      }
    }
    if (((iVar10 != 1) && (bVar7)) &&
       (lVar20 = FUN_004c0be0(param_1,param_2,0x38,0x30102,lVar20), lVar20 == 0)) {
      return 0;
    }
    uVar14 = *(undefined4 *)(lVar20 + 0x44);
    uVar12 = FUN_0050b4a0(uVar14);
    uVar13 = FUN_0050b460(uVar14);
    lVar15 = FUN_004ca5a0(param_1,param_2,7,uVar12,uVar13);
    if (lVar15 != 0) {
      uVar12 = FUN_0050b4a0(uVar14);
      uVar13 = FUN_0050b460(uVar14);
      lVar16 = FUN_004ca5a0(param_1,param_2,0xfffffffffffffff8,uVar12,uVar13);
      if (lVar16 != 0) {
        lVar20 = FUN_004c0d20(param_1,param_2,0x7d,uVar14,lVar20,lVar16,lVar15);
        goto joined_r0x004389ec;
      }
    }
    lVar20 = 0;
  }
joined_r0x004389ec:
  if ((cVar5 == '\0') && (lVar21 = FUN_00438220(param_1,param_2,lVar21,cVar6), lVar21 == 0)) {
    return 0;
  }
  if (bVar8) {
    lVar21 = FUN_004c1700(param_1,param_2,param_3,0,uVar3,uVar2,uVar4,uVar1,CONCAT44(uVar23,1),
                          CONCAT44(uVar24,1),uVar17,uVar18,uVar19,lVar21,lVar20,lVar22);
  }
  else {
    lVar21 = FUN_004c1600(param_1,param_2,param_3,**(int **)(param_1 + 0x80) == 2,uVar3,uVar2,uVar4,
                          uVar1,uVar17,uVar18,uVar19,lVar21,lVar20,lVar22);
  }
  *(short *)(lVar21 + 0xb4) = (short)*(undefined4 *)(param_5 + 0x18);
  return lVar21;
}

