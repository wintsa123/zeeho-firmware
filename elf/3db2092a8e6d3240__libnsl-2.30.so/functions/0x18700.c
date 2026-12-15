// 功能：实现 nis_print_group_entry：输出日志或调试信息；调用 strlen、nis_leaf_of_r、__stpcpy、builtin_strncpy、nis_domain_of_r，使用字符串 "zotypes"，并访问全局量 LAB_000188ee，根据条件分支处理。
// 名称：nis_print_group_entry
// 地址：0x18700
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_group_entry(const_nis_name __group)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  nis_name pcVar5;
  char *pcVar6;
  nis_object *__result;
  size_t sVar7;
  nis_name *ppcVar8;
  nis_name *ppcVar9;
  uint uVar10;
  nis_object *pnVar11;
  nis_object *pnVar12;
  int iVar13;
  nis_name pcVar14;
  nis_name *ppcVar15;
  nis_object *pnVar16;
  nis_object *local_60;
  nis_object *local_5c;
  nis_object *local_58;
  nis_object *local_54;
  int local_50;
  nis_object *local_4c;
  nis_object *local_48;
  nis_object *local_44;
  nis_object *local_40;
  nis_object *local_3c;
  nis_object *local_38;
  nis_object *local_34;
  const_nis_name local_30;
  nis_object *local_2c;

  if (__group == (const_nis_name)0x0) {
    return;
  }
  if (*__group == '\0') {
    return;
  }
  sVar4 = strlen(__group);
  uVar10 = sVar4 + 10 & 0xfffffff8;
  iVar3 = -(sVar4 + 0x39 & 0xfffffff8);
  pcVar5 = nis_leaf_of_r(__group,(char *)((int)&local_60 + (iVar3 - uVar10)),sVar4 + 2);
  pcVar6 = __stpcpy((char *)((int)&local_60 + iVar3),pcVar5);
  builtin_strncpy(pcVar6,".groups_dir",0xc);
  pcVar5 = nis_domain_of_r(__group,(char *)((int)&local_60 + uVar10 * -2 + iVar3),sVar4 + 2);
  if ((pcVar5 != (nis_name)0x0) && (*pcVar5 != '\0')) {
    pcVar6[0xb] = '.';
    strcpy(pcVar6 + 0xc,pcVar5);
  }
  __result = (nis_object *)nis_lookup((const_nis_name)((int)&local_60 + iVar3),0x41);
  if (__result == (nis_object *)0x0) {
    return;
  }
  if ((((__result->zo_oid).ctime != NIS_SUCCESS) ||
      (((_struct_2142 *)&(__result->zo_oid).mtime)->objects_len != 1)) ||
     (pnVar16 = (nis_object *)__result->zo_name, (pnVar16->zo_data).zo_type != GROUP_OBJ)) {
    nis_freeresult((nis_result *)__result);
    return;
  }
  local_2c = (nis_object *)(pnVar16->zo_data).objdata_u.di_data.do_type;
  if (local_2c == (nis_object *)0x0) {
    local_4c = (nis_object *)((int)&local_60 + uVar10 * -2 + iVar3);
    sVar4 = strlen(pnVar16->zo_domain);
    local_38 = local_2c;
    local_40 = local_2c;
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"Group entry for \"%s.%s\" group:\n",5);
    local_30 = ((nis_object *)__result->zo_name)->zo_domain;
    pcVar14 = ((nis_object *)__result->zo_name)->zo_name;
    sVar7 = strlen(local_30);
    pcVar5 = nis_domain_of_r(local_30,(char *)((int)&local_60 +
                                              ((uVar10 * -2 + iVar3) - (sVar4 + 0x11 & 0xfffffff8)))
                             ,sVar7 + 10);
    local_3c = local_2c;
    printf(pcVar6,pcVar14,pcVar5);
    local_34 = local_2c;
  }
  else {
    ppcVar8 = (pnVar16->zo_data).objdata_u.gr_data.gr_members.gr_members_val;
    ppcVar15 = ppcVar8 + (int)local_2c;
    local_3c = (nis_object *)0x0;
    local_50 = 0;
    local_40 = (nis_object *)0x0;
    local_38 = (nis_object *)0x0;
    local_34 = (nis_object *)0x0;
    local_2c = (nis_object *)0x0;
    do {
      ppcVar9 = ppcVar8 + 1;
      pnVar11 = (nis_object *)*ppcVar8;
      uVar1 = (undefined1)(pnVar11->zo_oid).ctime;
      cVar2 = *(char *)((int)&(pnVar11->zo_oid).ctime + (uint)(uVar1 == NIS_NOFILESPACE));
      if (cVar2 == '*') {
        if (uVar1 == NIS_NOFILESPACE) {
          local_34 = (nis_object *)((int)&(local_34->zo_oid).ctime + 1);
          local_5c = pnVar11;
        }
        else {
          local_3c = (nis_object *)((int)&(local_3c->zo_oid).ctime + 1);
          local_48 = pnVar11;
        }
      }
      else if (cVar2 == '@') {
        if (uVar1 == NIS_NOFILESPACE) {
          local_2c = (nis_object *)((int)&(local_2c->zo_oid).ctime + 1);
          local_58 = pnVar11;
        }
        else {
          local_40 = (nis_object *)((int)&(local_40->zo_oid).ctime + 1);
          local_44 = pnVar11;
        }
      }
      else if (uVar1 == NIS_NOFILESPACE) {
        local_38 = (nis_object *)((int)&(local_38->zo_oid).ctime + 1);
        local_60 = pnVar11;
      }
      else {
        local_50 = local_50 + 1;
        local_4c = pnVar11;
      }
      ppcVar8 = ppcVar9;
    } while (ppcVar9 != ppcVar15);
    sVar4 = strlen(pnVar16->zo_domain);
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"Group entry for \"%s.%s\" group:\n",5);
    local_30 = ((nis_object *)__result->zo_name)->zo_domain;
    local_54 = (nis_object *)((nis_object *)__result->zo_name)->zo_name;
    sVar7 = strlen(local_30);
    pcVar5 = nis_domain_of_r(local_30,(char *)((int)&local_60 +
                                              ((uVar10 * -2 + iVar3) - (sVar4 + 0x11 & 0xfffffff8)))
                             ,sVar7 + 10);
    printf(pcVar6,local_54,pcVar5);
    if (local_50 != 0) {
      pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Explicit members:\n",5);
      local_30 = (const_nis_name)&stdout;
      fputs(pcVar6,stdout);
      pnVar16 = local_4c;
      iVar3 = local_50;
      iVar13 = 0;
      local_54 = __result;
      do {
        iVar13 = iVar13 + 1;
        printf("\t%s\n",pnVar16);
      } while (iVar13 != iVar3);
      __result = local_54;
      goto LAB_000188ee;
    }
  }
  pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No explicit members\n",5);
  local_30 = (const_nis_name)&stdout;
  fputs(pcVar6,stdout);
