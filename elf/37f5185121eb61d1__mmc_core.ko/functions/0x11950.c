// 功能：实现 mmc_select_drive_strength：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x144、0x174、0x800000。
// 名称：mmc_select_drive_strength
// 地址：0x11950
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4
mmc_select_drive_strength(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  *param_4 = 0;
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x144) + 0x34);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  uVar5 = *(uint *)(iVar4 + 0x174);
  if ((uVar5 & 0x800000) == 0) {
    uVar2 = 1;
  }
  else {
    uVar2 = 3;
  }
  if ((uVar5 & 0x1000000) != 0) {
    uVar2 = uVar2 | 4;
  }
  if ((int)(uVar5 << 6) < 0) {
    uVar2 = uVar2 | 8;
  }
  uVar1 = (*pcVar3)(param_1,param_2,uVar2,param_3,param_4);
  return uVar1;
}
