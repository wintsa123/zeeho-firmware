// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，操作全局量 DAT_0003f588，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026480
// 地址：0x26480
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00026480(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(uint *)(param_1 + 0x80) <= *(uint *)(param_1 + 0x70)) {
    iVar2 = *(int *)(param_1 + 100);
    iVar1 = memcmp((void *)(iVar2 + 6),&DAT_0003f588,3);
    if (iVar1 == 0) {
      iVar1 = memcmp((void *)(iVar2 + 9),(void *)(iVar2 + 1),3);
      if (iVar1 == 0) {
        return 0;
      }
      return 1;
    }
  }
  return 1;
}
