// 功能：写 WAV 文件头：向文件写入 RIFF/WAVE/fmt/data 块及采样率、声道、位宽等小端字段。
// 名称：FUN_00054210
// 地址：0x54210
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00054210(FILE *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined1 auStack_1c [4];

  iVar1 = param_3 * param_2 * 2;
  fwrite(&DAT_0009eb60,1,4,param_1);
  little_endian_store_32(auStack_1c,0,iVar1 + 0x24);
  fwrite(auStack_1c,1,4,param_1);
  fwrite(&DAT_0009eb68,1,4,param_1);
  fwrite(&DAT_0009eb70,1,4,param_1);
  little_endian_store_32(auStack_1c,0,0x10);
  fwrite(auStack_1c,1,4,param_1);
  little_endian_store_16(auStack_1c,0,1);
  fwrite(auStack_1c,1,2,param_1);
  little_endian_store_16(auStack_1c,0,param_3 & 0xffff);
  fwrite(auStack_1c,1,2,param_1);
  little_endian_store_32(auStack_1c,0,param_4);
  fwrite(auStack_1c,1,4,param_1);
  little_endian_store_32(auStack_1c,0,param_4 * param_3 * 2);
  fwrite(auStack_1c,1,4,param_1);
  little_endian_store_16(auStack_1c,0,(param_3 & 0xfff) << 4);
  fwrite(auStack_1c,1,2,param_1);
  little_endian_store_16(auStack_1c,0,0x10);
  fwrite(auStack_1c,1,2,param_1);
  fwrite("data",1,4,param_1);
  little_endian_store_32(auStack_1c,0,iVar1);
  fwrite(auStack_1c,1,4,param_1);
  return;
}
