// 功能：功能未能确认；可见对 ioctl、egl_cobj_surface_format_create 的调用。
// rea decompile_all
// name: FUN_0031f600
// address: 0x31f600
// body: available
// range: 0x31f600-0x31fdd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0031f600(long param_1,int *param_2,ushort *param_3,long param_4)

{
  int iVar1;
  long lVar2;
  char *__s;
  size_t sVar3;
  long lVar4;
  void *pvVar5;
  int *piVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uVar9;
  ushort *param2;
  int local_f4;
  undefined1 auStack_f0 [36];
  int local_cc;
  uint local_a0;
  uint local_9c;
  uint local_8c;
  uint local_88;
  int local_80;
  int local_7c;
  int local_74;
  int local_70;
  int local_68;
  int local_64;
  int local_5c;
  int local_58;
  char local_1c;
  
  param_2[0x2a] = 0;
  param_2[2] = -1;
  param_2[3] = -1;
  param_2[0x2b] = -1;
  if (param_3 < (ushort *)0x20) {
    param_2[5] = 0;
    param_2[6] = 0;
    param2 = param_3;
LAB_0031f64c:
    if (param2 < (ushort *)(ulong)*(uint *)(param_1 + 0x58)) {
      iVar1 = *(int *)(*(long *)(param_1 + 0x50) + (long)param2 * 0x10);
      lVar4 = *(long *)(param_1 + 0x50) + (long)param2 * 0x10;
      *param_2 = iVar1;
      iVar1 = ioctl(iVar1,0x4600,&local_a0);
      if (iVar1 != -1) {
        iVar1 = ioctl(*param_2,0x4602,auStack_f0);
        uVar8 = local_88;
        if (iVar1 != -1) {
          if ((local_cc != 2) || (local_1c != '\0')) goto LAB_0031f658;
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          param_2[0xe] = 0;
          if (param_4 == 0) {
            local_f4 = 0;
LAB_0031f8d0:
            if ((((local_7c == 5) && (local_70 == 6)) && (uVar8 == 0x10)) &&
               (local_64 == 5 && local_58 == 0)) {
              if ((local_74 != 5 || local_68 != 0xb) || (local_80 != 0)) {
                if ((local_74 != 5 || local_80 != 0xb) || (local_68 != 0)) goto LAB_0031f75c;
                iVar1 = 0x36314752;
              }
              else {
                iVar1 = 0x36314742;
              }
              goto LAB_0031f760;
            }
            if ((local_70 == 8) && (local_7c == 8)) {
              if ((local_64 != 8 || local_58 != 8) || (uVar8 != 0x20)) {
                if (local_64 != 8 || local_58 != 0) goto LAB_0031f954;
                if (uVar8 == 0x20) {
                  if ((local_74 != 8 || local_68 != 0x10) || (local_80 != 0)) {
                    if ((local_74 != 8 || local_80 != 0x10) || (local_68 != 0)) {
                      if ((local_74 != 0x10 || local_68 != 0x18) || (local_80 != 8)) {
                        if ((local_74 != 0x10 || local_80 != 0x18) || (local_68 != 8))
                        goto LAB_0031f75c;
                        iVar1 = 0x34324152;
                        if (local_f4 == 0) {
                          iVar1 = 0x34325852;
                        }
                      }
                      else {
                        iVar1 = 0x34325842;
                        if (local_f4 != 0) {
                          iVar1 = 0x34324142;
                        }
                      }
                    }
                    else {
                      iVar1 = 0x34325258;
                      if (local_f4 != 0) {
                        iVar1 = 0x34325241;
                      }
                    }
                  }
                  else {
                    iVar1 = 0x34324258;
                    if (local_f4 != 0) {
                      iVar1 = 0x34324241;
                    }
                  }
                }
                else {
                  if (uVar8 != 0x18) goto LAB_0031f954;
                  if ((local_74 != 8 || local_68 != 0x10) || (local_80 != 0)) {
                    if ((local_74 != 8 || local_80 != 0x10) || (local_68 != 0)) goto LAB_0031f75c;
                    iVar1 = 0x34324752;
                  }
                  else {
                    iVar1 = 0x34324742;
                  }
                }
              }
              else if (local_5c == 0x18) {
                if (((local_68 == 0x10) && (local_74 == 8)) && (local_80 == 0)) {
                  iVar1 = 0x34324241;
                }
                else {
                  if (((local_80 != 0x10) || (local_74 != 8)) || (local_68 != 0)) goto LAB_0031fd14;
                  iVar1 = 0x34325241;
                }
              }
              else {
LAB_0031fd14:
                if (local_68 == 0x18) {
                  if (local_74 != 0x10) goto LAB_0031f75c;
                  if ((local_80 == 8) && (local_5c == 0)) {
                    iVar1 = 0x34324142;
                    goto LAB_0031f760;
                  }
                }
                if ((((local_74 != 0x10) || (local_80 != 0x18)) || (local_68 != 8)) ||
                   (local_5c != 0)) goto LAB_0031f75c;
                iVar1 = 0x34324152;
              }
              goto LAB_0031f760;
            }
LAB_0031f954:
            if (((local_7c == 4) && (local_70 == 4)) &&
               ((local_64 == 4 && local_58 == 4 && (uVar8 == 0x10)))) {
              if (local_5c == 0xc) {
                if (((local_68 == 8) && (local_74 == 4)) && (local_80 == 0)) {
                  iVar1 = 0x32314241;
                }
                else {
                  if (((local_80 != 8) || (local_74 != 4)) || (local_68 != 0)) goto LAB_0031fca4;
                  iVar1 = 0x32315241;
                }
              }
              else {
LAB_0031fca4:
                if (local_68 == 0xc) {
                  if (local_74 != 8) goto LAB_0031f75c;
                  if ((local_80 == 4) && (local_5c == 0)) {
                    iVar1 = 0x32314142;
                    goto LAB_0031f760;
                  }
                }
                if (((local_74 != 8) || (local_80 != 0xc)) || ((local_68 != 4 || (local_5c != 0))))
                goto LAB_0031f75c;
                iVar1 = 0x32314152;
              }
            }
            else {
              if ((((local_7c != 5) || (local_70 != 5)) || (local_64 != 5 || local_58 != 1)) ||
                 (uVar8 != 0x10)) goto LAB_0031f75c;
              if (local_5c == 0xf) {
                if (((local_68 == 10) && (local_74 == 5)) && (local_80 == 0)) {
                  iVar1 = 0x35314241;
                }
                else {
                  if (((local_80 != 10) || (local_74 != 5)) || (local_68 != 0)) goto LAB_0031faac;
                  iVar1 = 0x35315241;
                }
              }
              else {
LAB_0031faac:
                if (local_68 == 0xb) {
                  if (local_74 != 6) goto LAB_0031f75c;
                  if ((local_80 == 1) && (local_5c == 0)) {
                    iVar1 = 0x35314142;
                    goto LAB_0031f760;
                  }
                }
                if ((((local_74 != 6) || (local_80 != 0xb)) || (local_68 != 1)) || (local_5c != 0))
                goto LAB_0031f75c;
                iVar1 = 0x35314152;
              }
            }
          }
          else {
            iVar1 = FUN_0030bf20(param_4,0x3021,&local_f4);
            if (iVar1 == 1) goto LAB_0031f8d0;
LAB_0031f75c:
            iVar1 = 0;
          }
LAB_0031f760:
          param_2[10] = iVar1;
          lVar2 = egl_cobj_surface_format_create(iVar1,*(undefined8 *)(param_2 + 0xc),param_2[0xe]);
          if (lVar2 != 0) {
            param_2[7] = local_a0;
            param_2[8] = local_9c;
            *(ushort **)(param_2 + 0x36) = param_3;
            param_2[4] = local_88 >> 3;
            if (param_2[5] == 0) {
              uVar8 = param_2[6];
              if (uVar8 != 0) goto LAB_0031f7a8;
              param_2[5] = local_a0;
              param_2[6] = local_9c;
LAB_0031f7b0:
              param_2[9] = *(int *)(lVar4 + 4);
              if (*(int *)(lVar4 + 0xc) != 0) {
                param_2[0x2a] = *(int *)(lVar4 + 0xc);
                uVar8 = 0;
                if (local_9c != 0) {
                  uVar8 = local_8c / local_9c;
                }
                param_2[0x2b] = *(int *)(lVar4 + 8);
                param_2[0x12] = uVar8;
                return 0x3000;
              }
              param_2[0x12] = 0;
              pvVar5 = mmap((void *)0x0,(ulong)(local_9c * local_a0 * (local_88 >> 3)),2,1,*param_2,
                            0);
              *(void **)(param_2 + 2) = pvVar5;
              if (pvVar5 != (void *)0xffffffffffffffff) {
                return 0x3000;
              }
              piVar6 = __errno_location();
              switch(*piVar6) {
              case 0xb:
              case 0xc:
              case 0x13:
              case 0x16:
              case 0x17:
                uVar9 = 0x3003;
                break;
              default:
                uVar9 = 0x3003;
                uVar7 = FUN_0053f240(0xf);
                FUN_0053f680(2,"ERROR",uVar7,
                             "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 736",
                             "specific_new_surface","mmap() encountered an unexpected error: 0x%X",
                             *piVar6);
                thunk_FUN_005399a0();
              }
              goto LAB_0031f65c;
            }
            if ((uint)param_2[5] <= local_a0) {
              uVar8 = param_2[6];
LAB_0031f7a8:
              if (uVar8 <= local_9c) goto LAB_0031f7b0;
            }
          }
          goto LAB_0031f658;
        }
      }
      piVar6 = __errno_location();
      if ((*piVar6 != 0x16) && (*piVar6 != 0x19)) {
        uVar9 = FUN_0053f240(0xf);
        FUN_0053f680(2,"ERROR",uVar9,
                     "In file: ../egl/src/winsys/linux/mali_egl_winsys_fbdev.c  line: 195",
                     "do_ioctl","ioctl() encountered an unexpected error: 0x%X",*piVar6);
        thunk_FUN_005399a0();
      }
    }
  }
  else {
    __s = getenv("FRAMEBUFFER");
    if (__s == (char *)0x0) {
      param2 = (ushort *)0x0;
    }
    else {
      sVar3 = strlen(__s);
      param2 = (ushort *)0x0;
      if (7 < sVar3) {
        lVar4 = strtol(__s + 7,(char **)0x0,10);
        param2 = (ushort *)(long)(int)lVar4;
        if ((ushort *)0x1f < param2) {
          param2 = (ushort *)0x0;
          printf("error fb:%s  %d\n",__s,0);
        }
      }
      printf("%s fb:%lu\n",__s,(ulong)param2);
    }
    if ((*param_3 != 0) && (param_3[1] != 0)) {
      param_2[5] = (uint)*param_3;
      param_2[6] = (uint)param_3[1];
      goto LAB_0031f64c;
    }
  }
LAB_0031f658:
  uVar9 = 0x300b;
LAB_0031f65c:
  if (*(void **)(param_2 + 2) != (void *)0xffffffffffffffff) {
    munmap(*(void **)(param_2 + 2),(ulong)(uint)(param_2[8] * param_2[7] * param_2[4]));
    param_2[2] = -1;
    param_2[3] = -1;
  }
  return uVar9;
}

