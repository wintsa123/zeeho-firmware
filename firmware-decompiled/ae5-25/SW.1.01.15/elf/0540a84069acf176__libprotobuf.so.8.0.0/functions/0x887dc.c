// 功能：实现 GetTypeName[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::Message::GetTypeName_abi_cxx11_、std::__throw_logic_error、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00088816，根据条件分支处理。
// 名称：GetTypeName[abi:cxx11]
// 地址：0x887dc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::GetTypeName[abi:cxx11]() const */

void google::protobuf::Message::GetTypeName_abi_cxx11_(void)

{
  uint *in_r0;
  int *in_r1;
  undefined4 *puVar1;
  uint *__dest;
  uint __n;
  undefined1 *__src;
  uint local_20 [3];

  (**(code **)(*in_r1 + 0x4c))(local_20);
  __dest = in_r0 + 2;
  puVar1 = *(undefined4 **)(local_20[0] + 4);
  *in_r0 = (uint)__dest;
  __src = (undefined1 *)*puVar1;
  __n = puVar1[1];
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_20[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(in_r0 + 2) = *__src;
      goto LAB_00088816;
    }
    if (__n == 0) goto LAB_00088816;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(in_r0,(uint)local_20);
    in_r0[2] = local_20[0];
    *in_r0 = (uint)__dest;
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*in_r0;
LAB_00088816:
  in_r0[1] = local_20[0];
  *(undefined1 *)((int)__dest + local_20[0]) = 0;
  return;
}
