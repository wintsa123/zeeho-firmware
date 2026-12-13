// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00ebc390
// address: 0xebc390
// body: available
// range: 0xebc390-0xebc627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ebc390(long param_1,ulong *param_2)

{
  long lVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  ulong *puVar13;
  ulong *local_288 [2];
  ulong *local_278;
  ulong local_270;
  ulong local_268;
  ulong *local_260;
  uint local_258 [2];
  ulong auStack_250 [8];
  undefined1 *local_210;
  uint local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  local_210 = auStack_200;
  lVar1 = param_1 + 0x18;
  local_204 = 0x40;
  local_208 = 0;
  local_288[0] = param_2;
  local_260 = param_2;
  FUN_00ebab54(&local_210,&local_260,local_258);
  local_278 = local_288[0];
  cVar6 = FUN_00eb8408(lVar1,&local_278,&local_260);
  if (cVar6 != '\0') {
    lVar7 = FUN_00ebae0c(lVar1,local_288);
    *(undefined4 *)(lVar7 + 0xc) = 0;
  }
  iVar12 = 0;
  do {
    do {
      if (local_208 == 0) {
        if (local_210 != auStack_200) {
          free(local_210);
        }
        return iVar12;
      }
      uVar8 = (ulong)local_208;
      local_208 = local_208 - 1;
      local_270 = *(ulong *)(local_210 + uVar8 * 8 + -8);
      lVar7 = FUN_00ebae0c(lVar1,&local_270);
    } while (*(int *)(lVar7 + 8) != 0);
    iVar12 = iVar12 + 1;
    *(int *)(lVar7 + 0x10) = iVar12;
    *(int *)(lVar7 + 8) = iVar12;
    *(ulong *)(lVar7 + 0x18) = local_270;
    FUN_00eb801c(param_1,&local_270);
    FUN_00eb96dc(&local_260,local_270,*(undefined8 *)(param_1 + 0x30));
    puVar2 = local_260 + local_258[0];
    if (local_260 != puVar2) {
      puVar13 = local_260;
      do {
        while( true ) {
          local_268 = *puVar13;
          uVar4 = *(uint *)(param_1 + 0x28);
          lVar7 = *(long *)(param_1 + 0x18);
          if (uVar4 != 0) break;
LAB_00ebc538:
          puVar13 = puVar13 + 1;
          lVar7 = FUN_00ebae0c(lVar1,&local_268);
          FUN_00bbdcf8(&local_210,&local_268);
          *(int *)(lVar7 + 0xc) = iVar12;
          FUN_00bbdcf8(lVar7 + 0x28,&local_270);
          if (puVar2 == puVar13) goto LAB_00ebc574;
        }
        uVar5 = uVar4 - 1;
        uVar3 = ((uint)(local_268 >> 4) & 0xfffffff ^ (uint)local_268 >> 9) & uVar5;
        lVar10 = (ulong)uVar3 * 0x48;
        if (local_268 != *(ulong *)(lVar7 + lVar10)) {
          if (*(ulong *)(lVar7 + lVar10) == 0xfffffffffffffff8) goto LAB_00ebc538;
          iVar9 = 2;
          uVar8 = (ulong)(uVar3 + 1 & uVar5);
          lVar10 = uVar8 * 0x48;
          uVar11 = *(ulong *)(lVar7 + lVar10);
          while (local_268 != uVar11) {
            if (uVar11 == 0xfffffffffffffff8) goto LAB_00ebc538;
            uVar3 = (int)uVar8 + iVar9;
            iVar9 = iVar9 + 1;
            uVar8 = (ulong)(uVar3 & uVar5);
            lVar10 = uVar8 * 0x48;
            uVar11 = *(ulong *)(lVar7 + lVar10);
          }
        }
        lVar10 = lVar7 + lVar10;
        if ((lVar10 == lVar7 + (ulong)uVar4 * 0x48) || (*(int *)(lVar10 + 8) == 0))
        goto LAB_00ebc538;
        if (local_268 != local_270) {
          FUN_00bbdcf8(lVar10 + 0x28,&local_270);
        }
        puVar13 = puVar13 + 1;
      } while (puVar2 != puVar13);
    }
LAB_00ebc574:
    if (local_260 != auStack_250) {
      free(local_260);
    }
  } while( true );
}

