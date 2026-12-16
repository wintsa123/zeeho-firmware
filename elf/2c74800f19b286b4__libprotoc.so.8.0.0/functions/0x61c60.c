// 功能：实现 GetBoxedType[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::GetBoxedType_abi_cxx11_、GetJavaType、BoxedPrimitiveTypeName、std::__throw_logic_error、strlen，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量…
// 名称：GetBoxedType[abi:cxx11]
// 地址：0x61c60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::GetBoxedType[abi:cxx11]()
   const */

void google::protobuf::compiler::java::RepeatedPrimitiveFieldGenerator::GetBoxedType_abi_cxx11_
               (void)

{
  uint *in_r0;
  char *__s;
  size_t __n;
  int in_r1;
  uint *__dest;
  uint local_1c [2];

  GetJavaType(*(FieldDescriptor **)(in_r1 + 4));
  __dest = in_r0 + 2;
  __s = (char *)BoxedPrimitiveTypeName();
  *in_r0 = (uint)__dest;
  if (__s == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  __n = strlen(__s);
  local_1c[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(in_r0 + 2) = *__s;
      goto LAB_00061c8e;
    }
    if (__n == 0) goto LAB_00061c8e;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(in_r0,(uint)local_1c);
    in_r0[2] = local_1c[0];
    *in_r0 = (uint)__dest;
  }
  memcpy(__dest,__s,__n);
  __dest = (uint *)*in_r0;
LAB_00061c8e:
  in_r0[1] = local_1c[0];
  *(undefined1 *)((int)__dest + local_1c[0]) = 0;
  return;
}
