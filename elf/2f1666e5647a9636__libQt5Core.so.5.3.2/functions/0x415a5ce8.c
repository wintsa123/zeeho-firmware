// 功能：实现 classInfoValue：处理相关业务逻辑；调用 QMetaObjectBuilder::classInfoValue、FUN_415a7dcc、FUN_4155669e、FUN_414d5462，根据条件分支处理，返回处理结果。
// 名称：classInfoValue
// 地址：0x415a5ce8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::classInfoValue(int) const */

int QMetaObjectBuilder::classInfoValue(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int in_r1;
  int in_r2;
  int iVar3;

  if (-1 < in_r2) {
    iVar3 = *(int *)(in_r1 + 4) + 0x1c;
    iVar1 = FUN_415a7dcc(iVar3);
    if (in_r2 < iVar1) {
      puVar2 = (undefined4 *)FUN_4155669e(iVar3,in_r2);
      *(undefined4 *)param_1 = *puVar2;
      FUN_414d5462();
      return param_1;
    }
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  return param_1;
}
