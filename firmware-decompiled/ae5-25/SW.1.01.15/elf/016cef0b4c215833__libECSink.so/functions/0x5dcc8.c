// 功能：功能未能确认；可见对 ECIntegration::getQRCodeUrlRequest 的调用。
// 名称：getQRCodeUrlRequest
// 地址：0x5dcc8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::getQRCodeUrlRequest(char const*, char const*, char const*, char const*, char const*, int)
    */

void __thiscall
ECSink::getQRCodeUrlRequest
          (ECSink *this,char *param_1,char *param_2,char *param_3,char *param_4,char *param_5,
          int param_6)

{
  ECIntegration::getQRCodeUrlRequest
            (*(ECIntegration **)this,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
