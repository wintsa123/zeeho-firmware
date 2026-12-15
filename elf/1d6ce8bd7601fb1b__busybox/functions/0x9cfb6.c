// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009cbba、FUN_0009c450，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009cfb6
// 地址：0x9cfb6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009cfb6(uint *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_0009c3ae();
    param_2 = (undefined4)((ulonglong)uVar2 >> 0x20);
    iVar1 = (int)uVar2;
  }
  FUN_0009cbba(param_1,param_2,0,0,0,uVar3);
  *param_1 = *param_1 & 0xffffffdf;
  if (iVar1 == 0) {
    return;
  }
  FUN_0009c450(param_1);
  return;
}
