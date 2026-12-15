// 功能：实现 av_dirname：处理相关业务逻辑；调用 strrchr，根据条件分支处理，返回处理结果。
// 名称：av_dirname
// 地址：0x19d40
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_dirname(char *param_1)

{
  char *pcVar1;

  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 == (char *)0x0) {
    return ".";
  }
  *pcVar1 = '\0';
  return param_1;
}
