// 功能：实现 toMillisecondTimeoutDelay：执行同步、等待或加解锁操作；调用 SBORROW4、__aeabi_uldivmod，根据条件分支处理，返回处理结果。
// 名称：toMillisecondTimeoutDelay
// 地址：0x1d740
// 组件：libutils.so
// 反编译器：Ghidra 12.2

undefined4 toMillisecondTimeoutDelay(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  if ((int)((param_2 - param_4) - (uint)(param_1 < param_3)) < 0 ==
      (SBORROW4(param_2,param_4) != SBORROW4(param_2 - param_4,(uint)(param_1 < param_3)))) {
    uVar2 = 0;
  }
  else {
    uVar1 = param_3 - param_1;
    iVar3 = (param_4 - param_2) - (uint)(param_3 < param_1);
    if ((int)((499999 - iVar3) - (uint)(0xffe17b80 < uVar1)) < 0 ==
        (SBORROW4(499999,iVar3) != SBORROW4(499999 - iVar3,(uint)(0xffe17b80 < uVar1)))) {
      uVar2 = __aeabi_uldivmod(uVar1 + 999999,iVar3 + (uint)(0xfff0bdc0 < uVar1),1000000,0,param_4);
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
