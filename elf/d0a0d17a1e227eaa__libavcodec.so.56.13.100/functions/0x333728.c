// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00332af8、FUN_00332b24、FUN_00332ad0，操作全局量 DAT_005293e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00333728
// 地址：0x333728
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_00333728(int *param_1,undefined4 param_2,undefined4 *param_3,uint *param_4,uint *param_5,
            int *param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  uVar1 = FUN_00332af8();
  *param_3 = uVar1;
  uVar2 = FUN_00332af8(param_1,param_2);
  *param_4 = uVar2;
  uVar2 = FUN_00332b24(param_1,param_2);
  *param_5 = uVar2;
  iVar3 = FUN_00332ad0(*param_3);
  uVar2 = *param_4;
  *param_6 = (*param_1 - param_1[2]) + 4;
  if (uVar2 - 1 < 0xd) {
    if ((iVar3 == 0) && (*param_5 < 5)) {
      uVar2 = *param_4;
      uVar5 = *param_5 * (uint)(byte)(&DAT_005293e0)[uVar2];
      bVar6 = 1 < uVar2;
      if (uVar2 != 2) {
        bVar6 = 3 < uVar5;
      }
      if (!bVar6 || (uVar2 == 2 || uVar5 == 4)) {
        return 0;
      }
    }
    iVar3 = FUN_00332b24(param_1,param_2);
    iVar4 = param_1[2];
    if (-1 < iVar3) {
      if (iVar3 < param_1[1] - iVar4) {
        iVar4 = iVar4 + iVar3;
      }
      else {
        iVar4 = iVar4 + (param_1[1] - iVar4);
      }
    }
    uVar1 = 0;
    *param_1 = iVar4;
  }
  else {
    uVar1 = 0xbebbb1b7;
  }
  return uVar1;
}
