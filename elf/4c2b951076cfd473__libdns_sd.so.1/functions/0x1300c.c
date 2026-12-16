// 功能：实现 DNSServiceNATPortMappingCreate：初始化、分配或创建对象并建立所需关联；调用 FUN_00011dd4、FUN_00011568、DNSServiceRefDeallocate、put_uint32、FUN_00011b14，根据条件分支处理，读写参数对象字段。
// 名称：DNSServiceNATPortMappingCreate
// 地址：0x1300c
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

int DNSServiceNATPortMappingCreate
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8,
              undefined4 param_9)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_30;
  undefined4 local_2c [2];

  iVar1 = FUN_00011dd4(param_1,param_2,0xe,0x11461,param_8,param_9);
  if (iVar1 == 0) {
    local_2c[0] = 0x14;
    iVar1 = FUN_00011568(0xe,local_2c,&local_30,*(int *)(*param_1 + 4) != 0,*param_1);
    if (iVar1 == 0) {
      DNSServiceRefDeallocate(*param_1);
      *param_1 = 0;
      iVar1 = -0x10003;
    }
    else {
      put_uint32(param_2,&local_30);
      put_uint32(param_3,&local_30);
      put_uint32(param_4,&local_30);
      *local_30 = (char)param_5;
      local_30[1] = (char)((ushort)param_5 >> 8);
      puVar2 = local_30 + 3;
      local_30[2] = (char)param_6;
      local_30 = local_30 + 4;
      *puVar2 = (char)((ushort)param_6 >> 8);
      put_uint32(param_7,&local_30);
      iVar1 = FUN_00011b14(iVar1,*param_1);
      if (iVar1 != 0) {
        DNSServiceRefDeallocate(*param_1);
        *param_1 = 0;
      }
    }
  }
  return iVar1;
}
