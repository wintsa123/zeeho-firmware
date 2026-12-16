// 功能：实现 packets_count：检查条件或比较数据并返回判断结果；调用 find_connection_by_handle、find_profile_by_handle_scid、find_profile_by_handle_dcid、update_conn_profile_state、update_profile_connection，使用字符串 "rtp: v %u, cc %u, pt %u"，根据条件分支处理，读写参数对象字段。
// 名称：packets_count
// 地址：0x20e78
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void packets_count(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte local_21 [5];

  iVar1 = find_connection_by_handle(rtk_prof,param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 10) == '\0')) {
    if (param_4 == 0) {
      iVar2 = find_profile_by_handle_scid();
    }
    else {
      iVar2 = find_profile_by_handle_dcid(rtk_prof,param_1,param_2);
    }
    if (iVar2 != 0) {
      cVar3 = *(char *)(iVar2 + 0x10);
      if (0x32 < param_3 && cVar3 == '\x02') {
        if ((int)((uint)*(ushort *)(iVar1 + 0x2a) << 0x1d) < 0) {
          rtk_prof._144_4_ = rtk_prof._144_4_ + 1;
          *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
          return;
        }
        update_conn_profile_state(iVar1,2,1);
        if (param_4 == 0) {
          update_profile_connection(iVar1,7,1);
          update_conn_profile_state(iVar1,7,1);
        }
        FUN_0001f620("rtp: v %u, cc %u, pt %u",*param_5 >> 6,*param_5 & 0xf,param_5[1] & 0x7f);
        local_21[0] = param_5[(*param_5 & 0xf) * 4 + 0xf];
        print_sbc_header(param_5 + (*param_5 & 0xf) * 4 + 0xd);
        FUN_0001f620("rtp: v %u, cc %u, pt %u",*param_5 >> 6,*param_5 & 0xf,param_5[1] & 0x7f);
        rtk_vendor_cmd_to_fw(0xfc51,1,local_21,0);
        cVar3 = *(char *)(iVar2 + 0x10);
        rtk_prof._144_4_ = rtk_prof._144_4_ + 1;
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
      }
      if (cVar3 == '\x03') {
        rtk_prof._148_4_ = rtk_prof._148_4_ + 1;
        *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
        return;
      }
    }
  }
  return;
}
