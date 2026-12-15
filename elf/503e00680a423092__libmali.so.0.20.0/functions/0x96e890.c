// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0xed8) 分派处理分支。
// rea decompile_all
// name: FUN_0096e890
// address: 0x96e890
// body: available
// range: 0x96e890-0x96ea9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096e890(long param_1,long param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  size_t __size;
  uint uVar7;
  ulong local_10;
  undefined8 *local_8;
  
  if ((*(int *)(param_1 + 0xed8) != 1) &&
     ((*(int *)(param_1 + 0xed8) == 2 || (*(int *)(param_2 + 0x34) != 2)))) {
    lVar2 = param_1 + 0xee0;
    if (*(char *)(param_1 + 0xedd) == '\0') {
      lVar2 = param_1 + 0xca0;
    }
    local_10 = FUN_0097c854(lVar2 + 0xc0,*(undefined8 *)(param_1 + 8),param_4,param_5);
    switch(*(undefined4 *)(param_1 + 0xed8)) {
    case 0:
    case 1:
    case 3:
      FUN_0096e518(param_1 + 0x1220,local_10,param_6);
      break;
    case 2:
      plVar1 = (long *)FUN_0096cd78(param_3 + 0xd,(undefined8 *)(local_10 & 0xfffffffffffffff8) + 3,
                                    *(undefined8 *)(local_10 & 0xfffffffffffffff8),&local_10,
                                    param_3 + 0x11);
      lVar6 = *plVar1;
      lVar5 = *param_3;
      lVar2 = (lVar5 + 0xfU & 0xfffffffffffffff0) - lVar5;
      param_3[10] = param_3[10] + 0x10;
      if ((ulong)(param_3[1] - lVar5) < lVar2 + 0x10U) {
        uVar7 = *(uint *)(param_3 + 3);
        __size = 0x40000000000;
        if (uVar7 >> 7 < 0x1e) {
          __size = 0x1000L << ((ulong)(uVar7 >> 7) & 0x3f);
        }
        puVar3 = malloc(__size);
        if (puVar3 == (undefined8 *)0x0) {
          FUN_00fec3b8("Allocation failed",1);
          uVar7 = *(uint *)(param_3 + 3);
        }
        local_8 = puVar3;
        if (*(uint *)((long)param_3 + 0x1c) <= uVar7) {
          FUN_00ffe354(param_3 + 2,param_3 + 4,0,8);
          uVar7 = *(uint *)(param_3 + 3);
        }
        puVar4 = (undefined8 *)((long)puVar3 + 0xfU & 0xfffffffffffffff0);
        *(undefined8 **)(param_3[2] + (ulong)uVar7 * 8) = local_8;
        *param_3 = (long)(puVar4 + 2);
        param_3[1] = (long)puVar3 + __size;
        *(int *)(param_3 + 3) = (int)param_3[3] + 1;
      }
      else {
        puVar4 = (undefined8 *)(lVar5 + lVar2);
        *param_3 = (long)(puVar4 + 2);
      }
      puVar4[1] = param_6;
      *puVar4 = &PTR_LAB_01384f40;
      puVar3 = *(undefined8 **)(lVar6 + 0x20);
      if (puVar3 == *(undefined8 **)(lVar6 + 0x28)) {
        local_8 = puVar4;
        FUN_0096e43c(lVar6 + 0x18,&local_8);
      }
      else {
        lVar2 = 0;
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = puVar4;
          lVar2 = *(long *)(lVar6 + 0x20);
        }
        *(long *)(lVar6 + 0x20) = lVar2 + 8;
      }
    }
  }
  return;
}

