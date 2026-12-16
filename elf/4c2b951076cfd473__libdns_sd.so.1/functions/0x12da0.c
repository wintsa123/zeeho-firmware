// 功能：实现 DNSServiceUpdateRecord：设置、写入或发送数据；调用 syslog、FUN_00011568、put_uint32、put_uint16、put_rdata，使用字符串 "dnssd_clientstub DNSServiceUpdateRecord calle…"，根据条件分支处理，读写参数对象字段。
// 名称：DNSServiceUpdateRecord
// 地址：0x12da0
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4
DNSServiceUpdateRecord
          (int param_1,int param_2,undefined4 param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int local_28;
  int iStack_24;

  local_28 = 0;
  iStack_24 = param_4;
  if ((param_1 == 0) || ((param_5 == 0 && (param_4 != 0)))) {
    syslog(4,"dnssd_clientstub DNSServiceUpdateRecord called with NULL parameter",param_3,0,param_1)
    ;
    uVar1 = 0xfffefffc;
  }
  else {
    uVar3 = *(uint *)(param_1 + 8);
    if (((int)uVar3 < 0) || ((uVar3 ^ *(uint *)(param_1 + 0xc)) != 0x12345678)) {
      syslog(4,
             "dnssd_clientstub DNSServiceUpdateRecord called with invalid DNSServiceRef %p %08X %08X"
             ,param_1,uVar3,*(uint *)(param_1 + 0xc));
      uVar1 = 0xfffefffb;
    }
    else {
      local_28 = param_4 + 10;
      iVar2 = FUN_00011568(0xb,&local_28,&iStack_24,1,param_1,param_2);
      if (iVar2 == 0) {
        uVar1 = 0xfffefffd;
      }
      else {
        if (param_2 == 0) {
          uVar1 = 0xffffffff;
        }
        else {
          uVar1 = *(undefined4 *)(param_2 + 0x10);
        }
        *(undefined4 *)(iVar2 + 0x18) = uVar1;
        put_uint32(param_3,&iStack_24);
        put_uint16(param_4,&iStack_24);
        put_rdata(param_4,param_5,&iStack_24);
        put_uint32(param_6,&iStack_24);
        uVar1 = FUN_00011b14(iVar2,param_1);
      }
    }
  }
  return uVar1;
}
