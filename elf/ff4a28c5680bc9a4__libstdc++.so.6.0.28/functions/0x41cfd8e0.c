// 功能：实现 do_get：查询、读取或获取所需数据；调用 block、use_facet<std::ctype<char>>、_M_extract<false>、_M_extract<true>、std::string::resize，操作全局量 LAB_41cfd950，根据条件分支处理，包含循环遍历。
// 名称：do_get
// 地址：0x41cfd8e0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cfda34) */
/* std::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::do_get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, bool, std::ios_base&, std::_Ios_Iostate&, std::string&) const */

undefined4 *
std::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,char param_7,int param_8,undefined4 param_9,
          string *param_10)

{
  bool bVar1;
  undefined1 *__src;
  ctype *this;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  size_t __n;
  void *__dest;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 *local_2c [2];

  local_38 = param_3;
  uStack_34 = param_4;
  this = use_facet<std::ctype<char>>((locale *)(param_8 + 0x6c));
  local_2c[0] = std::string::_Rep::_S_empty_rep_storage + 0xc;
  if (param_7 == '\0') {
    _M_extract<false>(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c)
    ;
  }
  else {
    _M_extract<true>(&local_40,param_2,local_38,uStack_34,param_5,param_6,param_8,param_9,local_2c);
  }
  __n = *(size_t *)(local_2c[0] + -0xc);
  local_38 = local_40;
  uStack_34 = uStack_3c;
  if (__n != 0) {
    std::string::resize((uint)param_10,(char)__n);
    __src = local_2c[0];
    __dest = *(void **)param_10;
    puVar3 = local_2c[0] + __n;
    if (-1 < *(int *)((int)__dest + -4)) {
      std::string::_M_leak_hard(param_10);
      __dest = *(void **)param_10;
    }
    if (this[0x1c] != (ctype)0x1) {
      if (this[0x1c] == (ctype)0x0) {
        ctype<char>::_M_widen_init((ctype<char> *)this);
      }
      if (*(code **)(*(int *)this + 0x1c) != ctype<char>::do_widen) {
        (**(code **)(*(int *)this + 0x1c))(this,__src,puVar3,__dest);
        goto LAB_41cfd950;
      }
    }
    if (puVar3 != __src) {
      memcpy(__dest,__src,__n);
      *param_1 = local_38;
      param_1[1] = uStack_34;
      goto joined_r0x41cfd9e0;
    }
  }
LAB_41cfd950:
  *param_1 = local_38;
  param_1[1] = uStack_34;
joined_r0x41cfd9e0:
  if ((allocator *)(local_2c[0] + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_2c[0] + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
  }
  return param_1;
}
