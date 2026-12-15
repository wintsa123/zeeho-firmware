// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、exit，使用字符串 "<4>[%s %s %s %d] BUG:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0001ff18
// 地址：0x1ff18
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ff18(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;

  if (param_4 == 0 || param_2 == 0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","format",0x8b,
                 "NULL != src && NULL != dst\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (0 < param_5) {
    param_5 = param_3;
  }
  if (param_5 < 1) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/Formator.cpp","format",0x8c,
                 "0 < in_size && 0 < out_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    return 0xfffff450;
  }
                    /* WARNING: Could not recover jumptable at 0x0001ff42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0x10))(param_2,param_3);
  return uVar1;
}
