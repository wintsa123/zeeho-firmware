// 功能：实现 x_AddElem：设置、写入或发送数据；调用 ECSDK_MARKUP::CMarkup::x_AddElem、sprintf，使用字符串 "%d"，返回处理结果。
// 名称：x_AddElem
// 地址：0x191c2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_AddElem(char const*, int, int) */

void __thiscall
ECSDK_MARKUP::CMarkup::x_AddElem(CMarkup *this,char *param_1,int param_2,int param_3)

{
  char acStack_34 [32];

  sprintf(acStack_34,"%d",param_2);
  x_AddElem(this,param_1,acStack_34,param_3);
  return;
}
