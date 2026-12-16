// 功能：实现 DNSServiceReconfirmRecord：处理相关业务逻辑；调用 FUN_00011dd4、strlen、FUN_00011568、DNSServiceRefDeallocate、put_uint32，根据条件分支处理。
// 名称：DNSServiceReconfirmRecord
// 地址：0x12f40
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceReconfirmRecord
              (undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
              undefined2 param_5,ushort param_6,int param_7)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined1 auStack_34 [4];
  int local_30;
  undefined4 local_2c [2];

  uVar3 = (uint)param_6;
  if ((param_3 == (char *)0x0) || ((param_7 == 0 && (uVar3 != 0)))) {
    iVar1 = -0x10004;
  }
  else {
    iVar1 = FUN_00011dd4(local_2c,param_1,9,0,0,0);
    if (iVar1 == 0) {
      local_30 = 8;
      sVar2 = strlen(param_3);
      local_30 = uVar3 + 0xf + sVar2;
      iVar1 = FUN_00011568(9,&local_30,auStack_34,0,local_2c[0]);
      if (iVar1 == 0) {
        DNSServiceRefDeallocate(local_2c[0]);
        iVar1 = -0x10003;
      }
      else {
        put_uint32(param_1,auStack_34);
        put_uint32(param_2,auStack_34);
        put_string(param_3,auStack_34);
        put_uint16(param_4,auStack_34);
        put_uint16(param_5,auStack_34);
        put_uint16(uVar3,auStack_34);
        put_rdata(uVar3,param_7,auStack_34);
        iVar1 = FUN_00011b14(iVar1,local_2c[0]);
        DNSServiceRefDeallocate(local_2c[0]);
      }
    }
  }
  return iVar1;
}
