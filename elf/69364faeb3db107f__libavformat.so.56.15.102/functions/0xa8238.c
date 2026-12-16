// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、SBORROW4、avio_seek，操作全局量 LAB_000a827e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a8238
// 地址：0xa8238
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8
FUN_000a8238(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint extraout_r1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  if (param_5 == 0x10000) {
    param_3 = param_1[8];
    param_4 = param_1[9];
    goto LAB_000a827e;
  }
  if (param_5 == 1) {
    bVar6 = CARRY4(param_3,param_1[6]);
    param_3 = param_3 + param_1[6];
    param_4 = param_4 + param_1[7] + (uint)bVar6;
joined_r0x000a8296:
    if (((int)param_4 < 0) ||
       (iVar2 = param_1[9],
       (int)((param_4 - iVar2) - (uint)(param_3 < (uint)param_1[8])) < 0 ==
       (SBORROW4(param_4,iVar2) != SBORROW4(param_4 - iVar2,(uint)(param_3 < (uint)param_1[8]))))) {
      uVar1 = 1;
    }
    else {
      uVar4 = param_1[1];
      uVar1 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
      if (-1 < (int)(uVar4 - 0x20)) {
        uVar1 = uVar1 | (int)param_4 >> (uVar4 - 0x20 & 0xff);
      }
      uVar3 = (1 << (uVar4 & 0xff)) - 1;
      uVar1 = *(uint *)(param_1[2] + uVar1 * 4);
      uVar5 = param_3 & uVar3;
      uVar4 = uVar1 * 0x1000;
      avio_seek(*param_1,0,uVar4 + uVar5,
                (uVar1 >> 0x14) + (param_4 & (int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar5),0);
      uVar1 = extraout_r1 >> 0x1f;
    }
  }
  else {
    if (param_5 != 2) goto joined_r0x000a8296;
    param_3 = param_1[8];
    param_4 = param_1[9];
    uVar1 = 1;
  }
  param_1[4] = uVar1;
  param_1[6] = param_3;
  param_1[7] = param_4;
LAB_000a827e:
  return CONCAT44(param_4,param_3);
}
