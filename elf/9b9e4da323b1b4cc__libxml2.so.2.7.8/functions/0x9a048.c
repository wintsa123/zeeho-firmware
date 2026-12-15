// 功能：实现 xmlRelaxNGFreeValidCtxt：清理、释放相关资源或注销对象；调用 FUN_00092330、FUN_000936b4、FUN_0009200a、xmlRegFreeExecCtxt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlRelaxNGFreeValidCtxt
// 地址：0x9a048
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRelaxNGFreeValidCtxt(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00092330(0);
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar2 = 0;
    while( true ) {
      if (**(int **)(param_1 + 0x44) <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_000936b4(0,*(undefined4 *)((*(int **)(param_1 + 0x44))[2] + iVar1));
    }
    FUN_00092330(0);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar2 = 0;
    while( true ) {
      if (*(int *)(param_1 + 0x48) <= iVar2) break;
      FUN_00092330(0,*(undefined4 *)(*(int *)(param_1 + 0x50) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    }
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    while (iVar2 = FUN_0009200a(param_1), iVar2 != 0) {
      xmlRegFreeExecCtxt();
    }
    (*xmlFree)(*(undefined4 *)(param_1 + 0x60));
  }
  (*xmlFree)(param_1);
  return;
}
