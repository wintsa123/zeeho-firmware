// 功能：实现 rtw_ies_get_supported_rate：查询、读取或获取所需数据；调用 rtw_get_ie，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_ies_get_supported_rate
// 地址：0x40930
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_ies_get_supported_rate(undefined4 param_1,undefined4 param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  byte local_50 [36];
  int local_2c [2];

  local_50[0] = 2;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 4;
  local_50[4] = 0;
  local_50[5] = 0;
  local_50[6] = 0xb;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0x16;
  local_50[10] = 0;
  local_50[0xb] = 0;
  local_50[0xc] = 0xc;
  local_50[0xd] = 0;
  local_50[0xe] = 0;
  local_50[0xf] = 0x12;
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  local_50[0x12] = 0x18;
  local_50[0x13] = 0;
  local_50[0x14] = 0;
  local_50[0x15] = 0x24;
  local_50[0x16] = 0;
  local_50[0x17] = 0;
  local_50[0x18] = 0x30;
  local_50[0x19] = 0;
  local_50[0x1a] = 0;
  local_50[0x1b] = 0x48;
  local_50[0x1c] = 0;
  local_50[0x1d] = 0;
  local_50[0x1e] = 0x60;
  local_50[0x1f] = 0;
  local_50[0x20] = 0;
  local_50[0x21] = 0x6c;
  local_50[0x22] = 0;
  local_50[0x23] = 0;
  if (param_4 == (byte *)0x0 || param_3 == 0) {
    bVar7 = false;
  }
  else {
    *param_4 = 0;
    iVar2 = rtw_get_ie(param_1,1,local_2c,param_2);
    iVar3 = local_2c[0];
    if (iVar2 != 0) {
      pbVar4 = local_50;
      iVar6 = local_2c[0] + 1;
      do {
        if (iVar3 != 0) {
          pbVar5 = (byte *)(iVar2 + 1);
          do {
            pbVar5 = pbVar5 + 1;
            bVar1 = *pbVar5;
            if (((bVar1 & 0x7f) == *pbVar4) && (pbVar4[2] = 1, (bVar1 & 0x80) != 0)) {
              pbVar4[1] = 1;
            }
          } while (pbVar5 != (byte *)(iVar6 + iVar2));
        }
        pbVar4 = pbVar4 + 3;
      } while (pbVar4 != (byte *)local_2c);
    }
    iVar3 = rtw_get_ie(param_1,0x32,local_2c,param_2);
    if (iVar3 != 0) {
      pbVar4 = local_50;
      do {
        if (local_2c[0] != 0) {
          pbVar5 = (byte *)(iVar3 + 1);
          do {
            pbVar5 = pbVar5 + 1;
            bVar1 = *pbVar5;
            if (((bVar1 & 0x7f) == *pbVar4) && (pbVar4[2] = 1, (bVar1 & 0x80) != 0)) {
              pbVar4[1] = 1;
            }
          } while (pbVar5 != (byte *)(local_2c[0] + 1 + iVar3));
        }
        pbVar4 = pbVar4 + 3;
      } while ((byte *)local_2c != pbVar4);
    }
    pbVar4 = local_50;
    do {
      if (pbVar4[2] != 0) {
        if (pbVar4[1] == 0) {
          *(byte *)(param_3 + (uint)*param_4) = *pbVar4;
        }
        else {
          *(byte *)(param_3 + (uint)*param_4) = *pbVar4 | 0x80;
        }
        *param_4 = *param_4 + 1;
      }
      pbVar4 = pbVar4 + 3;
    } while ((byte *)local_2c != pbVar4);
    bVar7 = *param_4 != 0;
  }
  return bVar7;
}
