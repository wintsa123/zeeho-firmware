// 功能：功能未能确认；可见对 memcmp、memcpy 的调用。
// rea decompile_all
// name: FUN_00f90a10
// address: 0xf90a10
// body: available
// range: 0xf90a10-0xf9123f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf90cec to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f90a10(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *__dest;
  long lVar4;
  undefined2 *__dest_00;
  ulong uVar5;
  char *pcVar6;
  size_t __n;
  void *pvVar7;
  ulong __n_00;
  
  pvVar7 = *(void **)(param_1 + 0x98);
  if (*(long *)(param_1 + 0xb0) == 0) {
    if (*(long *)(param_1 + 0xa0) == 5) {
      iVar2 = memcmp(pvVar7,".text",5);
      if (iVar2 != 0) {
        iVar2 = memcmp(pvVar7,".data",5);
        goto joined_r0x00f90e20;
      }
LAB_00f90c90:
      puVar3 = *(undefined1 **)(param_4 + 0x18);
      if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
        *puVar3 = 9;
      }
      else {
        param_4 = FUN_0101f140(param_4,9);
      }
      pcVar6 = *(char **)(param_4 + 0x10);
      __dest = *(char **)(param_4 + 0x18);
      __n = *(size_t *)(param_1 + 0xa0);
      if ((ulong)((long)pcVar6 - (long)__dest) < __n) {
        param_4 = FUN_0101f278(param_4,*(void **)(param_1 + 0x98),__n);
        __dest = *(char **)(param_4 + 0x18);
        pcVar6 = *(char **)(param_4 + 0x10);
      }
      else if (__n != 0) {
        memcpy(__dest,*(void **)(param_1 + 0x98),__n);
        pcVar6 = *(char **)(param_4 + 0x10);
        __dest = (char *)(*(long *)(param_4 + 0x18) + __n);
        *(char **)(param_4 + 0x18) = __dest;
      }
      if (pcVar6 <= __dest) goto LAB_00f90cd8;
      goto LAB_00f90bf4;
    }
    if (*(long *)(param_1 + 0xa0) == 4) {
      iVar2 = memcmp(pvVar7,&DAT_0129f340,4);
joined_r0x00f90e20:
      if (iVar2 == 0) goto LAB_00f90c90;
    }
  }
  if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 10) {
    lVar4 = FUN_0101f278(param_4,"\t.section\t",10);
    __dest_00 = *(undefined2 **)(lVar4 + 0x18);
    __n_00 = *(ulong *)(param_1 + 0xa0);
    pvVar7 = *(void **)(param_1 + 0x98);
    uVar5 = *(long *)(lVar4 + 0x10) - (long)__dest_00;
    if (uVar5 < __n_00) goto LAB_00f90db0;
LAB_00f90a8c:
    if (__n_00 != 0) {
      memcpy(__dest_00,pvVar7,__n_00);
      __dest_00 = (undefined2 *)(*(long *)(lVar4 + 0x18) + __n_00);
      *(undefined2 **)(lVar4 + 0x18) = __dest_00;
      uVar5 = *(long *)(lVar4 + 0x10) - (long)__dest_00;
    }
    if (1 < uVar5) goto LAB_00f90a98;
LAB_00f90dd4:
    FUN_0101f278(lVar4,&DAT_01309a60,2);
    uVar1 = *(uint *)(param_1 + 0xa8);
  }
  else {
    builtin_strncpy(*(char **)(param_4 + 0x18),"\t.section\t",10);
    __dest_00 = (undefined2 *)(*(long *)(param_4 + 0x18) + 10);
    *(undefined2 **)(param_4 + 0x18) = __dest_00;
    __n_00 = *(ulong *)(param_1 + 0xa0);
    uVar5 = *(long *)(param_4 + 0x10) - (long)__dest_00;
    pvVar7 = *(void **)(param_1 + 0x98);
    lVar4 = param_4;
    if (__n_00 <= uVar5) goto LAB_00f90a8c;
LAB_00f90db0:
    lVar4 = FUN_0101f278(lVar4,pvVar7,__n_00);
    __dest_00 = *(undefined2 **)(lVar4 + 0x18);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)__dest_00) < 2) goto LAB_00f90dd4;
