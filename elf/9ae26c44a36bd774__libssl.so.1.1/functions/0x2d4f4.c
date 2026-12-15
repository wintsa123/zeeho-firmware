// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error，使用字符串 "ssl/s3_msg.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d4f4
// 地址：0x2d4f4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0002d4f4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar3 = 0x11;
  }
  else {
    uVar3 = 0x21;
  }
  if (*(int *)(*(int *)(param_1 + 0x7c) + 0x22c) == 0) {
    iVar1 = *(int *)(param_1 + 0x474);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
      ERR_put_error(0x14,0x124,0x85,"ssl/s3_msg.c",0x18);
      return false;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 4) + 100);
    *(undefined4 *)(iVar1 + 0xfc) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x210);
    iVar1 = (**(code **)(iVar2 + 8))();
    if (iVar1 == 0) {
      return false;
    }
  }
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x10))(param_1,uVar3);
  return iVar1 != 0;
}
