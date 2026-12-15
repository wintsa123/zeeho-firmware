// 功能：功能未能确认；检查条件 param_1[4] != 0。
// rea decompile_all
// name: FUN_00dae1f4
// address: 0xdae1f4
// body: available
// range: 0xdae1f4-0xdae437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dae1f4(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 *local_10;
  undefined8 *local_8;
  
  if (param_1[4] != 0) {
    FUN_00e7d0b0(param_2);
    uVar2 = FUN_00efe4a4();
    plVar3 = (long *)FUN_00dadf30(param_1 + 4,*param_1,uVar2,param_1[3]);
    local_10 = param_2;
    cVar1 = FUN_00dae14c(plVar3,&local_10,&local_8);
    if (cVar1 == '\0') {
      local_8 = (undefined8 *)(*plVar3 + (ulong)*(uint *)(plVar3 + 2) * 8);
    }
    if (local_8 != (undefined8 *)(*plVar3 + (ulong)*(uint *)(plVar3 + 2) * 8)) {
      *local_8 = 0xfffffffffffffff0;
      *(int *)(plVar3 + 1) = (int)plVar3[1] + -1;
      *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
      local_8 = param_2;
      puVar4 = (undefined8 *)FUN_00dadff4(plVar3 + 6,&local_8);
      if (puVar4 != (undefined8 *)(plVar3[6] + (ulong)*(uint *)(plVar3 + 8) * 0x48)) {
        if ((void *)puVar4[1] != (void *)puVar4[2]) {
          free((void *)puVar4[2]);
        }
        *puVar4 = 0xfffffffffffffff0;
        *(int *)(plVar3 + 7) = (int)plVar3[7] + -1;
        *(int *)((long)plVar3 + 0x3c) = *(int *)((long)plVar3 + 0x3c) + 1;
      }
      if ((int)plVar3[4] == 0) {
        plVar3 = (long *)(plVar3[3] + (ulong)*(uint *)(plVar3 + 5) * 0x10);
        plVar7 = plVar3;
      }
      else {
        plVar6 = (long *)plVar3[3];
        plVar3 = plVar6 + (ulong)*(uint *)(plVar3 + 5) * 2;
        plVar7 = plVar3;
        if ((plVar6 != plVar3) && ((*plVar6 == -8 || (plVar7 = plVar6, *plVar6 == -0x10)))) {
          plVar6 = plVar6 + 2;
          do {
            plVar7 = plVar6;
            if (plVar3 == plVar7) break;
            plVar6 = plVar7 + 2;
          } while ((*plVar7 == -8) || (*plVar7 == -0x10));
        }
      }
joined_r0x00dae324:
      if (plVar7 != plVar3) {
        lVar8 = plVar7[1];
        local_10 = param_2;
        cVar1 = FUN_00dae088(lVar8 + 0x28,&local_10,&local_8);
        puVar4 = local_8;
        if (cVar1 != '\0') {
          if (*(int *)(local_8 + 1) == 3) {
            FUN_00bd430c(local_8 + 2);
          }
          *puVar4 = 0xfffffffffffffff0;
          *(int *)(lVar8 + 0x2c) = *(int *)(lVar8 + 0x2c) + 1;
          *(uint *)(lVar8 + 0x28) =
               *(uint *)(lVar8 + 0x28) & 1 | ((*(uint *)(lVar8 + 0x28) >> 1) - 1) * 2;
        }
        plVar6 = plVar7 + 2;
        do {
          plVar5 = plVar6;
          plVar7 = plVar3;
          if (plVar5 == plVar3) break;
          plVar6 = plVar5 + 2;
        } while ((*plVar5 == -8) || (plVar7 = plVar5, *plVar5 == -0x10));
        goto joined_r0x00dae324;
      }
    }
  }
  return;
}

