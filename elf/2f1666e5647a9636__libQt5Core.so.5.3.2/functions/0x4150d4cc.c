// 功能：实现 endsWith：处理相关业务逻辑；调用 QString::endsWith、FUN_4150c830，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x4150d4cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::endsWith(QString const&, Qt::CaseSensitivity) const */

void __thiscall QString::endsWith(QString *this,undefined4 *param_1,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  puVar3 = *(undefined1 **)this;
  puVar4 = (undefined1 *)*param_1;
  if (puVar3 == QArrayData::shared_null) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = puVar3 + *(int *)(puVar3 + 0xc);
  }
  if (puVar4 == QArrayData::shared_null) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = puVar4 + *(int *)(puVar4 + 0xc);
  }
  FUN_4150c830(puVar1,*(undefined4 *)(puVar3 + 4),puVar2,*(undefined4 *)(puVar4 + 4),param_3,param_1
               ,param_3);
  return;
}
