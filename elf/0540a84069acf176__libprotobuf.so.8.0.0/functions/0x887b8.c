// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 operator_new、memset、std::__throw_bad_alloc、std::__throw_logic_error、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00088816，根据条件分支处理。
// 名称：FUN_000887b8
// 地址：0x887b8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

uint * FUN_000887b8(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *__dest;
  uint __n;
  undefined1 *__src;
  undefined8 uVar3;
  uint auStack_28 [3];

  if (param_1 < 0x20000000) {
    puVar1 = operator_new(param_1 << 2);
    memset(puVar1,0,param_1 << 2);
    return puVar1;
  }
  uVar3 = std::__throw_bad_alloc();
  puVar1 = (uint *)uVar3;
  (**(code **)(*(int *)((ulonglong)uVar3 >> 0x20) + 0x4c))(auStack_28);
  __dest = puVar1 + 2;
  puVar2 = *(undefined4 **)(auStack_28[0] + 4);
  *puVar1 = (uint)__dest;
  __src = (undefined1 *)*puVar2;
  __n = puVar2[1];
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  auStack_28[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(puVar1 + 2) = *__src;
      goto LAB_00088816;
    }
    if (__n == 0) goto LAB_00088816;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)auStack_28);
    puVar1[2] = auStack_28[0];
    *puVar1 = (uint)__dest;
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*puVar1;
LAB_00088816:
  puVar1[1] = auStack_28[0];
  *(undefined1 *)((int)__dest + auStack_28[0]) = 0;
  return puVar1;
}
