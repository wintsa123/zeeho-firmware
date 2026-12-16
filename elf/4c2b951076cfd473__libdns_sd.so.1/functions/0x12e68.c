// 功能：实现 DNSServiceRemoveRecord：清理、释放相关资源或注销对象；调用 syslog、FUN_00011568、put_uint32、FUN_00011b14、free，使用字符串 "dnssd_clientstub DNSServiceRemoveRecord calle…"，并访问全局量 LAB_00012f0c，根据条件分支处理。
// 名称：DNSServiceRemoveRecord
// 地址：0x12e68
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceRemoveRecord(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *__fmt;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = 0;
  uStack_1c = param_4;
  if (param_1 == 0) {
    __fmt = "dnssd_clientstub DNSServiceRemoveRecord called with NULL DNSServiceRef";
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        syslog(4,"dnssd_clientstub DNSServiceRemoveRecord called with bad DNSServiceRef",param_3,0,
               param_1);
      }
      else {
        uVar3 = *(uint *)(param_1 + 8);
        if ((-1 < (int)uVar3) && ((uVar3 ^ *(uint *)(param_1 + 0xc)) == 0x12345678)) {
          local_20 = 4;
          iVar1 = FUN_00011568(3,&local_20,&uStack_1c,1,param_1,param_2);
          if (iVar1 == 0) {
            return -0x10003;
          }
          *(undefined4 *)(iVar1 + 0x18) = param_2[4];
          put_uint32(param_3,&uStack_1c);
          iVar1 = FUN_00011b14(iVar1,param_1);
          if (iVar1 != 0) {
            return iVar1;
          }
          puVar2 = (undefined4 *)(param_1 + 0x34);
          puVar4 = *(undefined4 **)(param_1 + 0x34);
          do {
            if (puVar4 == (undefined4 *)0x0) {
LAB_00012f0c:
              free(param_2);
              return 0;
            }
            if (puVar4 == param_2) {
              *puVar2 = *param_2;
              goto LAB_00012f0c;
            }
            puVar2 = puVar4;
            puVar4 = (undefined4 *)*puVar4;
          } while( true );
        }
        syslog(4,
               "dnssd_clientstub DNSServiceRemoveRecord called with invalid DNSServiceRef %p %08X %08X"
               ,param_1,uVar3,*(uint *)(param_1 + 0xc));
      }
      return -0x10005;
    }
    __fmt = "dnssd_clientstub DNSServiceRemoveRecord called with NULL DNSRecordRef";
  }
  syslog(4,__fmt,param_3,0,param_1);
  return -0x10004;
}
