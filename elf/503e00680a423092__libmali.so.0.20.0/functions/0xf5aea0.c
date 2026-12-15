// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f5aea0
// address: 0xf5aea0
// body: available
// range: 0xf5aea0-0xf5b2bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5b260 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5aea0(long param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  size_t __n;
  ulong __n_00;
  void *__s;
  long lVar9;
  size_t __n_01;
  
  if (*(char *)(*(long *)(param_1 + 0x110) + 0xae) == '\0') {
    return;
  }
  switch(param_2) {
  case 0:
    lVar9 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)*(char **)(lVar9 + 0x18)) < 0xd) {
      FUN_0101f278(lVar9,"\t.data_region",0xd);
    }
    else {
      builtin_strncpy(*(char **)(lVar9 + 0x18),"\t.data_region",0xd);
      *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 0xd;
    }
    goto switchD_00f5aff0_default;
  case 1:
    lVar9 = *(long *)(param_1 + 0x108);
    puVar7 = *(undefined8 **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar7) < 0x11) {
      FUN_0101f278(lVar9,"\t.data_region jt8",0x11);
      goto switchD_00f5aff0_default;
    }
    pcVar5 = "\t.data_region jt8";
    break;
  case 2:
    lVar9 = *(long *)(param_1 + 0x108);
    puVar7 = *(undefined8 **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar7) < 0x12) {
      FUN_0101f278(lVar9,"\t.data_region jt16",0x12);
      goto switchD_00f5aff0_default;
    }
    pcVar5 = "\t.data_region jt16";
    goto LAB_00f5b200;
  case 3:
    lVar9 = *(long *)(param_1 + 0x108);
    puVar7 = *(undefined8 **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar7) < 0x12) {
      FUN_0101f278(lVar9,"\t.data_region jt32",0x12);
      goto switchD_00f5aff0_default;
    }
    pcVar5 = "\t.data_region jt32";
