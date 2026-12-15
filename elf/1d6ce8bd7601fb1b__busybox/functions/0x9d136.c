// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0009d176、LAB_0009d174，按多分支选择处理路径，读写参数对象字段，使用常量 0xfffffff8。
// 名称：FUN_0009d136
// 地址：0x9d136
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009d136(uint *param_1,undefined4 param_2,int *param_3)

{
  short *psVar1;
  uint uVar2;
  ushort *puVar3;
  char *pcVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;

  switch(param_2) {
  case 9:
    puVar6 = (uint *)*param_3;
    *param_3 = (int)(puVar6 + 1);
    *param_1 = *puVar6;
    return;
  case 10:
  case 0xd:
  case 0x17:
    puVar6 = (uint *)*param_3;
    *param_3 = (int)(puVar6 + 1);
    uVar7 = *puVar6;
    break;
  case 0xb:
  case 0xe:
  case 0x14:
  case 0x18:
    puVar6 = (uint *)*param_3;
    *param_3 = (int)(puVar6 + 1);
    *param_1 = *puVar6;
    param_1[1] = 0;
    return;
  case 0xc:
  case 0x13:
  case 0x15:
  case 0x16:
    puVar6 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar6 + 2);
    uVar7 = *puVar6;
    uVar2 = puVar6[1];
    goto LAB_0009d176;
  case 0xf:
    psVar1 = (short *)*param_3;
    *param_3 = (int)(psVar1 + 2);
    uVar7 = (uint)*psVar1;
    break;
  case 0x10:
    puVar3 = (ushort *)*param_3;
    *param_3 = (int)(puVar3 + 2);
    uVar7 = (uint)*puVar3;
    goto LAB_0009d174;
  case 0x11:
    pcVar4 = (char *)*param_3;
    *param_3 = (int)(pcVar4 + 4);
    uVar7 = (uint)*pcVar4;
    break;
  case 0x12:
    pbVar5 = (byte *)*param_3;
    *param_3 = (int)(pbVar5 + 4);
    uVar7 = (uint)*pbVar5;
LAB_0009d174:
    uVar2 = 0;
    goto LAB_0009d176;
  case 0x19:
  case 0x1a:
    puVar6 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar6 + 2);
    uVar7 = puVar6[1];
    *param_1 = *puVar6;
    param_1[1] = uVar7;
  default:
    return;
  }
  uVar2 = (int)uVar7 >> 0x1f;
LAB_0009d176:
  *param_1 = uVar7;
  param_1[1] = uVar2;
  return;
}
