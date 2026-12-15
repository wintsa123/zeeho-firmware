// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00eeca44
// address: 0xeeca44
// body: available
// range: 0xeeca44-0xeeccc7 inclusive
// range: 0xeecd20-0xeecd5f inclusive
// range: 0xeecd74-0xeecd7f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00eeca44(long param_1,undefined8 *param_2,int param_3,long param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  ulong uVar5;
  ulong uVar6;
  size_t __n;
  char *__s;
  char *local_110;
  uint local_108;
  undefined4 local_104;
  char local_100 [256];
  
  local_108 = 0;
  local_110 = local_100;
  local_104 = 0x100;
  if (*(char *)((long)param_2 + 0x11) == '\x01') {
    bVar3 = *(byte *)(param_2 + 2);
    if ((bVar3 != 1) && ((bVar3 == 0 || (3 < bVar3 - 3)))) goto LAB_00eeca8c;
    uVar1 = bVar3 - 1;
    uVar6 = (ulong)uVar1;
    uVar5 = uVar6;
    if (5 < uVar1) goto switchD_00eecb58_caseD_1;
    uVar5 = (long)(char)(&switchD_00eecb58::switchdataD_012f98d0)[uVar6] * 4 + 0xeecb5c;
    switch(uVar6) {
    case 0:
      uVar6 = 0;
      __s = (char *)0x0;
      break;
    case 1:
      goto switchD_00eecb58_caseD_1;
    case 2:
      __s = (char *)*param_2;
      if (__s == (char *)0x0) {
        uVar6 = 0;
      }
      else {
        uVar6 = strlen(__s);
      }
      break;
    case 3:
      __s = *(char **)*param_2;
      uVar6 = *(ulong *)(__s + -0x18);
      break;
    case 4:
      __s = *(char **)*param_2;
      uVar6 = ((undefined8 *)*param_2)[1];
      break;
    case 5:
      uVar6 = (ulong)*(uint *)((undefined8 *)*param_2 + 1);
      __s = *(char **)*param_2;
    }
    cVar2 = *__s;
    pcVar4 = local_100;
  }
  else {
LAB_00eeca8c:
    FUN_010111f4(param_2,&local_110);
    uVar6 = (ulong)local_108;
    cVar2 = *local_110;
    pcVar4 = local_110;
    __s = local_110;
  }
  if (cVar2 == '\x01') {
    if (uVar6 != 0) {
      __n = uVar6 - 1;
      if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 0x18)) < __n) {
        FUN_0101f278(param_1,__s + 1,__n);
        pcVar4 = local_110;
      }
      else if (__n != 0) {
        memcpy(*(void **)(param_1 + 0x18),__s + 1,__n);
        *(size_t *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + __n;
        pcVar4 = local_110;
      }
    }
    goto LAB_00eecaf8;
  }
  uVar1 = *(uint *)(param_4 + 0x10);
  if ((cVar2 == '?') && (uVar1 - 3 < 2)) {
    param_5 = '\0';
  }
  uVar5 = (ulong)uVar1;
  if (param_3 == 1) {
switchD_00eecb58_caseD_1:
                    /* WARNING: Could not recover jumptable at 0x00eeccb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)(char)(&DAT_012f98d8)[uVar5 & 0xffffffff] * 4 + 0xeeccb4))();
    return;
  }
  if ((param_3 == 2) && (uVar1 == 2)) {
    if (*(char **)(param_1 + 0x10) == *(char **)(param_1 + 0x18)) {
      FUN_0101f278(param_1,"l",1);
      pcVar4 = *(char **)(param_1 + 0x18);
    }
    else {
      **(char **)(param_1 + 0x18) = 'l';
      pcVar4 = (char *)(*(long *)(param_1 + 0x18) + 1);
      *(char **)(param_1 + 0x18) = pcVar4;
    }
  }
  else {
    pcVar4 = *(char **)(param_1 + 0x18);
  }
  if (param_5 == '\0') {
LAB_00eecae0:
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)pcVar4) < uVar6) goto LAB_00eecb88;
LAB_00eecaf0:
    if (uVar6 != 0) {
      memcpy(pcVar4,__s,uVar6);
      *(ulong *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + uVar6;
    }
  }
  else {
    if (*(char **)(param_1 + 0x10) <= pcVar4) {
      FUN_0101f140(param_1,param_5);
      pcVar4 = *(char **)(param_1 + 0x18);
      goto LAB_00eecae0;
    }
    *(char **)(param_1 + 0x18) = pcVar4 + 1;
    *pcVar4 = param_5;
    pcVar4 = *(char **)(param_1 + 0x18);
    if (uVar6 <= (ulong)(*(long *)(param_1 + 0x10) - (long)pcVar4)) goto LAB_00eecaf0;
LAB_00eecb88:
    FUN_0101f278(param_1,__s,uVar6);
  }
  pcVar4 = local_110;
LAB_00eecaf8:
  if (pcVar4 != local_100) {
    free(pcVar4);
  }
  return;
}

