// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: nis_lookup
// address: 0x109590
// body: available
// range: 0x109590-0x109943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_result * nis_lookup(const_nis_name name,uint flags)

{
  long lVar1;
  bool bVar2;
  undefined1 *puVar3;
  nis_error nVar4;
  int iVar5;
  nis_result *__objp;
  nis_object *pnVar6;
  size_t sVar7;
  char *pcVar8;
  int iVar9;
  undefined1 auStack_1a0 [128];
  nis_name *local_b8;
  nis_name *local_a8;
  nis_name *local_98;
  directory_obj *local_78;
  nis_name local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  long local_48 [9];
  
  puVar3 = auStack_1a0 + 0x80;
  __objp = calloc(1,0x38);
  local_70 = (const_nis_name)0x0;
  uStack_68 = 0;
  if (__objp == (nis_result *)0x0) {
    return (nis_result *)0x0;
  }
  if (((flags >> 6 & 1) == 0) || (sVar7 = strlen(name), name[sVar7 - 1] == '.')) {
    local_98 = &local_70;
    local_70 = name;
  }
  else {
    local_98 = nis_getnames(name);
    if (local_98 == (nis_name *)0x0) {
      __objp->status = NIS_NAMEUNREACHABLE;
      return __objp;
    }
    name = *local_98;
  }
  local_a8 = &local_70;
  bVar2 = false;
  local_60 = name;
  local_b8 = local_98;
LAB_00109618:
  local_b8 = local_b8 + 1;
  local_78 = (directory_obj *)0x0;
  local_58 = 0;
  local_50 = 0;
  nVar4 = __prepare_niscall(local_60,&local_78,local_48,flags);
  if (nVar4 == NIS_SUCCESS) {
    iVar9 = 0;
LAB_00109658:
    while( true ) {
      while (iVar5 = (*(code *)**(undefined8 **)(local_48[0] + 8))
                               (local_48[0],1,FUN_0010afd0,&local_60,_xdr_nis_result,__objp,10,0),
            iVar5 != 0) {
        if ((flags >> 2 & 1) == 0) {
          __nisbind_destroy(local_48);
          nis_free_directory(local_78);
          __objp->status = NIS_RPCERROR;
          goto LAB_001097f8;
        }
        bVar2 = false;
      }
      nVar4 = __objp->status;
      if (nVar4 != NIS_SUCCESS) break;
      pnVar6 = (__objp->objects).objects_val;
      if (((pnVar6->zo_data).zo_type != LINK_OBJ) || ((flags & 1) == 0)) goto LAB_00109874;
      if (0x10 < iVar9) {
        __objp->status = NIS_LINKNAMEERROR;
        __nisbind_destroy(local_48);
        nis_free_directory(local_78);
        nVar4 = __objp->status;
        if (nVar4 < NIS_TOOMANYATTRS) {
          if ((NIS_TYPEMISMATCH < nVar4) || (nVar4 < NIS_NOTFOUND)) goto LAB_001097f8;
        }
        else if (nVar4 == NIS_UNAVAIL) goto LAB_001097f8;
        goto LAB_00109924;
      }
      pcVar8 = (pnVar6->zo_data).objdata_u.li_data.li_name;
      iVar9 = iVar9 + 1;
      bVar2 = true;
      sVar7 = strlen(pcVar8);
      lVar1 = -(sVar7 + 0x1f & 0xfffffffffffffff0);
      local_60 = memcpy(puVar3 + lVar1,pcVar8,sVar7 + 1);
      xdr_free(_xdr_nis_result,(char *)__objp);
      *(undefined8 *)__objp = 0;
      *(undefined8 *)&__objp->objects = 0;
      (__objp->objects).objects_val = (nis_object *)0x0;
      *(undefined8 *)&__objp->cookie = 0;
      (__objp->cookie).n_bytes = (char *)0x0;
      __objp->zticks = 0;
      __objp->dticks = 0;
      __objp->aticks = 0;
      __objp->cticks = 0;
      puVar3 = puVar3 + lVar1;
    }
    if ((nVar4 & ~NIS_CACHEEXPIRED) != NIS_SYSTEMERROR && nVar4 != NIS_NOSUCHNAME)
    goto LAB_00109874;
    if (bVar2) {
      __nisbind_destroy(local_48);
      nis_free_directory(local_78);
      local_78 = (directory_obj *)0x0;
      iVar5 = FUN_00108cd8(local_60,1,&local_78,local_48,flags & 0xffffffdf);
      if (iVar5 != 0) goto LAB_001097f8;
    }
    else {
      iVar5 = __nisbind_next();
      if (iVar5 != 0) {
        pcVar8 = (char *)FUN_0010cf18(local_60);
        sVar7 = strlen(pcVar8);
        lVar1 = -(sVar7 + 0x1f & 0xfffffffffffffff0);
        local_60 = memcpy(puVar3 + lVar1,pcVar8,sVar7 + 1);
        if ((*local_60 == '.') && (local_60[1] == '\0')) {
          __objp->status = NIS_NAMEUNREACHABLE;
          goto LAB_001097f8;
        }
        __nisbind_destroy(local_48);
        nis_free_directory(local_78);
        local_78 = (directory_obj *)0x0;
        nVar4 = __prepare_niscall(local_60,&local_78,local_48,flags);
        puVar3 = puVar3 + lVar1;
        if (nVar4 != NIS_SUCCESS) goto LAB_001097a0;
        goto LAB_00109658;
      }
    }
    while (iVar5 = __nisbind_connect(local_48), iVar5 != 0) {
      iVar5 = __nisbind_next(local_48);
      if (iVar5 != 0) {
        nis_free_directory(local_78);
        goto LAB_001097f8;
      }
    }
    goto LAB_00109658;
  }
LAB_001097a0:
  __objp->status = nVar4;
  goto LAB_001097f8;
LAB_00109874:
  __nisbind_destroy(local_48);
  nis_free_directory(local_78);
  nVar4 = __objp->status;
  if (nVar4 < NIS_TOOMANYATTRS) {
    if ((NIS_TYPEMISMATCH < nVar4) || (nVar4 < NIS_NOTFOUND)) goto LAB_001097f8;
  }
  else if (nVar4 == NIS_UNAVAIL) goto LAB_001097f8;
  if (iVar9 != 0) {
LAB_00109924:
    free(local_60);
    __objp->status = NIS_LINKNAMEERROR;
LAB_001097f8:
    if (local_98 != local_a8) {
      nis_freenames(local_98);
    }
    return __objp;
  }
  if (*local_b8 == (char *)0x0) goto LAB_001097f8;
  local_60 = *local_b8;
  goto LAB_00109618;
}

