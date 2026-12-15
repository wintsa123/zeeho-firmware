// 功能：实现 bitPlaneCount：检查条件或比较数据并返回判断结果；调用 QImage::bitPlaneCount，操作全局量 DAT_41bc8d23，按多分支选择处理路径，返回处理结果。
// 名称：bitPlaneCount
// 地址：0x41af1bec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::bitPlaneCount() const */

int __thiscall QImage::bitPlaneCount(QImage *this)

{
  uint uVar1;

  if (*(int *)(this + 0xc) != 0) {
    uVar1 = *(uint *)(*(int *)(this + 0xc) + 0x20);
    switch(uVar1) {
    case 0:
      goto switchD_41af1bf6_caseD_0;
    default:
      if (uVar1 < 0x14) {
        return (int)(char)(&DAT_41bc8d23)[uVar1];
      }
switchD_41af1bf6_caseD_0:
      break;
    case 4:
    case 0x10:
      return 0x18;
    case 9:
      return 0x12;
    case 0xb:
      return 0xf;
    case 0xc:
      return 0x17;
    case 0xe:
      return 0xc;
    }
  }
  return 0;
}
