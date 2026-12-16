// 功能：实现 btHidMgr_regDesc：处理相关业务逻辑；调用 spbt::RG440_BlueTooth::btHidMgr_regDesc、__android_log_print、BTHidMgr_regDesc，使用字符串 "RG440_BlueTooth"，返回处理结果。
// 名称：btHidMgr_regDesc
// 地址：0x20fe8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::RG440_BlueTooth::btHidMgr_regDesc(spbt::BTHidMgrOpcodeType, unsigned char*, int, unsigned
   int*) */

void __thiscall
spbt::RG440_BlueTooth::btHidMgr_regDesc
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  __android_log_print(4,"RG440_BlueTooth","[%s:%d]\n","btHidMgr_regDesc",0x3a5,param_2,param_3);
  BTHidMgr_regDesc(param_2,param_3,param_4,param_5);
  return;
}
