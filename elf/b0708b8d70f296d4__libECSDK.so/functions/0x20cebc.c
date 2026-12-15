// 功能：实现 RAND_egd：处理相关业务逻辑；操作全局量 LAB_000e76ec，返回处理结果。
// 名称：RAND_egd
// 地址：0x20cebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_egd(char *path)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_000e76ec)(path,0xff);
  return iVar1;
}
