// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_00052768、FUN_0005398c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053a82
// 地址：0x53a82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053a82(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t __n;

  iVar3 = *param_1;
  __n = *(size_t *)(param_2 + 4);
  puVar2 = *(undefined4 **)(iVar3 + 0x80);
  while( true ) {
    if (puVar2 == (undefined4 *)(iVar3 + 0x80)) {
      return 0xffffffff;
    }
    if ((__n == *(size_t *)(puVar2[2] + 4)) &&
       (iVar1 = memcmp(*(void **)(param_2 + 8),*(void **)(puVar2[2] + 8),__n), iVar1 == 0)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  FUN_00052768(puVar2);
  FUN_0005398c(param_1);
  return 0;
}
