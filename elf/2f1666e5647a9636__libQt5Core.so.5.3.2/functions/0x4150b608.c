// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5546、QHashData::free_helper、QMutex::~QMutex，操作全局量 DAT_4150b9a1、DAT_4150b4bd，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4150b608
// 地址：0x4150b608
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_4150b608(QMutex *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(int *)(param_1 + 8) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(QHashData **)(param_1 + 8),(_func_void_Node_ptr *)&DAT_4150b9a1);
  }
  iVar1 = FUN_414d5546(*(int *)(param_1 + 4) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(QHashData **)(param_1 + 4),(_func_void_Node_ptr *)&DAT_4150b4bd);
  }
  QMutex::~QMutex(param_1);
  if (DAT_4178d550 == -1) {
    DAT_4178d550 = -2;
  }
  return param_1;
}
