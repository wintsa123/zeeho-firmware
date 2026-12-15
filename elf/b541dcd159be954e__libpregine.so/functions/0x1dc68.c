// 功能：实现 SOBJ_PEHWBufMemInit：初始化、分配或创建对象并建立所需关联；调用 __android_log_print、Addr、Size，使用字符串 "StreamObject"，根据条件分支处理，返回处理结果。
// 名称：SOBJ_PEHWBufMemInit
// 地址：0x1dc68
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 SOBJ_PEHWBufMemInit(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    __android_log_print(5,"StreamObject","[SOBJ ERR] Invalid PEBuf Info: Addr(%x)/Size(%x)\n",
                        param_1,param_2);
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0;
    gdPEBufBaseAddr = param_1;
    gdPEBufSize = param_2;
  }
  return uVar1;
}
