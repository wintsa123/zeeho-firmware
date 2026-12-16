// 功能：实现 av_rc4_crypt：处理相关业务逻辑；操作全局量 LAB_0002c318，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_rc4_crypt
// 地址：0x2c2cc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_rc4_crypt(int param_1,byte *param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = (uint)*(byte *)(param_1 + 0x100);
  uVar6 = (uint)*(byte *)(param_1 + 0x104);
  if (0 < param_4) {
    uVar5 = (uint)*(byte *)(param_1 + uVar7);
    pbVar2 = param_2;
    uVar4 = uVar7;
    do {
      while( true ) {
        bVar1 = *(byte *)(param_1 + uVar6);
        *(char *)(param_1 + uVar6) = (char)uVar5;
        *(byte *)(param_1 + uVar4) = bVar1;
        uVar5 = uVar5 + bVar1 & 0xff;
        if (param_3 == (byte *)0x0) break;
        uVar4 = uVar4 + 1 & 0xff;
        pbVar3 = pbVar2 + 1;
        *pbVar2 = *(byte *)(param_1 + uVar5) ^ *param_3;
        uVar5 = (uint)*(byte *)(param_1 + uVar4);
        uVar6 = uVar6 + uVar5 & 0xff;
        pbVar2 = pbVar3;
        param_3 = param_3 + 1;
        if (pbVar3 == param_2 + param_4) goto LAB_0002c318;
      }
      uVar4 = uVar4 + 1 & 0xff;
      pbVar3 = pbVar2 + 1;
      *pbVar2 = *(byte *)(param_1 + uVar5);
      uVar5 = (uint)*(byte *)(param_1 + uVar4);
      uVar6 = uVar6 + uVar5 & 0xff;
      pbVar2 = pbVar3;
    } while (pbVar3 != param_2 + param_4);
LAB_0002c318:
    uVar7 = uVar7 + param_4 & 0xff;
  }
  *(uint *)(param_1 + 0x100) = uVar7;
  *(uint *)(param_1 + 0x104) = uVar6;
  return;
}
