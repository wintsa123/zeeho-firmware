// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046214，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00046310
// 地址：0x46310
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00046310(uint *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  if (-1 < (int)param_2) {
    if (*param_1 <= param_2) {
      iVar1 = FUN_00046214(param_1 + 1,param_1 + 2,param_2 + 1,param_3);
      if (iVar1 != 0) {
        return iVar1;
      }
      *param_1 = param_2 + 1;
    }
    *(byte *)(param_1[2] + ((int)param_2 >> 3)) =
         (byte)(0x80 >> (param_2 & 7)) | *(byte *)(param_1[2] + ((int)param_2 >> 3));
  }
  return 0;
}
