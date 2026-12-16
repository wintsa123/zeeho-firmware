// 功能：实现 gco2D_SetGenericSource：设置、写入或发送数据；调用 FUN_0001b304、FUN_0001b414、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001df02，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetGenericSource
// 地址：0x1de4c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_SetGenericSource
              (int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
              undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint local_24 [2];

  DAT_00055520 = DAT_00055520 + 1;
  iVar2 = FUN_0001b304(param_7,local_24,0);
  if (-1 < iVar2) {
    if (local_24[0] <= param_3) {
      uVar1 = param_5;
      if (param_5 < 4) {
        uVar1 = param_3;
      }
      if (uVar1 < 4) {
        iVar2 = FUN_0001b414(param_1,1,param_7,param_2,param_4,param_9,param_10,param_8,param_6);
        if (iVar2 < 0) goto LAB_0001df02;
        iVar2 = *(int *)(param_1 + 0x20);
        iVar3 = iVar2 * 0x2c0 + param_1;
        *(undefined4 *)(iVar3 + 0x3c) = param_6;
        *(undefined4 *)(iVar3 + 0x38) = param_7;
        *(undefined4 *)(iVar3 + 0x30) = 6;
        *(undefined4 *)(iVar3 + 0x50) = param_9;
        *(undefined4 *)(iVar3 + 0x54) = param_10;
        *(undefined4 *)(iVar3 + 100) = param_8;
        if (param_3 == 2) {
LAB_0001df54:
          *(undefined4 *)(iVar2 * 0x2c0 + param_1 + 0xb0) = param_2[1];
        }
        else {
          if (param_3 == 3) {
            *(undefined4 *)(iVar3 + 0xb4) = param_2[2];
            goto LAB_0001df54;
          }
          if (param_3 != 1) goto LAB_0001defe;
        }
        iVar3 = iVar2 * 0x2c0 + param_1;
        *(undefined4 *)(iVar3 + 0xac) = *param_2;
        if (param_5 == 2) {
LAB_0001df20:
          *(undefined4 *)(iVar2 * 0x2c0 + param_1 + 0x8c) = param_4[1];
        }
        else {
          if (param_5 == 3) {
            *(undefined4 *)(iVar3 + 0x90) = param_4[2];
            goto LAB_0001df20;
          }
          if (param_5 != 1) goto LAB_0001defe;
        }
        param_1 = iVar2 * 0x2c0 + param_1;
        iVar2 = 0;
        *(undefined4 *)(param_1 + 0x74) = *param_4;
        *(undefined4 *)(param_1 + 0x28) = 2;
        goto LAB_0001df12;
      }
    }
LAB_0001defe:
    iVar2 = -1;
  }
LAB_0001df02:
  gcoOS_DebugStatus2Name(iVar2);
LAB_0001df12:
  DAT_00055520 = DAT_00055520 + 1;
  return iVar2;
}
