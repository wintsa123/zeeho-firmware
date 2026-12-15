// 功能：功能未能确认；函数体调用了 FUN_005c7cf0、FUN_00ffe354。
// rea decompile_all
// name: FUN_008c5048
// address: 0x8c5048
// body: available
// range: 0x8c5048-0x8c539b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008c5048(long param_1,long *param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  int iStack_1c;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  lVar6 = FUN_005c7cf0(param_3);
  uVar9 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  uVar10 = (int)((long)(lVar6 - (param_3 + uVar9 * -0x18)) >> 3) * -0x55555555;
  if (param_4 == uVar10) {
    return 1;
  }
  do {
    uVar9 = *(ulong *)(param_3 + (ulong)param_4 * 0x18 + uVar9 * -0x18);
    cVar3 = *(char *)(uVar9 + 0x10);
    if (cVar3 == '\r') {
      uVar2 = *(uint *)(param_2 + 1);
      local_18 = 0;
      uVar5 = CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,1))) & 0xfff000ff;
      local_10 = 2;
      local_20 = (undefined1)uVar5;
      uStack_1f = 0;
      uStack_1e = (undefined1)(uVar5 >> 0x10);
      uStack_1d = (undefined1)(uVar5 >> 0x18);
      if (*(uint *)((long)param_2 + 0xc) <= uVar2) {
        FUN_00ffe354(param_2,param_2 + 2,0,0x20);
        uVar2 = *(uint *)(param_2 + 1);
      }
      puVar1 = (undefined8 *)(*param_2 + (ulong)uVar2 * 0x20);
      *puVar1 = CONCAT44(iStack_1c,
                         CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))));
      puVar1[1] = local_18;
      puVar1[2] = local_10;
      puVar1[3] = local_8;
      uVar5 = (int)param_2[1] + 1;
      *(uint *)(param_2 + 1) = uVar5;
      if (*(uint *)(uVar9 + 0x20) < 0x41) {
        uVar7 = (ulong)(0x40 - *(uint *)(uVar9 + 0x20));
        local_10 = (*(long *)(uVar9 + 0x18) << (uVar7 & 0x3f)) >> (uVar7 & 0x3f);
      }
      else {
        local_10 = **(long **)(uVar9 + 0x18);
      }
      local_18 = 0;
      uVar2 = CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,1))) & 0xfff000ff;
      local_20 = (undefined1)uVar2;
      uStack_1f = 0;
      uStack_1e = (undefined1)(uVar2 >> 0x10);
      uStack_1d = (undefined1)(uVar2 >> 0x18);
      if (*(uint *)((long)param_2 + 0xc) <= uVar5) {
        FUN_00ffe354(param_2,param_2 + 2,0,0x20);
        uVar5 = *(uint *)(param_2 + 1);
      }
      puVar1 = (undefined8 *)(*param_2 + (ulong)uVar5 * 0x20);
      *puVar1 = CONCAT44(iStack_1c,
                         CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,local_20))));
      puVar1[1] = local_18;
      puVar1[2] = local_10;
      puVar1[3] = local_8;
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
    }
    else if (cVar3 == '\x0f') {
      local_18 = 0;
      local_10 = 2;
      uVar5 = CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,1))) & 0xfff000ff;
      local_20 = (undefined1)uVar5;
      uStack_1f = 0;
      uStack_1e = (undefined1)(uVar5 >> 0x10);
      uStack_1d = (undefined1)(uVar5 >> 0x18);
      FUN_008c0fbc(param_2,&local_20);
      local_18 = 0;
      uVar5 = CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,1))) & 0xfff000ff;
      local_10 = 0;
      local_20 = (undefined1)uVar5;
      uStack_1f = 0;
      uStack_1e = (undefined1)(uVar5 >> 0x10);
      uStack_1d = (undefined1)(uVar5 >> 0x18);
      FUN_008c0fbc(param_2,&local_20);
    }
    else if (cVar3 == '6') {
      uVar5 = *(uint *)(*(long *)(param_1 + 0x20) + 0x120);
      lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x110);
      if (uVar5 == 0) {
        return 0;
      }
      uVar7 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar5 - 1);
      lVar4 = uVar7 * 0x10;
      if (uVar9 != *(ulong *)(lVar6 + lVar4)) {
        if (*(ulong *)(lVar6 + lVar4) == 0xfffffffffffffff8) {
          return 0;
        }
        iVar8 = 1;
        while( true ) {
          uVar2 = (int)uVar7 + iVar8;
          iVar8 = iVar8 + 1;
          uVar7 = (ulong)(uVar2 & uVar5 - 1);
          lVar4 = uVar7 * 0x10;
          if (uVar9 == *(ulong *)(lVar6 + lVar4)) break;
          if (*(ulong *)(lVar6 + lVar4) == 0xfffffffffffffff8) {
            return 0;
          }
        }
      }
      if (lVar6 + lVar4 == lVar6 + (ulong)uVar5 * 0x10) {
        return 0;
      }
      local_18 = 0;
      local_10 = CONCAT44(local_10._4_4_,*(undefined4 *)(lVar6 + lVar4 + 8));
      uVar5 = CONCAT13(uStack_1d,CONCAT12(uStack_1e,CONCAT11(uStack_1f,5))) & 0xfff000ff;
      local_20 = (undefined1)uVar5;
      uStack_1f = 0;
      uStack_1e = (undefined1)(uVar5 >> 0x10);
      uStack_1d = (undefined1)(uVar5 >> 0x18);
      FUN_008c0fbc(param_2,&local_20);
    }
    else {
      iStack_1c = FUN_008c49cc(param_1,uVar9);
      if (iStack_1c == 0) {
        return 0;
      }
      local_18 = 0;
      local_20 = 0;
      uStack_1f = 0;
      local_10 = 0;
      local_8 = 0;
      uStack_1d = 0;
      uStack_1e = 0;
      FUN_008c0fbc(param_2,&local_20);
    }
    if (param_4 + 1 == uVar10) {
      return 1;
    }
    param_4 = param_4 + 1;
    uVar9 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  } while( true );
}

