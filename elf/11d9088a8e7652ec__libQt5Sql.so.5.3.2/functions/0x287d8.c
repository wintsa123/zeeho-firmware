// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::QString、FUN_00028628、memcpy，读写参数对象字段，返回处理结果。
// 名称：FUN_000287d8
// 地址：0x287d8
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_000287d8(QString *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QString::QString(param_1,*(int *)(*(int *)param_2[1] + 4) + *(int *)*param_2,0,*(int *)*param_2,
                   param_1);
  local_14 = (undefined4 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  FUN_00028628(*(undefined4 *)*param_2,((undefined4 *)*param_2)[1],&local_14);
  iVar1 = *(int *)param_2[1];
  memcpy(local_14,(void *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4) << 1);
  return param_1;
}
