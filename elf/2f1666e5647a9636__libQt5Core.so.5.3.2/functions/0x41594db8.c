// 功能：实现 refreshAll：处理相关业务逻辑；调用 QFactoryLoader::refreshAll、FUN_41593c46、FUN_414de02c、FUN_41593b74、update，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：refreshAll
// 地址：0x41594db8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::refreshAll() */

void QFactoryLoader::refreshAll(void)

{
  undefined4 uVar1;
  int *piVar2;
  QFactoryLoader *this;
  undefined4 *puVar3;
  undefined1 auStack_14 [4];

  uVar1 = FUN_41593c46();
  FUN_414de02c(auStack_14,uVar1);
  piVar2 = (int *)FUN_41593b74();
  puVar3 = (undefined4 *)(*piVar2 + 0x10 + *(int *)(*piVar2 + 8) * 4);
  while( true ) {
    if (puVar3 == (undefined4 *)(*piVar2 + 0x10 + *(int *)(*piVar2 + 0xc) * 4)) break;
    this = (QFactoryLoader *)*puVar3;
    puVar3 = puVar3 + 1;
    update(this);
  }
  FUN_41593b60(auStack_14);
  return;
}
