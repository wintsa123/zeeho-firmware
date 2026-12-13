// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006e0250
// address: 0x6e0250
// body: available
// range: 0x6e0250-0x6e06eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e0250(long *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  void *__dest;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  char local_29;
  undefined4 local_28 [2];
  undefined8 local_20;
  char local_18;
  undefined7 uStack_17;
  undefined8 local_10;
  undefined8 uStack_8;
  
  (**(code **)(*param_1 + 0x68))();
  local_10 = 0;
  uStack_8 = 0;
  FUN_006dee1c(param_1,&LAB_012fa770,param_2,&local_10,0,&local_18);
  cVar3 = (**(code **)(*param_1 + 0x78))
                    (param_1,&DAT_0127eda8,0,*(long *)(param_2 + 0x18) == 0,&uStack_2b,&local_20);
  if (cVar3 != '\0') {
    uVar4 = (**(code **)(*param_1 + 0x18))(param_1);
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
    else {
      uVar4 = *(uint *)(param_2 + 0x10);
    }
    if (uVar4 != 0) {
      uVar6 = 1;
      uVar8 = 0;
      lVar7 = 0;
      do {
        while( true ) {
          lVar1 = lVar7 + 0x28;
          cVar3 = (**(code **)(*param_1 + 0x20))(param_1,uVar8 & 0xffffffff,&local_18);
          if (cVar3 == '\0') break;
          puVar5 = (undefined8 *)FUN_0101d180(param_1);
          if (uVar8 < *(uint *)(param_2 + 0x10)) {
            __dest = *(void **)(param_2 + 0x18);
          }
          else {
            __dest = (void *)FUN_0102a4f4(*puVar5,lVar1);
            if (*(uint *)(param_2 + 0x10) != 0) {
              memcpy(__dest,*(void **)(param_2 + 0x18),(ulong)*(uint *)(param_2 + 0x10) * 0x28);
            }
            *(void **)(param_2 + 0x18) = __dest;
            *(uint *)(param_2 + 0x10) = uVar6;
          }
          lVar7 = (long)__dest + lVar7;
          (**(code **)(*param_1 + 0x68))(param_1);
          local_10 = 0;
          uStack_8 = 0;
          FUN_006dee1c(param_1,"declared_name",lVar7,&local_10,0,local_28);
          local_10 = 0;
          uStack_8 = 0;
          FUN_006dee1c(param_1,"uniform_name",lVar7 + 0x10,&local_10,0,local_28);
          if ((*(int *)(lVar7 + 0x20) == 0) &&
             (cVar3 = (**(code **)(*param_1 + 0x10))(param_1), cVar3 == '\0')) {
            *(undefined4 *)(lVar7 + 0x20) = 1;
          }
          cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"flags",0,0,&uStack_2a,&local_10);
          if (cVar3 != '\0') {
            cVar3 = (**(code **)(*param_1 + 0xc0))(param_1,&local_29);
            if (cVar3 != '\0') {
              if (local_29 == '\0') {
                local_28[0] = *(undefined4 *)(lVar7 + 0x20);
              }
              else {
                *(undefined4 *)(lVar7 + 0x20) = 0;
                local_28[0] = 0;
              }
              FUN_006dc88c(param_1,local_28,"IS_USED",1);
              *(undefined4 *)(lVar7 + 0x20) = local_28[0];
              (**(code **)(*param_1 + 0xd0))(param_1);
            }
            (**(code **)(*param_1 + 0x80))(param_1,local_10);
          }
          uVar8 = uVar8 + 1;
          (**(code **)(*param_1 + 0x70))(param_1);
          (**(code **)(*param_1 + 0x28))(param_1,CONCAT71(uStack_17,local_18));
          bVar2 = uVar4 <= uVar6;
          uVar6 = uVar6 + 1;
          lVar7 = lVar1;
          if (bVar2) goto LAB_006e0514;
        }
        bVar2 = uVar6 < uVar4;
        uVar8 = uVar8 + 1;
        uVar6 = uVar6 + 1;
        lVar7 = lVar1;
      } while (bVar2);
    }
LAB_006e0514:
    (**(code **)(*param_1 + 0x30))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_20);
  }
  FUN_006dd5b0(param_1,"workgroup_local_size",param_2 + 0x20,&local_10);
  FUN_006df710(param_1,"thread_limit_hint",param_2 + 0x24,&local_10);
  cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
  bVar2 = false;
  if (cVar3 != '\0') {
    bVar2 = *(long *)(param_2 + 0x28) == 0;
  }
  cVar3 = (**(code **)(*param_1 + 0x78))(param_1,"workgroup_size",0,bVar2,&local_18,&local_10);
  if (cVar3 == '\0') {
    if (local_18 != '\0') {
      *(undefined8 *)(param_2 + 0x28) = 0;
    }
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x10))(param_1);
    if (cVar3 == '\0') {
      puVar5 = (undefined8 *)FUN_0101d180(param_1);
      lVar7 = FUN_0102a4f4(*puVar5,0xc);
      *(long *)(param_2 + 0x28) = lVar7;
    }
    else {
      lVar7 = *(long *)(param_2 + 0x28);
    }
    (**(code **)(*param_1 + 0x68))(param_1);
    FUN_006dd5b0(param_1,"x",lVar7,local_28);
    FUN_006dd5b0(param_1,"y",lVar7 + 4,local_28);
    FUN_006dd5b0(param_1,"z",lVar7 + 8,local_28);
    (**(code **)(*param_1 + 0x70))(param_1);
    (**(code **)(*param_1 + 0x80))(param_1,local_10);
  }
  (**(code **)(*param_1 + 0x70))(param_1);
  return;
}

