// 功能：复制含字段向量的子记录：从源复制 +8/+0x24/+0x40 三个字符串与 +0x48 标量，并把源 +0x4c～+0x50 的指针数组经 0x1537c 包装后追加到目标 +0x64 处的向量。
// 名称：FUN_000153b0
// 地址：0x153b0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_000153b0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *local_28;
  int local_24;
  undefined4 uStack_20;

  local_28 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  std::__cxx11::string::_M_assign((string *)(param_1 + 2));
  std::__cxx11::string::_M_assign((string *)(param_1 + 9));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x10));
  param_1[0x17] = *(undefined4 *)(param_2 + 0x48);
  for (uVar1 = 0; uVar1 < (uint)(*(int *)(param_2 + 0x50) - *(int *)(param_2 + 0x4c) >> 2);
      uVar1 = uVar1 + 1) {
    local_28 = &optarg;
    local_24 = *(undefined4 *)(*(int *)(param_2 + 0x4c) + uVar1 * 4);
    FUN_0001537c(param_1 + 0x19,&local_28);
  }
  return param_1;
}
