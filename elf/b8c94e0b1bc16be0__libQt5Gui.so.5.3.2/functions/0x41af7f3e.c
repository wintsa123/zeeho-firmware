// 功能：实现 errorString：输出日志或调试信息；调用 QImageReader::errorString、FUN_41ae827e、QString::fromLatin1_helper、FUN_41ad6a76，使用字符串 "Unknown error"，根据条件分支处理，返回处理结果。
// 名称：errorString
// 地址：0x41af7f3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::errorString() const */

void QImageReader::errorString(void)

{
  int *in_r0;
  int iVar1;
  int *in_r1;
  int *local_10;
  int *piStack_c;

  if (*(int *)(*(int *)(*in_r1 + 0x48) + 4) == 0) {
    local_10 = in_r0;
    piStack_c = in_r1;
    FUN_41ae827e(&local_10,"Unknown error");
    iVar1 = QString::fromLatin1_helper((char *)piStack_c,(int)local_10);
    *in_r0 = iVar1;
  }
  else {
    *in_r0 = *(int *)(*in_r1 + 0x48);
    FUN_41ad6a76();
  }
  return;
}
