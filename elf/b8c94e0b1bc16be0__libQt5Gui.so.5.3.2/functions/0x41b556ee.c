// 功能：实现 platformLoadFromData：查询、读取或获取所需数据；调用 QRawFontPrivate::platformLoadFromData、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：platformLoadFromData
// 地址：0x41b556ee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFontPrivate::platformLoadFromData(QByteArray const&, float, QFont::HintingPreference) */

void __thiscall
QRawFontPrivate::platformLoadFromData
          (undefined4 param_2,QRawFontPrivate *this,undefined4 param_1,undefined4 param_4)

{
  bool bVar1;
  int *piVar2;
  int iVar3;

  piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  iVar3 = (**(code **)(*piVar2 + 0x28))(param_2,piVar2,param_1,param_4);
  *(int *)this = iVar3;
  if (iVar3 != 0) {
    piVar2 = (int *)(iVar3 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  return;
}
