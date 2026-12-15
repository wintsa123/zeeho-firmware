// 功能：实现 DNSServiceQueryRecord：查询、读取或获取所需数据；调用 FUN_00011dd4、strlen、FUN_00011568、DNSServiceRefDeallocate、put_uint32，根据条件分支处理，读写参数对象字段。
// 名称：DNSServiceQueryRecord
// 地址：0x125b4
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceQueryRecord
              (int *param_1,undefined4 param_2,undefined4 param_3,char *param_4,undefined2 param_5,
              undefined2 param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  size_t sVar2;
  undefined1 auStack_28 [4];
  int local_24 [2];

  if ((param_1 == (int *)0x0) || (param_7 == 0)) {
    iVar1 = -0x10004;
  }
  else {
    iVar1 = FUN_00011dd4(param_1,param_2,8,0x11719,param_7,param_8);
    if (iVar1 == 0) {
      if (param_4 == (char *)0x0) {
        param_4 = "";
      }
      local_24[0] = 8;
      sVar2 = strlen(param_4);
      local_24[0] = sVar2 + 0xd;
      iVar1 = FUN_00011568(8,local_24,auStack_28,*(int *)(*param_1 + 4) != 0,*param_1);
      if (iVar1 == 0) {
        iVar1 = -0x10003;
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
      }
      else {
        put_uint32(param_2,auStack_28);
        put_uint32(param_3,auStack_28);
        put_string(param_4,auStack_28);
        put_uint16(param_5,auStack_28);
        put_uint16(param_6,auStack_28);
        iVar1 = FUN_00011b14(iVar1,*param_1);
        if (iVar1 != 0) {
          DNSServiceRefDeallocate(*param_1);
          *param_1 = 0;
        }
      }
    }
  }
  return iVar1;
}
