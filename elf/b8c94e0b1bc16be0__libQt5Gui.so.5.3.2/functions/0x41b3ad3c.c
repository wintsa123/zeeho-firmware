// 功能：实现 tableCellBoundingRect：处理相关业务逻辑；调用 QTextDocumentLayout::tableCellBoundingRect、FUN_41b367b0、tableBoundingRect、FUN_41b35e14，根据条件分支处理，返回处理结果。
// 名称：tableCellBoundingRect
// 地址：0x41b3ad3c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentLayout::tableCellBoundingRect(QTextTable*, QTextTableCell const&) const */

float __thiscall
QTextDocumentLayout::tableCellBoundingRect
          (QTextDocumentLayout *this,QTextTable *param_1,QTextTableCell *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float local_28;

  if (*(int *)param_2 == 0) {
    local_28 = 0.0;
  }
  else {
    uVar1 = FUN_41b367b0(param_1);
    local_28 = (float)tableBoundingRect(this,param_1);
    fVar2 = (float)FUN_41b35e14(uVar1,param_2);
    local_28 = local_28 + fVar2;
  }
  return local_28;
}
