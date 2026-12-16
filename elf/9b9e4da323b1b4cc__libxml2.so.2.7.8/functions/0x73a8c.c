// 功能：实现 xmlRegFreeRegexp：清理、释放相关资源或注销对象；调用 FUN_0006fcf8、FUN_00070da4，根据条件分支处理，包含循环遍历。
// 名称：xmlRegFreeRegexp
// 地址：0x73a8c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegFreeRegexp(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    (*xmlFree)();
  }
  if (param_1[2] != 0) {
    iVar2 = 0;
    while( true ) {
      if (param_1[1] <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0006fcf8(*(undefined4 *)(param_1[2] + iVar1));
    }
    (*xmlFree)();
  }
  if (param_1[4] != 0) {
    iVar2 = 0;
    while( true ) {
      if (param_1[3] <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_00070da4(*(undefined4 *)(param_1[4] + iVar1));
    }
    (*xmlFree)();
  }
  if (param_1[6] != 0) {
    (*xmlFree)();
  }
  if (param_1[10] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xb] != 0) {
    (*xmlFree)();
  }
  if (param_1[0xd] != 0) {
    iVar2 = 0;
    while( true ) {
      if (param_1[0xc] <= iVar2) break;
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      (*xmlFree)(*(undefined4 *)(param_1[0xd] + iVar1));
    }
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}
