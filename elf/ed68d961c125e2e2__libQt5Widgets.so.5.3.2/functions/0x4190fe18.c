// 功能：实现 internalUndo：处理相关业务逻辑；调用 QWidgetLineControl::internalUndo、isUndoAvailable、FUN_41910da4、FUN_41910d7e、clear，操作全局量 LAB_4190fe4a、LAB_4190fed4，按多分支选择处理路径，包含循环遍历。
// 名称：internalUndo
// 地址：0x4190fe18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::internalUndo(int) */

void __thiscall QWidgetLineControl::internalUndo(QWidgetLineControl *this,int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  QWidgetLineControl *pQVar5;

  iVar2 = isUndoAvailable(this);
  if (iVar2 == 0) {
    return;
  }
  FUN_41910da4(this);
  FUN_41910d7e(this);
  if (((byte)this[0x24] & 0x30) != 0) {
    clear(this);
    return;
  }
  pQVar5 = this + 8;
switchD_4190fe8c_caseD_0:
  do {
    iVar2 = *(int *)(this + 0x74);
    if ((iVar2 == 0) || (iVar2 <= param_1)) goto LAB_4190fe4a;
    *(int *)(this + 0x74) = iVar2 + -1;
    pbVar3 = (byte *)FUN_419110d4(this + 0x78);
    switch(*pbVar3 & 0xf) {
    case 0:
      goto switchD_4190fe8c_caseD_0;
    case 1:
      QString::remove((int)pQVar5,*(int *)(pbVar3 + 4));
      break;
    case 2:
    case 4:
      QString::insert(pQVar5,*(undefined4 *)(pbVar3 + 4),*(undefined2 *)(pbVar3 + 2));
      iVar2 = *(int *)(pbVar3 + 4) + 1;
      goto LAB_4190fed4;
    case 3:
    case 5:
      QString::insert(pQVar5,*(undefined4 *)(pbVar3 + 4),*(undefined2 *)(pbVar3 + 2));
      break;
    case 6:
      *(undefined4 *)(this + 0x7c) = *(undefined4 *)(pbVar3 + 8);
      *(undefined4 *)(this + 0x80) = *(undefined4 *)(pbVar3 + 0xc);
      break;
    default:
      goto switchD_4190fe8c_default;
    }
    iVar2 = *(int *)(pbVar3 + 4);
LAB_4190fed4:
    *(int *)(this + 0x14) = iVar2;
switchD_4190fe8c_default:
    if ((param_1 < 0) && (*(int *)(this + 0x74) != 0)) {
      pbVar4 = (byte *)FUN_419110d4(this + 0x78,*(int *)(this + 0x74) + -1);
      bVar1 = *pbVar4;
      if (((((bVar1 ^ *pbVar3) & 0xf) != 0) && ((bVar1 & 0xf) < 4)) &&
         (((*pbVar3 & 0xf) < 4 || ((bVar1 & 0xf) == 0)))) {
LAB_4190fe4a:
        this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 0x40);
        emitCursorPositionChanged(this);
        return;
      }
    }
  } while( true );
}
