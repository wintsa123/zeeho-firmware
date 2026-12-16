// 功能：实现 rtw_get_cur_max_rate：查询、读取或获取所需数据；调用 rtw_get_stainfo、rtw_get_tx_bw_mode、query_ra_short_GI、get_rate_set、rtw_vht_mcs_to_data_rate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_get_cur_max_rate
// 地址：0x22fd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_get_cur_max_rate(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar5;
  byte *pbVar4;
  byte *pbVar6;
  uint uVar7;
  byte abStack_29 [13];
  int local_1c [2];

  local_1c[0] = 0;
  if ((*(char *)(param_1 + 0x2af5) == '\x01') && ((*(uint *)(param_1 + 0x18) & 0x10000) != 0)) {
    uVar1 = 0;
  }
  else if ((*(uint *)(param_1 + 0x18) & 0x41) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar3 = rtw_get_tx_bw_mode(param_1,iVar2);
      uVar3 = query_ra_short_GI(iVar2,uVar3);
      if ((*(byte *)(iVar2 + 0x2c3) & 0x18) == 0) {
        if ((*(byte *)(iVar2 + 0x2c3) & 0x40) == 0) {
          if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
            get_rate_set(param_1,abStack_29,local_1c);
          }
          uVar1 = (uint)*(byte *)(param_1 + 0x175);
          if ((uVar1 - 1 & 0xff) < 0xfe) {
            pbVar6 = (byte *)(param_1 + 0x175);
            uVar7 = 0;
            do {
              uVar1 = uVar1 & 0x7f;
              if ((*(uint *)(param_1 + 0x18) & 8) == 0) {
                if (uVar7 < uVar1) {
                  uVar7 = uVar1;
                }
              }
              else if (0 < local_1c[0]) {
                pbVar5 = abStack_29;
                do {
                  pbVar4 = pbVar5 + 1;
                  if ((*pbVar5 | 0x80) == (uVar1 | 0x80)) {
                    if (uVar7 < uVar1) {
                      uVar7 = uVar1;
                    }
                    break;
                  }
                  pbVar5 = pbVar4;
                } while (pbVar4 != abStack_29 + local_1c[0]);
              }
              pbVar6 = pbVar6 + 1;
              uVar1 = (uint)*pbVar6;
            } while ((uVar1 - 1 & 0xff) < 0xfe);
          }
          else {
            uVar7 = 0;
          }
          uVar1 = uVar7 * 0x50000 >> 0x10;
        }
        else {
          iVar2 = rtw_vht_mcs_to_data_rate
                            (*(undefined1 *)(iVar2 + 0x1c),uVar3,*(undefined1 *)(param_1 + 0x5ca));
          uVar1 = (iVar2 + 1 >> 1) * 10 & 0xffff;
        }
      }
      else {
        uVar1 = rtw_ht_mcs_rate(*(int *)(iVar2 + 0x1c) == 1,uVar3,iVar2 + 0xb5a);
      }
    }
  }
  return uVar1;
}
