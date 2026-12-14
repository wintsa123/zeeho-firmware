// 功能：实现 gzrewind：处理相关业务逻辑；调用 lseek64、free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：gzrewind
// 地址：0x4215bcc8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 gzrewind(undefined4 *param_1)

{
  undefined4 uVar1;
  __off64_t _Var2;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (((param_1[4] == 0x1c4f) && (param_1[0x17] == 0 || param_1[0x17] == -5)) &&
     (_Var2 = lseek64(param_1[5],*(__off64_t *)(param_1 + 0xe),0), _Var2 != -1)) {
    *param_1 = 0;
    if (param_1[4] == 0x1c4f) {
      param_1[0xc] = 0;
      *(undefined8 *)(param_1 + 0x10) = 0;
    }
    param_1[0x16] = 0;
    if ((void *)param_1[0x18] != (void *)0x0) {
      if (param_1[0x17] != -4) {
        free((void *)param_1[0x18]);
      }
      param_1[0x18] = 0;
    }
    uVar1 = 0;
    param_1[0x17] = 0;
    param_1[0x1a] = 0;
    *(undefined8 *)(param_1 + 2) = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
