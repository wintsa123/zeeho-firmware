// 功能：实现 password：处理相关业务逻辑；调用 QUrl::password、FUN_41563d94、FUN_414d7bdc，操作全局量 DAT_4167f4d6、DAT_4167f49a，根据条件分支处理，读写参数对象字段。
// 名称：password
// 地址：0x4156436c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::password(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::password(undefined4 *param_1,int *param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 *local_14;

  if (*param_2 == 0) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    local_14 = QArrayData::shared_null;
    if ((param_3 & 0xc00000) == 0) {
      puVar2 = &DAT_4167f4d6;
    }
    else {
      puVar2 = &DAT_4167f49a;
    }
    FUN_41563d94(&local_14,*param_2 + 0x10,param_3,puVar2,param_1);
    puVar1 = local_14;
    local_14 = QArrayData::shared_null;
    *param_1 = puVar1;
    FUN_414d7bdc(&local_14);
  }
  return param_1;
}
