// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00018678
// 地址：0x18678
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00018678(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;

  psVar4 = *(short **)(param_1 + 0x9c);
  uVar1 = nla_put(param_1,param_2,0,0,param_4);
  uVar1 = uVar1 >> 0x1f;
  if (psVar4 == (short *)0x0) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    iVar3 = 0;
    while( true ) {
      if (param_3 == 0) {
        *psVar4 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar4;
        return 0;
      }
      if (((int)(param_3 << 0x1f) < 0) && (iVar2 = nla_put(param_1,iVar3,0,0,param_4), iVar2 != 0))
      break;
      param_3 = param_3 >> 1;
      iVar3 = iVar3 + 1;
    }
  }
  return 0xffffff97;
}
