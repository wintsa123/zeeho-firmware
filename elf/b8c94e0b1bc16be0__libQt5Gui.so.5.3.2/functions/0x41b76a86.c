// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPageSize::sizePixels、FUN_41b7757a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b76a86
// 地址：0x41b76a86
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b76a86(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  puVar2 = &local_18;
  if (*(int *)(param_2 + 8) == 1) {
    local_28 = 0;
    uStack_24 = 0;
    QPageSize::sizePixels((int)puVar2);
    local_20 = local_14;
    local_1c = local_18;
    puVar1 = &local_28;
    puVar2 = &local_20;
  }
  else {
    local_20 = 0;
    local_1c = 0;
    QPageSize::sizePixels((int)puVar2);
    puVar1 = &local_20;
  }
  FUN_41b7757a(param_1,puVar1,puVar2);
  return param_1;
}
