// 功能：实现 nl_size2str：检查条件或比较数据并返回判断结果；调用 snprintf、VectorUnsignedToFloat，使用字符串 "0B"，并访问全局量 UNK_00034458，根据条件分支处理。
// 名称：nl_size2str
// 地址：0x1f238
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_size2str(uint param_1,char *param_2,size_t param_3)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  if (param_1 == 0) {
    snprintf(param_2,param_3,"0B");
    return param_2;
  }
  dVar3 = (double)VectorUnsignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  if (param_1 < 0x40000000) {
    if (param_1 < 0x100000) {
      dVar2 = 1024.0;
      if (param_1 < 0x400) {
        iVar1 = 5;
        dVar2 = 0.0;
      }
      else {
        iVar1 = 4;
      }
    }
    else {
      dVar2 = 1048576.0;
      iVar1 = 3;
    }
  }
  else {
    dVar2 = 1073741824.0;
    iVar1 = 2;
  }
  snprintf(param_2,param_3,"%.2g%s",dVar3 / dVar2,*(char **)(&UNK_00034458 + iVar1 * 0x10));
  return param_2;
}
