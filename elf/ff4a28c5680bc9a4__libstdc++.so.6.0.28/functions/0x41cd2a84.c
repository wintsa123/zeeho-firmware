// 功能：实现 do_get：查询、读取或获取所需数据；调用 use_facet<std::ctype<char>>、_M_extract<false>、_M_extract<true>、__cxx11::string::resize、_M_widen_init，操作全局量 LAB_41cd2af4，根据条件分支处理，读写参数对象字段。
// 名称：do_get
// 地址：0x41cd2a84
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, std::__cxx11::string&) const
    */

undefined4 *
std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
          string *param_10)

{
  uint __n;
  undefined1 *__src;
  ctype *this;
  undefined1 *puVar1;
  void *__dest;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 *local_40;
  uint local_3c;
  undefined1 local_38 [20];

  local_48 = param_3;
  uStack_44 = param_4;
  this = use_facet<std::ctype<char>>((locale *)(param_8 + 0x6c));
  local_3c = 0;
  local_38[0] = 0;
  local_40 = local_38;
  if (param_7 == '\0') {
    _M_extract<false>(&local_50,param_2,local_48,uStack_44,param_5,param_6,param_8,param_9,&local_40
                     );
    local_48 = local_50;
    uStack_44 = uStack_4c;
    __n = local_3c;
  }
  else {
    _M_extract<true>(&local_50,param_2,local_48,uStack_44,param_5,param_6,param_8,param_9,&local_40)
    ;
    local_48 = local_50;
    uStack_44 = uStack_4c;
    __n = local_3c;
  }
  local_3c = __n;
  if (__n != 0) {
    __cxx11::string::resize(param_10,__n,'\0');
    __src = local_40;
    puVar1 = local_40 + __n;
    __dest = *(void **)param_10;
    if (this[0x1c] != (ctype)0x1) {
      if (this[0x1c] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(int *)this + 0x1c) != ctype<char>::do_widen) {
        (**(code **)(*(int *)this + 0x1c))(this,__src,puVar1,__dest);
        goto LAB_41cd2af4;
      }
    }
    if (puVar1 != __src) {
      memcpy(__dest,__src,__n);
    }
  }
LAB_41cd2af4:
  *param_1 = local_48;
  param_1[1] = uStack_44;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
}
