// 功能：实现 xmlNanoFTPClose：清理、释放相关资源或注销对象；调用 close、xmlNanoFTPQuit、xmlNanoFTPFreeCtxt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlNanoFTPClose
// 地址：0x6a008
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPClose(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(param_1 + 0xa0) != -1) {
      close(*(int *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x9c) != -1) {
      xmlNanoFTPQuit(param_1);
      close(*(int *)(param_1 + 0x9c));
      *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
    }
    xmlNanoFTPFreeCtxt(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
