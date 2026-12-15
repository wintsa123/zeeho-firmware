// 功能：实现 nis_creategroup：处理相关业务逻辑；调用 strlen、nis_leaf_of_r、__stpcpy、builtin_strncpy、nis_domain_of_r，使用字符串 "zotypes"，根据条件分支处理，返回处理结果。
// 名称：nis_creategroup
// 地址：0x1850c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

nis_error nis_creategroup(const_nis_name __group,uint __flags)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_object *obj;
  uint32_t uVar5;
  nis_result *__result;
  uint uVar6;
  nis_error nVar7;
  char acStack_28 [4];

  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  uVar6 = sVar2 + 9 & 0xfffffff8;
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_28 + -uVar6 + iVar1,sVar2 + 1);
  pcVar4 = __stpcpy(acStack_28 + iVar1,pcVar3);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_28 + uVar6 * -2 + iVar1,sVar2 + 1);
  if ((pcVar3 == (nis_name)0x0) || (*pcVar3 == '\0')) {
    return NIS_BADNAME;
  }
  pcVar4[0xb] = '.';
  strcpy(pcVar4 + 0xc,pcVar3);
  obj = calloc(1,0x40);
  if (obj != (nis_object *)0x0) {
    uVar5 = time((time_t *)0x0);
    (obj->zo_oid).ctime = uVar5;
    (obj->zo_oid).mtime = uVar5;
    pcVar4 = strdup(acStack_28 + -uVar6 + iVar1);
    obj->zo_name = pcVar4;
    pcVar3 = __nis_default_owner((char *)0x0);
    obj->zo_owner = pcVar3;
    pcVar3 = __nis_default_group((char *)0x0);
    obj->zo_group = pcVar3;
    pcVar4 = strdup(acStack_28 + uVar6 * -2 + iVar1);
    obj->zo_domain = pcVar4;
    if ((obj->zo_name == (nis_name)0x0) ||
       (obj->zo_owner == (nis_name)0x0 || (pcVar3 == (nis_name)0x0 || pcVar4 == (char *)0x0))) {
      free(pcVar3);
      free(obj->zo_owner);
      free(obj->zo_name);
      free(obj);
      return NIS_NOMEMORY;
    }
    uVar6 = __nis_default_access((char *)0x0,0);
    (obj->zo_data).objdata_u.di_data.do_type = UNKNOWN;
    (obj->zo_data).objdata_u.di_data.do_servers.do_servers_len = 0;
    (obj->zo_data).objdata_u.gr_data.gr_flags = __flags;
    obj->zo_access = uVar6;
    obj->zo_ttl = 0xe10;
    (obj->zo_data).zo_type = GROUP_OBJ;
    __result = nis_add(acStack_28 + iVar1,obj);
    nis_free_object(obj);
    if (__result != (nis_result *)0x0) {
      nVar7 = __result->status;
      nis_freeresult(__result);
      return nVar7;
    }
  }
  return NIS_NOMEMORY;
}
