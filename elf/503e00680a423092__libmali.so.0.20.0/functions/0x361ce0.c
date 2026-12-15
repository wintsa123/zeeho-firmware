// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00361ce0
// address: 0x361ce0
// body: available
// range: 0x361ce0-0x362017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00361ce0(long param_1,uint param_2,long param_3,undefined8 param_4,long param_5)

{
  float *pfVar1;
  undefined8 uVar2;
  uint uVar3;
  float *__dest;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float *local_10;
  undefined8 local_8;
  
  if ((*(long *)(param_1 + 0x58) == 0) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x58) + 0x30), lVar8 == 0)) {
    return 3;
  }
  if ((*(uint *)(lVar8 + 0x48) & 1) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x36dc) & 1) == 0) {
    return 0;
  }
  local_10 = (float *)0x0;
  local_8 = 0;
  iVar4 = FUN_0035cfe0(0x100,6,*(long *)(param_1 + 0x50) + 8,&local_10);
  __dest = local_10;
  if (iVar4 != 0) {
    return iVar4;
  }
  local_14 = 0;
  local_1c = 0;
  uVar7 = *(uint *)(lVar8 + 0x4c) >> 4 & 1;
  local_18 = 0;
  lVar8 = FUN_00361440(param_1,5,&local_1c,&local_18);
  if (*(char *)(param_1 + 0x42a0) == '\0') {
    *(undefined1 *)(__dest + 10) = 1;
    *(byte *)(__dest + 0x20) = *(byte *)(__dest + 0x20) | 2;
    *(undefined1 *)(__dest + 4) = 0xf;
    *(byte *)((long)__dest + 0x29) = *(byte *)((long)__dest + 0x29) & 0xe0;
    __dest[0xd] = 0.0;
    __dest[0x10] = 1.0;
    iVar4 = FUN_0035dda0(__dest + 8,1,0);
    memcpy((void *)(param_1 + 0x41a0),__dest,0x100);
    *(undefined1 *)(param_1 + 0x42a0) = 1;
    if (uVar7 != 0) {
LAB_00361fac:
      *(byte *)((long)__dest + 0x29) = *(byte *)((long)__dest + 0x29) | 0x60;
      iVar4 = FUN_0035dda0(__dest + 8,1,param_2);
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar5 = param_2;
      if (param_2 == 0) {
        uVar5 = 1;
      }
      iVar4 = FUN_0035cfe0(((ulong)uVar5 & 0xfffffff) << 4,6,*(long *)(param_1 + 0x50) + 8,&local_10
                          );
      if (iVar4 != 0) {
        return iVar4;
      }
      *(long *)(__dest + 0x2e) = lVar8;
      goto LAB_00361e78;
    }
    if (iVar4 != 0) {
      return iVar4;
    }
  }
  else {
    memcpy(__dest,(void *)(param_1 + 0x41a0),0x100);
    if (uVar7 != 0) goto LAB_00361fac;
  }
  iVar4 = FUN_0035cfe0(0x10,6,*(long *)(param_1 + 0x50) + 8,&local_10);
  if (iVar4 != 0) {
    return iVar4;
  }
  param_2 = 0;
  *(long *)(__dest + 0x2e) = lVar8;
LAB_00361e78:
  uVar3 = *(uint *)(param_1 + 0x4064);
  uVar6 = 4;
  uVar5 = 1;
  local_10[3] = 1.0;
  local_10[2] = 0.0;
  *local_10 = (float)((uVar3 & 7) << 4) + 0.25;
  local_10[1] = (float)((uVar3 >> 3 & 7) << 4) + 0.25;
  if (1 < param_2) {
    do {
      pfVar1 = local_10 + uVar6;
      uVar5 = uVar5 + 1;
      uVar2 = *(undefined8 *)(local_10 + 2);
      uVar6 = (ulong)((int)uVar6 + 4);
      *(undefined8 *)pfVar1 = *(undefined8 *)local_10;
      *(undefined8 *)(pfVar1 + 2) = uVar2;
    } while (uVar5 != param_2);
  }
  *(int *)(param_1 + 0x4064) = *(int *)(param_1 + 0x4064) + 1;
  *(long *)(__dest + 0x38) = lVar8 + 0x60;
  *(float **)(__dest + 0x24) = local_10;
  *(byte *)(__dest + 0x20) = *(byte *)(__dest + 0x20) & 0xe4 | 3;
  *(undefined8 *)(__dest + 0x2c) = *(undefined8 *)(param_5 + 0x30);
  *(undefined8 *)(__dest + 0x26) = *(undefined8 *)(param_5 + 0x18);
  *(undefined8 *)(__dest + 0x2a) = *(undefined8 *)(param_5 + 0x28);
  *(undefined8 *)(__dest + 0x28) = *(undefined8 *)(param_5 + 0x20);
  FUN_00363720(__dest + 0x20);
  if (uVar7 != 0) {
    *(undefined8 *)(__dest + 0x36) = *(undefined8 *)(param_5 + 0x58);
    *(undefined8 *)(__dest + 0x34) = *(undefined8 *)(param_5 + 0x50);
  }
  uVar6 = FUN_003604e0(param_3,param_1,0xc,__dest,0,local_1c,local_18,local_14,param_4);
  *(undefined1 *)(param_3 + (uVar6 & 0xffffffff) * 0x40 + 0x130) = 0;
  *(uint *)(param_1 + 0x36dc) = *(uint *)(param_1 + 0x36dc) & 0xfffffffe;
  return 0;
}

