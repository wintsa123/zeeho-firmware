// 功能：实现 sitesurvey_set_msr：设置、写入或发送数据；调用 Set_MSR，根据条件分支处理，读写参数对象字段。
// 名称：sitesurvey_set_msr
// 地址：0x39312
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sitesurvey_set_msr(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0xa14) & 3;
  }
  else {
    uVar1 = 0;
  }
  Set_MSR(param_1,uVar1,param_3,param_4,param_4);
  return;
}
