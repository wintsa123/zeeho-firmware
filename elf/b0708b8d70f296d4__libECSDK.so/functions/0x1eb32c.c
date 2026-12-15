// 功能：实现 GENERAL_NAME_get0_value：查询、读取或获取所需数据；按多分支选择处理路径，返回处理结果。
// 名称：GENERAL_NAME_get0_value
// 地址：0x1eb32c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * GENERAL_NAME_get0_value(GENERAL_NAME *a,int *ptype)

{
  int iVar1;

  iVar1 = a->type;
  if (ptype != (int *)0x0) {
    *ptype = iVar1;
    iVar1 = a->type;
  }
  switch(iVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    return (a->d).ptr;
  default:
    return (void *)0x0;
  }
}
