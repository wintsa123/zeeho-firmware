// 功能：实现 indexOfEnumerator：处理相关业务逻辑；调用 QMetaObjectBuilder::indexOfEnumerator、FUN_415a7e7e、FUN_415a89e4、FUN_414d7b48，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：indexOfEnumerator
// 地址：0x415a6952
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObjectBuilder::indexOfEnumerator(QByteArray const&) */

int __thiscall QMetaObjectBuilder::indexOfEnumerator(QMetaObjectBuilder *this,QByteArray *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  while( true ) {
    iVar4 = *(int *)(this + 4);
    iVar1 = FUN_415a7e7e(iVar4 + 0x20);
    if (iVar1 <= iVar3) {
      return -1;
    }
    uVar2 = FUN_415a89e4(iVar4 + 0x20,iVar3);
    iVar1 = FUN_414d7b48(param_1,uVar2);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
