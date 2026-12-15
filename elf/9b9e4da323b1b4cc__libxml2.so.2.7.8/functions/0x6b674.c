// 功能：实现 xmlFreeCatalog：清理、释放相关资源或注销对象；调用 FUN_0006a9b4、xmlHashFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlFreeCatalog
// 地址：0x6b674
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeCatalog(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  piVar1 = (int *)*(int *)(param_1 + 0x3c);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_0006a9b4(piVar1);
    piVar1 = (int *)iVar2;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    xmlHashFree(*(int *)(param_1 + 0x34),0x6a9b5);
  }
  (*xmlFree)(param_1);
  return;
}
