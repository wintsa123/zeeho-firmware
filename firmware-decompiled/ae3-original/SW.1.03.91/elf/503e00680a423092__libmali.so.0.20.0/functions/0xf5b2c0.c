// 功能：功能未能确认；可见对 builtin_strncpy、memcpy 的调用。
// rea decompile_all
// name: FUN_00f5b2c0
// address: 0xf5b2c0
// body: available
// range: 0xf5b2c0-0xf5b5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf5b598 to 0x101f140 FUN_0101f140 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f5b2c0(long param_1)

{
  long lVar1;
  void *pvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  size_t __n;
  ulong __n_00;
  void *__s;
  size_t __n_01;
  
  lVar1 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 7) {
    FUN_0101f278(lVar1,"\t.endef",7);
  }
  else {
    builtin_strncpy(*(char **)(lVar1 + 0x18),"\t.endef",7);
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 7;
  }
  uVar5 = (ulong)*(uint *)(param_1 + 0x130);
  if (uVar5 != 0) {
    lVar1 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(void **)(lVar1 + 0x18)) < uVar5) {
      FUN_0101f278(lVar1);
    }
    else {
      memcpy(*(void **)(lVar1 + 0x18),*(void **)(param_1 + 0x128),uVar5);
      *(ulong *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + uVar5;
    }
  }
  *(undefined4 *)(param_1 + 0x130) = 0;
  if (((*(byte *)(param_1 + 0x2a0) & 1) == 0) ||
     ((*(uint *)(param_1 + 0x1c0) == 0 && (*(long *)(param_1 + 0x260) == *(long *)(param_1 + 0x250))
      ))) {
    lVar1 = *(long *)(param_1 + 0x108);
    puVar3 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar3 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar3 + 1;
      *puVar3 = 10;
      return;
    }
    FUN_0101f140(lVar1,10);
    return;
  }
  __s = *(void **)(param_1 + 0x1b8);
  __n = (size_t)*(uint *)(param_1 + 0x1c0);
  do {
    FUN_00fee0a4(*(undefined8 *)(param_1 + 0x108),0x28);
    if ((__n == 0) || (pvVar2 = memchr(__s,10,__n), pvVar2 == (void *)0x0)) {
      uVar5 = 0;
      __n_00 = 0xffffffffffffffff;
    }
    else {
      __n_00 = (long)pvVar2 - (long)__s;
      uVar5 = __n_00 + 1;
      if (__n < __n_00 + 1) {
        uVar5 = __n;
      }
    }
    lVar1 = *(long *)(param_1 + 0x108);
    puVar4 = *(undefined1 **)(lVar1 + 0x10);
    puVar3 = *(undefined1 **)(lVar1 + 0x18);
    __n_01 = *(size_t *)(*(long *)(param_1 + 0x110) + 0x38);
    pvVar2 = *(void **)(*(long *)(param_1 + 0x110) + 0x30);
    if ((ulong)((long)puVar4 - (long)puVar3) < __n_01) {
      lVar1 = FUN_0101f278(lVar1,pvVar2,__n_01);
      puVar3 = *(undefined1 **)(lVar1 + 0x18);
      puVar4 = *(undefined1 **)(lVar1 + 0x10);
LAB_00f5b3a8:
      if (puVar3 < puVar4) goto LAB_00f5b3b0;
LAB_00f5b484:
      lVar1 = FUN_0101f140(lVar1,0x20);
      if (__n < __n_00) {
        __n_00 = __n;
      }
      puVar4 = *(undefined1 **)(lVar1 + 0x10);
      puVar3 = *(undefined1 **)(lVar1 + 0x18);
      if (__n_00 <= (ulong)((long)puVar4 - (long)puVar3)) goto LAB_00f5b3d8;
LAB_00f5b4b0:
      lVar1 = FUN_0101f278(lVar1,__s,__n_00);
      puVar3 = *(undefined1 **)(lVar1 + 0x18);
      puVar4 = *(undefined1 **)(lVar1 + 0x10);
LAB_00f5b3dc:
      if (puVar4 <= puVar3) goto LAB_00f5b454;
LAB_00f5b3e4:
      *(undefined1 **)(lVar1 + 0x18) = puVar3 + 1;
      *puVar3 = 10;
    }
    else {
      if (__n_01 == 0) goto LAB_00f5b3a8;
      memcpy(puVar3,pvVar2,__n_01);
      puVar3 = (undefined1 *)(*(long *)(lVar1 + 0x18) + __n_01);
      *(undefined1 **)(lVar1 + 0x18) = puVar3;
      if (*(undefined1 **)(lVar1 + 0x10) <= puVar3) goto LAB_00f5b484;
LAB_00f5b3b0:
      *(undefined1 **)(lVar1 + 0x18) = puVar3 + 1;
      *puVar3 = 0x20;
      if (__n < __n_00) {
        __n_00 = __n;
      }
      puVar4 = *(undefined1 **)(lVar1 + 0x10);
      puVar3 = *(undefined1 **)(lVar1 + 0x18);
      if ((ulong)((long)puVar4 - (long)puVar3) < __n_00) goto LAB_00f5b4b0;
LAB_00f5b3d8:
      if (__n_00 == 0) goto LAB_00f5b3dc;
      memcpy(puVar3,__s,__n_00);
      puVar3 = (undefined1 *)(*(long *)(lVar1 + 0x18) + __n_00);
      *(undefined1 **)(lVar1 + 0x18) = puVar3;
      if (puVar3 < *(undefined1 **)(lVar1 + 0x10)) goto LAB_00f5b3e4;
LAB_00f5b454:
      FUN_0101f140(lVar1,10);
    }
    __n = __n - uVar5;
    __s = (void *)((long)__s + uVar5);
    if ((__n != 0xffffffffffffffff) && (__n == 0)) {
      *(undefined4 *)(param_1 + 0x1c0) = 0;
      return;
    }
  } while( true );
}

