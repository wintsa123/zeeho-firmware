// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars、std::__throw_logic_error，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019540
// 地址：0x19540
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

uint * FUN_00019540(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 != (char *)0x0) {
    local_14 = (char *)strlen(param_2);
    pcVar6 = param_2 + (int)local_14;
    if ((char *)0xf < local_14) {
      uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
      param_1[2] = (uint)local_14;
      *param_1 = uVar1;
    }
    std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar6);
    param_1[1] = (uint)local_14;
    local_14[*param_1] = '\0';
    return param_1;
  }
  uVar7 = std::__throw_logic_error("basic_string::_M_construct null not valid");
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  iVar5 = (int)uVar7 + 0x10;
  iVar2 = *(int *)((int)uVar7 + 0x14);
  iVar4 = iVar5;
  while (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0x10) < uVar1) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      iVar2 = *(int *)(iVar2 + 8);
      iVar4 = iVar2;
    }
  }
  puVar3 = (uint *)0x0;
  if ((iVar5 != iVar4) && (*(uint *)(iVar4 + 0x10) <= uVar1)) {
    puVar3 = *(uint **)(iVar4 + 0x14);
  }
  return puVar3;
}
