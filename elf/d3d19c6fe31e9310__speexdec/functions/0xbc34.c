// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、FUN_0000b624，使用字符串 "WAVEfmt"，并访问全局量 DAT_0000d71c。
// 名称：FUN_0000bc34
// 地址：0xbc34
// 组件：speexdec
// 反编译器：Ghidra 12.2

void FUN_0000bc34(FILE *param_1,int param_2,uint param_3)

{
  undefined2 local_e;
  undefined4 local_c;

  fwrite(&WAVE_0000d724,1,4,param_1);
  local_c = 0x7fffffff;
  fwrite(&local_c,4,1,param_1);
  fwrite("WAVEfmt ",1,8,param_1);
  local_c = FUN_0000b624(0x10);
  fwrite(&local_c,4,1,param_1);
  local_e = 1;
  fwrite(&local_e,2,1,param_1);
  local_e = (undefined2)param_3;
  fwrite(&local_e,2,1,param_1);
  local_c = FUN_0000b624(param_2);
  fwrite(&local_c,4,1,param_1);
  local_c = FUN_0000b624(param_3 * param_2 * 2);
  fwrite(&local_c,4,1,param_1);
  local_e = (undefined2)((param_3 & 0x7fff) << 1);
  fwrite(&local_e,2,1,param_1);
  local_e = 0x10;
  fwrite(&local_e,2,1,param_1);
  fwrite(&DAT_0000d71c,1,4,param_1);
  local_c = FUN_0000b624(0x7fffffff);
  fwrite(&local_c,4,1,param_1);
  return;
}
