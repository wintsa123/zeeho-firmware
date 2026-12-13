// 功能：功能未能确认；可见对 __create_ib_request、strlen 的调用。
// rea decompile_all
// name: nis_list
// address: 0x109d08
// body: available
// range: 0x109d08-0x10a39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_list(const_nis_name __name,uint __flags,__callback *__callback,void *__userdata)

{
  nstype nVar1;
  uint uVar2;
  bool bVar3;
  nis_error nVar4;
  int iVar5;
  int iVar6;
  nis_result *__result;
  ib_request *__req;
  size_t sVar7;
  nis_name *__namelist;
  nis_name pcVar8;
  nis_attr *pnVar9;
  nis_object *pnVar10;
  nis_result *pnVar11;
  char *__s;
  undefined8 *puVar12;
  int local_bc;
  nis_result *local_a0;
  int local_78;
  undefined1 auStack_70 [8];
  void *local_68;
  directory_obj *local_60;
  nis_name local_58;
  undefined8 uStack_50;
  long local_48 [9];
  
  __result = malloc(0x38);
  local_68 = (void *)0x0;
  local_58 = (char *)0x0;
  uStack_50 = 0;
  if (__result != (nis_result *)0x0) {
    if ((__name == (const_nis_name)0x0) ||
       (__req = (ib_request *)__create_ib_request(__name,__flags), __req == (ib_request *)0x0)) {
      nVar4 = NIS_BADNAME;
      goto LAB_00109ec8;
    }
    __s = __req->ibr_name;
    if (((__flags >> 6 & 1) == 0) || (sVar7 = strlen(__s), __s[sVar7 - 1] == '.')) {
      __namelist = &local_58;
      local_58 = __s;
    }
    else {
      __namelist = nis_getnames(__s);
      free(__req->ibr_name);
      __req->ibr_name = (nis_name)0x0;
      if (__namelist == (nis_name *)0x0) {
        nVar4 = NIS_BADNAME;
        nis_free_request(__req);
LAB_00109ec8:
        nis_freeresult((nis_result *)0x0);
        __result->cticks = 0;
        *(undefined8 *)&__result->field_0x4 = 0;
        *(undefined8 *)&(__result->objects).field_0x4 = 0;
        *(undefined8 *)((long)&(__result->objects).objects_val + 4) = 0;
        *(undefined8 *)&(__result->cookie).field_0x4 = 0;
        *(undefined8 *)((long)&(__result->cookie).n_bytes + 4) = 0;
        __result->dticks = 0;
        __result->aticks = 0;
        __result->status = nVar4;
        return __result;
      }
      pcVar8 = (nis_name)__strdup(*__namelist);
      __req->ibr_name = pcVar8;
      if (pcVar8 == (nis_name)0x0) {
        nis_freenames(__namelist);
        nVar4 = NIS_NOMEMORY;
        nis_free_request(__req);
        goto LAB_00109ec8;
      }
    }
    local_bc = 0;
    local_a0 = (nis_result *)0x0;
    local_78 = 0;
    do {
      *(undefined8 *)__result = 0;
      *(undefined8 *)&__result->objects = 0;
      (__result->objects).objects_val = (nis_object *)0x0;
      *(undefined8 *)&__result->cookie = 0;
      (__result->cookie).n_bytes = (char *)0x0;
      __result->zticks = 0;
      __result->dticks = 0;
      __result->aticks = 0;
      __result->cticks = 0;
      local_60 = (directory_obj *)0x0;
      nVar4 = FUN_00108cd8(__req->ibr_name,(__req->ibr_srch).ibr_srch_val != (nis_attr *)0x0,
                           &local_60,local_48,__flags & 0xffffffdf);
      if (nVar4 != NIS_SUCCESS) {
        __result->status = nVar4;
        free(local_68);
LAB_00109e2c:
        if (__namelist != &local_58) {
          nis_freenames(__namelist);
        }
        nis_free_request(__req);
        nis_freeresult(local_a0);
        return __result;
      }
      while (iVar5 = __nisbind_connect(local_48), iVar5 != 0) {
        iVar5 = __nisbind_next(local_48);
        if (iVar5 != 0) {
          __result->status = NIS_NAMEUNREACHABLE;
          __nisbind_destroy(local_48);
          nis_free_directory(local_60);
          free(local_68);
          goto LAB_00109e2c;
        }
      }
      puVar12 = (undefined8 *)0x0;
      if (__callback != (__callback *)0x0) {
        puVar12 = (undefined8 *)FUN_0010e568(__callback,__userdata,__flags);
        (__req->ibr_cbhost).ibr_cbhost_len = 1;
        (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)*puVar12;
      }
      bVar3 = false;
      iVar5 = 0;
LAB_00109f58:
      iVar6 = (*(code *)**(undefined8 **)(local_48[0] + 8))
                        (local_48[0],5,_xdr_ib_request,__req,_xdr_nis_result,__result,10,0);
      if (iVar6 == 0) {
        nVar4 = __result->status;
        if (nVar4 == NIS_NOT_ME) {
LAB_0010a0a4:
          if (bVar3) goto joined_r0x0010a194;
          iVar6 = __nisbind_next(local_48);
          if (iVar6 != 0) goto joined_r0x0010a194;
          do {
            iVar6 = __nisbind_connect(local_48);
            if (iVar6 == 0) goto LAB_00109f58;
            iVar6 = __nisbind_next(local_48);
          } while (iVar6 == 0);
          iVar5 = iVar5 + 1;
        }
        else if (nVar4 < NIS_NOMEMORY) {
          if (NIS_S_SUCCESS < nVar4) {
            if (nVar4 != NIS_SYSTEMERROR) goto LAB_0010a010;
            goto LAB_0010a0a4;
          }
LAB_0010a050:
          if (((((__result->objects).objects_val)->zo_data).zo_type != LINK_OBJ) ||
             ((__flags & 1) == 0)) {
            if ((__flags & 2) == 0 || nVar4 != NIS_PARTIAL) {
              if ((__flags & 10) == 10) {
                if (local_a0 == (nis_result *)0x0) {
                  pnVar11 = malloc(0x38);
                  local_a0 = pnVar11;
                  if (pnVar11 != (nis_result *)0x0) {
                    pnVar11->status = nVar4;
                    local_a0 = __result;
                    goto LAB_0010a22c;
                  }
                }
                else {
                  pnVar10 = realloc((local_a0->objects).objects_val,
                                    (ulong)((local_a0->objects).objects_len +
                                           (__result->objects).objects_len) * 0x70);
                  if (pnVar10 != (nis_object *)0x0) {
                    uVar2 = (__result->objects).objects_len;
                    (local_a0->objects).objects_val = pnVar10;
                    memcpy(pnVar10 + (local_a0->objects).objects_len,(__result->objects).objects_val
                           ,(ulong)uVar2 * 0x70);
                    pnVar10 = (__result->objects).objects_val;
                    (local_a0->objects).objects_len =
                         (local_a0->objects).objects_len + (__result->objects).objects_len;
                    (__result->objects).objects_len = 0;
                    free(pnVar10);
                    (__result->objects).objects_val = (nis_object *)0x0;
                    local_a0->status = __result->status;
                    xdr_free(_xdr_nis_result,(char *)__result);
                    pnVar11 = __result;
LAB_0010a22c:
                    iVar6 = __follow_path(&local_68,auStack_70,__req,local_48);
                    __result = pnVar11;
                    if (iVar6 != 0) {
                      *(undefined8 *)pnVar11 = 0;
                      *(undefined8 *)&pnVar11->objects = 0;
                      (pnVar11->objects).objects_val = (nis_object *)0x0;
                      *(undefined8 *)&pnVar11->cookie = 0;
                      (pnVar11->cookie).n_bytes = (char *)0x0;
                      pnVar11->zticks = 0;
                      pnVar11->dticks = 0;
                      pnVar11->aticks = 0;
                      pnVar11->cticks = 0;
                      if (iVar6 == 0xd) {
                        local_a0->status = NIS_NOMEMORY;
                      }
                      goto joined_r0x0010a194;
                    }
                    goto joined_r0x0010a194;
                  }
                }
LAB_0010a308:
                __result->status = NIS_NOMEMORY;
                __nisbind_destroy(local_48);
                nis_free_directory(local_60);
                free(local_68);
                if (puVar12 != (undefined8 *)0x0) {
                  FUN_0010e8c8(puVar12);
                  (__req->ibr_cbhost).ibr_cbhost_len = 0;
                  (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)0x0;
                }
                goto LAB_00109e2c;
              }
            }
            else {
              iVar6 = __follow_path(&local_68,auStack_70,__req,local_48);
              if (iVar6 == 0) goto LAB_0010a080;
              if (iVar6 == 0xd) {
                __result->status = NIS_NOMEMORY;
              }
            }
joined_r0x0010a194:
            iVar5 = iVar5 + 1;
            goto joined_r0x0010a194;
          }
          free(__req->ibr_name);
          __req->ibr_name = (nis_name)0x0;
          if (0x10 < local_bc) goto LAB_0010a188;
          local_bc = local_bc + 1;
          pcVar8 = (nis_name)
                   __strdup((((__result->objects).objects_val)->zo_data).objdata_u.di_data.
                            do_servers.do_servers_val);
          __req->ibr_name = pcVar8;
          if (pcVar8 == (nis_name)0x0) goto LAB_0010a308;
          pnVar10 = (__result->objects).objects_val;
          nVar1 = (pnVar10->zo_data).objdata_u.di_data.do_type;
          if ((nVar1 != UNKNOWN) && ((__req->ibr_srch).ibr_srch_len == 0)) {
            pnVar9 = (nis_attr *)(pnVar10->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
            (__req->ibr_srch).ibr_srch_len = nVar1;
            (__req->ibr_srch).ibr_srch_val = pnVar9;
          }
LAB_0010a080:
          bVar3 = true;
          xdr_free(_xdr_nis_result,(char *)__result);
          *(undefined8 *)__result = 0;
          *(undefined8 *)&__result->objects = 0;
          (__result->objects).objects_val = (nis_object *)0x0;
          *(undefined8 *)&__result->cookie = 0;
          (__result->cookie).n_bytes = (char *)0x0;
          __result->zticks = 0;
          __result->dticks = 0;
          __result->aticks = 0;
          __result->cticks = 0;
        }
        else {
          if (nVar4 == NIS_NOSUCHNAME) goto LAB_0010a0a4;
          if (nVar4 == NIS_PARTIAL) goto LAB_0010a050;
          if (nVar4 == NIS_CBRESULTS) {
            if (puVar12 == (undefined8 *)0x0) goto LAB_00109fe0;
            FUN_0010e360(local_48,&__result->cookie,puVar12);
            __result->status = *(nis_error *)(puVar12 + 3);
            if ((__flags >> 3 & 1) != 0) {
              iVar6 = __follow_path(&local_68,auStack_70,__req,local_48);
              if (iVar6 == 0) goto LAB_00109fd0;
              if (iVar6 == 0xd) {
                __result->status = NIS_NOMEMORY;
              }
            }
            iVar5 = iVar5 + 1;
            goto LAB_00109fd0;
          }
LAB_0010a010:
          if (bVar3) goto joined_r0x0010a194;
          free(__req->ibr_name);
          __req->ibr_name = (nis_name)0x0;
          if (local_bc != 0) {
LAB_0010a188:
            __result->status = NIS_LINKNAMEERROR;
            goto joined_r0x0010a194;
          }
          local_78 = local_78 + 1;
          if (__namelist[local_78] == (nis_name)0x0) goto joined_r0x0010a194;
          pcVar8 = (nis_name)__strdup();
          __req->ibr_name = pcVar8;
          if (pcVar8 == (nis_name)0x0) goto LAB_0010a308;
          bVar3 = true;
        }
        goto LAB_00109f58;
      }
      __result->status = NIS_RPCERROR;
joined_r0x0010a194:
      if (puVar12 != (undefined8 *)0x0) {
LAB_00109fd0:
        FUN_0010e8c8(puVar12);
        (__req->ibr_cbhost).ibr_cbhost_len = 0;
        (__req->ibr_cbhost).ibr_cbhost_val = (nis_server *)0x0;
      }
LAB_00109fe0:
      __nisbind_destroy(local_48);
      nis_free_directory(local_60);
    } while (iVar5 == 0);
    free(local_68);
    if (__namelist != &local_58) {
      nis_freenames(__namelist);
    }
    nis_free_request(__req);
    if (local_a0 != (nis_result *)0x0) {
      nis_freeresult(__result);
      __result = local_a0;
    }
  }
  return __result;
}

