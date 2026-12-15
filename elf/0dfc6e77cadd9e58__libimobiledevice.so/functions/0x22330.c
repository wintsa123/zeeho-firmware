// 功能：实现 syslog_relay_receive_with_timeout：查询、读取或获取所需数据；调用 service_receive_with_timeout、debug_info_real，使用字符串 "syslog_relay_receive_with_timeout"，并访问全局量 DAT_0002847e，根据条件分支处理。
// 名称：syslog_relay_receive_with_timeout
// 地址：0x22330
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int syslog_relay_receive_with_timeout
              (undefined4 *param_1,int param_2,int param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int local_14;

  local_14 = 0;
  if (((param_1 == (undefined4 *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = service_receive_with_timeout(*param_1,param_2,param_3,&local_14,param_5,param_2,param_3)
    ;
    if (iVar1 + 4U < 5) {
      iVar1 = (int)*(short *)(&DAT_0002847e + (iVar1 + 4U) * 2);
    }
    else {
      iVar1 = -0x100;
    }
    if (local_14 < 1) {
      debug_info_real("syslog_relay_receive_with_timeout","src/syslog_relay.c",0x85,
                      "Could not read data, error %d",iVar1);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = local_14;
    }
  }
  return iVar1;
}
