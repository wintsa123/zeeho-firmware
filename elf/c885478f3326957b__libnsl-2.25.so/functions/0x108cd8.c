// 功能：功能未能确认；可见对 gettimeofday、__xstat64 的调用。
// rea decompile_all
// name: FUN_00108cd8
// address: 0x108cd8
// body: available
// range: 0x108cd8-0x109437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x121f80 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001093cc) */

xdr_op FUN_00108cd8(char *param_1,int param_2,long *param_3,long param_4,uint param_5)

{
  uint uVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  name_pos nVar5;
  xdr_op xVar6;
  int iVar7;
  void *__ptr;
  void *pvVar8;
  directory_obj *__dirobj;
  fd_result *pfVar9;
  directory_obj *__dirobj_00;
  u_long uVar10;
  size_t sVar11;
  int *piVar12;
  char *pcVar13;
  long lVar14;
  nis_server *pnVar15;
  long *plVar16;
  undefined4 uVar17;
  long lVar18;
  int iVar19;
  void *pvVar20;
  uint local_d0;
  directory_obj *local_c8;
  timeval local_c0;
  XDR local_b0;
  XDR XStack_80;
  long local_28;
  
  if (param_1 == (char *)0x0) {
    return 0x11;
  }
  if (*param_3 != 0) {
    return 0;
  }
  local_d0 = param_5 & 0x10;
  gettimeofday(&local_c0,(__timezone_ptr_t)0x0);
  if ((param_5 >> 4 & 1) == 0) {
    puVar2 = PTR_00121f80;
    lVar14 = tpidr_el0;
    uVar17 = *(undefined4 *)(puVar2 + lVar14);
    iVar4 = __xstat64(0,"/var/nis/NIS_COLD_START",(stat64 *)&XStack_80);
    if (iVar4 < 0) {
      local_28 = DAT_001244d0 + 1;
    }
    *(undefined4 *)(puVar2 + lVar14) = uVar17;
    __pthread_mutex_lock(&DAT_001244d8);
    lVar14 = 0;
    lVar18 = local_28;
    do {
      piVar12 = (int *)(&DAT_00124450)[lVar14];
      pvVar20 = (void *)0x0;
      if (piVar12 != (int *)0x0) {
        if ((DAT_001244d0 == lVar18) && (local_c0.tv_sec <= *(long *)(piVar12 + 6))) {
          if (param_2 == *piVar12) {
            iVar7 = (int)lVar14;
            iVar4 = strcmp((char *)(piVar12 + 8),param_1);
            if (iVar4 == 0) {
              __ptr = calloc(1,0x38);
              if (__ptr == (void *)0x0) {
                iVar19 = -1;
                pvVar20 = (void *)0x0;
                iVar4 = -1;
              }
              else {
                pvVar8 = rawmemchr(piVar12 + 8,0);
                xdrmem_create(&local_b0,(caddr_t)((long)pvVar8 + 8U & 0xfffffffffffffff8),piVar12[2]
                              ,XDR_DECODE);
                iVar4 = FUN_0010ac40(&local_b0,__ptr);
                if (iVar4 == 0) {
                  if ((local_b0.x_ops)->x_destroy != (_func_6239 *)0x0) {
                    (*(local_b0.x_ops)->x_destroy)(&local_b0);
                  }
                  free(__ptr);
                  iVar19 = -1;
                  iVar4 = -1;
                  free((void *)(&DAT_00124450)[iVar7]);
                  (&DAT_00124450)[iVar7] = 0;
                  lVar18 = local_28;
                }
                else {
                  if ((local_b0.x_ops)->x_destroy != (_func_6239 *)0x0) {
                    (*(local_b0.x_ops)->x_destroy)(&local_b0);
                  }
                  iVar4 = *(int *)((&DAT_00124450)[iVar7] + 0xc);
                  iVar19 = *(int *)((&DAT_00124450)[iVar7] + 0x10);
                  lVar18 = local_28;
                  pvVar20 = __ptr;
                }
              }
              goto LAB_00108f38;
            }
          }
        }
        else {
          free(piVar12);
          (&DAT_00124450)[lVar14] = 0;
          lVar18 = local_28;
        }
      }
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0x10);
    iVar19 = -1;
    iVar4 = -1;
LAB_00108f38:
    DAT_001244d0 = lVar18;
    __pthread_mutex_unlock(&DAT_001244d8);
    *param_3 = (long)pvVar20;
  }
  else {
    pvVar20 = (void *)*param_3;
    iVar19 = -1;
    iVar4 = -1;
  }
  if (pvVar20 != (void *)0x0) {
    uVar17 = *(undefined4 *)((long)pvVar20 + 0x10);
    if ((param_5 >> 5 & 1) != 0) {
      if (iVar4 != 0) {
        iVar19 = -1;
        iVar4 = -1;
      }
      uVar17 = 1;
    }
    iVar4 = __nisbind_create(param_4,*(undefined8 *)((long)pvVar20 + 0x18),uVar17,iVar4,iVar19,
                             param_5);
    if (iVar4 == 0) {
      return 0;
    }
    nis_free_directory((directory_obj *)*param_3);
    *param_3 = 0;
    return iVar4;
  }
  puVar2 = PTR_00121f80;
  lVar14 = tpidr_el0;
  uVar17 = *(undefined4 *)(puVar2 + lVar14);
  __dirobj = readColdStartFile();
  *param_3 = (long)__dirobj;
  *(undefined4 *)(puVar2 + lVar14) = uVar17;
  if (__dirobj == (directory_obj *)0x0) {
    return 0x29;
  }
  pcVar13 = param_1;
  if (param_2 != 0) {
    pcVar13 = (char *)FUN_0010cf18(param_1);
    __dirobj = (directory_obj *)*param_3;
  }
  nVar5 = nis_dir_cmp(pcVar13,__dirobj->do_name);
  __dirobj_00 = __dirobj;
  if (nVar5 != SAME_NAME) {
    pfVar9 = __nis_finddirectory(__dirobj,pcVar13);
    if (pfVar9 != (fd_result *)0x0) {
      if (pfVar9->status == NIS_SUCCESS) {
        __dirobj_00 = calloc(1,0x38);
        if (__dirobj_00 != (directory_obj *)0x0) {
          xdrmem_create(&XStack_80,(pfVar9->dir_data).dir_data_val,(pfVar9->dir_data).dir_data_len,
                        XDR_DECODE);
          FUN_0010ac40(&XStack_80,__dirobj_00);
          if ((XStack_80.x_ops)->x_destroy != (_func_6239 *)0x0) {
            (*(XStack_80.x_ops)->x_destroy)(&XStack_80);
          }
          iVar7 = strcmp(__dirobj->do_name,__dirobj_00->do_name);
          if (iVar7 == 0) {
            __free_fdresult(pfVar9);
            nis_free_directory(__dirobj);
            goto LAB_00108ffc;
          }
          nis_free_directory(__dirobj_00);
        }
        __free_fdresult(pfVar9);
      }
      else {
        __free_fdresult(pfVar9);
      }
    }
    __dirobj_00 = (directory_obj *)FUN_00107fd0(pcVar13,*param_3,&local_b0);
    if (__dirobj_00 == (directory_obj *)0x0) {
      if (local_b0.x_op == XDR_ENCODE) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x1090f4);
        (*pcVar3)();
      }
      goto LAB_00109044;
    }
  }
