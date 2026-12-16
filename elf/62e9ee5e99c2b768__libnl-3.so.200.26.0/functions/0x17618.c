// 功能：实现 nla_strlcpy：处理相关业务逻辑；调用 nla_len、nla_data、memset、memcpy，根据条件分支处理，返回处理结果。
// 名称：nla_strlcpy
// 地址：0x17618
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint nla_strlcpy(void *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  void *__src;
  size_t __n;

  uVar1 = nla_len(param_2);
  __src = (void *)nla_data(param_2);
  if ((uVar1 != 0) && (*(char *)((int)__src + (uVar1 - 1)) == '\0')) {
    uVar1 = uVar1 - 1;
  }
  if (param_3 != 0) {
    if (uVar1 < param_3) {
      __n = uVar1;
    }
    else {
      __n = param_3 - 1;
    }
    memset(param_1,0,param_3);
    memcpy(param_1,__src,__n);
  }
  return uVar1;
}
