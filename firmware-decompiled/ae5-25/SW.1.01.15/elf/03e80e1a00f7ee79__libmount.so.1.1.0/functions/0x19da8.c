// 功能：实现 mnt_cache_device_has_tag：检查条件或比较数据并返回判断结果；调用 FUN_0001950c、strcmp，根据条件分支处理。
// 名称：mnt_cache_device_has_tag
// 地址：0x19da8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_cache_device_has_tag
               (undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s1;
  int iVar1;

  __s1 = (char *)FUN_0001950c(param_1,param_3,param_4,param_4,param_4);
  if (__s1 == (char *)0x0 || param_2 == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(__s1,param_2);
  return iVar1 == 0;
}
