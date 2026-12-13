// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00377100
// address: 0x377100
// body: available
// range: 0x377100-0x377337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00377100(long *param_1,void *param_2,void *param_3)

{
  ulong __n;
  ulong __n_00;
  long lVar1;
  void *__dest;
  ulong uVar2;
  size_t __n_01;
  void *__src;
  
  __n = FUN_0053e920(param_2,0xffffffff);
  __n_00 = FUN_0053e920(param_3,0xffffffff);
  lVar1 = __n_00 + __n + 2;
  if (lVar1 == 0) {
    lVar1 = param_1[3];
    __n_01 = param_1[4];
  }
  else {
    if (param_1[1] != 0) {
      return;
    }
    __src = (void *)*param_1;
    if (__src == (void *)0x0) {
      lVar1 = __n_00 + __n + 3;
      __dest = (void *)FUN_003a45c0(param_1[2] + 0x84f90,lVar1);
      if (__dest == (void *)0x0) goto LAB_0037730c;
      __n_01 = 0;
    }
    else {
      __n_01 = param_1[4];
      lVar1 = __n_01 + 1 + lVar1;
      __dest = (void *)FUN_003a45c0(param_1[2] + 0x84f90,lVar1);
      if (__dest == (void *)0x0) {
LAB_0037730c:
        if (param_1[1] != 0) {
          param_1[1] = 0;
        }
        if (*param_1 != 0) {
          FUN_003a4640();
          *param_1 = 0;
        }
        param_1[1] = (long)"F0001 Out of memory while setting error log\n";
        return;
      }
      if (__n_01 != 0) {
        memcpy(__dest,__src,__n_01);
        *(undefined1 *)((long)__dest + __n_01) = 0;
      }
    }
    if (param_1[1] != 0) {
      param_1[1] = 0;
    }
    if (*param_1 != 0) {
      FUN_003a4640();
    }
    *param_1 = (long)__dest;
    param_1[3] = lVar1;
    param_1[4] = __n_01;
  }
  uVar2 = lVar1 - __n_01;
  if (__n < uVar2) {
    memcpy((void *)(*param_1 + __n_01),param_2,__n);
    lVar1 = param_1[4];
    param_1[4] = __n + lVar1;
    *(undefined1 *)(*param_1 + __n + lVar1) = 0;
    __n_01 = param_1[4];
    uVar2 = param_1[3] - __n_01;
  }
  if (1 < uVar2) {
    *(char *)(*param_1 + __n_01) = ' ';
    lVar1 = param_1[4];
    param_1[4] = lVar1 + 1;
    *(undefined1 *)(*param_1 + lVar1 + 1) = 0;
    __n_01 = param_1[4];
    uVar2 = param_1[3] - __n_01;
  }
  if (__n_00 < uVar2) {
    memcpy((void *)(*param_1 + __n_01),param_3,__n_00);
    lVar1 = param_1[4];
    param_1[4] = __n_00 + lVar1;
    *(undefined1 *)(*param_1 + __n_00 + lVar1) = 0;
    __n_01 = param_1[4];
    uVar2 = param_1[3] - __n_01;
  }
  if (uVar2 < 2) {
    return;
  }
  *(char *)(*param_1 + __n_01) = '\n';
  lVar1 = param_1[4];
  param_1[4] = lVar1 + 1;
  *(undefined1 *)(*param_1 + lVar1 + 1) = 0;
  return;
}

