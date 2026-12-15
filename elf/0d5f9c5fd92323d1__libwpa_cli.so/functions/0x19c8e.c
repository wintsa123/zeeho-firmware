// 功能：实现 hwaddr_mask_txt：处理相关业务逻辑；调用 snprintf，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:…"，并访问全局量 LAB_00019d00，根据条件分支处理。
// 名称：hwaddr_mask_txt
// 地址：0x19c8e
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

uint hwaddr_mask_txt(char *param_1,size_t param_2,byte *param_3,byte *param_4)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = param_4 + -1;
  do {
    pbVar2 = pbVar2 + 1;
    if (*pbVar2 != 0xff) {
      uVar1 = snprintf(param_1,param_2,"%02x:%02x:%02x:%02x:%02x:%02x/%02x:%02x:%02x:%02x:%02x:%02x"
                       ,(uint)*param_3,(uint)param_3[1],(uint)param_3[2],(uint)param_3[3],
                       (uint)param_3[4],(uint)param_3[5],(uint)*param_4,(uint)param_4[1],
                       (uint)param_4[2],(uint)param_4[3],(uint)param_4[4],(uint)param_4[5]);
      goto LAB_00019d00;
    }
  } while (param_4 + 5 != pbVar2);
  uVar1 = snprintf(param_1,param_2,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)*param_3,(uint)param_3[1],
                   (uint)param_3[2],(uint)param_3[3],(uint)param_3[4],(uint)param_3[5]);
LAB_00019d00:
  if ((int)uVar1 < 0) {
    uVar1 = 0xffffffff;
  }
  else if (param_2 <= uVar1) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
