// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024284、FUN_00024048、FUN_0002409c，操作全局量 DAT_0003ef2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024350
// 地址：0x24350
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024350(int param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = *(uint *)((param_3 - DAT_0003ef2c) * 0xc + param_2 + 0x20) >> 0xc;
  iVar4 = uVar3 - param_5;
  FUN_00024284();
  FUN_00024048(param_1,param_5,0);
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + param_5;
  if (iVar4 != 0) {
    uVar5 = iVar4 * 0x1000;
    if (param_4 == 0) {
      iVar1 = ((param_5 - DAT_0003ef2c) + param_3) * 0xc + param_2;
      iVar2 = (uVar3 + ~DAT_0003ef2c + param_3) * 0xc + param_2;
      *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 4 | 0xff0 | uVar5;
      uVar5 = *(uint *)(iVar2 + 0x20) & 4 | 0xff0 | uVar5;
    }
    else {
      uVar5 = param_4 | 0xff0 | uVar5;
      iVar2 = (uVar3 + ~DAT_0003ef2c + param_3) * 0xc + param_2;
      *(uint *)(((param_5 - DAT_0003ef2c) + param_3) * 0xc + param_2 + 0x20) = uVar5;
    }
    *(uint *)(iVar2 + 0x20) = uVar5;
    FUN_0002409c(param_1,param_2,param_3 + param_5,iVar4,0,1);
  }
  return;
}
