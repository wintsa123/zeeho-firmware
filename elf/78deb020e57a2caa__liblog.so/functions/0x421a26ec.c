// 功能：实现 android_lookupEventTag：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：android_lookupEventTag
// 地址：0x421a26ec
// 组件：liblog.so
// 反编译器：Ghidra 12.2

undefined4 android_lookupEventTag(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0xc) + -1;
  iVar3 = 0;
  while( true ) {
    while( true ) {
      if (iVar1 < iVar3) {
        return 0;
      }
      iVar2 = iVar1 + iVar3 >> 1;
      iVar4 = *(int *)(*(int *)(param_1 + 8) + iVar2 * 8);
      if (-1 < iVar4 - param_2) break;
      iVar3 = iVar2 + 1;
    }
    if (iVar4 == param_2) break;
    iVar1 = iVar2 + -1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 8) + iVar2 * 8 + 4);
}
