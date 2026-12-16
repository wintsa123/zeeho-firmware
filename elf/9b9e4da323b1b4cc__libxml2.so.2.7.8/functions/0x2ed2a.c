// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ed2a
// 地址：0x2ed2a
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

size_t FUN_0002ed2a(void *param_1,size_t *param_2,void *param_3,size_t *param_4)

{
  size_t __n;

  if ((((param_1 != (void *)0x0) && (param_3 != (void *)0x0)) && (param_2 != (size_t *)0x0)) &&
     (param_4 != (size_t *)0x0)) {
    __n = *param_2;
    if ((int)*param_4 <= (int)*param_2) {
      __n = *param_4;
    }
    if (-1 < (int)__n) {
      memcpy(param_1,param_3,__n);
      *param_2 = __n;
      *param_4 = __n;
      return __n;
    }
  }
  return 0xffffffff;
}
