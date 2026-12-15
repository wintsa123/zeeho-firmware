// 功能：实现 key：处理相关业务逻辑；调用 QMetaEnumBuilder::key、d_func、FUN_415a7dcc、FUN_4155669e、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：key
// 地址：0x415a74be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnumBuilder::key(int) const */

int QMetaEnumBuilder::key(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int in_r2;

  iVar1 = d_func();
  if ((iVar1 != 0) && (-1 < in_r2)) {
    iVar2 = FUN_415a7dcc(iVar1 + 8);
    if (in_r2 < iVar2) {
      puVar3 = (undefined4 *)FUN_4155669e(iVar1 + 8);
      *(undefined4 *)param_1 = *puVar3;
      FUN_414d5462();
      return param_1;
    }
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
