// 功能：实现 gco2D_SetGenericTarget：设置、写入或发送数据；调用 FUN_0001b304、FUN_0001b414、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520、LAB_0001dff8，根据条件分支处理，读写参数对象字段。
// 名称：gco2D_SetGenericTarget
// 地址：0x1df74
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gco2D_SetGenericTarget
              (int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4,uint param_5,
              undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
              undefined4 param_10)

{
  uint uVar1;
  int iVar2;
  uint local_24;

  DAT_00055520 = DAT_00055520 + 1;
  iVar2 = FUN_0001b304(param_7,&local_24,0);
  if (iVar2 < 0) goto LAB_0001dff8;
  if (local_24 <= param_3) {
    uVar1 = param_5;
    if (param_5 < 4) {
      uVar1 = param_3;
    }
    if (uVar1 < 4) {
      iVar2 = FUN_0001b414(param_1,0,param_7,param_2,param_4,param_9,param_10,param_8,param_6);
      if (iVar2 < 0) goto LAB_0001dff8;
      if (param_3 == 2) {
LAB_0001e01e:
        *(undefined4 *)(param_1 + 0x16b0) = param_2[1];
      }
      else {
        if (param_3 == 3) {
          *(undefined4 *)(param_1 + 0x16b4) = param_2[2];
          goto LAB_0001e01e;
        }
        if (param_3 != 1) goto LAB_0001dff4;
      }
      *(undefined4 *)(param_1 + 0x16ac) = *param_2;
      if (param_5 == 2) {
LAB_0001e060:
        *(undefined4 *)(param_1 + 0x168c) = param_4[1];
      }
      else {
        if (param_5 == 3) {
          *(undefined4 *)(param_1 + 0x1690) = param_4[2];
          goto LAB_0001e060;
        }
        if (param_5 != 1) goto LAB_0001dff4;
      }
      *(undefined4 *)(param_1 + 0x1674) = *param_4;
      *(undefined4 *)(param_1 + 0x1630) = 6;
      *(undefined4 *)(param_1 + 0x163c) = param_6;
      *(undefined4 *)(param_1 + 0x1638) = param_7;
      *(undefined4 *)(param_1 + 0x1650) = param_9;
      *(undefined4 *)(param_1 + 0x1654) = param_10;
      *(undefined4 *)(param_1 + 0x1664) = param_8;
      goto LAB_0001dff8;
    }
  }
LAB_0001dff4:
  iVar2 = -1;
LAB_0001dff8:
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055520 = DAT_00055520 + 1;
  return iVar2;
}
