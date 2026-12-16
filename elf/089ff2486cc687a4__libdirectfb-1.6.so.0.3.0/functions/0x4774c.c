// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_hash_remove、dfb_font_cache_row_destroy、direct_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004774c
// 地址：0x4774c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004774c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  direct_hash_remove();
  iVar1 = *(int *)(param_3 + 0x3c);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_3 + 4);
    iVar2 = *(int *)(param_3 + 8);
    if (iVar3 == 0) {
      *(int *)(*(int *)(iVar1 + 0x28) + 8) = iVar2;
    }
    else {
      *(int *)(iVar3 + 8) = iVar2;
    }
    if (param_3 == *(int *)(iVar1 + 0x28)) {
      *(int *)(iVar1 + 0x28) = iVar3;
    }
    else {
      *(int *)(iVar2 + 4) = iVar3;
    }
    iVar2 = *(int *)(iVar1 + 0x28);
    *(undefined4 *)(param_3 + 4) = 0;
    *(undefined4 *)(param_3 + 8) = 0;
    if (iVar2 == 0) {
      iVar3 = *(int *)(iVar1 + 0x10);
      iVar4 = *(int *)(iVar1 + 4);
      iVar2 = *(int *)(iVar1 + 8);
      iVar5 = *(int *)(iVar3 + 4);
      if (iVar4 == 0) {
        *(int *)(*(int *)(iVar3 + 0x18) + 8) = iVar2;
      }
      else {
        *(int *)(iVar4 + 8) = iVar2;
      }
      if (iVar1 == *(int *)(iVar3 + 0x18)) {
        *(int *)(iVar3 + 0x18) = iVar4;
      }
      else {
        *(int *)(iVar2 + 4) = iVar4;
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(undefined4 *)(iVar1 + 8) = 0;
      dfb_font_cache_row_destroy();
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + -1;
    }
  }
  direct_free(param_3);
  return 1;
}
