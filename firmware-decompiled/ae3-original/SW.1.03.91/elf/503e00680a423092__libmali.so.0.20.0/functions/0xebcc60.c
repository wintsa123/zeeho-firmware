// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x40 处的操作。
// rea decompile_all
// name: FUN_00ebcc60
// address: 0xebcc60
// body: available
// range: 0xebcc60-0xebce3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ebcc60(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *__ptr;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined8 local_40 [8];
  
  plVar4 = (long *)FUN_00eb6090();
  if ((plVar4 != (long *)0x0) &&
     (plVar5 = (long *)FUN_00eb6090(param_1,param_3), plVar5 != (long *)0x0)) {
    lVar9 = *(long *)(*(long *)(param_2 + 0x38) + 0x50);
    if (lVar9 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = lVar9 + -0x18;
    }
    if ((param_3 != lVar9) && (param_2 != lVar9)) {
      if (plVar4 == plVar5) {
        lVar9 = *plVar4;
      }
      else {
        plVar6 = plVar4;
        plVar7 = plVar5;
        uVar8 = *(uint *)(plVar5 + 2);
        do {
          uVar2 = *(uint *)(plVar6 + 2);
          if (uVar2 < uVar8) {
            plVar3 = plVar6;
            plVar6 = plVar7;
          }
          else {
            uVar2 = uVar8;
            plVar3 = plVar7;
          }
          plVar7 = plVar3;
          plVar6 = (long *)plVar6[1];
        } while ((plVar6 != plVar7) && (uVar8 = uVar2, plVar6 != (long *)0x0));
        if (plVar6 == (long *)0x0) {
          lVar9 = 0;
        }
        else {
          lVar9 = *plVar6;
        }
      }
    }
    plVar7 = (long *)FUN_00eb6090(param_1,lVar9);
    if (plVar5 != plVar7) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      if (plVar4 == (long *)plVar5[1]) {
        local_50 = *(undefined8 **)(*plVar5 + 8);
        FUN_009bb0e4(&local_50);
        puVar1 = local_50;
        local_48 = 0;
        local_50 = local_40;
        local_44 = 8;
        FUN_00cdc280(&local_50,puVar1,0);
        __ptr = local_50;
        puVar1 = local_50 + local_48;
        if (local_50 != puVar1) {
          puVar10 = local_50;
          do {
            uVar11 = *puVar10;
            puVar10 = puVar10 + 1;
            lVar9 = FUN_00eb6090(param_1,uVar11);
            if ((lVar9 != 0) &&
               (lVar12 = *plVar5, lVar9 = FUN_00eb611c(param_1,lVar12,uVar11), lVar12 != lVar9)) {
              if (__ptr != local_40) {
                free(__ptr);
              }
              goto LAB_00ebcd28;
            }
          } while (puVar1 != puVar10);
        }
        if (__ptr != local_40) {
          free(__ptr);
        }
        FUN_00ebc98c(param_1,0,plVar5);
      }
      else {
LAB_00ebcd28:
        FUN_00ebc81c(param_1,0,plVar4,plVar5);
      }
    }
  }
  return;
}

