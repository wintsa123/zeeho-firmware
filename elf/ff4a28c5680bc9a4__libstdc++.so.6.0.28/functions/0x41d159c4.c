// 功能：实现 do_get：查询、读取或获取所需数据；调用 _M_extract_int<unsigned_long>，读写参数对象字段。
// 名称：do_get
// 地址：0x41d159c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::num_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, void*&) const */

undefined4 *
std::num_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_get
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,undefined4 *param_9)

{
  uint uVar1;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_24 [2];

  uVar1 = *(uint *)(param_7 + 0xc);
  *(uint *)(param_7 + 0xc) = uVar1 & 0xffffffb5 | 8;
  local_30 = param_3;
  uStack_2c = param_4;
  _M_extract_int<unsigned_long>
            (&local_38,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_24);
  *(uint *)(param_7 + 0xc) = uVar1;
  *param_1 = local_38;
  param_1[1] = uStack_34;
  *param_9 = local_24[0];
  return param_1;
}
