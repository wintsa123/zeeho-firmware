// 功能：功能未能确认；可见对 sem_init、eglp_check_attribute_present 的调用。
// rea decompile_all
// name: FUN_00313860
// address: 0x313860
// body: available
// range: 0x313860-0x313ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00313860(long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5)

{
  pthread_mutex_t *__mutex;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *__s;
  long *plVar10;
  sem_t *__sem;
  long local_28;
  undefined8 local_18;
  undefined8 local_10;
  long *local_8;
  
  lVar7 = FUN_00316b80();
  if (lVar7 == 0) {
    return (long *)0x0;
  }
  iVar5 = FUN_0030e300(param_1);
  *(int *)(lVar7 + 0x18) = iVar5;
  bVar1 = false;
  if (iVar5 == 0x3000) {
    iVar5 = FUN_0030ba00(param_1,param_2);
    *(int *)(lVar7 + 0x18) = iVar5;
    if (iVar5 == 0x3000) {
      if ((param_5 & *(uint *)(param_2 + 0x70)) == 0) {
        bVar3 = true;
        bVar1 = true;
        *(undefined4 *)(lVar7 + 0x18) = 0x3009;
        __s = (long *)0x0;
        goto LAB_00313900;
      }
      lVar9 = *(long *)(param_1 + 0xa0) + 0x804e8;
      __s = (long *)FUN_003a45c0(lVar9,0x1b8);
      if (__s == (long *)0x0) {
LAB_00313b10:
        bVar3 = true;
        bVar1 = true;
        *(undefined4 *)(lVar7 + 0x18) = 0x3003;
        goto LAB_00313900;
      }
      __sem = (sem_t *)(__s + 0x20);
      memset(__s,0,0x1b8);
      *(undefined4 *)(__s + 0x34) = 0x3000;
      __s[7] = param_1;
      *(undefined4 *)((long)__s + 0x84) = 0x309a;
      *(undefined1 *)((long)__s + 0x1a4) = 0;
      *(undefined1 *)((long)__s + 0x1a5) = 0;
      *__s = param_2;
      *(uint *)(__s + 8) = param_5;
      __s[0xd] = 0;
      __s[0x2e] = 0;
      *(undefined1 *)((long)__s + 0x14c) = 0;
      __s[0xb] = 0;
      __s[0xc] = 0;
      *(undefined4 *)(__s + 10) = 0;
      *(undefined1 *)((long)__s + 0x1ae) = 0;
      *(undefined1 *)((long)__s + 0x1af) = 0;
      *(undefined4 *)(__s + 0x36) = 0;
      iVar5 = sem_init(__sem,0,0);
      if (iVar5 != 0) goto LAB_00313b10;
      lVar8 = FUN_003a45c0(lVar9,0x540);
      __s[0x2e] = lVar8;
      bVar1 = false;
      if (lVar8 == 0) {
LAB_00313b24:
        bVar3 = true;
        *(undefined4 *)(lVar7 + 0x18) = 0x3003;
        goto LAB_00313900;
      }
      iVar5 = FUN_00346540(lVar8,*(undefined8 *)(param_1 + 0xa0));
      if (iVar5 != 0) {
        bVar3 = true;
        FUN_003a4640(__s[0x2e]);
        __s[0x2e] = 0;
        *(undefined4 *)(lVar7 + 0x18) = 0x3003;
        goto LAB_00313900;
      }
      FUN_00348da0(__s[0x2e],2);
      iVar5 = sem_init((sem_t *)(__s + 0x2a),0,2);
      if (iVar5 != 0) goto LAB_00313b24;
      iVar5 = FUN_003b01c0(*(undefined8 *)(param_1 + 0xa0),__s + 0x29,__s);
      if (iVar5 == 0) {
        *(undefined1 *)((long)__s + 0x14c) = 1;
      }
      bVar3 = false;
      if (param_5 != 2) {
        if (param_5 == 4) {
          local_28 = FUN_00318380(lVar9);
          goto LAB_00313ba4;
        }
        if (param_5 == 1) {
          local_28 = FUN_00311ba0(lVar9);
          goto LAB_00313ba4;
        }
LAB_00313b8c:
        *(undefined4 *)(lVar7 + 0x18) = 0x3003;
        goto LAB_00313900;
      }
      local_28 = FUN_003125c0(lVar9);
LAB_00313ba4:
      if (local_28 == 0) goto LAB_00313b8c;
      *(undefined4 *)(__s + 0x25) = 1;
      __s[0x24] = (long)&LAB_00313540;
      iVar5 = FUN_00310940(param_4,local_28);
      *(int *)(lVar7 + 0x18) = iVar5;
      if (iVar5 == 0x3000) {
        if (param_5 == 2) {
          uVar6 = FUN_00312280(param_1,param_2,local_28,param_3);
          *(undefined4 *)(lVar7 + 0x18) = uVar6;
        }
        else {
          uVar6 = FUN_003106e0(param_2,local_28);
          *(undefined4 *)(lVar7 + 0x18) = uVar6;
        }
        if (*(int *)(lVar7 + 0x18) != 0x3000) goto LAB_00313bd8;
        iVar5 = eglp_check_attribute_present(local_28,0x3286);
        if (iVar5 == 0) {
          *(undefined4 *)(__s + 0x2f) = 0;
        }
        else {
          uVar6 = eglp_get_attribute_value(local_28,0x3286);
          *(undefined4 *)(__s + 0x2f) = uVar6;
        }
        iVar5 = eglp_check_attribute_present(local_28,0x309d);
        if (iVar5 == 0) {
          *(undefined1 *)((long)__s + 0x1ad) = 0;
        }
        else {
          iVar5 = eglp_get_attribute_value(local_28,0x309d);
          *(bool *)((long)__s + 0x1ad) = iVar5 == 0x3089;
        }
        local_10 = 0;
        local_18 = 1;
        if ((*(int *)(param_2 + 0x6c) == 1) &&
           (((iVar5 = *(int *)(param_2 + 0x18), iVar5 == 8 || (iVar5 == 0x10)) || (iVar5 == 4)))) {
          local_18 = (ulong)CONCAT14(1,iVar5);
        }
        if (param_5 == 2) {
          local_10 = 3;
        }
        else if (param_5 == 4) {
          local_10 = 1;
        }
        else if (param_5 == 1) {
          local_10 = 2;
        }
        local_8 = __s;
        lVar9 = FUN_002e6c40(*(undefined8 *)(param_1 + 0xa0),&local_18);
        __s[0xd] = lVar9;
        if (lVar9 == 0) {
          bVar2 = false;
          *(undefined4 *)(lVar7 + 0x18) = 0x3003;
        }
        else {
          __mutex = (pthread_mutex_t *)(param_1 + 0x128);
          pthread_mutex_lock(__mutex);
          if (*(int *)(param_1 + 0x10) == 1) {
            if (param_5 == 2) {
              iVar5 = FUN_003123a0(param_1,__s,param_2,param_3,local_28);
              *(int *)(lVar7 + 0x18) = iVar5;
              if (iVar5 == 0x3000) {
                *(undefined1 *)((long)__s + 0x1a6) = 0;
LAB_00313e64:
                cVar4 = FUN_00312500(__s);
LAB_00313e14:
                if (cVar4 == '\0') {
LAB_00313db8:
                  *(undefined4 *)(lVar7 + 0x18) = 0x3003;
                  bVar2 = true;
                  pthread_mutex_unlock(__mutex);
                }
                else {
LAB_00313e18:
                  if (*(int *)(param_1 + 0x10) == 0) {
                    bVar2 = true;
                    pthread_mutex_unlock(__mutex);
                    *(undefined4 *)(lVar7 + 0x18) = 0x3001;
                  }
                  else {
                    bVar2 = true;
                    FUN_0053b280(param_1 + 0x60,__s + 0x27);
                    pthread_mutex_unlock(__mutex);
                  }
                }
                goto LAB_00313bdc;
              }
            }
            else if (param_5 == 4) {
              iVar5 = FUN_00318400(param_1,__s,param_2,param_3,local_28);
              *(int *)(lVar7 + 0x18) = iVar5;
              if (iVar5 == 0x3000) {
                *(undefined1 *)((long)__s + 0x1a6) = 0;
                goto LAB_00313e18;
              }
            }
            else if (param_5 == 1) {
              iVar5 = FUN_00311680(param_1,__s,param_2,param_4,local_28);
              *(int *)(lVar7 + 0x18) = iVar5;
              if (iVar5 == 0x3000) {
                *(undefined1 *)((long)__s + 0x1a6) = 0;
LAB_00313e08:
                cVar4 = FUN_00311ae0(__s);
                goto LAB_00313e14;
              }
            }
            else if (*(int *)(lVar7 + 0x18) == 0x3000) {
              *(undefined1 *)((long)__s + 0x1a6) = 0;
              if (param_5 == 2) goto LAB_00313e64;
              if (param_5 == 4) goto LAB_00313e18;
              if (param_5 == 1) goto LAB_00313e08;
              goto LAB_00313db8;
            }
            bVar2 = false;
            pthread_mutex_unlock(__mutex);
          }
          else {
            bVar2 = false;
            pthread_mutex_unlock(__mutex);
            *(undefined4 *)(lVar7 + 0x18) = 0x3001;
          }
        }
      }
      else {
LAB_00313bd8:
        bVar2 = false;
      }
LAB_00313bdc:
      FUN_003a4640(local_28);
      if (*(int *)(lVar7 + 0x18) == 0x3000) goto LAB_0031399c;
LAB_0031391c:
      sem_destroy(__sem);
      plVar10 = __s;
    }
    else {
      bVar3 = true;
      __s = (long *)0x0;
      bVar1 = true;
LAB_00313900:
      if (*(int *)(lVar7 + 0x18) == 0x3000) goto LAB_0031399c;
      if (__s == (long *)0x0) {
        bVar1 = true;
        goto LAB_003138b0;
      }
      bVar2 = false;
      plVar10 = __s;
      if (!bVar1) {
        __sem = (sem_t *)(__s + 0x20);
        goto LAB_0031391c;
      }
    }
    if (!bVar3) {
      sem_destroy((sem_t *)(plVar10 + 0x2a));
    }
    if (plVar10[0xd] != 0) {
      FUN_002e6da0(*(undefined8 *)(param_1 + 0xa0));
    }
    if ((int)plVar10[10] == 1) {
      if (plVar10[0xb] != 0) {
        egl_color_buffer_release();
      }
    }
    else if (((int)plVar10[10] == 2) && (plVar10[0xc] != 0)) {
      egl_color_buffer_release();
    }
    if (bVar2) {
      if (param_5 == 2) {
        FUN_00312680(plVar10);
      }
      else if (param_5 == 4) {
        FUN_00318620(plVar10);
      }
    }
    if (*(char *)((long)plVar10 + 0x14c) != '\0') {
      FUN_003b0260(plVar10 + 0x29);
    }
    if (plVar10[0x2e] != 0) {
      FUN_00348280();
      FUN_003a4640(plVar10[0x2e]);
    }
    __s = (long *)0x0;
    FUN_003a4640(plVar10);
  }
  else {
LAB_003138b0:
    __s = (long *)0x0;
    if (!bVar1) {
      return (long *)0x0;
    }
  }
LAB_0031399c:
  FUN_0030e3c0(param_1);
  return __s;
}

