// 功能：实现 xmlXPathDistinct：处理相关业务逻辑；调用 xmlXPathNodeSetSort、xmlXPathDistinctSorted，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathDistinct
// 地址：0x5d580
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathDistinct(int *param_1)

{
  int *piVar1;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] == 0)) {
    return param_1;
  }
  xmlXPathNodeSetSort();
  piVar1 = (int *)xmlXPathDistinctSorted(param_1);
  return piVar1;
}
