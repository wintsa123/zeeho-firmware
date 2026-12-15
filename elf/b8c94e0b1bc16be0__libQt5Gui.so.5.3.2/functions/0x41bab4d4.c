// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b25b32、FUN_41b1da5a、FUN_41baac6e、FUN_41b1e248，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41bab4d4
// 地址：0x41bab4d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_41bab4d4(QDataStream *param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  uint local_20;
  uint *local_1c;
  undefined4 uStack_18;

  local_20 = *param_2;
  *param_2 = (uint)&QArrayData::shared_null;
  local_1c = param_2;
  uStack_18 = param_3;
  FUN_41b25b32(&local_1c);
  FUN_41b1da5a(&local_1c);
  FUN_41b1da5a(&local_20);
  QDataStream::operator>>(param_1,&local_20);
  FUN_41baac6e(param_2,local_20);
  for (uVar1 = 0; uVar1 < local_20; uVar1 = uVar1 + 1) {
    QDataStream::operator>>(param_1,(int *)&local_1c);
    FUN_41b1e248(param_2);
    *(uint **)(*param_2 + uVar1 * 4 + *(int *)(*param_2 + 0xc)) = local_1c;
  }
  return param_1;
}
