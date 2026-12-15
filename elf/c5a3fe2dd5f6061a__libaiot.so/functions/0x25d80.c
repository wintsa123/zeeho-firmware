// 功能：实现 mbedtls_x509_serial_gets：处理相关业务逻辑；调用 snprintf，使用字符串 "...."，根据条件分支处理，包含循环遍历。
// 名称：mbedtls_x509_serial_gets
// 地址：0x25d80
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int mbedtls_x509_serial_gets(char *param_1,uint param_2,int param_3)

{
  uint uVar1;
  char *param4;
  uint param1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_3 + 4);
  if (0x20 < uVar3) {
    uVar3 = 0x1c;
  }
  uVar2 = 0;
  param1 = param_2;
  do {
    if (uVar2 == uVar3) {
      if (*(uint *)(param_3 + 4) != uVar2) {
        snprintf(param_1,param1,"....");
        if (param1 < 5) {
          return -0x2980;
        }
        param1 = param1 - 4;
      }
      return param_2 - param1;
    }
    if (((uVar2 != 0) || (uVar3 == 1)) || (**(char **)(param_3 + 8) != '\0')) {
      if (uVar2 < uVar3 - 1) {
        param4 = ":";
      }
      else {
        param4 = "";
      }
      uVar1 = snprintf(param_1,param1,"%02X%s",(uint)(byte)(*(char **)(param_3 + 8))[uVar2],param4);
      if ((int)uVar1 < 0) {
        return -0x2980;
      }
      if (param1 <= uVar1) {
        return -0x2980;
      }
      param1 = param1 - uVar1;
      param_1 = param_1 + uVar1;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}
