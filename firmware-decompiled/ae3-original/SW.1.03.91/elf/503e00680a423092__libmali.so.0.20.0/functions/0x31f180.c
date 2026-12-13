// 功能：功能未能确认；可见对 snprintf、open 的调用。
// rea decompile_all
// name: FUN_0031f180
// address: 0x31f180
// body: available
// range: 0x31f180-0x31f58f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0031f180(long param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint local_2a0;
  uint local_29c;
  uint local_294;
  uint local_28c;
  uint local_200 [2];
  undefined8 local_1f8;
  
  if ((param_3 != (int *)0x0) && (*param_3 != 0x3038)) {
    return (undefined *)0x0;
  }
  if (param_1 == 0) {
    uVar8 = 0;
    DAT_013bd6ac = 1;
    do {
      iVar4 = (int)uVar8;
      lVar9 = (long)iVar4;
      snprintf((char *)&local_2a0,10,"%s%u","/dev/fb",uVar8);
      uVar3 = open((char *)&local_2a0,2);
      local_200[lVar9 * 4] = uVar3;
      if (uVar3 == 0xffffffff) {
        piVar5 = __errno_location();
        switch(*piVar5) {
        case 2:
        case 4:
        case 6:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x17:
        case 0x18:
        case 0x1a:
        case 0x1b:
        case 0x1e:
        case 0x24:
        case 0x28:
        case 0x4b:
          break;
        default:
          uVar6 = FUN_0053f240(0xf);
          FUN_0053f680(2,"ERROR",uVar6,
                       "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 142",
                       "open_fbdev","open() encountered an unexpected error: 0x%X",*piVar5);
          thunk_FUN_005399a0();
        }
        iVar7 = 0;
        if (iVar4 != 0) goto LAB_0031f394;
        goto LAB_0031f3e0;
      }
      local_200[lVar9 * 4 + 1] = 1;
      local_200[lVar9 * 4 + 2] = 0xffffffff;
      uVar1 = iVar4 + 1;
      uVar8 = (ulong)uVar1;
      local_200[lVar9 * 4 + 3] = 0;
      iVar4 = ioctl(uVar3,0x80084621,&local_2a0);
      if (iVar4 == -1) {
        piVar5 = __errno_location();
        if ((*piVar5 != 0x16) && (*piVar5 != 0x19)) {
          uVar6 = FUN_0053f240(0xf);
          FUN_0053f680(2,"ERROR",uVar6,
                       "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 195",
                       "do_ioctl","ioctl() encountered an unexpected error: 0x%X",*piVar5);
          thunk_FUN_005399a0();
        }
      }
      else {
        uVar3 = local_200[lVar9 * 4];
        local_200[lVar9 * 4 + 2] = local_2a0;
        local_200[lVar9 * 4 + 3] = 1;
        iVar4 = ioctl(uVar3,0x4600,&local_2a0);
        if (iVar4 == -1) {
          piVar5 = __errno_location();
          if ((*piVar5 != 0x16) && (*piVar5 != 0x19)) {
            uVar6 = FUN_0053f240(0xf);
            FUN_0053f680(2,"ERROR",uVar6,
                         "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 195",
                         "do_ioctl","ioctl() encountered an unexpected error: 0x%X",*piVar5);
            thunk_FUN_005399a0();
          }
LAB_0031f2dc:
          if (local_200[lVar9 * 4 + 3] == 0) {
            uVar3 = local_200[lVar9 * 4 + 1];
          }
          else {
            if ((((local_200[lVar9 * 4 + 3] == 1) && (local_200[lVar9 * 4 + 2] != 0xffffffff)) &&
                (iVar4 = close(local_200[lVar9 * 4 + 2]), iVar4 == -1)) &&
               (piVar5 = __errno_location(), 1 < *piVar5 - 4U)) {
              uVar6 = FUN_0053f240(0xf);
              FUN_0053f680(2,"ERROR",uVar6,
                           "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 85",
                           "close_fd","close() encountered an unexpected error: 0x%X",*piVar5);
              thunk_FUN_005399a0();
            }
            uVar3 = local_200[lVar9 * 4 + 1];
            local_200[lVar9 * 4 + 2] = 0xffffffff;
            local_200[lVar9 * 4 + 3] = 0;
          }
        }
        else {
          if (local_29c == 0) goto LAB_0031f2dc;
          uVar3 = 0;
          if (local_29c != 0) {
            uVar3 = local_28c / local_29c;
          }
          if (local_28c != uVar3 * local_29c) goto LAB_0031f2dc;
          uVar3 = 0;
          if (local_29c != 0) {
            uVar3 = local_294 / local_29c;
          }
          local_200[lVar9 * 4 + 1] = uVar3;
        }
        if (1 < uVar3) {
          DAT_013bd6ac = 0;
        }
      }
    } while ((int)uVar1 < 0x20);
    lVar9 = (long)(int)uVar1;
LAB_0031f394:
    DAT_013bd6a0 = malloc(lVar9 << 4);
    iVar7 = (int)uVar8;
    if (DAT_013bd6a0 != (void *)0x0) {
      iVar4 = 0;
      lVar9 = 0;
      do {
        puVar2 = (undefined8 *)((long)DAT_013bd6a0 + lVar9);
        iVar4 = iVar4 + 1;
        uVar6 = *(undefined8 *)((long)local_200 + lVar9 + 8);
        *puVar2 = *(undefined8 *)((long)local_200 + lVar9);
        puVar2[1] = uVar6;
        lVar9 = lVar9 + 0x10;
      } while (iVar4 < iVar7);
LAB_0031f3e0:
      DAT_013bd6a8 = iVar7;
      DAT_013bd690 = param_2;
      DAT_013bd698 = 0;
      return &DAT_013bd650;
    }
    FUN_0031f000(local_200,uVar8);
  }
  return (undefined *)0x0;
}

