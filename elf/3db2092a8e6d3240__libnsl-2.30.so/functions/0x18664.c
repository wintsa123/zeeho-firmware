// 功能：实现 nis_destroygroup：处理相关业务逻辑；调用 strlen、nis_leaf_of_r、__stpcpy、builtin_strncpy、nis_domain_of_r，使用字符串 ".groups_dir"，根据条件分支处理，返回处理结果。
// 名称：nis_destroygroup
// 地址：0x18664
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_error nis_destroygroup(const_nis_name __group)

{
  int iVar1;
  size_t sVar2;
  nis_name pcVar3;
  char *pcVar4;
  nis_result *__result;
  uint uVar5;
  nis_error nVar6;
  char acStack_20 [4];

  if ((__group == (const_nis_name)0x0) || (*__group == '\0')) {
    return NIS_FAIL;
  }
  sVar2 = strlen(__group);
  uVar5 = sVar2 + 10 & 0xfffffff8;
  iVar1 = -(sVar2 + 0x39 & 0xfffffff8);
  pcVar3 = nis_leaf_of_r(__group,acStack_20 + (iVar1 - uVar5),sVar2 + 2);
  pcVar4 = __stpcpy(acStack_20 + iVar1,pcVar3);
  builtin_strncpy(pcVar4,".groups_dir",0xc);
  pcVar3 = nis_domain_of_r(__group,acStack_20 + uVar5 * -2 + iVar1,sVar2 + 2);
  if ((pcVar3 != (nis_name)0x0) && (*pcVar3 != '\0')) {
    pcVar4[0xb] = '.';
    strcpy(pcVar4 + 0xc,pcVar3);
  }
  __result = nis_remove(acStack_20 + iVar1,(nis_object *)0x0);
  nVar6 = __result->status;
  nis_freeresult(__result);
  return nVar6;
}
