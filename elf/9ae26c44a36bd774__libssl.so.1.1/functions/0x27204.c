// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027204
// 地址：0x27204
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00027204(char *param_1)

{
  char cVar1;

  cVar1 = param_1[7];
  param_1[7] = cVar1 + '\x01';
  if (((((char)(cVar1 + '\x01') == '\0') &&
       (cVar1 = param_1[6], param_1[6] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
      (cVar1 = param_1[5], param_1[5] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
     (((cVar1 = param_1[4], param_1[4] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
       (cVar1 = param_1[3], param_1[3] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')) &&
      ((cVar1 = param_1[2], param_1[2] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0' &&
       (cVar1 = param_1[1], param_1[1] = cVar1 + '\x01', (char)(cVar1 + '\x01') == '\0')))))) {
    *param_1 = *param_1 + '\x01';
  }
  return;
}
