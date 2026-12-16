// 功能：实现 cursorRect：处理相关业务逻辑；调用 QPlainTextEdit::cursorRect、QTextCursor::isNull、FUN_419176f0、FUN_418910dc、FUN_4191774c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cursorRect
// 地址：0x41914dea
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::cursorRect(QTextCursor const&) const */

QTextCursor * QPlainTextEdit::cursorRect(QTextCursor *param_1)

{
  int iVar1;
  int in_r1;
  int iVar2;
  undefined4 extraout_s0;
  float fVar3;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  iVar2 = *(int *)(in_r1 + 4);
  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    FUN_419176f0(*(undefined4 *)(iVar2 + 0x18c));
    local_30 = extraout_s0;
    local_2c = extraout_s1;
    local_28 = extraout_s2;
    local_24 = extraout_s3;
    FUN_418910dc(&local_40,&local_30);
    iVar1 = FUN_4191774c(iVar2);
    fVar3 = (float)FUN_41914b38(iVar2);
    *(int *)param_1 = local_40 - iVar1;
    *(int *)(param_1 + 8) = local_38 - iVar1;
    iStack_34 = iStack_34 - (int)fVar3;
    *(int *)(param_1 + 4) = iStack_3c - (int)fVar3;
  }
  else {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    iStack_34 = -1;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  *(int *)(param_1 + 0xc) = iStack_34;
  return param_1;
}
