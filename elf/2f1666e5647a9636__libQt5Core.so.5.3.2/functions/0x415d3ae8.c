// 功能：QXmlStreamWriter：写入 Comment。
// 名称：writeComment
// 地址：0x415d3ae8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamWriter::writeComment(QString const&) */

void QXmlStreamWriter::writeComment(QString *param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  iVar1 = FUN_415d39e2(iVar2,0);
  if ((iVar1 == 0) && ((int)((uint)*(byte *)(iVar2 + 0x34) << 0x19) < 0)) {
    FUN_415d375a(iVar2,*(int *)(iVar2 + 0x20) + 1);
  }
  FUN_415d2d64(iVar2,&DAT_416f9aa6,4);
  FUN_415d2bc0(iVar2);
  FUN_415d2d64(iVar2,&DAT_416f9aab,3);
  *(byte *)(iVar2 + 0x34) = *(byte *)(iVar2 + 0x34) & 0xf5;
  return;
}
