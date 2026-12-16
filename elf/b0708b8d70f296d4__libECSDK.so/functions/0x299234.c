// 功能：实现 do_get：查询、读取或获取所需数据；调用 get_catalogs、Catalogs::_M_get、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、__uselocale、dgettext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_get
// 地址：0x299234
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::messages<wchar_t>::do_get(int, int, int, std::wstring const&) const */

int std::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  wchar_t *__s2;
  uint __n;
  undefined1 *puVar1;
  undefined4 *puVar2;
  Catalogs *this;
  int iVar3;
  codecvt *pcVar4;
  char *__s;
  size_t sVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  wchar_t *__s1;
  wstring *in_stack_00000004;
  int aiStack_68 [4];
  wchar_t wStack_58;
  int local_54;
  int local_50;
  undefined1 *local_4c;
  wchar_t **local_48;
  undefined4 *local_44;
  allocator aaStack_3c [4];
  undefined1 auStack_38 [4];
  wchar_t *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if ((-1 < param_3) && (*(int *)(*(int *)in_stack_00000004 + -0xc) != 0)) {
    this = (Catalogs *)get_catalogs();
    iVar3 = Catalogs::_M_get(this,param_3);
    if (iVar3 != 0) {
      local_50 = iVar3;
      pcVar4 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(iVar3 + 8));
      local_2c = 0;
      local_30 = 0;
      iVar9 = *(int *)(*(int *)in_stack_00000004 + -0xc);
      local_48 = &local_34;
      local_4c = auStack_38;
      local_44 = &local_30;
      iVar3 = (**(code **)(*(int *)pcVar4 + 0x20))();
      puVar2 = local_44;
      iVar9 = iVar9 * iVar3;
      iVar7 = *(int *)in_stack_00000004;
      local_54 = *(int *)pcVar4;
      iVar8 = *(int *)(iVar7 + -0xc);
      iVar3 = -(iVar9 + 0xfU & 0xfffffff8);
      *(wchar_t ***)((int)aiStack_68 + iVar3 + 0xc) = local_48;
      puVar1 = local_4c;
      pcVar10 = (char *)((int)aiStack_68 + iVar3 + 0x10);
      *(char **)((int)aiStack_68 + iVar3 + 4) = pcVar10;
      *(char **)((int)aiStack_68 + iVar3 + 8) = pcVar10 + iVar9;
      *(undefined1 **)((int)aiStack_68 + iVar3) = puVar1;
      (**(code **)(local_54 + 8))(pcVar4,puVar2,iVar7,iVar7 + iVar8 * 4);
      *(undefined1 *)local_34 = 0;
      local_54 = *(undefined4 *)(local_50 + 4);
      local_50 = __uselocale(*(undefined4 *)(param_2 + 8));
      __s = (char *)dgettext(local_54,pcVar10);
      __uselocale(local_50);
      puVar2 = local_44;
      if (pcVar10 != __s) {
        local_30 = 0;
        local_44[1] = 0;
        sVar5 = strlen(__s);
        iVar8 = *(int *)pcVar4;
        iVar7 = -((sVar5 + 1) * 4 + 0xe & 0xfffffff8);
        *(wchar_t ***)((int)aiStack_68 + iVar7 + iVar3 + 0xc) = local_48;
        puVar1 = local_4c;
        __s2 = (wchar_t *)((int)aiStack_68 + iVar7 + iVar3 + 0x10);
        *(wchar_t **)((int)aiStack_68 + iVar7 + iVar3 + 4) = __s2;
        *(wchar_t **)((int)aiStack_68 + iVar7 + iVar3 + 8) = __s2 + sVar5;
        *(undefined1 **)((int)aiStack_68 + iVar7 + iVar3) = puVar1;
        (**(code **)(iVar8 + 0x10))(pcVar4,puVar2,__s,__s + sVar5);
        if (local_34 == __s2) {
          __s1 = (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc);
        }
        else {
          __n = (int)local_34 - (int)__s2 >> 2;
          puVar6 = (uint *)std::wstring::_Rep::_S_create(__n,0,aaStack_3c);
          __s1 = (wchar_t *)(puVar6 + 3);
          if (__n == 1) {
            puVar6[3] = *__s2;
          }
          else if (__n != 0) {
            wmemcpy(__s1,__s2,__n);
          }
          if (puVar6 != (uint *)std::wstring::_Rep::_S_empty_rep_storage) {
            *puVar6 = __n;
            puVar6[2] = 0;
            *(undefined4 *)((int)puVar6 + ((int)local_34 - (int)__s2) + 0xc) = 0;
          }
        }
        *(wchar_t **)param_1 = __s1;
        return param_1;
      }
    }
  }
  std::wstring::wstring((wstring *)param_1,in_stack_00000004);
  return param_1;
}
