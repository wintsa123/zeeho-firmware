// 功能：实现 RAND_get_rand_method：查询、读取或获取所需数据；调用 ENGINE_get_default_RAND、ENGINE_get_RAND、ENGINE_finish、RAND_SSLeay，操作全局量 DAT_00371208、DAT_00371204，根据条件分支处理，返回处理结果。
// 名称：RAND_get_rand_method
// 地址：0x1b6bfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RAND_METHOD * RAND_get_rand_method(void)

{
  ENGINE *e;

  if (DAT_00371208 != (RAND_METHOD *)0x0) {
    return DAT_00371208;
  }
  e = ENGINE_get_default_RAND();
  if (e != (ENGINE *)0x0) {
    DAT_00371208 = ENGINE_get_RAND(e);
    if (DAT_00371208 != (RAND_METHOD *)0x0) {
      DAT_00371204 = e;
      return DAT_00371208;
    }
    ENGINE_finish(e);
  }
  DAT_00371208 = RAND_SSLeay();
  return DAT_00371208;
}