LAB_00108ffc:
  pnVar15 = (__dirobj_00->do_servers).do_servers_val;
  if ((param_5 >> 5 & 1) == 0) {
    xVar6 = __nisbind_create(param_4,pnVar15,(__dirobj_00->do_servers).do_servers_len,0xffffffff,
                             0xffffffff,param_5);
    if (xVar6 != XDR_ENCODE) goto LAB_0010908c;
LAB_00109084:
    iVar4 = *(int *)(param_4 + 0x14);
    iVar19 = *(int *)(param_4 + 0x18);
  }
  else {
    xVar6 = __nisbind_create(param_4,pnVar15,1,0xffffffff,0xffffffff,param_5);
    if (xVar6 != XDR_ENCODE) {
LAB_0010908c:
      local_c8 = (directory_obj *)0x0;
      nis_free_directory(__dirobj_00);
      __dirobj_00 = local_c8;
      local_b0.x_op = xVar6;
      goto LAB_00109044;
    }
    if ((__dirobj_00->do_servers).do_servers_len == 1) goto LAB_00109084;
  }
  if (local_d0 == 0) {
    uVar10 = xdr_sizeof(FUN_0010ac40,__dirobj_00);
    sVar11 = strlen(param_1);
    piVar12 = calloc(1,sVar11 + 0x28 + (uVar10 & 0xffffffff));
    if (piVar12 != (int *)0x0) {
      uVar1 = __dirobj_00->do_ttl;
      piVar12[2] = (u_int)uVar10;
      piVar12[3] = iVar4;
      piVar12[4] = iVar19;
      *piVar12 = param_2;
      piVar12[1] = 1;
      *(ulong *)(piVar12 + 6) = local_c0.tv_sec + (ulong)uVar1;
      pcVar13 = __stpcpy((char *)(piVar12 + 8),param_1);
      xdrmem_create(&XStack_80,(caddr_t)((ulong)(pcVar13 + 8) & 0xfffffffffffffff8),(u_int)uVar10,
                    XDR_ENCODE);
      iVar4 = FUN_0010ac40(&XStack_80,__dirobj_00);
      if (iVar4 != 0) {
        if ((XStack_80.x_ops)->x_destroy != (_func_6239 *)0x0) {
          (*(XStack_80.x_ops)->x_destroy)(&XStack_80);
        }
        __pthread_mutex_lock(&DAT_001244d8);
        plVar16 = &DAT_00124450;
        if (DAT_00124450 != 0) {
          lVar14 = 1;
          do {
            lVar18 = (&DAT_00124450)[lVar14];
            if (lVar18 == 0) {
              plVar16 = &DAT_00124450 + (int)lVar14;
              break;
            }
            iVar4 = *(int *)(*plVar16 + 4);
            if (*(int *)(lVar18 + 4) < iVar4) {
              plVar16 = &DAT_00124450 + lVar14;
            }
            else if ((iVar4 == *(int *)(lVar18 + 4)) &&
                    (*(long *)(lVar18 + 0x18) < *(long *)(*plVar16 + 0x18))) {
              plVar16 = &DAT_00124450 + lVar14;
            }
            lVar14 = lVar14 + 1;
          } while (lVar14 != 0x10);
        }
        pvVar20 = (void *)*plVar16;
        *plVar16 = (long)piVar12;
        __pthread_mutex_unlock(&DAT_001244d8);
        free(pvVar20);
        local_b0.x_op = XDR_ENCODE;
        goto LAB_00109044;
      }
      if ((XStack_80.x_ops)->x_destroy != (_func_6239 *)0x0) {
        (*(XStack_80.x_ops)->x_destroy)(&XStack_80);
      }
      free(piVar12);
    }
    local_b0.x_op = XDR_ENCODE;
  }
  else {
    local_b0.x_op = XDR_ENCODE;
  }
LAB_00109044:
  *param_3 = (long)__dirobj_00;
  return local_b0.x_op;
}

