// 功能：实现 mxmlRelease：清理、释放相关资源或注销对象；调用 mxmlDelete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mxmlRelease
// 地址：0x14be4
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlRelease(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar1 < 1) {
      mxmlDelete();
      iVar1 = 0;
    }
  }
  return iVar1;
}
