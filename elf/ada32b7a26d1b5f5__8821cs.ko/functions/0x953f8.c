// 功能：实现 HalSetBrateCfg：设置、写入或发送数据；按多分支选择处理路径，包含循环遍历，读写参数对象字段，使用常量 0x100、0x200、0x400。
// 名称：HalSetBrateCfg
// 地址：0x953f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void HalSetBrateCfg(undefined4 param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;

  pbVar2 = (byte *)(param_2 + -1);
  do {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    if ((bVar1 & 0x80) != 0) {
      bVar3 = bVar1 & 0x7f;
      if (bVar3 < 0x49) {
        if ((bVar1 & 0x7e) != 0) {
          switch(bVar3) {
          case 2:
            *param_3 = *param_3 | 1;
            break;
          case 4:
            *param_3 = *param_3 | 2;
            break;
          case 0xb:
            *param_3 = *param_3 | 4;
            break;
          case 0xc:
            *param_3 = *param_3 | 0x10;
            break;
          case 0x12:
            *param_3 = *param_3 | 0x20;
            break;
          case 0x16:
            *param_3 = *param_3 | 8;
            break;
          case 0x18:
            *param_3 = *param_3 | 0x40;
            break;
          case 0x24:
            *param_3 = *param_3 | 0x80;
            break;
          case 0x30:
            *param_3 = *param_3 | 0x100;
            break;
          case 0x48:
            *param_3 = *param_3 | 0x200;
          }
        }
      }
      else if (bVar3 == 0x60) {
        *param_3 = *param_3 | 0x400;
      }
      else if (bVar3 == 0x6c) {
        *param_3 = *param_3 | 0x800;
      }
    }
  } while (pbVar2 != (byte *)(param_2 + 0xf));
  return;
}
