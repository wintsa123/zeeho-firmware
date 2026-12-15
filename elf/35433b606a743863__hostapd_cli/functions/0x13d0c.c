// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013d0c
// 地址：0x13d0c
// 组件：hostapd_cli
// 反编译器：Ghidra 12.2

void FUN_00013d0c(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 0;
  param_1[3] = 0;
  while( true ) {
    if (*param_1 <= uVar5) {
      return;
    }
    iVar2 = param_1[1] + uVar5 * 0x10;
    uVar1 = *(uint *)(param_1[1] + uVar5 * 0x10);
    uVar3 = uVar1;
    if ((int)uVar1 < 0) {
      uVar3 = uVar1 + 0x1f;
    }
    uVar4 = uVar1 & 0x1f;
    if (-1 < (int)-uVar1) {
      uVar4 = -(-uVar1 & 0x1f);
    }
    if (((1 << (uVar4 & 0xff) & *(uint *)(param_2 + ((int)uVar3 >> 5) * 4)) != 0) &&
       ((**(code **)(iVar2 + 0xc))
                  (uVar1,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                   *(code **)(iVar2 + 0xc),param_4), param_1[3] != 0)) break;
    uVar5 = uVar5 + 1;
  }
  return;
}
