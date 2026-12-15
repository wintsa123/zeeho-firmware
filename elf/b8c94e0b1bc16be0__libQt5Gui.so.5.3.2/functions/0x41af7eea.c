// 功能：实现 clipRect：处理相关业务逻辑；调用 QImageReader::clipRect，返回处理结果。
// 名称：clipRect
// 地址：0x41af7eea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::clipRect() const */

void QImageReader::clipRect(void)

{
  undefined4 *in_r0;
  int *in_r1;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *in_r1;
  uVar1 = *(undefined4 *)(iVar3 + 0x18);
  uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  uVar4 = *(undefined4 *)(iVar3 + 0x20);
  *in_r0 = *(undefined4 *)(iVar3 + 0x14);
  in_r0[1] = uVar1;
  in_r0[2] = uVar2;
  in_r0[3] = uVar4;
  return;
}
