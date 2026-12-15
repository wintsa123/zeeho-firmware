// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040c02、FUN_0009ffae、FUN_00040e9c、FUN_00027898、memcmp，使用字符串 "cms_dd.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a0cd6
// 地址：0xa0cd6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0cd6(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  size_t local_6c;
  undefined1 auStack_68 [64];
  undefined1 auStack_28 [24];
  int local_10;
  undefined4 local_c;

  local_c = 0;
  FUN_00040c02(auStack_28);
  local_10 = *(int *)(param_1 + 4);
  iVar1 = FUN_0009ffae(auStack_28,param_2,*(undefined4 *)(local_10 + 4));
  if ((iVar1 != 0) && (iVar1 = FUN_00040e9c(auStack_28,auStack_68,&local_6c), 0 < iVar1)) {
    if (param_3 == 0) {
      iVar1 = FUN_00027898(*(undefined4 *)(local_10 + 0xc),auStack_68,local_6c);
      if (iVar1 != 0) {
        local_c = 1;
      }
    }
    else if (**(size_t **)(local_10 + 0xc) == local_6c) {
      iVar1 = memcmp(auStack_68,*(void **)(*(int *)(local_10 + 0xc) + 8),local_6c);
      if (iVar1 == 0) {
        local_c = 1;
      }
      else {
        FUN_00020326(0x2e,0x75,0x9e,"cms_dd.c",0x83);
      }
    }
    else {
      FUN_00020326(0x2e,0x75,0x79,"cms_dd.c",0x7d);
    }
  }
  FUN_0004113e(auStack_28);
  return local_c;
}
