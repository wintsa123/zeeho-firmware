// 功能：实现 _gfortran_concat_string_char4：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_concat_string_char4
// 地址：0xa088c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_concat_string_char4
               (uint param_1,void *param_2,uint param_3,void *param_4,uint param_5,void *param_6)

{
  undefined4 *puVar2;
  undefined4 *puVar1;
  void *__dest;

  if (param_3 < param_1) {
    param_1 = param_1 - param_3;
    __dest = (void *)((int)param_2 + param_3 * 4);
    memcpy(param_2,param_4,param_3 * 4);
    if (param_5 < param_1) {
      memcpy(__dest,param_6,param_5 * 4);
      puVar1 = (undefined4 *)((int)__dest + param_5 * 4);
      do {
        puVar2 = puVar1 + 1;
        *puVar1 = 0x20;
        puVar1 = puVar2;
      } while (puVar2 != (undefined4 *)((int)__dest + param_1 * 4));
      return;
    }
    param_2 = __dest;
  }
  else {
    param_6 = param_4;
  }
  memcpy(param_2,param_6,param_1 << 2);
  return;
}
