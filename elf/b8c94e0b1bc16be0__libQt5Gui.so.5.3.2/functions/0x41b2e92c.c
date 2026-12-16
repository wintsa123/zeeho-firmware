// 功能：调用 QTextDocument::cursorPositionChanged 处理状态变化。
// 名称：FUN_41b2e92c
// 地址：0x41b2e92c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e92c(int param_1)

{
  int iVar1;
  QTextCursor *pQVar2;
  undefined4 *puVar3;
  QTextDocument *this;
  QTextCursorPrivate *pQVar4;
  uint *local_3c;
  QTextCursor aQStack_38 [4];
  undefined4 local_34;
  int local_30;
  int local_2c;
  QTextCursor *local_28;
  QTextCursor *local_24;

  if (*(int *)(param_1 + 100) == 0) {
    this = *(QTextDocument **)(param_1 + 4);
    if (*(char *)(param_1 + 0x78) != '\0') {
      FUN_41b2e872(param_1,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                   *(undefined4 *)(param_1 + 0x74));
    }
    if ((*(int *)(param_1 + 0x94) != 0) && (-1 < *(int *)(param_1 + 0x6c))) {
      if ((*(byte *)(param_1 + 0xf8) & 2) == 0) {
        *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | 2;
        QTextDocument::contentsChange
                  (this,*(int *)(param_1 + 0x6c),*(int *)(param_1 + 0x70),*(int *)(param_1 + 0x74));
        *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) & 0xfd;
      }
      (**(code **)(**(int **)(param_1 + 0x94) + 0x48))
                (*(int **)(param_1 + 0x94),*(undefined4 *)(param_1 + 0x6c),
                 *(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
    }
    *(undefined4 *)(param_1 + 0x6c) = 0xffffffff;
    if ((int)((uint)*(byte *)(param_1 + 0xf8) << 0x1f) < 0) {
      *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) & 0xfe;
      iVar1 = FUN_41b2efb8(param_1);
      if (iVar1 != 0) {
        return;
      }
    }
    local_3c = &QListData::shared_null;
    FUN_41b301d2(&local_30,param_1 + 0xa4);
    while (iVar1 = FUN_41b2ff20(&local_30), iVar1 != 0) {
      pQVar4 = *(QTextCursorPrivate **)local_28;
      for (; local_2c != 0; local_2c = local_2c + -1) {
        if ((int)((uint)(byte)pQVar4[0x1c] << 0x1d) < 0) {
          pQVar4[0x1c] = (QTextCursorPrivate)((byte)pQVar4[0x1c] & 0xfb);
          QTextCursor::QTextCursor(aQStack_38,pQVar4);
          if (*local_3c < 2) {
            QTextCursor::QTextCursor((QTextCursor *)&local_34,aQStack_38);
            puVar3 = (undefined4 *)QListData::append();
            *puVar3 = local_34;
          }
          else {
            pQVar2 = (QTextCursor *)FUN_41b303fa(&local_3c,0x7fffffff,1);
            QTextCursor::QTextCursor(pQVar2,aQStack_38);
          }
          QTextCursor::~QTextCursor(aQStack_38);
        }
      }
      local_28 = (QTextCursor *)((int)local_28 + 4);
    }
    FUN_41b30144(&local_30);
    FUN_41b3101c(&local_30,&local_3c);
    local_28 = (QTextCursor *)(local_30 + 0x10 + *(int *)(local_30 + 8) * 4);
    local_24 = (QTextCursor *)(local_30 + 0x10 + *(int *)(local_30 + 0xc) * 4);
    while( true ) {
      pQVar2 = local_28;
      local_2c = 1;
      iVar1 = 1;
      if (local_28 == local_24) break;
      do {
        local_2c = iVar1;
        QTextDocument::cursorPositionChanged(this,pQVar2);
        iVar1 = local_2c + -1;
      } while (local_2c + -1 != 0);
      local_28 = local_28 + 4;
    }
    FUN_41b3015a(&local_30);
    FUN_41b2d8ae(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x9c) + 0xc);
    if (*(int *)(param_1 + 0xb8) != iVar1) {
      *(int *)(param_1 + 0xb8) = iVar1;
      QTextDocument::blockCountChanged(this,iVar1);
    }
    if ((*(char *)(param_1 + 0x50) == '\0') && (*(int *)(param_1 + 0x48) != 0)) {
      FUN_41b2dc3e(param_1);
    }
    FUN_41b3015a(&local_3c);
  }
  return;
}
