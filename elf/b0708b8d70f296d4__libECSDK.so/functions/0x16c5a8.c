// 功能：实现 debugf_：处理相关业务逻辑；调用 FUN_0016c514。
// 名称：debugf_
// 地址：0x16c5a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void debugf_(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0016c514(param_1,&uStack_c);
  return;
}
