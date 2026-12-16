// 功能：实现 do_get：查询、读取或获取所需数据；调用 __cxx11::wstring::_M_construct<wchar_t*>、get_catalogs、Catalogs::_M_get、use_facet<std::codecvt<wchar_t,char,__mbstate_t>>、__uselocale，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_get
// 地址：0x298fa0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::do_get(int, int, int, std::__cxx11::wstring const&) const */

int std::__cxx11::messages<wchar_t>::do_get(int param_1,int param_2,int param_3,wstring *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  Catalogs *this;
  codecvt *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *__s;
  size_t sVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int *in_stack_00000004;
  int aiStack_60 [3];
  int iStack_54;
  char acStack_50 [4];
  undefined1 **local_4c;
  int local_48;
  undefined1 *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined1 auStack_38 [4];
  undefined1 *local_34;
  undefined4 local_30;
  undefined4 local_2c;

  local_3c = param_1 + 8;
  iVar12 = in_stack_00000004[1];
  if ((param_3 < 0) || (iVar12 == 0)) {
    *(int *)param_1 = local_3c;
    __cxx11::wstring::_M_construct<wchar_t*>
              (param_1,*in_stack_00000004,*in_stack_00000004 + iVar12 * 4,0);
    return param_1;
  }
  this = (Catalogs *)get_catalogs();
  iVar12 = Catalogs::_M_get(this,param_3);
  if (iVar12 != 0) {
    pcVar4 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>((locale *)(iVar12 + 8));
    local_2c = 0;
    local_30 = 0;
    local_44 = auStack_38;
    iVar11 = in_stack_00000004[1];
    local_4c = &local_34;
    local_40 = &local_30;
    iVar5 = (**(code **)(*(int *)pcVar4 + 0x20))();
    puVar3 = local_40;
    local_48 = *(int *)pcVar4;
    iVar8 = *in_stack_00000004;
    iVar9 = in_stack_00000004[1];
    iVar1 = -(iVar11 * iVar5 + 0xfU & 0xfffffff8);
    *(undefined1 ***)((int)aiStack_60 + iVar1 + 0xc) = &local_34;
    puVar2 = local_44;
    pcVar10 = acStack_50 + iVar1;
    *(char **)((int)aiStack_60 + iVar1 + 4) = pcVar10;
    *(char **)((int)aiStack_60 + iVar1 + 8) = pcVar10 + iVar11 * iVar5;
    *(undefined1 **)((int)aiStack_60 + iVar1) = puVar2;
    (**(code **)(local_48 + 8))(pcVar4,puVar3,iVar8,iVar8 + iVar9 * 4);
    *local_34 = 0;
    local_48 = *(undefined4 *)(iVar12 + 4);
    uVar6 = __uselocale(*(undefined4 *)(param_2 + 8));
    __s = (char *)dgettext(local_48,pcVar10);
    __uselocale(uVar6);
    puVar3 = local_40;
    if (pcVar10 != __s) {
      local_30 = 0;
      local_40[1] = 0;
      sVar7 = strlen(__s);
      iVar5 = (sVar7 + 1) * 4;
      iVar8 = *(int *)pcVar4;
      iVar12 = -(iVar5 + 0xeU & 0xfffffff8);
      *(undefined1 ***)((int)aiStack_60 + iVar12 + iVar1 + 0xc) = local_4c;
      pcVar10 = acStack_50 + iVar12 + iVar1;
      *(undefined1 **)((int)aiStack_60 + iVar12 + iVar1) = local_44;
      *(char **)((int)aiStack_60 + iVar12 + iVar1 + 4) = pcVar10;
      *(char **)((int)aiStack_60 + iVar12 + iVar1 + 8) = pcVar10 + iVar5 + -4;
      (**(code **)(iVar8 + 0x10))(pcVar4,puVar3,__s,__s + sVar7);
      *(int *)param_1 = local_3c;
      __cxx11::wstring::_M_construct<wchar_t*>(param_1,pcVar10,local_34,0);
      return param_1;
    }
  }
  *(int *)param_1 = local_3c;
  __cxx11::wstring::_M_construct<wchar_t*>
            (param_1,*in_stack_00000004,*in_stack_00000004 + in_stack_00000004[1] * 4,0);
  return param_1;
}
