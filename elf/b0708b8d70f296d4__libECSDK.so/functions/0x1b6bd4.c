// 功能：实现 RAND_set_rand_method：设置、写入或发送数据；调用 ENGINE_finish，操作全局量 DAT_00371204、DAT_00371208，根据条件分支处理，返回处理结果。
// 名称：RAND_set_rand_method
// 地址：0x1b6bd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_set_rand_method(RAND_METHOD *meth)

{
  if (DAT_00371204 != (ENGINE *)0x0) {
    ENGINE_finish(DAT_00371204);
    DAT_00371204 = (ENGINE *)0x0;
  }
  DAT_00371208 = meth;
  return 1;
}
