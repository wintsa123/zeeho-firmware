// 功能：实现 endsWith：处理相关业务逻辑；调用 QString::endsWith、FUN_4150c346，根据条件分支处理，返回处理结果。
// 名称：endsWith
// 地址：0x4150d554
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::endsWith(QLatin1String, Qt::CaseSensitivity) const */

void QString::endsWith(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  puVar2 = (undefined1 *)*param_1;
  if (puVar2 == QArrayData::shared_null) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = puVar2 + *(int *)(puVar2 + 0xc);
  }
  FUN_4150c346(puVar1,*(undefined4 *)(puVar2 + 4),param_2,param_3,param_4,param_2);
  return;
}
