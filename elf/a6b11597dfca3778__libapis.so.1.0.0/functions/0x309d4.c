// 功能：用 C 字符串构造 std::__cxx11::string：长度超过 15 时调用 _M_create 堆分配，_S_copy_chars 复制并写结尾 NUL；空指针抛 logic_error。
// 名称：FUN_000309d4
// 地址：0x309d4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

uint * FUN_000309d4(uint *param_1,char *param_2)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  QArrayData *in_stack_000003c0;
  uint auStack_7ffffffc [536870906];
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 != (char *)0x0) {
    local_14 = (char *)strlen(param_2);
    pcVar5 = param_2 + (int)local_14;
    if ((char *)0xf < local_14) {
      uVar3 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
      param_1[2] = (uint)local_14;
      *param_1 = uVar3;
    }
    std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar5);
    param_1[1] = (uint)local_14;
    local_14[*param_1] = '\0';
    return param_1;
  }
  std::__throw_logic_error("basic_string::_M_construct null not valid");
  puVar1 = (uint *)((int)register0x00000054 + 0x3c0);
  if (*(int *)in_stack_000003c0 != 0) {
    if (*(int *)in_stack_000003c0 == -1) {
      return puVar1;
    }
    do {
      ExclusiveAccess(in_stack_000003c0);
      iVar4 = *(int *)in_stack_000003c0;
      bVar2 = (bool)hasExclusiveAccess(in_stack_000003c0);
    } while (!bVar2);
    *(int *)in_stack_000003c0 = iVar4 + -1;
    if (iVar4 + -1 != 0) {
      return puVar1;
    }
  }
  QArrayData::deallocate(in_stack_000003c0,2,4);
  return puVar1;
}
