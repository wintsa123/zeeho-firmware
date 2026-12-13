// 功能：功能未能确认；可见对 memchr、memcmp 的调用。
// rea decompile_all
// name: FUN_00d205ac
// address: 0xd205ac
// body: available
// range: 0xd205ac-0xd208b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d205ac(long param_1,undefined8 *param_2,long param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 uVar7;
  size_t __n;
  char *__s1;
  char *local_28;
  size_t local_20;
  char *local_18;
  long local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_28 = (char *)0x0;
  local_20 = 0;
  cVar1 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3],&local_28,
                       0,1);
  __n = local_20;
  __s1 = local_28;
  if (cVar1 == '\0') {
    return (undefined8 *)0x0;
  }
  if (local_20 == 0) {
    if (param_2[1] == 0) {
      return param_2;
    }
    puVar4 = (undefined8 *)FUN_00e985c8(*param_2,0,0);
    return puVar4;
  }
  if (param_2[1] != 0) {
    return (undefined8 *)0x0;
  }
  if (local_20 == 1) {
LAB_00d20680:
    uVar7 = *(undefined8 *)(param_3 + 0x18);
    cVar1 = *__s1;
  }
  else {
    if (local_20 != 2) {
      if (local_28[local_20 - 1] != '\n') goto LAB_00d2065c;
LAB_00d20844:
      pvVar6 = memchr(__s1,0x25,__n);
      if ((pvVar6 == (void *)0x0) || ((long)pvVar6 - (long)__s1 == -1)) {
LAB_00d20864:
        local_20 = __n - 1;
        if (__n < __n - 1) {
          local_20 = __n;
        }
        local_18 = "str";
        local_7 = 1;
        local_8 = 3;
        uVar7 = FUN_00ec981c(param_3,local_28,local_20,&local_18,0);
        puVar4 = (undefined8 *)FUN_00cbe3f4(uVar7,param_3,*(undefined8 *)(param_1 + 0x18));
        return puVar4;
      }
LAB_00d20834:
      if (__n != 2) goto LAB_00d2065c;
LAB_00d206fc:
      iVar2 = memcmp(__s1,&DAT_012a9418,2);
      if (iVar2 != 0) {
        return (undefined8 *)0x0;
      }
      uVar3 = FUN_007f1fe0(param_2);
      if ((uVar3 < 2) ||
         (plVar5 = (long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],
         *(char *)(*plVar5 + 8) != '\v')) {
        __n = local_20;
        __s1 = local_28;
LAB_00d2065c:
        if ((((__n == 3) && (iVar2 = memcmp(__s1,&DAT_012a9420,3), iVar2 == 0)) &&
            (uVar3 = FUN_007f1fe0(param_2), 1 < uVar3)) &&
           (*(char *)(*(long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3
                                      ] + 8) == '\x0f')) {
          puVar4 = (undefined8 *)
                   FUN_00cbe3f4((long *)param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff)
                                                * -3 + 3],param_3,*(undefined8 *)(param_1 + 0x18));
          return puVar4;
        }
        return (undefined8 *)0x0;
      }
      goto LAB_00d20698;
    }
    iVar2 = memcmp(local_28,&DAT_012a9410,2);
    if (iVar2 == 0) goto LAB_00d20680;
    iVar2 = memcmp(__s1,"%s",2);
    if (iVar2 != 0) {
      if (__s1[1] == '\n') goto LAB_00d20844;
      goto LAB_00d206fc;
    }
    uVar3 = FUN_007f1fe0(param_2);
    if (uVar3 < 2) {
      __n = local_20;
      __s1 = local_28;
      if (local_28[local_20 - 1] == '\n') {
        if (local_20 == 0) goto LAB_00d20864;
        goto LAB_00d20844;
      }
      goto LAB_00d20834;
    }
    local_18 = (char *)0x0;
    local_10 = 0;
    cVar1 = FUN_00e42e98(param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3 + 3],
                         &local_18,0,1);
    if (cVar1 == '\0') {
      return (undefined8 *)0x0;
    }
    if (local_10 != 1) {
      return (undefined8 *)0x0;
    }
    uVar7 = *(undefined8 *)(param_3 + 0x18);
    cVar1 = *local_18;
  }
  uVar7 = FUN_00f04f3c(uVar7);
  plVar5 = (long *)FUN_00e9566c(uVar7,cVar1,0);
LAB_00d20698:
  puVar4 = (undefined8 *)FUN_00cbde04(plVar5,param_3,*(undefined8 *)(param_1 + 0x18));
  return puVar4;
}

