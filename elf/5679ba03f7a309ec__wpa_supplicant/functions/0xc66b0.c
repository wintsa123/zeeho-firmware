// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000c65d4、FUN_000c660e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000c66b0
// 地址：0xc66b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c66b0(undefined4 param_1,undefined4 param_2,byte param_3,int param_4,undefined2 param_5,
                int param_6)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_00020e90(param_6 + 100);
  if (iVar1 != 0) {
    FUN_000c65d4(iVar1,4);
    FUN_000c65d4(iVar1,0xd);
    FUN_000c65d4(iVar1,param_1);
    FUN_000c660e(iVar1,param_2);
    if (param_4 == 0) {
      bVar2 = 0;
    }
    else {
      bVar2 = 0x80;
    }
    FUN_000c65d4(iVar1,bVar2 | param_3);
    FUN_000c660e(iVar1,param_5);
  }
  return iVar1;
}
