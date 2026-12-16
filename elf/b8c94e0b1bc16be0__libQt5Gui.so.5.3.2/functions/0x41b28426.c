// 功能：实现 toPlainText：处理相关业务逻辑；调用 QTextDocument::toPlainText、FUN_41b2dd60、FUN_41b172fc，操作全局量 LAB_41b2846e，根据条件分支处理，包含循环遍历。
// 名称：toPlainText
// 地址：0x41b28426
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::toPlainText() const */

void QTextDocument::toPlainText(void)

{
  ushort uVar1;
  int *in_r0;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;

  FUN_41b2dd60();
  FUN_41b172fc();
  iVar3 = *in_r0;
  puVar4 = (ushort *)(*(int *)(iVar3 + 0xc) + iVar3);
  puVar2 = puVar4 + *(int *)(iVar3 + 4);
  do {
    if (puVar4 == puVar2) {
      return;
    }
    uVar1 = *puVar4;
    if (uVar1 < 0x202a) {
      if (uVar1 < 0x2028) {
        if (uVar1 == 0xa0) {
          *puVar4 = 0x20;
        }
      }
      else {
LAB_41b2846e:
        *puVar4 = 10;
      }
    }
    else if ((ushort)(uVar1 + 0x230) < 2) goto LAB_41b2846e;
    puVar4 = puVar4 + 1;
  } while( true );
}
