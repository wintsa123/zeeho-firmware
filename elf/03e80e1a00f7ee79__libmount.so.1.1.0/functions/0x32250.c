// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00032250
// 地址：0x32250
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00032250(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_18;
  byte local_17;

  iVar1 = ioctl(param_1,0x301,&local_18);
  if (iVar1 == 0) {
    *param_2 = (uint)local_18;
    *param_3 = (uint)local_17;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
