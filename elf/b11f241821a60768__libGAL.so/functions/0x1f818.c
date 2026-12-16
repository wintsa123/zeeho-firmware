// 功能：实现 gcsRECT_Set：设置、写入或发送数据；操作全局量 DAT_0005552c，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：gcsRECT_Set
// 地址：0x1f818
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
gcsRECT_Set(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
    DAT_0005552c = DAT_0005552c + 2;
  }
  else {
    param_1[2] = param_4;
    uVar1 = 0;
    DAT_0005552c = DAT_0005552c + 2;
    *param_1 = param_2;
    param_1[1] = param_3;
    param_1[3] = param_5;
  }
  return uVar1;
}
