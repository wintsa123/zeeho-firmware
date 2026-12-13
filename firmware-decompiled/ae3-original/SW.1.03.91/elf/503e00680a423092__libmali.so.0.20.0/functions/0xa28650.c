// 功能：功能未能确认；通过 *plVar7 + 0xe8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00a28650
// address: 0xa28650
// body: available
// range: 0xa28650-0xa28a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a28650(long param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  long local_a8;
  long local_a0;
  long local_98;
  undefined1 *local_90;
  int local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  plVar7 = (long *)0x0;
  pcVar5 = *(code **)(**(long **)(*(long *)(param_1 + 0x38) + 0x10) + 0x28);
  if (pcVar5 != (code *)&LAB_005bb2fc) {
    plVar7 = (long *)(*pcVar5)();
  }
  if (*(long *)(param_1 + 0x58) == *(long *)(param_1 + 0x60)) {
    return;
  }
  local_90 = auStack_80;
  local_a8 = 0;
  local_84 = 4;
  local_a0 = 0;
  local_88 = 0;
  FUN_00a25310(&local_98,param_1);
  if (*(code **)(*plVar7 + 0xe8) != (code *)&LAB_00661620) {
    (**(code **)(*plVar7 + 0xe8))(plVar7,param_1,&local_a8,&local_a0,&local_90,0);
  }
  if (local_88 == 0) {
    if (local_a8 != 0) {
      if (local_a8 == *(long *)(param_1 + 8)) {
        (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
      }
      goto LAB_00a286f8;
    }
    plVar3 = *(long **)(param_1 + 0x58);
    if (*(long **)(param_1 + 0x60) == plVar3) goto LAB_00a286f8;
    do {
      lVar4 = *plVar3;
      plVar3 = plVar3 + 1;
      if (*(char *)(lVar4 + 0xb4) == '\0') {
        local_a8 = lVar4;
      }
    } while (*(long **)(param_1 + 0x60) != plVar3);
    if ((local_a8 == 0) || (local_a8 == *(long *)(param_1 + 8))) goto LAB_00a286f8;
    lVar4 = *plVar7;
    iVar6 = 0;
  }
  else {
    if (local_a0 != 0) {
      if (local_a8 == *(long *)(param_1 + 8)) {
        if ((*(code **)(*plVar7 + 0x250) == (code *)&LAB_00661714) ||
           (cVar1 = (**(code **)(*plVar7 + 0x250))(plVar7,&local_90), cVar1 != '\0'))
        goto LAB_00a286f8;
        (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
        lVar2 = *plVar7;
        lVar4 = local_a0;
      }
      else {
        if (local_a0 != *(long *)(param_1 + 8)) goto LAB_00a286f8;
        (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
        lVar2 = *plVar7;
        lVar4 = local_a8;
      }
      (**(code **)(lVar2 + 0x100))(plVar7,param_1,lVar4,0,local_90,local_88,&local_98,0);
      goto LAB_00a286f8;
    }
    plVar3 = *(long **)(param_1 + 0x58);
    if (*(long **)(param_1 + 0x60) != plVar3) {
      lVar4 = 0;
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        if ((*(char *)(lVar2 + 0xb4) == '\0') && (lVar2 != local_a8)) {
          lVar4 = lVar2;
        }
      } while (*(long **)(param_1 + 0x60) != plVar3);
      if (lVar4 != 0) {
        if (local_a8 == *(long *)(param_1 + 8)) {
          if ((*(code **)(*plVar7 + 0x250) == (code *)&LAB_00661714) ||
             (cVar1 = (**(code **)(*plVar7 + 0x250))(plVar7,&local_90), cVar1 != '\0')) {
            local_88 = 0;
            (**(code **)(*plVar7 + 0x100))(plVar7,param_1,lVar4,0,local_90,0,&local_98,0);
          }
          else {
            (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
            (**(code **)(*plVar7 + 0x100))(plVar7,param_1,lVar4,0,local_90,local_88,&local_98,0);
          }
        }
        else if (lVar4 != *(long *)(param_1 + 8)) {
          (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
          (**(code **)(*plVar7 + 0x100))
                    (plVar7,param_1,local_a8,lVar4,local_90,local_88,&local_98,0);
        }
        goto LAB_00a286f8;
      }
    }
    lVar4 = FUN_00a28418(param_1);
    if (lVar4 == 0) {
      (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
      local_88 = 0;
      (**(code **)(*plVar7 + 0x100))(plVar7,param_1,local_a8,0,local_90,0,&local_98,0);
      goto LAB_00a286f8;
    }
    (**(code **)(*plVar7 + 0xf8))(plVar7,param_1,0);
    if (local_a8 == *(long *)(param_1 + 8)) goto LAB_00a286f8;
    lVar4 = *plVar7;
    iVar6 = local_88;
  }
  (**(code **)(lVar4 + 0x100))(plVar7,param_1,local_a8,0,local_90,iVar6,&local_98,0);
LAB_00a286f8:
  if (local_98 != 0) {
    FUN_00ef1b74(&local_98);
  }
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

