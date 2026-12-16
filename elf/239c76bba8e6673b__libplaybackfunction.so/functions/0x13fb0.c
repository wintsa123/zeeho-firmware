// 功能：实现 travmeta：处理相关业务逻辑；调用 playback::FFmpegMetaData::travmeta、av_dict_get、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：travmeta
// 地址：0x13fb0
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::FFmpegMetaData::travmeta(char**, char**, void**) */

undefined4 __thiscall
playback::FFmpegMetaData::travmeta
          (FFmpegMetaData *this,char **param_1,char **param_2,void **param_3)

{
  undefined4 *puVar1;
  char *pcVar2;

  if (*(int *)(this + 8) == 0) {
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)
           av_dict_get(*(undefined4 *)(*(int *)(this + 8) + 0x474),"",*param_3,2,param_3);
  if (puVar1 == (undefined4 *)0x0) {
    *param_1 = (char *)0x0;
    *param_2 = (char *)0x0;
    *param_3 = (void *)0x0;
    return 0xffffffff;
  }
  pcVar2 = strdup((char *)*puVar1);
  *param_1 = pcVar2;
  pcVar2 = strdup((char *)puVar1[1]);
  *param_2 = pcVar2;
  *param_3 = puVar1;
  return 0;
}
