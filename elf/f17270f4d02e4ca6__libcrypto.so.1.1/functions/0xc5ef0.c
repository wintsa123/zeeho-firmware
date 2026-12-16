// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 EC_KEY_get0_group、EC_GROUP_dup、EC_KEY_new、EC_KEY_set_group、EC_GROUP_free，操作全局量 LAB_000c5f0e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5ef0
// 地址：0xc5ef0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000c5ef0(int param_1,int param_2)

{
  EC_GROUP *pEVar1;
  EC_KEY *key;
  int iVar2;

  pEVar1 = EC_KEY_get0_group(*(EC_KEY **)(param_2 + 0x18));
  pEVar1 = EC_GROUP_dup(pEVar1);
  if (pEVar1 == (EC_GROUP *)0x0) {
    return 0;
  }
  key = *(EC_KEY **)(param_1 + 0x18);
  if (key == (EC_KEY *)0x0) {
    key = EC_KEY_new();
    *(EC_KEY **)(param_1 + 0x18) = key;
    if (key == (EC_KEY *)0x0) goto LAB_000c5f0e;
  }
  iVar2 = EC_KEY_set_group(key,pEVar1);
  if (iVar2 != 0) {
    EC_GROUP_free(pEVar1);
    return 1;
  }
LAB_000c5f0e:
  EC_GROUP_free(pEVar1);
  return 0;
}
