// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00f4c294
// address: 0xf4c294
// body: available
// range: 0xf4c294-0xf4c80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f4c294(long param_1)

{
  void *__s1;
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  void *local_28;
  long local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_38 = 0;
  local_30 = 0;
  cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_38);
  if (cVar1 != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "expected identifier in directive";
    goto LAB_00f4c578;
  }
  uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x30))(*(long **)(param_1 + 8));
  local_8 = 5;
  local_7 = 1;
  local_18[0] = (char *)&local_38;
  uVar4 = FUN_00f70f50(uVar4,local_18);
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar5 + 8) == 0x19) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  }
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if ((((**(int **)(lVar5 + 8) != 2) &&
       (lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
       **(int **)(lVar5 + 8) != 0x25)) &&
      (lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
      **(int **)(lVar5 + 8) != 0x24)) &&
     (lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
     **(int **)(lVar5 + 8) != 3)) {
    lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (*(char *)(lVar5 + 0x59) == '\0') {
      uVar4 = *(undefined8 *)(param_1 + 8);
      local_18[0] = "expected STT_<TYPE_IN_UPPER_CASE>, \'#<type>\', \'%<type>\' or \"<type>\"";
      goto LAB_00f4c578;
    }
    lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
    if (**(int **)(lVar5 + 8) != 0x2d) {
      uVar4 = *(undefined8 *)(param_1 + 8);
      local_18[0] = 
      "expected STT_<TYPE_IN_UPPER_CASE>, \'#<type>\', \'@<type>\', \'%<type>\' or \"<type>\"";
      goto LAB_00f4c578;
    }
  }
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if ((**(int **)(lVar5 + 8) != 3) &&
     (lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8)),
     **(int **)(lVar5 + 8) != 2)) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  uVar6 = FUN_00f4ff44();
  local_28 = (void *)0x0;
  local_20 = 0;
  cVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x90))(*(long **)(param_1 + 8),&local_28);
  __s1 = local_28;
  if (cVar1 != '\0') {
    uVar4 = *(undefined8 *)(param_1 + 8);
    local_18[0] = "expected symbol type in directive";
    goto LAB_00f4c578;
  }
  if (local_20 == 8) {
    iVar3 = memcmp(local_28,"STT_FUNC",8);
    if ((iVar3 != 0) && (iVar3 = memcmp(__s1,"function",8), iVar3 != 0)) goto LAB_00f4c520;
    uVar8 = 1;
  }
  else if (local_20 == 10) {
    uVar8 = 3;
    iVar3 = memcmp(local_28,"STT_OBJECT",10);
    if (iVar3 != 0) {
LAB_00f4c790:
      iVar3 = memcmp(__s1,"tls_object",10);
      if (iVar3 == 0) {
        uVar8 = 4;
      }
      else {
        iVar3 = memcmp(__s1,"STT_COMMON",10);
        if (iVar3 != 0) goto LAB_00f4c754;
        uVar8 = 5;
      }
    }
  }
  else if (local_20 == 6) {
    iVar3 = memcmp(local_28,"object",6);
    if (iVar3 == 0) {
      uVar8 = 3;
    }
    else {
LAB_00f4c718:
      uVar8 = 5;
      iVar3 = memcmp(__s1,"common",6);
      if (iVar3 != 0) {
LAB_00f4c734:
        uVar8 = 6;
        iVar3 = memcmp(__s1,"notype",6);
        goto joined_r0x00f4c6f0;
      }
    }
  }
  else if (local_20 == 7) {
    uVar8 = 4;
    iVar3 = memcmp(local_28,"STT_TLS",7);
joined_r0x00f4c6f0:
    if (iVar3 != 0) {
LAB_00f4c520:
      local_18[0] = "unsupported attribute in \'.type\' directive";
      local_7 = 1;
      local_8 = 3;
      uVar2 = FUN_00f5035c(*(undefined8 *)(param_1 + 8),uVar6,local_18,0,0);
      return uVar2;
    }
  }
  else {
    if (local_20 == 10) goto LAB_00f4c790;
    if (local_20 == 6) goto LAB_00f4c718;
    if (local_20 != 10) {
      if (local_20 != 6) {
        if (local_20 == 0xd) {
          iVar3 = memcmp(local_28,"STT_GNU_IFUNC",0xd);
          if (iVar3 != 0) goto LAB_00f4c520;
          uVar8 = 2;
        }
        else {
          if (local_20 == 0x15) {
            uVar8 = 2;
            iVar3 = memcmp(local_28,"gnu_indirect_function",0x15);
            goto joined_r0x00f4c6f0;
          }
          if ((local_20 != 0x11) || (iVar3 = memcmp(local_28,"gnu_unique_object",0x11), iVar3 != 0))
          goto LAB_00f4c520;
          uVar8 = 7;
        }
        goto LAB_00f4c634;
      }
      goto LAB_00f4c734;
    }
LAB_00f4c754:
    iVar3 = memcmp(__s1,"STT_NOTYPE",10);
    if (iVar3 != 0) goto LAB_00f4c520;
    uVar8 = 6;
  }
LAB_00f4c634:
  lVar5 = (**(code **)(**(long **)(param_1 + 8) + 0x28))(*(long **)(param_1 + 8));
  if (**(int **)(lVar5 + 8) == 9) {
    (**(code **)(**(long **)(param_1 + 8) + 0x88))(*(long **)(param_1 + 8));
    plVar7 = (long *)(**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8));
    (**(code **)(*plVar7 + 0x100))(plVar7,uVar4,uVar8);
    return 0;
  }
  uVar4 = *(undefined8 *)(param_1 + 8);
  local_18[0] = "unexpected token in \'.type\' directive";
LAB_00f4c578:
  local_7 = 1;
  local_8 = 3;
  uVar2 = FUN_00f50948(uVar4,local_18,0,0);
  return uVar2;
}

