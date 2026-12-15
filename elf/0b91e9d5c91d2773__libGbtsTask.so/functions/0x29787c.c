// 功能：实现 CsrHqRemoveSubscriber：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrCmnListElementRemove，操作全局量 LAB_00297830_1，包含循环遍历。
// 名称：CsrHqRemoveSubscriber
// 地址：0x29787c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHqRemoveSubscriber(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_a;

  local_a = param_2;
  iVar1 = CsrCmnListSearch(param_1,&LAB_00297830_1,&local_a);
  while (iVar1 != 0) {
    CsrCmnListElementRemove(param_1,iVar1);
    iVar1 = CsrCmnListSearch(param_1,&LAB_00297830_1,&local_a);
  }
  return;
}
