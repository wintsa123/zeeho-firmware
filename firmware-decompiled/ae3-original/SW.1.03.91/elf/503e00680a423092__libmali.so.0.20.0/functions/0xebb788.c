// 功能：功能未能确认；可见将 param_6 写入 lVar7 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00ebb788
// address: 0xebb788
// body: available
// range: 0xebb788-0xebbb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ebb788(long param_1,long *param_2,int param_3,undefined8 param_4,undefined8 *param_5,
                undefined4 param_6)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  size_t __size;
  undefined8 *__ptr;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  undefined4 local_2ac;
  long *local_298 [2];
  long local_288;
  long local_280;
  long *local_278;
  long local_270;
  ulong local_268;
  long *local_260;
  uint local_258 [2];
  long alStack_250 [8];
  undefined1 *local_210;
  uint local_208;
  undefined4 local_204;
  undefined1 auStack_200 [512];
  
  local_210 = auStack_200;
  local_204 = 0x40;
  lVar1 = param_1 + 0x18;
  local_208 = 0;
  local_298[0] = param_2;
  local_260 = param_2;
  FUN_00ebab54(&local_210,&local_260,local_258);
  local_278 = local_298[0];
  cVar6 = FUN_00eb8408(lVar1,&local_278,&local_260);
  if (cVar6 != '\0') {
    lVar7 = FUN_00ebae0c(lVar1,local_298);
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
      uVar11 = (ulong)local_208;
      local_208 = local_208 - 1;
      local_288 = *(long *)(local_210 + uVar11 * 8 + -8);
      lVar7 = FUN_00ebae0c(lVar1,&local_288);
    } while (*(int *)(lVar7 + 8) != 0);
    param_3 = param_3 + 1;
    *(int *)(lVar7 + 0x10) = param_3;
    *(int *)(lVar7 + 8) = param_3;
    *(long *)(lVar7 + 0x18) = local_288;
    FUN_00eb801c(param_1,&local_288);
    FUN_00eb96dc(&local_260,local_288,*(undefined8 *)(param_1 + 0x30));
    plVar2 = local_260 + local_258[0];
    if (local_260 != plVar2) {
      plVar14 = local_260;
      do {
        while( true ) {
          local_280 = *plVar14;
          local_270 = local_280;
          cVar6 = FUN_00eb8408(lVar1,&local_270,&local_268);
          lVar7 = local_288;
          if (((cVar6 != '\0') &&
              (local_268 != *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x28) * 0x48)) &&
             (*(int *)(local_268 + 8) != 0)) break;
          lVar8 = FUN_00eb6090(param_4,local_280);
          if (lVar8 == 0) {
            lVar7 = FUN_00ebae0c(lVar1,&local_280);
            FUN_00bbdcf8(&local_210,&local_280);
            *(int *)(lVar7 + 0xc) = param_3;
            FUN_00bbdcf8(lVar7 + 0x28,&local_288);
          }
          else {
            uVar10 = *(uint *)(param_5 + 1);
            if (uVar10 < *(uint *)((long)param_5 + 0xc)) {
              puVar9 = (undefined8 *)*param_5;
              lVar13 = (ulong)uVar10 << 4;
            }
            else {
              uVar11 = (ulong)*(uint *)((long)param_5 + 0xc) + 2;
              uVar12 = uVar11 | uVar11 >> 1;
              uVar12 = uVar12 | uVar12 >> 2;
              uVar12 = uVar12 | uVar12 >> 4;
              uVar12 = uVar12 | uVar12 >> 8;
              local_268 = (uVar12 | uVar12 >> 0x10 | uVar11 >> 0x20) + 1;
              if (local_268 < 0x100000000) {
                __size = local_268 * 0x10;
                local_2ac = (undefined4)local_268;
              }
              else {
                local_268 = 0xffffffff;
                local_2ac = 0xffffffff;
                __size = 0xffffffff0;
              }
              puVar9 = malloc(__size);
              if (puVar9 == (undefined8 *)0x0) {
                FUN_00fec3b8("Allocation failed",1);
                uVar10 = *(uint *)(param_5 + 1);
              }
              __ptr = (undefined8 *)*param_5;
              lVar13 = (ulong)uVar10 * 0x10;
              puVar5 = puVar9;
              for (puVar4 = __ptr; puVar4 != __ptr + (ulong)uVar10 * 2; puVar4 = puVar4 + 2) {
                if (puVar5 != (undefined8 *)0x0) {
                  uVar3 = puVar4[1];
                  *puVar5 = *puVar4;
                  puVar5[1] = uVar3;
                }
                puVar5 = puVar5 + 2;
              }
              if (__ptr != param_5 + 2) {
                free(__ptr);
                uVar10 = *(uint *)(param_5 + 1);
                lVar13 = (ulong)uVar10 << 4;
              }
              *(undefined4 *)((long)param_5 + 0xc) = local_2ac;
              *param_5 = puVar9;
            }
            if ((long)puVar9 + lVar13 != 0) {
              *(long *)((long)puVar9 + lVar13) = lVar7;
              *(long *)((long)puVar9 + lVar13 + 8) = lVar8;
              uVar10 = *(uint *)(param_5 + 1);
            }
            *(uint *)(param_5 + 1) = uVar10 + 1;
          }
LAB_00ebb934:
          plVar14 = plVar14 + 1;
          if (plVar2 == plVar14) goto LAB_00ebb9b8;
        }
        if (local_280 == local_288) goto LAB_00ebb934;
        plVar14 = plVar14 + 1;
        FUN_00bbdcf8(local_268 + 0x28,&local_288);
      } while (plVar2 != plVar14);
    }
LAB_00ebb9b8:
    if (local_260 != alStack_250) {
      free(local_260);
    }
  } while( true );
}

