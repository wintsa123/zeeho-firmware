// 功能：实现 xmlIOFTPRead：查询、读取或获取所需数据；调用 xmlNanoFTPRead，根据条件分支处理，返回处理结果。
// 名称：xmlIOFTPRead
// 地址：0x504f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlIOFTPRead(undefined4 param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  param_3 = param_3 >> 0x1f;
  if (param_2 == 0) {
    param_3 = 1;
  }
  if (param_3 == 0) {
    uVar1 = xmlNanoFTPRead();
    return uVar1;
  }
  return 0xffffffff;
}
