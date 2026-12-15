// 功能：实现 do_get：查询、读取或获取所需数据；调用 __cxx11::wstring::_M_construct<wchar_t*>、get_catalogs、Catalogs::_M_get、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、__uselocale，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_get
// 地址：0x41cb29c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::do_get(int, int, int, std::__cxx11::wstring const&) const */

int std::__cxx11::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  codecvt *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  size_t sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int *in_stack_00000004;
  int aiStack_60 [3];
  int iStack_54;
  undefined1 **local_50;
  undefined1 *local_4c;
  undefined8 *local_48;
  int local_44;
  undefined1 auStack_40 [4];
  undefined1 *local_3c;
  undefined8 local_38;

  iVar8 = in_stack_00000004[1];
  local_44 = param_2;
  if ((param_3 < 0) || (iVar8 == 0)) {
    *(int *)param_1 = param_1 + 8;
    __cxx11::wstring::_M_construct<wchar_t*>
              (param_1,*in_stack_00000004,*in_stack_00000004 + iVar8 * 4,0);
    return param_1;
  }
  iVar8 = get_catalogs();
  iVar8 = Catalogs::_M_get(iVar8);
  if (iVar8 != 0) {
    pcVar4 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(iVar8 + 8));
    local_48 = &local_38;
    local_4c = auStack_40;
    local_38 = 0;
    iVar11 = in_stack_00000004[1];
    local_50 = &local_3c;
    iVar5 = (**(code **)(*(int *)pcVar4 + 0x20))();
    puVar3 = local_48;
    iVar9 = *in_stack_00000004;
    iVar13 = *(int *)pcVar4;
    iVar10 = in_stack_00000004[1];
    iVar1 = -(iVar11 * iVar5 + 8U & 0xfffffff8);
    pcVar12 = (char *)((int)aiStack_60 + iVar1 + 0x10);
    *(undefined1 ***)((int)aiStack_60 + iVar1 + 0xc) = &local_3c;
    puVar2 = local_4c;
    *(char **)((int)aiStack_60 + iVar1 + 4) = pcVar12;
    *(char **)((int)aiStack_60 + iVar1 + 8) = pcVar12 + iVar11 * iVar5;
    *(undefined1 **)((int)aiStack_60 + iVar1) = puVar2;
    (**(code **)(iVar13 + 8))(pcVar4,puVar3,iVar9,iVar9 + iVar10 * 4);
    *local_3c = 0;
    uVar14 = *(undefined4 *)(iVar8 + 4);
    uVar6 = __uselocale(*(undefined4 *)(local_44 + 8));
    __s = (char *)dgettext(uVar14,pcVar12);
    __uselocale(uVar6);
    if (pcVar12 != __s) {
      local_38 = 0;
      sVar7 = strlen(__s);
      puVar3 = local_48;
      iVar10 = *(int *)pcVar4;
      iVar9 = (sVar7 + 1) * 4;
      iVar5 = -(iVar9 + 7U & 0xfffffff8);
      iVar8 = (int)aiStack_60 + iVar5 + iVar1 + 0x10;
      *(undefined1 ***)((int)aiStack_60 + iVar5 + iVar1 + 0xc) = local_50;
      *(undefined1 **)((int)aiStack_60 + iVar5 + iVar1) = local_4c;
      *(int *)((int)aiStack_60 + iVar5 + iVar1 + 4) = iVar8;
      *(int *)((int)aiStack_60 + iVar5 + iVar1 + 8) = iVar9 + -4 + iVar8;
      (**(code **)(iVar10 + 0x10))(pcVar4,puVar3,__s,__s + sVar7);
      *(int *)param_1 = param_1 + 8;
      __cxx11::wstring::_M_construct<wchar_t*>(param_1,iVar8,local_3c,0);
      return param_1;
    }
  }
  iVar8 = in_stack_00000004[1];
  *(int *)param_1 = param_1 + 8;
  __cxx11::wstring::_M_construct<wchar_t*>
            (param_1,*in_stack_00000004,*in_stack_00000004 + iVar8 * 4,0);
  return param_1;
}
