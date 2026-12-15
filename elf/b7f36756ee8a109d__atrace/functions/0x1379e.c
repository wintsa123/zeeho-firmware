// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013780、std::streambuf::sbumpc、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy、std::__cxx11::string::_M_dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001379e
// 地址：0x1379e
// 组件：atrace
// 反编译器：Ghidra 12.2

void FUN_0001379e(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_34 [2];
  undefined4 local_4;

  local_34[0] = 0xf;
  uVar5 = 0;
  local_40 = param_2;
  local_3c = param_3;
  local_4 = param_4;
  while( true ) {
    iVar2 = FUN_00013780(&local_40);
    iVar3 = FUN_00013780(&local_4);
    if (((iVar3 == -1) == (iVar2 == -1)) || (local_34[0] <= uVar5)) break;
    uVar6 = *param_1;
    uVar1 = FUN_00013780(&local_40);
    *(undefined1 *)(uVar6 + uVar5) = uVar1;
    std::streambuf::sbumpc();
    local_3c = 0xffffffff;
    uVar5 = uVar5 + 1;
  }
  while( true ) {
    iVar2 = FUN_00013780(&local_40);
    iVar3 = FUN_00013780(&local_4);
    if ((iVar3 == -1) == (iVar2 == -1)) break;
    if (local_34[0] == uVar5) {
      local_34[0] = uVar5 + 1;
      pcVar4 = (char *)std::__cxx11::string::_M_create(param_1,(uint)local_34);
      std::__cxx11::string::_S_copy(pcVar4,(char *)*param_1,uVar5);
      std::__cxx11::string::_M_dispose();
      *param_1 = (uint)pcVar4;
      param_1[2] = local_34[0];
    }
    uVar6 = *param_1;
    uVar1 = FUN_00013780(&local_40);
    *(undefined1 *)(uVar6 + uVar5) = uVar1;
    std::streambuf::sbumpc();
    local_3c = 0xffffffff;
    uVar5 = uVar5 + 1;
  }
  param_1[1] = uVar5;
  *(undefined1 *)(*param_1 + uVar5) = 0;
  return;
}
