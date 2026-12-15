// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_4157bd50，读写参数对象字段，返回处理结果。
// 名称：FUN_4157bd74
// 地址：0x4157bd74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_4157bd74(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QString::QString(param_1,*(int *)(*(int *)*param_2 + 4) + *(int *)param_2[1],0,*(int *)param_2[1],
                   param_1);
  local_14 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_4157bd50(param_2,&local_14);
  return param_1;
}
