// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_widen_init、_M_extract_via_format，操作全局量 LAB_0025b468、LAB_0025b3de，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x25b334
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char, char) const */

undefined4 *
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,int param_6,int param_7,uint *param_8,undefined4 param_9,char param_10,char param_11)

{
  ctype *this;
  int iVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  int *local_40;
  uint uStack_3c;
  int *local_38;
  uint local_34;
  ctype local_2c;
  char local_2b;
  char local_2a;
  undefined1 local_29;

  local_38 = (int *)param_3;
  local_34 = param_4;
  this = use_facet<std::ctype<char>>((locale *)(param_7 + 0x6c));
  *param_8 = 0;
  if (this[0x1c] == (ctype)0x0) {
    ctype<char>::_M_widen_init((ctype<char> *)this);
    if (*(code **)(*(int *)this + 0x18) == ctype<char>::do_widen) {
      local_2c = (ctype)0x25;
    }
    else {
      local_2c = (ctype)(**(code **)(*(int *)this + 0x18))(this,0x25);
    }
  }
  else {
    local_2c = this[0x42];
  }
  if (param_11 == '\0') {
    local_2b = param_10;
    local_2a = param_11;
  }
  else {
    local_2b = param_11;
    local_2a = param_10;
    local_29 = 0;
  }
  local_38 = (int *)param_3;
  local_34 = param_4;
  _M_extract_via_format
            (&local_40,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_2c);
  local_38 = local_40;
  local_34 = uStack_3c;
  if (local_40 == (int *)0x0) {
LAB_0025b468:
    piVar3 = (int *)0x0;
    uVar2 = uStack_3c;
    if (param_5 != (int *)0x0) {
      if ((param_6 != -1) || ((uint)param_5[2] < (uint)param_5[3])) {
        piVar3 = (int *)0x0;
        goto LAB_0025b3de;
      }
      bVar4 = true;
      piVar3 = (int *)0x0;
LAB_0025b414:
      iVar1 = (**(code **)(*param_5 + 0x24))(param_5);
      uStack_3c = uVar2;
      if ((iVar1 == -1) != bVar4) goto LAB_0025b3de;
    }
  }
  else {
    uVar2 = uStack_3c;
    if (uStack_3c == 0xffffffff) {
      if ((byte *)local_40[2] < (byte *)local_40[3]) {
        uVar2 = (uint)*(byte *)local_40[2];
      }
      else {
        uVar2 = (**(code **)(*local_40 + 0x24))(local_40);
        if (uVar2 == 0xffffffff) goto LAB_0025b468;
      }
    }
    uStack_3c = uVar2;
    piVar3 = local_40;
    if (param_5 == (int *)0x0) goto LAB_0025b3de;
    if ((param_6 == -1) && ((uint)param_5[3] <= (uint)param_5[2])) {
      bVar4 = false;
      goto LAB_0025b414;
    }
  }
  *param_8 = *param_8 | 2;
  uStack_3c = uVar2;
LAB_0025b3de:
  *param_1 = piVar3;
  param_1[1] = uStack_3c;
  return param_1;
}
