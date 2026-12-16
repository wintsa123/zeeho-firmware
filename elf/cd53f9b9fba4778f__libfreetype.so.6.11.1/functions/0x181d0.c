// 功能：实现 FT_Stream_Open：初始化、分配或创建对象并建立所需关联；调用 fopen、fseek、ftell、fclose，使用字符串 "rb"，根据条件分支处理，读写参数对象字段。
// 名称：FT_Stream_Open
// 地址：0x181d0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_Open(undefined4 *param_1,char *param_2)

{
  FILE *__stream;
  long lVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0x28;
  }
  param_1[4] = param_2;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  __stream = fopen(param_2,"rb");
  if (__stream == (FILE *)0x0) {
    return 1;
  }
  fseek(__stream,0,2);
  lVar1 = ftell(__stream);
  param_1[1] = lVar1;
  if (lVar1 == 0) {
    fclose(__stream);
    return 0x51;
  }
  fseek(__stream,0,0);
  param_1[3] = __stream;
  param_1[5] = 0x18185;
  param_1[6] = 0x18171;
  return 0;
}
