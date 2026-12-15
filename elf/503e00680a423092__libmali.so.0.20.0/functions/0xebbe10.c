// 功能：功能未能确认；可见将 param_5 写入 lVar4 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00ebbe10
// address: 0xebbe10
// body: available
// range: 0xebbe10-0xebc0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ebbe10(long param_1,long *param_2,int param_3,uint *param_4,undefined4 param_5)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long *local_298;
  long local_290;
  long local_288;
  long *local_280;
  long local_278;
  long local_270;
  long local_268;
  long *local_260;
  uint local_258 [2];
  long alStack_250 [8];
  undefined1 *local_210;
  uint local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  local_210 = auStack_200;
  lVar1 = param_1 + 0x18;
  local_204 = 0x40;
  local_208 = 0;
  local_298 = param_2;
  local_260 = param_2;
  FUN_00ebab54(&local_210,&local_260,local_258);
  local_280 = local_298;
  cVar3 = FUN_00eb8408(lVar1,&local_280,&local_260);
  if (cVar3 != '\0') {
    lVar4 = FUN_00ebae0c(lVar1,&local_298);
    *(undefined4 *)(lVar4 + 0xc) = param_5;
  }
  do {
    do {
      if (local_208 == 0) {
        if (local_210 != auStack_200) {
          free(local_210);
        }
        return param_3;
      }
      uVar6 = (ulong)local_208;
      local_208 = local_208 - 1;
      local_290 = *(long *)(local_210 + uVar6 * 8 + -8);
      lVar4 = FUN_00ebae0c(lVar1,&local_290);
    } while (*(int *)(lVar4 + 8) != 0);
    param_3 = param_3 + 1;
    *(int *)(lVar4 + 0x10) = param_3;
    *(int *)(lVar4 + 8) = param_3;
    *(long *)(lVar4 + 0x18) = local_290;
    FUN_00eb801c(param_1,&local_290);
    FUN_00eb96dc(&local_260,local_290,*(undefined8 *)(param_1 + 0x30));
    plVar2 = local_260 + local_258[0];
    if (local_260 != plVar2) {
      plVar8 = local_260;
      do {
        while( true ) {
          local_288 = *plVar8;
          local_278 = local_288;
          cVar3 = FUN_00eb8408(lVar1,&local_278,&local_270);
          if (((cVar3 != '\0') &&
              (local_270 != *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x28) * 0x48)) &&
             (*(int *)(local_270 + 8) != 0)) break;
          local_268 = local_288;
          lVar4 = FUN_00eb6090(*(undefined8 *)(param_4 + 4));
          if (*param_4 < *(uint *)(lVar4 + 0x10)) {
            lVar4 = FUN_00ebae0c(lVar1,&local_288);
            FUN_00bbdcf8(&local_210,&local_288);
            *(int *)(lVar4 + 0xc) = param_3;
LAB_00ebbfa8:
            FUN_00bbdcf8(lVar4 + 0x28,&local_290);
          }
          else {
            plVar7 = *(long **)(param_4 + 2);
            lVar4 = *plVar7 + (ulong)*(uint *)(plVar7 + 1) * 8;
            lVar5 = FUN_00eb8ad0(*plVar7,lVar4,&local_268,0);
            if (lVar4 == lVar5) {
              FUN_00bbdcf8(plVar7,&local_268);
            }
          }
          plVar8 = plVar8 + 1;
          if (plVar2 == plVar8) goto LAB_00ebc028;
        }
        lVar4 = local_270;
        if (local_288 != local_290) goto LAB_00ebbfa8;
        plVar8 = plVar8 + 1;
      } while (plVar2 != plVar8);
    }
LAB_00ebc028:
    if (local_260 != alStack_250) {
      free(local_260);
    }
  } while( true );
}

