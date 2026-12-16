// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_41ad6b32、QPolygonF、FUN_41ad6ecc、FUN_41ade9a8，使用字符串 "QPolygonF("，根据条件分支处理，包含循环遍历。
// 名称：operator<<
// 地址：0x41b9a4d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QPolygonF const&) */

int * operator<<(int *param_1,int *param_2,int *param_3)

{
  QTextStream *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *local_28;
  int *piStack_24;

  iVar4 = 0;
  *(undefined1 *)(*param_2 + 0x14) = 0;
  local_28 = param_1;
  piStack_24 = param_2;
  FUN_41ad6b32(param_2,"QPolygonF(");
  while( true ) {
    iVar2 = *param_3;
    piVar3 = (int *)*param_2;
    iVar1 = *(int *)(iVar2 + 4);
    *(undefined1 *)(piVar3 + 5) = 0;
    if (iVar1 <= iVar4) break;
    piVar3[3] = piVar3[3] + 1;
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    local_28 = piVar3;
    operator<<(&piStack_24,&local_28,iVar2 + *(int *)(iVar2 + 0xc) + iVar1);
    FUN_41ad6ecc(&piStack_24);
    FUN_41ad6ecc(&local_28);
  }
  FUN_41ade9a8(param_2,0x29);
  this = (QTextStream *)*param_2;
  this[0x14] = (QTextStream)0x1;
  QTextStream::operator<<(this,' ');
  iVar1 = *param_2;
  iVar4 = *(int *)(iVar1 + 0xc);
  *param_1 = iVar1;
  *(int *)(iVar1 + 0xc) = iVar4 + 1;
  return param_1;
}
