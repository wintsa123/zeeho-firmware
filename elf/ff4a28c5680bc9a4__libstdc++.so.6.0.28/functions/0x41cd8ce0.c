// 功能：实现 get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_widen_init、_M_extract_via_format，根据条件分支处理，读写参数对象字段。
// 名称：get
// 地址：0x41cd8ce0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
          int param_6,int param_7,uint *param_8,undefined4 param_9,char param_10,char param_11)

{
  ctype *this;
  int iVar1;
  bool bVar2;
  int *piVar3;
  bool bVar4;
  int *local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  ctype local_3c;
  char local_3b;
  char local_3a;
  undefined1 local_39;
  int *local_38;
  int local_34;
  int *local_30;
  int iStack_2c;

  local_48 = param_3;
  local_44 = param_4;
  if (*(code **)(*param_2 + 0x20) != do_get) {
    (**(code **)(*param_2 + 0x20))
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11);
    return param_1;
  }
  local_30 = param_5;
  iStack_2c = param_6;
  local_38 = (int *)param_3;
  local_34 = param_4;
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  if (this[0x1c] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      local_3c = (ctype)0x25;
    }
    else {
      local_3c = (ctype)(**(code **)(*(int *)this + 0x18))(this,0x25);
    }
  }
  else {
    local_3c = this[0x42];
  }
  if (param_11 == '\0') {
    local_3a = param_11;
    local_3b = param_10;
  }
  else {
    local_3b = param_11;
    local_39 = 0;
    local_3a = param_10;
  }
  local_30 = param_5;
  iStack_2c = param_6;
  local_38 = (int *)param_3;
  local_34 = param_4;
  _M_extract_via_format
            (&local_50,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_3c);
  local_38 = local_50;
  local_34 = iStack_4c;
  bVar4 = iStack_4c == -1;
  piVar3 = local_50;
  if (local_50 != (int *)0x0 && bVar4) {
    if ((uint)local_50[2] < (uint)local_50[3]) {
      bVar4 = false;
    }
    else {
      iVar1 = (**(code **)(*local_50 + 0x24))(local_50);
      bVar4 = iVar1 == -1;
      if (bVar4) {
        local_50 = (int *)0x0;
      }
      piVar3 = local_50;
    }
  }
  bVar2 = param_6 == -1;
  if (param_5 != (int *)0x0 && bVar2) {
    if ((uint)param_5[2] < (uint)param_5[3]) {
      bVar2 = false;
    }
    else {
      iVar1 = (**(code **)(*param_5 + 0x24))(param_5);
      bVar2 = iVar1 == -1;
    }
  }
  if (bVar4 == bVar2) {
    *param_8 = *param_8 | 2;
  }
  *param_1 = piVar3;
  param_1[1] = iStack_4c;
  return param_1;
}
