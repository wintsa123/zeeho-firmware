// 功能：实现 jpeg_fill_bit_buffer：处理相关业务逻辑；操作全局量 LAB_0002a4a6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：jpeg_fill_bit_buffer
// 地址：0x2a418
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_fill_bit_buffer(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;

  piVar7 = (int *)param_1[4];
  pbVar4 = (byte *)*param_1;
  iVar6 = param_1[1];
  iVar8 = param_4;
  if (piVar7[0x68] == 0) {
    for (; param_3 < 0x19; param_3 = param_3 + 8) {
      pbVar5 = pbVar4;
      if (iVar6 == 0) {
        iVar6 = (**(code **)(piVar7[6] + 0xc))(piVar7);
        if (iVar6 == 0) {
          return 0;
        }
        pbVar5 = *(byte **)piVar7[6];
        iVar6 = ((undefined4 *)piVar7[6])[1];
      }
      pbVar4 = pbVar5 + 1;
      uVar1 = (uint)*pbVar5;
      iVar6 = iVar6 + -1;
      pbVar5 = pbVar4;
      if (uVar1 == 0xff) {
        do {
          if (iVar6 == 0) {
            iVar6 = (**(code **)(piVar7[6] + 0xc))(piVar7);
            if (iVar6 == 0) {
              return 0;
            }
            pbVar5 = *(byte **)piVar7[6];
            iVar6 = ((undefined4 *)piVar7[6])[1];
          }
          pbVar4 = pbVar5 + 1;
          uVar1 = (uint)*pbVar5;
          iVar6 = iVar6 + -1;
          pbVar5 = pbVar4;
        } while (uVar1 == 0xff);
        if (uVar1 != 0) {
          piVar7[0x68] = uVar1;
          goto LAB_0002a4a6;
        }
        uVar1 = 0xff;
      }
      param_2 = uVar1 | param_2 << 8;
    }
  }
  else {
LAB_0002a4a6:
    if (param_3 < param_4) {
      if (*(int *)(piVar7[0x6f] + 8) == 0) {
        iVar2 = *piVar7;
        *(undefined4 *)(iVar2 + 0x14) = 0x75;
        pcVar3 = *(code **)(iVar2 + 4);
        (*pcVar3)(piVar7,0xffffffff,0x75,pcVar3,iVar8);
        *(undefined4 *)(piVar7[0x6f] + 8) = 1;
      }
      uVar1 = 0x19 - param_3;
      param_3 = 0x19;
      param_2 = param_2 << (uVar1 & 0xff);
    }
  }
  *param_1 = pbVar4;
  param_1[1] = iVar6;
  param_1[2] = param_2;
  param_1[3] = param_3;
  return 1;
}
