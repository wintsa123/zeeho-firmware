// 功能：实现 dfb_screen_set_encoder_config：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 param_1[3] + 0x28 处的函数指针间接调用。
// 名称：dfb_screen_set_encoder_config
// 地址：0x554e8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screen_set_encoder_config(int *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  iVar1 = (**(code **)(param_1[3] + 0x28))(param_1,param_1[4],param_1[5],param_2,param_3,local_1c);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(param_1[3] + 0x2c))(param_1,param_1[4],param_1[5],param_2,param_3);
    if (iVar1 == 0) {
      uVar2 = param_3[1];
      uVar3 = param_3[2];
      uVar4 = param_3[3];
      iVar5 = param_2 * 0x78 + *(int *)(*param_1 + 0x54);
      *(undefined4 *)(iVar5 + 0x38) = *param_3;
      *(undefined4 *)(iVar5 + 0x3c) = uVar2;
      *(undefined4 *)(iVar5 + 0x40) = uVar3;
      *(undefined4 *)(iVar5 + 0x44) = uVar4;
      uVar2 = param_3[5];
      uVar3 = param_3[6];
      uVar4 = param_3[7];
      *(undefined4 *)(iVar5 + 0x48) = param_3[4];
      *(undefined4 *)(iVar5 + 0x4c) = uVar2;
      *(undefined4 *)(iVar5 + 0x50) = uVar3;
      *(undefined4 *)(iVar5 + 0x54) = uVar4;
      uVar2 = param_3[9];
      uVar3 = param_3[10];
      uVar4 = param_3[0xb];
      *(undefined4 *)(iVar5 + 0x58) = param_3[8];
      *(undefined4 *)(iVar5 + 0x5c) = uVar2;
      *(undefined4 *)(iVar5 + 0x60) = uVar3;
      *(undefined4 *)(iVar5 + 100) = uVar4;
      uVar2 = param_3[0xd];
      uVar3 = param_3[0xe];
      uVar4 = param_3[0xf];
      *(undefined4 *)(iVar5 + 0x68) = param_3[0xc];
      *(undefined4 *)(iVar5 + 0x6c) = uVar2;
      *(undefined4 *)(iVar5 + 0x70) = uVar3;
      *(undefined4 *)(iVar5 + 0x74) = uVar4;
    }
  }
  return iVar1;
}
