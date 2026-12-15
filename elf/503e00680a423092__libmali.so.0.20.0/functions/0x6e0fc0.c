// 功能：功能未能确认；可见复制指定字节数的内存、逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_006e0fc0
// address: 0x6e0fc0
// body: available
// range: 0x6e0fc0-0x6e1797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e0fc0(long *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  void *__dest;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 uStack_32;
  char local_31;
  char local_30 [8];
  undefined8 local_28;
  char local_20;
  undefined7 uStack_1f;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  (**(code **)(*param_1 + 0x68))();
  FUN_006dd5b0(param_1,"rt_num",param_2,&local_18);
  FUN_006dd5b0(param_1,"aux_idx",param_2 + 4,&local_18);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127eef0,0,*(long *)(param_2 + 0x10) == 0,&uStack_32,&local_28);
  if (cVar3 != '\0') {
    FUN_006e06ec(param_1,param_2 + 8,param_2 + 0x10);
    (**(code **)(*param_1 + 0x80))(param_1,local_28);
  }
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_011ae290,0,*(long *)(param_2 + 0x18) == 0,&uStack_32,&local_28);
  if (cVar3 != '\0') {
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    else {
      uVar5 = *(uint *)(param_2 + 0xc);
    }
    if (uVar5 != 0) {
      uVar10 = 0;
      lVar8 = 0;
      uVar9 = 1;
      do {
        while( true ) {
          lVar1 = lVar8 + 0x30;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar10 & 0xffffffff,&local_20);
          if (cVar3 == '\0') break;
          puVar6 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar10 < *(uint *)(param_2 + 0xc)) {
            __dest = *(void **)(param_2 + 0x18);
          }
          else {
            __dest = (void *)FUN_0102a4f4(*puVar6,lVar1);
            if (*(uint *)(param_2 + 0xc) != 0) {
              memcpy(__dest,*(void **)(param_2 + 0x18),(ulong)*(uint *)(param_2 + 0xc) * 0x30);
            }
            *(uint *)(param_2 + 0xc) = uVar9;
            *(void **)(param_2 + 0x18) = __dest;
          }
          lVar8 = (long)__dest + lVar8;
          uVar10 = uVar10 + 1;
          (**(code **)(*param_1 + 0x68))(param_1);
          local_18 = 0;
          uStack_10 = 0;
          FUN_006dee1c(param_1,"sym_lhs_name",lVar8,&local_18,0,local_30);
          FUN_006dd5b0(param_1,"sym_lhs_offset",lVar8 + 0x10,&local_18);
          local_18 = 0;
          uStack_10 = 0;
          FUN_006dee1c(param_1,"sym_rhs_name",lVar8 + 0x18,&local_18,0,local_30);
          FUN_006dd5b0(param_1,"sym_rhs_offset",lVar8 + 0x28,&local_18);
          (**(code **)(*param_1 + 0x70))(param_1);
          (**(code **)(*param_1 + 0x28))(param_1,CONCAT71(uStack_1f,local_20));
          bVar2 = uVar5 <= uVar9;
          lVar8 = lVar1;
          uVar9 = uVar9 + 1;
          if (bVar2) goto LAB_006e1498;
        }
        uVar10 = uVar10 + 1;
        bVar2 = uVar9 < uVar5;
        lVar8 = lVar1;
        uVar9 = uVar9 + 1;
      } while (bVar2);
    }
LAB_006e1498:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_28);
  }
  puVar6 = (undefined8 *)(param_2 + 0x24);
  FUN_006dd5b0(param_1,"data_section_offset",param_2 + 0x20,&local_18);
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    iVar4 = memcmp(puVar6,&local_18,0x18);
    bVar2 = iVar4 == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127ef98,0,bVar2,local_30,&local_20);
  if (cVar3 == '\0') {
    if (local_30[0] != '\0') {
      *(undefined8 *)(param_2 + 0x34) = local_8;
      *puVar6 = local_18;
      *(undefined8 *)(param_2 + 0x2c) = uStack_10;
    }
  }
  else {
    FUN_006dd61c(param_1,puVar6);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_1f,local_20));
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  if (cVar3 == '\0') {
    puVar6 = (undefined8 *)FUN_0101d180(param_1);
    lVar8 = FUN_0102a4f4(*puVar6,0x10);
    *(long *)(param_2 + 0x40) = lVar8;
  }
  else {
    lVar8 = *(long *)(param_2 + 0x40);
  }
  if (lVar8 != 0) {
    local_18 = 0;
    uStack_10 = 0;
    FUN_006dee1c(param_1,"entrypoint_name",lVar8,&local_18,0,&local_20);
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0x50) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127efb0,0,bVar2,&local_31,&local_20);
  if (cVar3 == '\0') {
    if (local_31 != '\0') {
      *(undefined8 *)(param_2 + 0x50) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      lVar8 = FUN_0102a4f4(*puVar6,0x10);
      *(long *)(param_2 + 0x50) = lVar8;
    }
    else {
      lVar8 = *(long *)(param_2 + 0x50);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x78))
                      (param_1,&LAB_0127efb8,0,*(long *)(lVar8 + 8) == 0,local_30,&local_18);
    if (cVar3 != '\0') {
      FUN_006de29c(param_1,lVar8,lVar8 + 8);
      (**(code **)(*param_1 + 0x80))(param_1,local_18);
    }
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,CONCAT71(uStack_1f,local_20));
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0x58) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127efc0,0,bVar2,&local_20,&local_18);
  if (cVar3 == '\0') {
    if (local_20 != '\0') {
      *(undefined8 *)(param_2 + 0x58) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      uVar7 = FUN_0102a4f4(*puVar6,0x30);
      *(undefined8 *)(param_2 + 0x58) = uVar7;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x58);
    }
    FUN_006dfca8(param_1,uVar7);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0x60) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&LAB_0127efc8,0,bVar2,&local_20,&local_18);
  if (cVar3 == '\0') {
    if (local_20 != '\0') {
      *(undefined8 *)(param_2 + 0x60) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      uVar7 = FUN_0102a4f4(*puVar6,2);
      *(undefined8 *)(param_2 + 0x60) = uVar7;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x60);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006df710(param_1,"used_set_bitmask",uVar7,local_30);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0x78) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,&DAT_0127efe8,0,bVar2,&local_20,&local_18);
  if (cVar3 == '\0') {
    if (local_20 != '\0') {
      *(undefined8 *)(param_2 + 0x78) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar6 = (undefined8 *)FUN_0101d180(param_1);
      uVar7 = FUN_0102a4f4(*puVar6,0x50);
      *(undefined8 *)(param_2 + 0x78) = uVar7;
    }
    else {
      uVar7 = *(undefined8 *)(param_2 + 0x78);
    }
    FUN_006def10(param_1,uVar7);
    (**(code **)(*param_1 + 0x80))(param_1,local_18);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

