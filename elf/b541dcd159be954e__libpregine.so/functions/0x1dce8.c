// 功能：实现 SOBJ_SetPEHWBufShiftAddrForUsage：设置、写入或发送数据；调用 __android_log_print、ShiftAddr，使用字符串 "StreamObject"，根据条件分支处理。
// 名称：SOBJ_SetPEHWBufShiftAddrForUsage
// 地址：0x1dce8
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
SOBJ_SetPEHWBufShiftAddrForUsage
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ ERR] Invalid PEBuf Info: ShiftAddr(%x)\n",0,param_4)
    ;
    return 0xfffffffc;
  }
  gdPEBufShiftAddr = param_1;
  return 0;
}
