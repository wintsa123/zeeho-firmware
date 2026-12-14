// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063b50、google::protobuf::JoinStrings、std::__cxx11::string::_M_append、operator_delete，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0006410c
// 地址：0x6410c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0006410c(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  void *local_3c;
  void *pvStack_38;
  undefined4 local_34;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined1 local_28 [20];

  local_3c = (void *)0x0;
  pvStack_38 = (void *)0x0;
  local_34 = 0;
  iVar1 = FUN_00063b50(param_1,param_2,(vector *)&local_3c);
  if (iVar1 != 0) {
    local_28[0] = 0;
    uStack_2c = 0;
    local_30 = local_28;
    google::protobuf::JoinStrings((vector *)&local_3c,", ",(string *)&local_30);
    std::__cxx11::string::_M_append(param_3,(uint)local_30);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
  }
  pvVar3 = pvStack_38;
  if (local_3c == pvStack_38) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    pvVar4 = (void *)((int)local_3c + 8);
    pvVar2 = local_3c;
    do {
      if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
        operator_delete(*(void **)((int)pvVar4 + -8));
      }
      pvVar2 = (void *)((int)pvVar2 + 0x18);
      pvVar4 = (void *)((int)pvVar4 + 0x18);
    } while (pvVar3 != pvVar2);
    pvVar3 = local_3c;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return uVar5;
}
