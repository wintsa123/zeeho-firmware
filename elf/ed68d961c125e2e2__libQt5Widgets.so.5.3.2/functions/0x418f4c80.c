// 功能：实现 closestLegalPosition：处理相关业务逻辑；调用 QSplitter::closestLegalPosition、FUN_418f4c10，返回处理结果。
// 名称：closestLegalPosition
// 地址：0x418f4c80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitter::closestLegalPosition(int, int) */

void __thiscall QSplitter::closestLegalPosition(QSplitter *this,int param_1,int param_2)

{
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  undefined1 auStack_c [8];

  FUN_418f4c10(*(undefined4 *)(this + 4),param_1,param_2,auStack_c,auStack_10,auStack_14,auStack_18)
  ;
  return;
}
