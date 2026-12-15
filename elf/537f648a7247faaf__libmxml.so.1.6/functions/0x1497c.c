// 功能：实现 mxmlRemove：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：mxmlRemove
// 地址：0x1497c
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlRemove(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 4);
    }
    else {
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
    }
    if (*(int *)(param_1 + 4) == 0) {
      *(int *)(iVar1 + 0x14) = iVar2;
    }
    else {
      *(int *)(*(int *)(param_1 + 4) + 8) = iVar2;
    }
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
