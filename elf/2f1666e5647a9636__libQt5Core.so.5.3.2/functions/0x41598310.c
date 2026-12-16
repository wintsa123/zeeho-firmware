// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper、FUN_414dc9cc、QString::arg、FUN_414d7bdc，使用字符串 ".so"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41598310
// 地址：0x41598310
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41598310(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 local_20;
  undefined4 local_1c [2];

  puVar1 = local_1c;
  *param_1 = QListData::shared_null;
  if (*(int *)(*param_2 + 4) == 0) {
    local_1c[0] = QString::fromLatin1_helper(".so",3);
    FUN_414dc9cc(param_1,puVar1);
  }
  else {
    local_20 = QString::fromLatin1_helper(".so.%1",6);
    QString::arg(puVar1,&local_20,param_2,0,0x20);
    FUN_414dc9cc(param_1,puVar1);
    FUN_414d7bdc(puVar1);
    puVar1 = &local_20;
  }
  FUN_414d7bdc(puVar1);
  return param_1;
}
