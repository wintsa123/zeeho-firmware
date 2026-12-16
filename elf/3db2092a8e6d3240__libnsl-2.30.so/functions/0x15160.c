// 功能：实现 nis_print_group：输出日志或调试信息；调用 __dcgettext、fputs、printf，使用字符串 "Group Flags :"，根据条件分支处理，包含循环遍历。
// 名称：nis_print_group
// 地址：0x15160
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_print_group(group_obj *__grpobj)

{
  nis_name *ppcVar1;
  char *pcVar2;
  uint uVar3;

  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"Group Flags :",5);
  fputs(pcVar2,stdout);
  if (__grpobj->gr_flags != 0) {
    printf("0x%08X",__grpobj->gr_flags);
  }
  pcVar2 = (char *)__dcgettext(&_libc_intl_domainname,"\nGroup Members :\n",5);
  fputs(pcVar2,stdout);
  if ((__grpobj->gr_members).gr_members_len != 0) {
    uVar3 = 0;
    do {
      ppcVar1 = (__grpobj->gr_members).gr_members_val + uVar3;
      uVar3 = uVar3 + 1;
      printf("\t%s\n",*ppcVar1);
    } while (uVar3 < (__grpobj->gr_members).gr_members_len);
  }
  return;
}