LAB_00f90a98:
    *__dest_00 = 0x222c;
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 2;
    uVar1 = *(uint *)(param_1 + 0xa8);
  }
  if ((uVar1 >> 6 & 1) != 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 100;
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
    else {
      FUN_0101f140(param_4,100);
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
  }
  if ((uVar1 >> 7 & 1) != 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 0x62;
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
    else {
      FUN_0101f140(param_4,0x62);
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
  }
  if ((uVar1 >> 0x1d & 1) != 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 0x78;
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
    else {
      FUN_0101f140(param_4,0x78);
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
  }
  if ((int)uVar1 < 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 0x77;
    }
    else {
      FUN_0101f140(param_4,0x77);
    }
LAB_00f90aec:
    uVar1 = *(uint *)(param_1 + 0xa8);
  }
  else {
    if ((uVar1 >> 0x1e & 1) != 0) {
      puVar3 = *(undefined1 **)(param_4 + 0x18);
      if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
        *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
        *puVar3 = 0x72;
      }
      else {
        FUN_0101f140(param_4,0x72);
      }
      goto LAB_00f90aec;
    }
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (*(undefined1 **)(param_4 + 0x10) <= puVar3) {
      FUN_0101f140(param_4,0x79);
      goto LAB_00f90aec;
    }
    *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
    *puVar3 = 0x79;
    uVar1 = *(uint *)(param_1 + 0xa8);
  }
  if ((uVar1 >> 0xb & 1) != 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 0x6e;
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
    else {
      FUN_0101f140(param_4,0x6e);
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
  }
  if ((uVar1 >> 0x1c & 1) != 0) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 0x73;
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
    else {
      FUN_0101f140(param_4,0x73);
      uVar1 = *(uint *)(param_1 + 0xa8);
    }
  }
  if (((uVar1 >> 0x19 & 1) != 0) &&
     ((*(ulong *)(param_1 + 0xa0) < 6 ||
      (iVar2 = memcmp(*(void **)(param_1 + 0x98),".debug",6), iVar2 != 0)))) {
    puVar3 = *(undefined1 **)(param_4 + 0x18);
    if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
      *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
      *puVar3 = 0x44;
    }
    else {
      FUN_0101f140(param_4,0x44);
    }
  }
  puVar3 = *(undefined1 **)(param_4 + 0x18);
  if (puVar3 < *(undefined1 **)(param_4 + 0x10)) {
    *(undefined1 **)(param_4 + 0x18) = puVar3 + 1;
    *puVar3 = 0x22;
  }
  else {
    FUN_0101f140(param_4,0x22);
  }
  if ((*(uint *)(param_1 + 0xa8) >> 0xc & 1) == 0) {
LAB_00f90be4:
    __dest = *(char **)(param_4 + 0x18);
  }
  else {
    if (*(long *)(param_1 + 0xb0) == 0) {
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)*(char **)(param_4 + 0x18)) < 0xc) {
        FUN_0101f278(param_4,"\n\t.linkonce\t",0xc);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(*(char **)(param_4 + 0x18),"\n\t.linkonce\t",0xc);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 0xc);
        *(char **)(param_4 + 0x18) = __dest;
      }
    }
    else if (*(undefined1 **)(param_4 + 0x10) == *(undefined1 **)(param_4 + 0x18)) {
      FUN_0101f278(param_4,&DAT_011b5b90,1);
      __dest = *(char **)(param_4 + 0x18);
    }
    else {
      **(undefined1 **)(param_4 + 0x18) = 0x2c;
      __dest = (char *)(*(long *)(param_4 + 0x18) + 1);
      *(char **)(param_4 + 0x18) = __dest;
    }
    switch(*(undefined4 *)(param_1 + 0xb8)) {
    case 1:
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < 8) {
        FUN_0101f278(param_4,"one_only",8);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(__dest,"one_only",8);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 8);
        *(char **)(param_4 + 0x18) = __dest;
      }
      break;
    case 2:
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < 7) {
        FUN_0101f278(param_4,"discard",7);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        pcVar6 = "discard";
LAB_00f90fac:
        *(undefined4 *)__dest = *(undefined4 *)pcVar6;
        *(undefined4 *)(__dest + 3) = *(undefined4 *)(pcVar6 + 3);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 7);
        *(char **)(param_4 + 0x18) = __dest;
      }
      break;
    case 3:
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < 9) {
        FUN_0101f278(param_4,"same_size",9);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(__dest,"same_size",9);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 9);
        *(char **)(param_4 + 0x18) = __dest;
      }
      break;
    case 4:
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < 0xd) {
        FUN_0101f278(param_4,"same_contents",0xd);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(__dest,"same_contents",0xd);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 0xd);
        *(char **)(param_4 + 0x18) = __dest;
      }
      break;
    case 5:
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < 0xb) {
        FUN_0101f278(param_4,"associative",0xb);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(__dest,"associative",0xb);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 0xb);
        *(char **)(param_4 + 0x18) = __dest;
      }
      break;
    case 6:
      if (6 < (ulong)(*(long *)(param_4 + 0x10) - (long)__dest)) {
        pcVar6 = "largest";
        goto LAB_00f90fac;
      }
      FUN_0101f278(param_4,"largest",7);
      __dest = *(char **)(param_4 + 0x18);
      break;
    case 7:
      if ((ulong)(*(long *)(param_4 + 0x10) - (long)__dest) < 6) {
        FUN_0101f278(param_4,"newest",6);
        __dest = *(char **)(param_4 + 0x18);
      }
      else {
        builtin_strncpy(__dest,"newest",6);
        __dest = (char *)(*(long *)(param_4 + 0x18) + 6);
        *(char **)(param_4 + 0x18) = __dest;
      }
    }
    if (*(long *)(param_1 + 0xb0) != 0) {
      if (*(char **)(param_4 + 0x10) == __dest) {
        FUN_0101f278(param_4,&DAT_011b5b90,1);
      }
      else {
        *__dest = ',';
        *(long *)(param_4 + 0x18) = *(long *)(param_4 + 0x18) + 1;
      }
      FUN_00f9b074(*(undefined8 *)(param_1 + 0xb0),param_4,param_2);
      goto LAB_00f90be4;
    }
  }
  if (*(char **)(param_4 + 0x10) <= __dest) {
LAB_00f90cd8:
    FUN_0101f140(param_4,10);
    return;
  }
LAB_00f90bf4:
  *(char **)(param_4 + 0x18) = __dest + 1;
  *__dest = '\n';
  return;
}

