// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8f2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00073194
// 地址：0x73194
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00073194(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0001f8f2(param_1,param_2,4,param_4,param_4);
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 8) == '-') &&
       (iVar1 = FUN_0001f8f2(param_1 + 9,param_2 + 4,2,0x2d,param_4), iVar1 == 0)) {
      if ((*(char *)(param_1 + 0xd) == '-') &&
         (iVar1 = FUN_0001f8f2(param_1 + 0xe,param_2 + 6,2,0x2d,param_4), iVar1 == 0)) {
        if ((*(char *)(param_1 + 0x12) == '-') &&
           (iVar1 = FUN_0001f8f2(param_1 + 0x13,param_2 + 8,2,0x2d,param_4), iVar1 == 0)) {
          if (*(char *)(param_1 + 0x17) == '-') {
            iVar1 = FUN_0001f8f2(param_1 + 0x18,param_2 + 10,6,0x2d,param_4);
            return -(uint)(iVar1 != 0);
          }
        }
      }
    }
  }
  return -1;
}
