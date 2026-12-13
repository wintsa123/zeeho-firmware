// 功能：功能未能确认；可见对 pthread_mutex_init、egl_color_buffer_set_early_display 的调用。
// rea decompile_all
// name: FUN_003079c0
// address: 0x3079c0
// body: available
// range: 0x3079c0-0x307c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_003079c0(long param_1,int *param_2,int param_3,int param_4,ulong param_5,undefined8 *param_6,
            uint param_7,undefined8 param_8)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *__s;
  long lVar5;
  ulong local_28 [2];
  ulong local_18;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  local_28[0] = param_5;
  local_18 = param_5;
  cVar1 = FUN_00394aa0(&local_18);
  if ((cVar1 == '\0') ||
     (bVar2 = FUN_003947c0(&local_18), (bVar2 & (local_18 & 0x700000000) != 0) != 0)) {
    return (undefined8 *)0x0;
  }
  __s = (undefined8 *)FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x250);
  if (__s != (undefined8 *)0x0) {
    uVar3 = FUN_00397440(local_28);
    memset(__s,0,0x250);
    lVar5 = FUN_003a45c0(*(long *)(param_1 + 0xa0) + 0x804e8,0x540);
    __s[7] = lVar5;
    if ((lVar5 != 0) && (iVar4 = FUN_00346540(lVar5,*(undefined8 *)(param_1 + 0xa0)), iVar4 == 0)) {
      FUN_00348da0(__s[7],2);
      iVar4 = pthread_mutex_init((pthread_mutex_t *)(__s + 0x3f),(pthread_mutexattr_t *)0x0);
      if (iVar4 == 0) {
        __s[0x48] = 0;
        __s[2] = (long)param_3;
        __s[3] = (long)param_4;
        __s[4] = local_28[0];
        *(uint *)(__s + 5) = param_7;
        if (param_6 == (undefined8 *)0x0) {
          *(undefined1 *)(__s + 6) = 0;
          *(undefined4 *)((long)__s + 0x2c) = 0xffffffff;
        }
        else {
          *(undefined8 *)((long)__s + 0x2c) = *param_6;
        }
        *(undefined4 *)(__s + 8) = uVar3;
        *(uint *)(__s + 9) = param_7 >> 1 & 1;
        *(undefined4 *)((long)__s + 0x44) = 9;
        *(int *)(__s + 0x11) = param_2[4];
        __s[0x10] = (long)*param_2;
        __s[0xf] = 0;
        *(int *)(__s + 0x14) = param_2[5];
        __s[0x13] = (long)param_2[1];
        __s[0x12] = 0;
        *(int *)(__s + 0x17) = param_2[6];
        __s[0x16] = (long)param_2[2];
        __s[0x15] = 0;
        *(int *)(__s + 0x1a) = param_2[7];
        __s[0x19] = (long)param_2[3];
        __s[0xc] = param_1;
        __s[0xe] = param_8;
        __s[0x18] = 0;
        __s[0x3e] = 0;
        egl_color_buffer_set_early_display(__s,0);
        egl_color_buffer_set_transform(__s,0,0);
        egl_color_buffer_set_fence(__s,0xffffffff);
        egl_color_buffer_set_non_thread_safe(__s,0);
        egl_color_buffer_set_private_data(__s,0);
        local_10 = 0;
        local_c = 0;
        local_8 = param_3;
        local_4 = param_4;
        egl_color_buffer_set_crop_rectangle(__s,&local_10);
        *(undefined4 *)(__s + 1) = 1;
        *__s = 0x306720;
        return __s;
      }
      FUN_00348280(__s[7]);
    }
    __s[0xe] = 0;
    FUN_003a4640(__s[7]);
  }
  FUN_003a4640(__s);
  return (undefined8 *)0x0;
}

