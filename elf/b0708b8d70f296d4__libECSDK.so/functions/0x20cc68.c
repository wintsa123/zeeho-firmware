// 功能：实现 BIO_hex_string：处理相关业务逻辑；调用 BIO_printf、__aeabi_idivmod，使用字符串 "%02X:"，并访问全局量 LAB_0020ccbe，根据条件分支处理。
// 名称：BIO_hex_string
// 地址：0x20cc68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 BIO_hex_string(BIO *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  byte *pbVar3;

  if (0 < param_5) {
    if (param_5 != 1) {
      pbVar3 = (byte *)(param_4 + -1);
      iVar1 = 0;
      iVar2 = 0;
      do {
        while( true ) {
          pbVar3 = pbVar3 + 1;
          iVar1 = iVar1 + 1;
          BIO_printf(param_1,"%02X:",(uint)*pbVar3);
          __aeabi_idivmod(iVar2 + 1,param_3);
          iVar2 = extraout_r1;
          if (extraout_r1 != 0) break;
          BIO_printf(param_1,"\n");
          if (iVar1 == param_5 + -1) {
            BIO_printf(param_1,"%*s",param_2,"");
            goto LAB_0020ccbe;
          }
          BIO_printf(param_1,"%*s",param_2,"");
        }
      } while (iVar1 != param_5 + -1);
    }
LAB_0020ccbe:
    BIO_printf(param_1,"%02X",(uint)*(byte *)(param_4 + param_5 + -1));
  }
  return 1;
}
