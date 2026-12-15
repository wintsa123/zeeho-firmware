// 功能：Json::Value::asString：把标量转成字符串：字符串复制、布尔输出 true/false、整数与浮点走 valueToString，其他类型抛 LogicError。
// 名称：asString[abi:cxx11]
// 地址：0x74020
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asString[abi:cxx11]() const */

void Json::Value::asString_abi_cxx11_(void)

{
  uint *in_r0;
  size_t __n;
  Value *in_r1;
  undefined4 uVar1;
  char *__s;
  uint *__s_00;
  uint *__src;
  uint *__dest;
  undefined8 uVar2;
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  uint local_e0 [51];

  uVar2 = type(in_r1);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  switch((int)uVar2) {
  case 0:
    *in_r0 = (uint)(in_r0 + 2);
    in_r0[1] = 0;
    *(undefined1 *)(in_r0 + 2) = 0;
    return;
  case 1:
    valueToString_abi_cxx11_(CONCAT44(uVar1,in_r0));
    return;
  case 2:
    valueToString_abi_cxx11_(CONCAT44(uVar1,in_r0));
    return;
  case 3:
    valueToString_abi_cxx11_((int)*(undefined8 *)in_r1);
    return;
  case 4:
    break;
  case 5:
    if (*in_r1 == (Value)0x0) {
      __s = "false";
    }
    else {
      __s = "true";
    }
    *in_r0 = (uint)(in_r0 + 2);
    local_e0[0] = strlen(__s);
    memcpy(in_r0 + 2,__s,local_e0[0]);
    in_r0[1] = local_e0[0];
    *(undefined1 *)(*in_r0 + local_e0[0]) = 0;
    return;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)local_e0,0x10);
    std::operator<<((ostream *)local_e0,"Type is not convertible to string");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f8);
    if (local_f8[0] != auStack_f0) {
      operator_delete(local_f8[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)local_e0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  __s_00 = *(uint **)in_r1;
  __dest = in_r0 + 2;
  if (__s_00 == (uint *)0x0) {
    *in_r0 = (uint)__dest;
    in_r0[1] = 0;
    *(undefined1 *)(in_r0 + 2) = 0;
    return;
  }
  if ((int)((uint)(byte)in_r1[9] << 0x1f) < 0) {
    __src = __s_00 + 1;
    __n = *__s_00;
    *in_r0 = (uint)__dest;
    if (__src == (uint *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
  }
  else {
    __n = strlen((char *)__s_00);
    *in_r0 = (uint)__dest;
    __src = __s_00;
  }
  local_e0[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(in_r0 + 2) = (char)*__src;
      goto LAB_000740e0;
    }
    if (__n == 0) goto LAB_000740e0;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(in_r0,(uint)local_e0);
    *in_r0 = (uint)__dest;
    in_r0[2] = local_e0[0];
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*in_r0;
LAB_000740e0:
  in_r0[1] = local_e0[0];
  *(undefined1 *)((int)__dest + local_e0[0]) = 0;
  return;
}
