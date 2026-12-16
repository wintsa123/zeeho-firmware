// 功能：实现 windowsIdToIanaIds：处理相关业务逻辑；调用 QTimeZonePrivate::windowsIdToIanaIds、FUN_415161c2、FUN_415160fc、QByteArray::split、FUN_414d7bbc，操作全局量 DAT_4164b6f4、DAT_4164b6f8，根据条件分支处理，包含循环遍历。
// 名称：windowsIdToIanaIds
// 地址：0x415168dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::windowsIdToIanaIds(QByteArray const&, QLocale::Country) */

QTimeZonePrivate * __thiscall
QTimeZonePrivate::windowsIdToIanaIds(QTimeZonePrivate *this,undefined4 param_1,uint param_3)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  QTimeZonePrivate *pQVar4;
  undefined4 uStack_1c;
  uint uStack_18;

  pQVar4 = this;
  uStack_1c = param_1;
  uStack_18 = param_3;
  uVar1 = FUN_415161c2(param_1);
  iVar3 = 0;
  puVar2 = &DAT_4164b6f4;
  while ((*puVar2 != uVar1 || ((uint)puVar2[1] != (param_3 & 0xffff)))) {
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 3;
    if (iVar3 == 0x14f) {
      *(undefined1 **)this = QListData::shared_null;
      return this;
    }
  }
  FUN_415160fc(&uStack_1c,(&DAT_4164b6f8)[iVar3 * 3],&DAT_4164a8d4,&DAT_4164a8d4 + iVar3 * 6,pQVar4)
  ;
  QByteArray::split((char)this);
  FUN_414d7bbc(&uStack_1c);
  return this;
}
