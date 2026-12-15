// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f4a108
// address: 0xf4a108
// body: available
// range: 0xf4a108-0xf4a4d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f4a108(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  void *__s1;
  long *plVar7;
  char **__n;
  int iVar8;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  void *local_38;
  char **local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38 = (void *)0x0;
  local_30 = (char **)0x0;
  FUN_00f50040(*(undefined8 *)(param_1 + 8));
  uVar4 = FUN_00f4ff4c();
  cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_38);
  if (cVar1 != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "platform name expected";
LAB_00f4a1fc:
    local_7 = 1;
    local_8 = 3;
    uVar2 = FUN_00f50948(uVar4,local_18,0,0);
    return uVar2;
  }
  if (local_30 == (char **)0x5) {
    iVar8 = 1;
    iVar3 = memcmp(local_38,"macos",5);
    if (iVar3 == 0) goto LAB_00f4a244;
  }
  else if (local_30 == (char **)0x3) {
    iVar3 = memcmp(local_38,&DAT_01305c58,3);
    if (iVar3 == 0) {
      iVar8 = 2;
      goto LAB_00f4a244;
    }
  }
  else if (local_30 == (char **)0x4) {
    iVar3 = memcmp(local_38,&DAT_01305c60,4);
    if (iVar3 == 0) {
      iVar8 = 3;
      goto LAB_00f4a244;
    }
  }
  else {
    __s1 = local_38;
    __n = local_30;
    if (local_30 == (char **)0x7) {
      while( true ) {
        iVar8 = 4;
        iVar3 = memcmp(__s1,"watchos",(size_t)__n);
        if (iVar3 != 0) break;
LAB_00f4a244:
        lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        if (**(int **)(lVar5 + 8) != 0x19) {
          uVar4 = *(undefined8 *)(param_1 + 8);
          local_18[0] = "version number required, comma expected";
          goto LAB_00f4a1fc;
        }
        (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
        cVar1 = FUN_00f49a04(param_1,&local_44,&local_40,&DAT_01305c30);
        if ((cVar1 != '\0') || (cVar1 = FUN_00f4480c(param_1,&local_3c), cVar1 != '\0')) {
          return 1;
        }
        local_28 = 0;
        uStack_24 = 0;
        local_1c = 0;
        local_20 = 0;
        lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
        piVar6 = *(int **)(lVar5 + 8);
        if ((((*piVar6 == 2) && (*(long *)(piVar6 + 4) == 0xb)) &&
            (iVar3 = memcmp(*(void **)(piVar6 + 2),"sdk_version",0xb), iVar3 == 0)) &&
           (cVar1 = FUN_00f49dc8(param_1,&local_28), cVar1 != '\0')) {
          return 1;
        }
        local_18[0] = "unexpected token";
        local_7 = 1;
        local_8 = 3;
        __n = local_18;
        cVar1 = FUN_00f50a64(*(undefined8 *)(param_1 + 8),9);
        if (cVar1 != '\0') {
          local_7 = 1;
          local_8 = 3;
          local_18[0] = " in \'.build_version\' directive";
          uVar2 = FUN_00f50088(*(undefined8 *)(param_1 + 8),local_18);
          return uVar2;
        }
        __s1 = (void *)(ulong)(iVar8 - 1);
        uVar4 = 0;
        switch(__s1) {
        case (void *)0x0:
          uVar4 = 0xb;
LAB_00f4a42c:
          FUN_00f4440c(param_1,param_2,param_3,local_38,local_30,param_4,uVar4);
          plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
          if (*(code **)(*plVar7 + 0xe0) == (code *)&LAB_006d8d38) {
            return 0;
          }
          (**(code **)(*plVar7 + 0xe0))
                    (plVar7,iVar8,local_44,local_40,local_3c,CONCAT44(uStack_24,local_28),
                     CONCAT44(local_1c,local_20));
          return 0;
        case (void *)0x1:
          uVar4 = 7;
          goto LAB_00f4a42c;
        case (void *)0x2:
          uVar4 = 0x1b;
          goto LAB_00f4a42c;
        case (void *)0x3:
          uVar4 = 0x1c;
          goto LAB_00f4a42c;
        }
      }
    }
  }
  local_18[0] = "unknown platform name";
  local_7 = 1;
  local_8 = 3;
  uVar2 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),uVar4,local_18,0,0);
  return uVar2;
}

