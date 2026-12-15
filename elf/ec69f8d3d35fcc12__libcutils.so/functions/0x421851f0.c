// 功能：实现 config_load_file：查询、读取或获取所需数据；调用 load_file、config_load、free，根据条件分支处理。
// 名称：config_load_file
// 地址：0x421851f0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4
config_load_file(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  undefined4 uVar1;

  __ptr = (void *)load_file(param_2,0,param_3,param_4,param_4);
  if (__ptr == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    config_load(param_1,__ptr);
    free(__ptr);
    uVar1 = 0;
  }
  return uVar1;
}
