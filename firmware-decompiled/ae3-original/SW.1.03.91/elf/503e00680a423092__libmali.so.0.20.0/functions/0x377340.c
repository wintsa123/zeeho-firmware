// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00377340
// address: 0x377340
// body: available
// range: 0x377340-0x37763f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00377340(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,void *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong __n;
  ulong __n_00;
  long lVar1;
  void *__dest;
  ulong uVar2;
  size_t __n_01;
  void *__src;
  undefined1 *local_6f0;
  undefined1 *puStack_6e8;
  undefined1 *local_6e0;
  undefined8 uStack_6d8;
  undefined1 local_6b0;
  undefined1 auStack_6af [1535];
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_40;
  undefined1 auStack_30 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_6b0 = 0;
  local_b0 = param_1;
  local_a0 = param_2;
  local_90 = param_3;
  local_80 = param_4;
  local_70 = param_5;
  local_60 = param_6;
  local_50 = param_7;
  local_40 = param_8;
  local_28 = param_12;
  local_20 = param_13;
  local_18 = param_14;
  local_10 = param_15;
  local_8 = param_16;
  memset(auStack_6af,0,0x5ff);
  local_6e0 = auStack_30;
  uStack_6d8 = 0xffffff80ffffffd8;
  local_6f0 = (undefined1 *)register0x00000008;
  puStack_6e8 = (undefined1 *)register0x00000008;
  FUN_0053e580(&local_6b0,0x600,param_11,&local_6f0);
  __n = FUN_0053e920(param_10,0xffffffff);
  __n_00 = FUN_0053e920(&local_6b0,0xffffffff);
  lVar1 = __n_00 + __n + 2;
  if (lVar1 == 0) {
    lVar1 = param_9[3];
    __n_01 = param_9[4];
  }
  else {
    if (param_9[1] != 0) {
      return;
    }
    __src = (void *)*param_9;
    if (__src == (void *)0x0) {
      lVar1 = __n_00 + __n + 3;
      __dest = (void *)FUN_003a45c0(param_9[2] + 0x84f90,lVar1);
      if (__dest == (void *)0x0) goto LAB_00377614;
      __n_01 = 0;
    }
    else {
      __n_01 = param_9[4];
      lVar1 = __n_01 + 1 + lVar1;
      __dest = (void *)FUN_003a45c0(param_9[2] + 0x84f90,lVar1);
      if (__dest == (void *)0x0) {
LAB_00377614:
        if (param_9[1] != 0) {
          param_9[1] = 0;
        }
        if (*param_9 != 0) {
          FUN_003a4640();
          *param_9 = 0;
        }
        param_9[1] = (long)"F0001 Out of memory while setting error log\n";
        return;
      }
      if (__n_01 != 0) {
        memcpy(__dest,__src,__n_01);
        *(undefined1 *)((long)__dest + __n_01) = 0;
      }
    }
    if (param_9[1] != 0) {
      param_9[1] = 0;
    }
    if (*param_9 != 0) {
      FUN_003a4640();
    }
    *param_9 = (long)__dest;
    param_9[3] = lVar1;
    param_9[4] = __n_01;
  }
  uVar2 = lVar1 - __n_01;
  if (__n < uVar2) {
    memcpy((void *)(*param_9 + __n_01),param_10,__n);
    lVar1 = param_9[4];
    param_9[4] = __n + lVar1;
    *(undefined1 *)(*param_9 + __n + lVar1) = 0;
    __n_01 = param_9[4];
    uVar2 = param_9[3] - __n_01;
  }
  if (1 < uVar2) {
    *(char *)(*param_9 + __n_01) = ' ';
    lVar1 = param_9[4];
    param_9[4] = lVar1 + 1;
    *(undefined1 *)(*param_9 + lVar1 + 1) = 0;
    __n_01 = param_9[4];
    uVar2 = param_9[3] - __n_01;
  }
  if (__n_00 < uVar2) {
    memcpy((void *)(*param_9 + __n_01),&local_6b0,__n_00);
    lVar1 = param_9[4];
    param_9[4] = __n_00 + lVar1;
    *(undefined1 *)(*param_9 + __n_00 + lVar1) = 0;
    __n_01 = param_9[4];
    uVar2 = param_9[3] - __n_01;
  }
  if (uVar2 < 2) {
    return;
  }
  *(char *)(*param_9 + __n_01) = '\n';
  lVar1 = param_9[4];
  param_9[4] = lVar1 + 1;
  *(undefined1 *)(*param_9 + lVar1 + 1) = 0;
  return;
}

