// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006def10
// address: 0x6def10
// body: available
// range: 0x6def10-0x6df397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006def10(long *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_28 [7];
  undefined1 uStack_21;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(*param_1 + 0x68))();
  FUN_006dd5b0(param_1,"feature_set",param_2,&local_10);
  FUN_006dd5b0(param_1,&DAT_011ad878,param_2 + 4,&local_10);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127ec30,0,*(long *)(param_2 + 0x10) == 0,&uStack_21,&local_18);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 8) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 8);
    }
    if (uVar4 != 0) {
      uVar8 = 0;
      lVar9 = 0;
      uVar7 = 1;
      do {
        while( true ) {
          lVar1 = lVar9 + 4;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_10);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < *(uint *)(param_2 + 8)) {
            pvVar6 = *(void **)(param_2 + 0x10);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 8) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x10),(ulong)*(uint *)(param_2 + 8) << 2);
            }
            *(uint *)(param_2 + 8) = uVar7;
            *(void **)(param_2 + 0x10) = pvVar6;
          }
          uVar8 = uVar8 + 1;
          FUN_006dc900(param_1,(long)pvVar6 + lVar9);
          (**(code **)(*param_1 + 0x28))(param_1,local_10);
          bVar2 = uVar4 <= uVar7;
          lVar9 = lVar1;
          uVar7 = uVar7 + 1;
          if (bVar2) goto LAB_006df2e8;
        }
        uVar8 = uVar8 + 1;
        bVar2 = uVar7 < uVar4;
        lVar9 = lVar1;
        uVar7 = uVar7 + 1;
      } while (bVar2);
    }
LAB_006df2e8:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"is_other_function",0,0,auStack_20,&local_10);
  if (cVar3 != '\0') {
    FUN_006ddb00(param_1,param_2 + 0x18,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"is_vertex_piece",0,0,auStack_20,&local_10);
  if (cVar3 != '\0') {
    FUN_006ddb00(param_1,param_2 + 0x19,0,auStack_28);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  local_10 = 0;
  uStack_8 = 0;
  FUN_006dee1c(param_1,"pilot_name",param_2 + 0x20,&local_10,0,auStack_20);
  local_10 = 0;
  uStack_8 = 0;
  FUN_006dee1c(param_1,"late_codegen",param_2 + 0x30,&local_10,0,auStack_20);
  FUN_006dd5b0(param_1,"attrib_mask",param_2 + 0x40,&local_10);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,"ret_labels",0,*(long *)(param_2 + 0x48) == 0,&uStack_21,&local_18);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 0x44) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x44);
    }
    if (uVar4 != 0) {
      uVar7 = 1;
      uVar8 = 0;
      lVar9 = 0;
      do {
        while( true ) {
          lVar1 = lVar9 + 0x10;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_10);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < *(uint *)(param_2 + 0x44)) {
            pvVar6 = *(void **)(param_2 + 0x48);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 0x44) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x48),(ulong)*(uint *)(param_2 + 0x44) << 4);
            }
            *(uint *)(param_2 + 0x44) = uVar7;
            *(void **)(param_2 + 0x48) = pvVar6;
          }
          uVar8 = uVar8 + 1;
          FUN_006de8f4(param_1,(long)pvVar6 + lVar9,1,auStack_20);
          (**(code **)(*param_1 + 0x28))(param_1,local_10);
          bVar2 = uVar4 <= uVar7;
          uVar7 = uVar7 + 1;
          lVar9 = lVar1;
          if (bVar2) goto LAB_006df1f8;
        }
        bVar2 = uVar7 < uVar4;
        uVar8 = uVar8 + 1;
        uVar7 = uVar7 + 1;
        lVar9 = lVar1;
      } while (bVar2);
    }
LAB_006df1f8:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

