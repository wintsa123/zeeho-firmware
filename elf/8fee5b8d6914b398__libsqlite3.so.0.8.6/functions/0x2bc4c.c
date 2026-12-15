// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002b980、memset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002bc4c
// 地址：0x2bc4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bc4c(size_t *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 7;
  iVar1 = param_1[3] + *param_1;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  iVar1 = FUN_0002b980(param_1,iVar1,1,*param_1,param_4);
  if (iVar1 == 0) {
    memset((void *)(param_1[4] + param_1[3]),0,*param_1);
    *(ushort *)(param_1 + 2) = (ushort)param_1[2] & 0xbdff;
    param_1[3] = param_1[3] + *param_1;
    uVar2 = 0;
  }
  return uVar2;
}
