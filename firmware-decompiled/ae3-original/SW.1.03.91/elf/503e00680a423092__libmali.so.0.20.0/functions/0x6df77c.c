// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006df77c
// address: 0x6df77c
// body: available
// range: 0x6df77c-0x6dfca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006df77c(long *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_18 [7];
  undefined1 uStack_11;
  undefined8 local_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  FUN_006df710(param_1,"preload_fragment",param_2,&local_8);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,"rt_index",0,*(long *)(param_2 + 8) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 4);
    }
    lVar8 = 1;
    uVar9 = 0;
    if (uVar4 != 0) {
      do {
        while( true ) {
          uVar7 = (uint)lVar8;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar9 & 0xffffffff,&local_8);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar9 < *(uint *)(param_2 + 4)) {
            pvVar6 = *(void **)(param_2 + 8);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar8);
            if (*(uint *)(param_2 + 4) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 8),(ulong)*(uint *)(param_2 + 4));
            }
            *(uint *)(param_2 + 4) = uVar7;
            *(void **)(param_2 + 8) = pvVar6;
          }
          lVar1 = (long)pvVar6 + uVar9;
          uVar9 = uVar9 + 1;
          lVar8 = lVar8 + 1;
          FUN_006ddb00(param_1,lVar1,1,auStack_18);
          (**(code **)(*param_1 + 0x28))(param_1,local_8);
          if (uVar4 <= uVar7) goto LAB_006dfba4;
        }
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 1;
      } while (uVar7 < uVar4);
    }
LAB_006dfba4:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&LAB_01283458,0,*(long *)(param_2 + 0x10) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 4);
    }
    if (uVar4 != 0) {
      uVar7 = 1;
      uVar9 = 0;
      lVar8 = 0;
      do {
        while( true ) {
          lVar1 = lVar8 + 4;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar9 & 0xffffffff,&local_8);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar9 < *(uint *)(param_2 + 4)) {
            pvVar6 = *(void **)(param_2 + 0x10);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 4) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x10),(ulong)*(uint *)(param_2 + 4) << 2);
            }
            *(uint *)(param_2 + 4) = uVar7;
            *(void **)(param_2 + 0x10) = pvVar6;
          }
          uVar9 = uVar9 + 1;
          FUN_006da8a4(param_1,(long)pvVar6 + lVar8);
          (**(code **)(*param_1 + 0x28))(param_1,local_8);
          bVar2 = uVar4 <= uVar7;
          uVar7 = uVar7 + 1;
          lVar8 = lVar1;
          if (bVar2) goto LAB_006dfab4;
        }
        bVar2 = uVar7 < uVar4;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 + 1;
        lVar8 = lVar1;
      } while (bVar2);
    }
LAB_006dfab4:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&LAB_013010a8,0,*(long *)(param_2 + 0x18) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 4) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 4);
    }
    if (uVar4 != 0) {
      uVar7 = 1;
      uVar9 = 0;
      lVar8 = 0;
      do {
        while( true ) {
          lVar1 = lVar8 + 4;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar9 & 0xffffffff,&local_8);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar9 < *(uint *)(param_2 + 4)) {
            pvVar6 = *(void **)(param_2 + 0x18);
          }
          else {
            pvVar6 = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 4) != 0) {
              memcpy(pvVar6,*(void **)(param_2 + 0x18),(ulong)*(uint *)(param_2 + 4) << 2);
            }
            *(uint *)(param_2 + 4) = uVar7;
            *(void **)(param_2 + 0x18) = pvVar6;
          }
          uVar9 = uVar9 + 1;
          FUN_006da750(param_1,(long)pvVar6 + lVar8);
          (**(code **)(*param_1 + 0x28))(param_1,local_8);
          bVar2 = uVar4 <= uVar7;
          uVar7 = uVar7 + 1;
          lVar8 = lVar1;
          if (bVar2) goto LAB_006df9c4;
        }
        bVar2 = uVar7 < uVar4;
        uVar9 = uVar9 + 1;
        uVar7 = uVar7 + 1;
        lVar8 = lVar1;
      } while (bVar2);
    }
LAB_006df9c4:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,"return_addr",0,*(long *)(param_2 + 0x20) == 0,&uStack_11,&local_10);
  if (cVar3 != '\0') {
    FUN_006dd448(param_1,param_2 + 4,param_2 + 0x20);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

