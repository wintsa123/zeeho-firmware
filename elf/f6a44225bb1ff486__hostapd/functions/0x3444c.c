// 功能：内部函数：作为内部辅助例程执行数据处理；调用 inet_aton、inet_pton，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003444c
// 地址：0x3444c
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003444c(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = inet_aton(param_1,(in_addr *)(param_2 + 1));
  if (iVar1 == 0) {
    iVar1 = inet_pton(10,param_1,(in_addr *)(param_2 + 1));
    if (iVar1 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      *param_2 = 10;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
    *param_2 = 2;
  }
  return uVar2;
}