LAB_00f5b200:
    uVar1 = *(undefined8 *)pcVar5;
    uVar2 = *(undefined8 *)(pcVar5 + 8);
    *(undefined2 *)(puVar7 + 2) = *(undefined2 *)(pcVar5 + 0x10);
    *puVar7 = uVar1;
    puVar7[1] = uVar2;
    *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 0x12;
    goto switchD_00f5aff0_default;
  case 4:
    lVar9 = *(long *)(param_1 + 0x108);
    puVar7 = *(undefined8 **)(lVar9 + 0x18);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)puVar7) < 0x11) {
      FUN_0101f278(lVar9,"\t.end_data_region",0x11);
      goto switchD_00f5aff0_default;
    }
    pcVar5 = "\t.end_data_region";
    break;
  default:
    goto switchD_00f5aff0_default;
  }
  uVar1 = *(undefined8 *)pcVar5;
  uVar2 = *(undefined8 *)(pcVar5 + 8);
  *(char *)(puVar7 + 2) = pcVar5[0x10];
  *puVar7 = uVar1;
  puVar7[1] = uVar2;
  *(long *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + 0x11;
switchD_00f5aff0_default:
  uVar8 = (ulong)*(uint *)(param_1 + 0x130);
  if (uVar8 != 0) {
    lVar9 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar9 + 0x10) - (long)*(void **)(lVar9 + 0x18)) < uVar8) {
      FUN_0101f278(lVar9);
    }
    else {
      memcpy(*(void **)(lVar9 + 0x18),*(void **)(param_1 + 0x128),uVar8);
      *(ulong *)(lVar9 + 0x18) = *(long *)(lVar9 + 0x18) + uVar8;
    }
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (((*(byte *)(param_1 + 0x2a0) & 1) == 0) ||
     ((*(uint *)(param_1 + 0x1c0) == 0 && (*(long *)(param_1 + 0x260) == *(long *)(param_1 + 0x250))
      ))) {
    lVar9 = *(long *)(param_1 + 0x108);
    puVar4 = *(undefined1 **)(lVar9 + 0x18);
    if (puVar4 < *(undefined1 **)(lVar9 + 0x10)) {
      *(undefined1 **)(lVar9 + 0x18) = puVar4 + 1;
      *puVar4 = 10;
      return;
    }
    FUN_0101f140(lVar9,10);
    return;
  }
  __s = *(void **)(param_1 + 0x1b8);
  __n = (size_t)*(uint *)(param_1 + 0x1c0);
  do {
    FUN_00fee0a4(*(undefined8 *)(param_1 + 0x108),0x28);
    if ((__n == 0) || (pvVar3 = memchr(__s,10,__n), pvVar3 == (void *)0x0)) {
      uVar8 = 0;
      __n_00 = 0xffffffffffffffff;
    }
    else {
      __n_00 = (long)pvVar3 - (long)__s;
      uVar8 = __n_00 + 1;
      if (__n < __n_00 + 1) {
        uVar8 = __n;
      }
    }
    lVar9 = *(long *)(param_1 + 0x108);
    puVar6 = *(undefined1 **)(lVar9 + 0x10);
    puVar4 = *(undefined1 **)(lVar9 + 0x18);
    __n_01 = *(size_t *)(*(long *)(param_1 + 0x110) + 0x38);
    pvVar3 = *(void **)(*(long *)(param_1 + 0x110) + 0x30);
    if ((ulong)((long)puVar6 - (long)puVar4) < __n_01) {
      lVar9 = FUN_0101f278(lVar9,pvVar3,__n_01);
      puVar4 = *(undefined1 **)(lVar9 + 0x18);
      puVar6 = *(undefined1 **)(lVar9 + 0x10);
LAB_00f5af60:
      if (puVar4 < puVar6) goto LAB_00f5af68;
LAB_00f5b0d4:
      lVar9 = FUN_0101f140(lVar9,0x20);
      if (__n < __n_00) {
        __n_00 = __n;
      }
      puVar6 = *(undefined1 **)(lVar9 + 0x10);
      puVar4 = *(undefined1 **)(lVar9 + 0x18);
      if (__n_00 <= (ulong)((long)puVar6 - (long)puVar4)) goto LAB_00f5af90;
LAB_00f5b100:
      lVar9 = FUN_0101f278(lVar9,__s,__n_00);
      puVar4 = *(undefined1 **)(lVar9 + 0x18);
      puVar6 = *(undefined1 **)(lVar9 + 0x10);
LAB_00f5af94:
      if (puVar4 < puVar6) goto LAB_00f5af9c;
LAB_00f5b0a4:
      FUN_0101f140(lVar9,10);
    }
    else {
      if (__n_01 == 0) goto LAB_00f5af60;
      memcpy(puVar4,pvVar3,__n_01);
      puVar4 = (undefined1 *)(*(long *)(lVar9 + 0x18) + __n_01);
      *(undefined1 **)(lVar9 + 0x18) = puVar4;
      if (*(undefined1 **)(lVar9 + 0x10) <= puVar4) goto LAB_00f5b0d4;
LAB_00f5af68:
      *(undefined1 **)(lVar9 + 0x18) = puVar4 + 1;
      *puVar4 = 0x20;
      if (__n < __n_00) {
        __n_00 = __n;
      }
      puVar6 = *(undefined1 **)(lVar9 + 0x10);
      puVar4 = *(undefined1 **)(lVar9 + 0x18);
      if ((ulong)((long)puVar6 - (long)puVar4) < __n_00) goto LAB_00f5b100;
LAB_00f5af90:
      if (__n_00 == 0) goto LAB_00f5af94;
      memcpy(puVar4,__s,__n_00);
      puVar4 = (undefined1 *)(*(long *)(lVar9 + 0x18) + __n_00);
      *(undefined1 **)(lVar9 + 0x18) = puVar4;
      if (*(undefined1 **)(lVar9 + 0x10) <= puVar4) goto LAB_00f5b0a4;
LAB_00f5af9c:
      *(undefined1 **)(lVar9 + 0x18) = puVar4 + 1;
      *puVar4 = 10;
    }
    __n = __n - uVar8;
    __s = (void *)((long)__s + uVar8);
    if ((__n != 0xffffffffffffffff) && (__n == 0)) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      return;
    }
  } while( true );
}

