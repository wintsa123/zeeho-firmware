// 功能：实现 collection_remove：清理、释放相关资源或注销对象；调用 fprintf、p，使用字符串 "%s: WARNING: element %p not present in collec…"，根据条件分支处理，包含循环遍历。
// 名称：collection_remove
// 地址：0x13988
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void collection_remove(int *param_1,void *param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (param_1[1] <= iVar1) {
      fprintf(stderr,"%s: WARNING: element %p not present in collection %p (cap %d)",
              "collection_remove",param_2,param_1,param_1[1]);
      return;
    }
    if (*(void **)(*param_1 + iVar1 * 4) == param_2) break;
    iVar1 = iVar1 + 1;
  }
  *(undefined4 *)(*param_1 + iVar1 * 4) = 0;
  return;
}
