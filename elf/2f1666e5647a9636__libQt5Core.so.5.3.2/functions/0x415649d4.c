// 功能：实现 path：处理相关业务逻辑；调用 QUrl::path、FUN_41567364、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：path
// 地址：0x415649d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::path(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::path(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *local_14;

  if (*param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_14 = QArrayData::shared_null;
    FUN_41567364(*param_2,&local_14,param_3,0x20,param_1);
    puVar1 = local_14;
    local_14 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_14);
  }
  return param_1;
}