LAB_000188ee:
  pnVar16 = local_48;
  if (local_3c == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No implicit members\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Implicit members:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_3c;
    local_48 = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 2));
    } while (pnVar12 != pnVar11);
    __result = local_48;
  }
  pnVar16 = local_44;
  if (local_40 == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No recursive members\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Recursive members:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_40;
    local_3c = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 1));
    } while (pnVar12 != pnVar11);
    __result = local_3c;
  }
  pnVar16 = local_60;
  if (local_38 == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No explicit nonmembers\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Explicit nonmembers:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_38;
    local_3c = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 1));
    } while (pnVar12 != pnVar11);
    __result = local_3c;
  }
  pnVar16 = local_5c;
  if (local_34 == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No implicit nonmembers\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Implicit nonmembers:\n",5);
    pnVar12 = (nis_object *)0x0;
    fputs(pcVar6,*(FILE **)local_30);
    pnVar11 = local_34;
    local_38 = __result;
    do {
      pnVar12 = (nis_object *)((int)&(pnVar12->zo_oid).ctime + 1);
      printf("\t%s\n",(byte *)((int)&(pnVar16->zo_oid).ctime + 3));
    } while (pnVar12 != pnVar11);
    __result = local_38;
  }
  pnVar16 = local_58;
  if (local_2c == (nis_object *)0x0) {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    No recursive nonmembers\n",5);
    fputs(pcVar6,*(FILE **)local_30);
  }
  else {
    pcVar6 = (char *)__dcgettext(&_libc_intl_domainname,"    Recursive nonmembers:\n",5);
    fputs(pcVar6,*(FILE **)local_30);
    pnVar12 = local_2c;
    pnVar11 = (nis_object *)0x0;
    do {
      pnVar11 = (nis_object *)((int)&(pnVar11->zo_oid).ctime + 1);
      printf("\t%s=n",(char *)((int)&(pnVar16->zo_oid).ctime + 2));
    } while (pnVar11 != pnVar12);
  }
  nis_freeresult((nis_result *)__result);
  return;
}
