// 功能：实现 rtw_chset_is_chbw_valid：检查条件或比较数据并返回判断结果；调用 rtw_get_center_ch、rtw_get_op_chs_by_cch_bw、rtw_chset_search_ch，操作全局量 LAB_0002d8c6，根据条件分支处理，包含循环遍历。
// 名称：rtw_chset_is_chbw_valid
// 地址：0x2d80e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_chset_is_chbw_valid
               (int param_1,uint param_2,uint param_3,undefined4 param_4,char param_5,char param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  bool bVar8;
  byte local_2d;
  int local_2c [2];

  uVar2 = rtw_get_center_ch(param_2,param_3,param_4);
  iVar3 = rtw_get_op_chs_by_cch_bw(uVar2,param_3,local_2c,&local_2d);
  bVar8 = false;
  if (iVar3 != 0) {
    uVar7 = (uint)local_2d;
    if (uVar7 == 0) {
      uVar5 = 0;
    }
    else {
      puVar6 = (undefined1 *)(local_2c[0] + -1);
      uVar5 = 0;
      do {
        puVar6 = puVar6 + 1;
        iVar3 = rtw_chset_search_ch(param_1,*puVar6);
        if (iVar3 == -1) goto LAB_0002d8c6;
        iVar3 = param_1 + iVar3 * 0x10;
        bVar1 = *(byte *)(iVar3 + 2);
        if (((bVar1 & 1) != 0) &&
           ((param_6 == '\0' || ((param_5 == '\0' && (*(byte *)(iVar3 + 1) == param_2))))))
        goto LAB_0002d8c6;
        if (param_3 != 0) {
          if (((bVar1 & 0x10) != 0) && ((uVar5 & 1) == 0)) goto LAB_0002d8c6;
          if ((bVar1 & 0x20) != 0) {
            uVar4 = uVar5 & 1;
            if ((int)uVar5 < 0) {
              uVar4 = -uVar4;
            }
            if (uVar4 == 1) goto LAB_0002d8c6;
          }
          if (((1 < param_3) && ((bVar1 & 0x40) != 0)) || ((2 < param_3 && ((bVar1 & 0x80) != 0))))
          goto LAB_0002d8c6;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 != uVar7);
      uVar5 = uVar7;
    }
LAB_0002d8c6:
    bVar8 = uVar7 == uVar5;
    if (uVar7 == 0) {
      bVar8 = false;
    }
  }
  return bVar8;
}
