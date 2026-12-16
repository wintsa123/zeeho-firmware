// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __nisbind_create、__nisbind_connect、__nisbind_next、FUN_00015eb0、__nisbind_destroy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00015ff4
// 地址：0x15ff4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00015ff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined1 auStack_54 [60];

  if ((param_8 & 0x20) != 0) {
    param_2 = 1;
  }
  iVar1 = __nisbind_create(auStack_54,param_1,param_2,0xffffffff,0xffffffff,param_8);
  if (iVar1 == 0) {
    while (iVar1 = __nisbind_connect(auStack_54), iVar1 != 0) {
      iVar1 = __nisbind_next(auStack_54);
      if (iVar1 != 0) {
        return 5;
      }
    }
    iVar1 = FUN_00015eb0(auStack_54,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    __nisbind_destroy(auStack_54);
  }
  return iVar1;
}
