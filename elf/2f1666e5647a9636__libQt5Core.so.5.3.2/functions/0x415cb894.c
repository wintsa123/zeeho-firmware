// 功能：构造 QMimeType 对象。
// 名称：QMimeType
// 地址：0x415cb894
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::QMimeType(QMimeTypePrivate const&) */

QMimeType * __thiscall QMimeType::QMimeType(QMimeType *this,QMimeTypePrivate *param_1)

{
  QMimeTypePrivate QVar1;
  undefined4 *puVar2;

  puVar2 = operator_new(0x1c);
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)(param_1 + 4);
  FUN_414d5462();
  FUN_415cbf84(puVar2 + 2,param_1 + 8);
  puVar2[3] = *(undefined4 *)(param_1 + 0xc);
  FUN_414d5462();
  puVar2[4] = *(undefined4 *)(param_1 + 0x10);
  FUN_414d5462();
  FUN_414e5ca0(puVar2 + 5,param_1 + 0x14);
  QVar1 = param_1[0x18];
  *(undefined4 **)this = puVar2;
  *(QMimeTypePrivate *)(puVar2 + 6) = QVar1;
  FUN_414d7b82(puVar2);
  return this;
}
