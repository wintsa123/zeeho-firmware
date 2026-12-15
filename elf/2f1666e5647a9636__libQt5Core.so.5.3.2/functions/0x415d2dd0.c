// 功能：QXmlStreamWriter：设置 Device。
// 名称：setDevice
// 地址：0x415d2dd0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::setDevice(QIODevice*) */

void __thiscall QXmlStreamWriter::setDevice(QXmlStreamWriter *this,QIODevice *param_1)

{
  QIODevice *pQVar1;
  int iVar2;

  iVar2 = *(int *)this;
  pQVar1 = *(QIODevice **)(iVar2 + 0x2c);
  if (pQVar1 != param_1) {
    *(undefined4 *)(iVar2 + 0x30) = 0;
    if ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x1f) < 0) {
      if (pQVar1 != (QIODevice *)0x0) {
        (**(code **)(*(int *)pQVar1 + 0x10))();
      }
      *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) & 0xfe;
    }
    *(QIODevice **)(iVar2 + 0x2c) = param_1;
  }
  return;
}
