// 功能：功能未能确认；可见将 param_6 写入 lVar7 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00ebc0d0
// address: 0xebc0d0
// body: available
// range: 0xebc0d0-0xebc38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ebc0d0(long param_1,ulong *param_2,int param_3,uint param_4,undefined8 param_5,
                undefined4 param_6)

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
  ulong *puVar12;
  ulong *local_288 [2];
  ulong local_278;
  ulong local_270;
  ulong *local_268;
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
  local_268 = local_288[0];
  cVar6 = FUN_00eb8408(lVar1,&local_268,&local_260);
  if (cVar6 != '\0') {
    lVar7 = FUN_00ebae0c(lVar1,local_288);
    *(undefined4 *)(lVar7 + 0xc) = param_6;
  }
  do {
    do {
      if (local_208 == 0) {
        if (local_210 != auStack_200) {
          free(local_210);
        }
        return param_3;
      }
      uVar8 = (ulong)local_208;
      local_208 = local_208 - 1;
      local_278 = *(ulong *)(local_210 + uVar8 * 8 + -8);
      lVar7 = FUN_00ebae0c(lVar1,&local_278);
    } while (*(int *)(lVar7 + 8) != 0);
    param_3 = param_3 + 1;
    *(int *)(lVar7 + 0x10) = param_3;
    *(int *)(lVar7 + 8) = param_3;
    *(ulong *)(lVar7 + 0x18) = local_278;
    FUN_00eb801c(param_1,&local_278);
    FUN_00eb96dc(&local_260,local_278,*(undefined8 *)(param_1 + 0x30));
    puVar2 = local_260 + local_258[0];
    if (local_260 != puVar2) {
      puVar12 = local_260;
      do {
        while( true ) {
          local_270 = *puVar12;
          uVar4 = *(uint *)(param_1 + 0x28);
          lVar7 = *(long *)(param_1 + 0x18);
          if (uVar4 == 0) break;
          uVar5 = uVar4 - 1;
          uVar3 = ((uint)(local_270 >> 4) & 0xfffffff ^ (uint)local_270 >> 9) & uVar5;
          lVar10 = (ulong)uVar3 * 0x48;
          if (local_270 != *(ulong *)(lVar7 + lVar10)) {
            if (*(ulong *)(lVar7 + lVar10) == 0xfffffffffffffff8) break;
            iVar9 = 2;
            uVar8 = (ulong)(uVar3 + 1 & uVar5);
            lVar10 = uVar8 * 0x48;
            uVar11 = *(ulong *)(lVar7 + lVar10);
            while (local_270 != uVar11) {
              if (uVar11 == 0xfffffffffffffff8) goto LAB_00ebc280;
              uVar3 = (int)uVar8 + iVar9;
              iVar9 = iVar9 + 1;
              uVar8 = (ulong)(uVar3 & uVar5);
              lVar10 = uVar8 * 0x48;
              uVar11 = *(ulong *)(lVar7 + lVar10);
            }
          }
          lVar10 = lVar7 + lVar10;
          if ((lVar10 == lVar7 + (ulong)uVar4 * 0x48) || (*(int *)(lVar10 + 8) == 0)) break;
          if (local_270 != local_278) {
            FUN_00bbdcf8(lVar10 + 0x28,&local_278);
          }
LAB_00ebc224:
          puVar12 = puVar12 + 1;
          if (puVar2 == puVar12) goto LAB_00ebc2d8;
        }
LAB_00ebc280:
        lVar7 = FUN_00eb6090(param_5);
        if ((lVar7 == 0) || (*(uint *)(lVar7 + 0x10) <= param_4)) goto LAB_00ebc224;
        puVar12 = puVar12 + 1;
        lVar7 = FUN_00ebae0c(lVar1,&local_270);
        FUN_00bbdcf8(&local_210,&local_270);
        *(int *)(lVar7 + 0xc) = param_3;
        FUN_00bbdcf8(lVar7 + 0x28,&local_278);
      } while (puVar2 != puVar12);
    }
LAB_00ebc2d8:
    if (local_260 != auStack_250) {
      free(local_260);
    }
  } while( true );
}

