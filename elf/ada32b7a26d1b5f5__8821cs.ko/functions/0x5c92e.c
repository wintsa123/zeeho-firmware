// 功能：实现 dump_p2p_attr_ch_list：输出日志或调试信息；调用 rtw_get_p2p_attr_content、_rtw_memset、snprintf，使用字符串 "%u"，并访问全局量 LAB_0005c978，根据条件分支处理。
// 名称：dump_p2p_attr_ch_list
// 地址：0x5c92e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int dump_p2p_attr_ch_list(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte abStack_55 [41];
  int local_2c [2];

  local_2c[0] = 0;
  iVar1 = rtw_get_p2p_attr_content(param_1,param_2,0xb,0,local_2c);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 3;
    local_2c[0] = local_2c[0] + -3;
    _rtw_memset(abStack_55 + 1,0,0x28);
    if (local_2c[0] != 0) {
      uVar6 = 0;
      iVar7 = local_2c[0];
      do {
        uVar4 = (uint)*(byte *)(iVar1 + 1);
        if (uVar4 != 0) {
          pbVar5 = (byte *)(iVar1 + 2);
          pbVar8 = pbVar5 + uVar4;
          do {
            if (uVar6 != 0) {
              pbVar2 = abStack_55;
              uVar3 = 0;
              do {
                pbVar2 = pbVar2 + 1;
                if (*pbVar2 == *pbVar5) {
                  if ((int)uVar3 < (int)uVar6) goto LAB_0005c978;
                  break;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 != uVar6);
            }
            abStack_55[uVar6 + 1] = *pbVar5;
            uVar6 = uVar6 + 1 & 0xff;
LAB_0005c978:
            pbVar5 = pbVar5 + 1;
          } while (pbVar5 != pbVar8);
        }
        iVar1 = iVar1 + uVar4 + 2;
        iVar7 = iVar7 + (-2 - uVar4);
        local_2c[0] = iVar7;
      } while (iVar7 != 0);
      if (uVar6 != 0) {
        pbVar5 = abStack_55;
        uVar4 = 0;
        iVar1 = 0;
        do {
          pbVar5 = pbVar5 + 1;
          if (uVar4 == 0) {
            iVar7 = snprintf((char *)(param_3 + iVar1),param_4 - iVar1,"%u",(uint)abStack_55[1]);
            iVar1 = iVar1 + iVar7;
          }
          else if ((uint)*pbVar5 - (uint)pbVar5[-1] == 1) {
            if ((uVar6 - 1 == uVar4) || ((uint)pbVar5[1] - (uint)*pbVar5 != 1)) {
              iVar7 = snprintf((char *)(param_3 + iVar1),param_4 - iVar1,"-%u");
              iVar1 = iVar1 + iVar7;
            }
          }
          else {
            iVar7 = snprintf((char *)(param_3 + iVar1),param_4 - iVar1,", %u");
            iVar1 = iVar1 + iVar7;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != uVar6);
      }
    }
  }
  return param_3;
}
