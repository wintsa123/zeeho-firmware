// 功能：实现 BIO_hex_string：处理相关业务逻辑；调用 BIO_printf、FUN_0017176c，使用字符串 "%02X:"，并访问全局量 LAB_00079070，根据条件分支处理。
// 名称：BIO_hex_string
// 地址：0x79020
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_hex_string(BIO *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int extraout_r1;
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (0 < param_5) {
    if (param_5 != 1) {
      pbVar2 = (byte *)(param_4 + -1);
      pbVar3 = (byte *)(param_4 + -2 + param_5);
      iVar1 = 0;
      do {
        while( true ) {
          pbVar2 = pbVar2 + 1;
          BIO_printf(param_1,"%02X:",(uint)*pbVar2);
          FUN_0017176c(iVar1 + 1,param_3);
          iVar1 = extraout_r1;
          if (extraout_r1 != 0) break;
          BIO_printf(param_1,"\n");
          if (pbVar3 == pbVar2) {
            BIO_printf(param_1,"%*s",param_2,"");
            goto LAB_00079070;
          }
          BIO_printf(param_1,"%*s",param_2,"");
        }
      } while (pbVar3 != pbVar2);
    }
LAB_00079070:
    BIO_printf(param_1,"%02X",(uint)*(byte *)(param_4 + param_5 + -1));
  }
  return 1;
}
