// 功能：实现 gcoOS_StrFindReverse：查询、读取或获取所需数据；调用 strrchr，读写参数对象字段，返回处理结果。
// 名称：gcoOS_StrFindReverse
// 地址：0x361f8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_StrFindReverse(char *param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;

  pcVar1 = strrchr(param_1,param_2);
  *param_3 = pcVar1;
  return 0;
}
