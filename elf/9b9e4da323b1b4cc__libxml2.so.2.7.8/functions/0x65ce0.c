// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlGetNsProp、xmlGetProp，使用字符串 "http://www.w3.org/2003/XInclude"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00065ce0
// 地址：0x65ce0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00065ce0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = xmlGetNsProp(param_2,"http://www.w3.org/2003/XInclude");
  if ((iVar1 == 0) &&
     ((*param_1 == 0 ||
      (iVar1 = xmlGetNsProp(param_2,"http://www.w3.org/2001/XInclude",param_3), iVar1 == 0)))) {
    xmlGetProp(param_2,param_3);
    return;
  }
  return;
}
