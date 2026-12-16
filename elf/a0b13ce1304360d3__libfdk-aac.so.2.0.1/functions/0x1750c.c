// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099df8、FUN_00017140、memcpy，操作全局量 LAB_0001752e、LAB_00017532，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001750c
// 地址：0x1750c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0001750c(uint *param_1,void *param_2,void *param_3,byte *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;

  uVar3 = param_1[1];
  uVar4 = 0;
  pbVar5 = param_4;
  if (param_8 == 0) {
LAB_0001752e:
    if (uVar3 != 0) goto LAB_00017532;
    uVar3 = FUN_00099df8(param_1 + 2);
    param_1[1] = 0x1f;
    bVar2 = (byte)(uVar3 >> 0x1f);
    *param_1 = uVar3;
  }
  else {
    if (uVar3 != 0) {
      uVar3 = uVar3 - 1;
      param_1[1] = uVar3;
      uVar4 = *param_1 >> (uVar3 & 0xff) & 1;
      goto LAB_0001752e;
    }
    uVar3 = 0x1f;
    uVar1 = FUN_00099df8(param_1 + 2);
    uVar4 = uVar1 >> 0x1f;
    *param_1 = uVar1;
LAB_00017532:
    param_1[1] = uVar3 - 1;
    bVar2 = (byte)(*param_1 >> (uVar3 - 1 & 0xff)) & 1;
  }
  *param_4 = bVar2;
  if (uVar4 != 0) {
    *(undefined1 *)((int)param_2 + 0x260) = 1;
    FUN_00017140(param_1,param_2,param_5,param_6,pbVar5);
    *(undefined1 *)((int)param_2 + 0x261) = 1;
    *(undefined1 *)((int)param_2 + 0x260) = 0;
    memcpy(param_3,param_2,0x263);
    return;
  }
  if (param_1[1] == 0) {
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar3 = 0x1f;
    *param_1 = uVar4;
    param_1[1] = 0x1f;
    if ((int)uVar4 < 0) goto LAB_0001755a;
  }
  else {
    uVar4 = *param_1;
    uVar3 = param_1[1] - 1;
    param_1[1] = uVar3;
    if ((int)((uVar4 >> (uVar3 & 0xff)) << 0x1f) < 0) {
LAB_0001755a:
      *(undefined1 *)((int)param_2 + 0x260) = 1;
      *(undefined1 *)((int)param_3 + 0x260) = 1;
      return;
    }
    if (uVar3 == 0) {
      uVar4 = FUN_00099df8(param_1 + 2);
      param_1[1] = 0x1f;
      *param_1 = uVar4;
      bVar2 = (byte)(uVar4 >> 0x1f);
      goto LAB_00017574;
    }
  }
  param_1[1] = uVar3 - 1;
  bVar2 = (byte)(uVar4 >> (uVar3 - 1 & 0xff)) & 1;
LAB_00017574:
  *(byte *)((int)param_3 + 0x260) = bVar2;
  *(byte *)((int)param_2 + 0x260) = bVar2 ^ 1;
  return;
}
