// 功能：实现 av_md5_final：处理相关业务逻辑；调用 av_md5_update，操作全局量 DAT_00043b90，包含循环遍历，读写参数对象字段。
// 名称：av_md5_final
// 地址：0x24718
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_md5_final(uint *param_1,uint *param_2)

{
  uint uVar1;
  int local_20;
  uint uStack_1c;

  uStack_1c = param_1[1] << 3 | *param_1 >> 0x1d;
  local_20 = *param_1 << 3;
  av_md5_update(param_1,&DAT_00043b90,1);
  uVar1 = *param_1;
  while ((uVar1 & 0x3f) != 0x38) {
    av_md5_update(param_1,"",1);
    uVar1 = *param_1;
  }
  av_md5_update(param_1,&local_20,8);
  *param_2 = param_1[0x15];
  param_2[1] = param_1[0x14];
  param_2[2] = param_1[0x13];
  param_2[3] = param_1[0x12];
  return;
}
