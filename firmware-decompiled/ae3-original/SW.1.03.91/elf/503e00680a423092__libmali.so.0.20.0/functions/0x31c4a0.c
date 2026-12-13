// 功能：功能未能确认；可见对 egl_cobj_surface_format_create、egl_color_buffer_new 的调用。
// rea decompile_all
// name: FUN_0031c4a0
// address: 0x31c4a0
// body: available
// range: 0x31c4a0-0x31c6a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0031c4a0(long param_1,long param_2,long *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 *__ptr;
  long lVar5;
  
  uVar3 = egl_cobj_surface_format_create
                    (*(undefined4 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x30),
                     *(undefined4 *)(param_2 + 0x38));
  if (*(int *)(param_2 + 0xa8) == 0) {
    lVar5 = egl_color_buffer_new
                      (*(undefined8 *)(param_1 + 0x40),uVar3,param_5,param_6,
                       *(undefined8 *)(param_2 + 200),1,param_7,0,FUN_0031c6c0);
  }
  else {
    iVar2 = *(int *)(param_2 + 0x20);
    iVar1 = *(int *)(param_2 + 0x10) * *(int *)(param_2 + 0x1c);
    if (*(int *)(param_2 + 0xa8) == 1) {
      lVar5 = param_2 + 0xac;
      uVar4 = 2;
    }
    else {
      uVar4 = FUN_0053f240(0xf);
      FUN_0053f680(2,"ERROR",uVar4,
                   "In file: ../egl/src/winsys/linux/mali_egl_winsys_common.c  line: 1108",
                   "create_color_buffer_with_private_data","Unsupported framebuffer memory type!\n")
      ;
      thunk_FUN_005399a0();
      lVar5 = 0;
      uVar4 = 0;
    }
    lVar5 = egl_color_buffer_wrap_external
                      (*(undefined8 *)(param_1 + 0x40),uVar4,lVar5,iVar1 * iVar2 * param_4,iVar1,
                       param_5,param_6,*(undefined8 *)(param_2 + 200),uVar3,1,param_7,1,FUN_0031c6c0
                      );
  }
  if (lVar5 != 0) {
    __ptr = malloc(0x28);
    if (__ptr != (undefined4 *)0x0) {
      iVar2 = sem_init((sem_t *)(__ptr + 2),0,0);
      if (iVar2 == 0) {
        pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
        if ((*(uint *)(param_2 + 0x24) < 2) || (*(int *)(param_2 + 0x48) != param_4)) {
          *__ptr = 0;
        }
        else {
          *__ptr = 1;
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
        egl_color_buffer_set_private_data(lVar5,__ptr);
        *param_3 = lVar5;
        return 0x3000;
      }
      free(__ptr);
    }
    egl_color_buffer_release(lVar5);
  }
  *param_3 = 0;
  return 0x3003;
}

