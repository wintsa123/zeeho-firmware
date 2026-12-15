// 功能：功能未能确认；可见对 egl_cobj_surface_format_create、config_compatible_with_format 的调用。
// rea decompile_all
// name: FUN_0031c700
// address: 0x31c700
// body: available
// range: 0x31c700-0x31c9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031c700(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 *param_5,undefined4 param_6)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *__ptr;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  size_t __size;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 local_8;
  
  __ptr = malloc(0xe0);
  if (__ptr == (void *)0x0) {
    return 0x3003;
  }
  *(undefined8 *)((long)__ptr + 0x40) = 0;
  *(undefined8 *)((long)__ptr + 0xc0) = param_3;
  *(undefined8 *)((long)__ptr + 200) = param_4;
  *(undefined4 *)((long)__ptr + 0xd0) = param_6;
  iVar3 = FUN_0031f600(param_1,__ptr,param_2,param_4);
  if (iVar3 == 0x3000) {
    *(undefined4 *)((long)__ptr + 0x4c) = *(undefined4 *)((long)__ptr + 0x48);
    if ((*(int *)((long)__ptr + 0xa8) != 1) && (1 < *(uint *)((long)__ptr + 0x24))) {
      uVar6 = FUN_0053f240(0xf);
      FUN_0053f680(2,"ERROR",uVar6,
                   "In file: ../egl/src/winsys/linux/mali_egl_winsys_common.c  line: 1268",
                   "common_window_surface_new",
                   "You cannot have more than one buffer if you\'re not using DMA-BUF");
      thunk_FUN_005399a0();
    }
    uVar6 = egl_cobj_surface_format_create
                      (*(undefined4 *)((long)__ptr + 0x28),*(undefined8 *)((long)__ptr + 0x30),
                       *(undefined4 *)((long)__ptr + 0x38));
    iVar3 = config_compatible_with_format(*(undefined8 *)(param_1 + 0x40),param_4,uVar6);
    if (iVar3 == 0) {
      iVar3 = 0x3009;
    }
    else {
      __size = (ulong)*(uint *)((long)__ptr + 0x24) << 3;
      pvVar5 = malloc(__size);
      *(void **)((long)__ptr + 0x40) = pvVar5;
      if (pvVar5 != (void *)0x0) {
        memset(pvVar5,0,__size);
        uVar9 = *(undefined4 *)((long)__ptr + 0x18);
        uVar8 = *(undefined4 *)((long)__ptr + 0x14);
        iVar3 = FUN_0031c3c0();
        if ((iVar3 == 0x5a) || (iVar3 == 0x10e)) {
          uVar8 = *(undefined4 *)((long)__ptr + 0x18);
          uVar9 = *(undefined4 *)((long)__ptr + 0x14);
        }
        uVar7 = 0;
        if (*(int *)((long)__ptr + 0x24) != 0) {
          do {
            local_8 = 0;
            iVar4 = FUN_0031c4a0(param_1,__ptr,&local_8,uVar7,uVar8,uVar9,param_6);
            if (iVar4 != 0x3000) goto LAB_0031c90c;
            egl_color_buffer_set_rotation(local_8,iVar3);
            *(undefined8 *)(*(long *)((long)__ptr + 0x40) + uVar7 * 8) = local_8;
            uVar2 = (int)uVar7 + 1;
            uVar7 = (ulong)uVar2;
          } while (uVar2 < *(uint *)((long)__ptr + 0x24));
        }
        *(undefined4 *)((long)__ptr + 0x80) = 0;
        iVar3 = sem_init((sem_t *)((long)__ptr + 0x88),0,1);
        if (iVar3 == 0) {
          iVar3 = pthread_mutex_init((pthread_mutex_t *)((long)__ptr + 0x50),
                                     (pthread_mutexattr_t *)0x0);
          if (iVar3 == 0) {
            pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
            FUN_00322380(param_1,(long)__ptr + 0xb0,0xb0,1);
            pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
            *param_5 = __ptr;
            return 0x3000;
          }
          iVar3 = 0x3003;
          FUN_0031fde0(param_1,__ptr);
          sem_destroy((sem_t *)((long)__ptr + 0x88));
        }
        else {
          iVar3 = 0x3003;
          FUN_0031fde0(param_1,__ptr);
        }
        goto LAB_0031c780;
      }
LAB_0031c90c:
      iVar3 = 0x3003;
    }
  }
  FUN_0031fde0(param_1,__ptr);
LAB_0031c780:
  pvVar5 = *(void **)((long)__ptr + 0x40);
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((long)__ptr + 0x24) != 0) {
      uVar7 = 0;
      do {
        lVar1 = uVar7 * 8;
        uVar2 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar2;
        egl_color_buffer_release(*(undefined8 *)((long)pvVar5 + lVar1));
        pvVar5 = *(void **)((long)__ptr + 0x40);
      } while (uVar2 < *(uint *)((long)__ptr + 0x24));
    }
    free(pvVar5);
  }
  free(__ptr);
  return iVar3;
}

