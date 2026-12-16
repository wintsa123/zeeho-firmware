// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_000cc164、DAT_000cc154，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a654c
// 地址：0xa654c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000a654c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *__s1;

  if (0x28 < *(int *)(param_1 + 8)) {
    __s1 = *(void **)(param_1 + 4);
    iVar1 = memcmp(__s1,&DAT_000cc164,0x10);
    if (iVar1 == 0) {
      iVar1 = memcmp((void *)((int)__s1 + 0x18),&DAT_000cc154,0x10);
      uVar2 = 0;
      if (iVar1 == 0) {
        uVar2 = 100;
      }
      return uVar2;
    }
  }
  return 0;
}
