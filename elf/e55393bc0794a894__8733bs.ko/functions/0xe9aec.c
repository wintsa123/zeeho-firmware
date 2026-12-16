// 功能：实现 phydm_invalid_cckpd_type4：处理相关业务逻辑；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [%s]======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_invalid_cckpd_type4
// 地址：0xe9aec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_invalid_cckpd_type4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;

  if (((*(uint *)(param_1 + 0x28) & 0x20) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]======>\n",&_LC0,&_LC0,"phydm_invalid_cckpd_type4",param_4);
  }
  pbVar7 = (byte *)(param_1 + 0x5f89);
  iVar6 = 0;
  do {
    bVar2 = *(byte *)(param_1 + 0x90);
    pbVar5 = pbVar7 + -0x50;
    do {
      bVar3 = 0;
      pbVar4 = pbVar5;
      if (bVar2 != 0) {
        do {
          bVar1 = *pbVar4;
          if (bVar1 == 0x1b) {
            *pbVar4 = 0x1c;
          }
          else if (bVar1 == 0x1d) {
            *pbVar4 = 0x1e;
          }
          else if (0x1f < bVar1) {
            *pbVar4 = 0x1f;
          }
          bVar3 = bVar3 + 1;
          pbVar4 = pbVar4 + 10;
        } while (bVar3 < bVar2);
      }
      pbVar5 = pbVar5 + 0x28;
    } while (pbVar5 != pbVar7);
    iVar6 = iVar6 + 1;
    pbVar7 = pbVar7 + 1;
  } while (iVar6 != 5);
  return;
}
