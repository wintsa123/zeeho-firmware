// 功能：实现 boundaryReasons：处理相关业务逻辑；调用 QTextBoundaryFinder::boundaryReasons，操作全局量 LAB_41513dfa，按多分支选择处理路径，读写参数对象字段。
// 名称：boundaryReasons
// 地址：0x41513da4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::boundaryReasons() const */

uint __thiscall QTextBoundaryFinder::boundaryReasons(QTextBoundaryFinder *this)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (((*(int *)(this + 0x18) == 0) || (iVar3 = *(int *)(this + 0x10), iVar3 < 0)) ||
     (iVar5 = *(int *)(this + 0xc), iVar5 < iVar3)) {
LAB_41513dfa:
    return 0;
  }
  bVar1 = *(byte *)(*(int *)(this + 0x18) + iVar3);
  uVar4 = (uint)bVar1;
  switch(*(undefined4 *)this) {
  case 0:
    bVar1 = bVar1 & 1;
    uVar4 = uVar4 & 1;
    break;
  case 1:
    if ((bVar1 & 2) == 0) {
      return uVar4 & 2;
    }
    if ((bVar1 & 0x20) == 0) {
      uVar2 = 0x1f;
    }
    else {
      uVar2 = 0x3f;
    }
    if ((int)(uVar4 << 0x19) < 0) {
      return uVar2 | 0x40;
    }
    return uVar2;
  case 2:
    bVar1 = bVar1 & 4;
    uVar4 = uVar4 & 4;
    break;
  case 3:
    if (((bVar1 & 8) == 0) && (iVar3 != 0)) {
      return uVar4 & 8;
    }
    if ((int)(uVar4 << 0x18) < 0) {
      if (iVar3 != 0) {
        if (iVar3 == iVar5) {
          return 0xdf;
        }
        return 0xff;
      }
    }
    else if (iVar3 != 0) {
      if (*(short *)(*(int *)(this + 8) + (iVar3 + 0x7fffffff) * 2) == 0xad) {
        return 0x11f;
      }
      return 0x1f;
    }
    return 0xbf;
  default:
    goto LAB_41513dfa;
  }
  if (bVar1 != 0) {
    if (iVar3 == 0) {
      uVar4 = 0x3f;
    }
    else if (iVar3 == iVar5) {
      uVar4 = 0x5f;
    }
    else {
      uVar4 = 0x7f;
    }
  }
  return uVar4;
}
