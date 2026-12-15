// 功能：实现 fusion_hash_destroy：清理、释放相关资源或注销对象；调用 FUN_000160d8、fusion_shfree、direct_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fusion_hash_destroy
// 地址：0x16250
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void fusion_hash_destroy(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(iVar2 + iVar5 * 4);
      if (iVar4 != 0) {
        do {
          iVar2 = *(int *)(iVar4 + 8);
          FUN_000160d8(param_1,iVar4,0);
          iVar4 = iVar2;
        } while (iVar2 != 0);
        iVar2 = *(int *)(param_1 + 0x18);
        iVar3 = *(int *)(param_1 + 0x10);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  if (*(char *)(param_1 + 4) == '\0') {
    fusion_shfree(*(undefined4 *)(param_1 + 0x1c));
    cVar1 = *(char *)(param_1 + 4);
  }
  else {
    direct_free(iVar2);
    cVar1 = *(char *)(param_1 + 4);
  }
  if (cVar1 == '\0') {
    fusion_shfree(*(undefined4 *)(param_1 + 0x1c),param_1);
    return;
  }
  direct_free(param_1);
  return;
}
