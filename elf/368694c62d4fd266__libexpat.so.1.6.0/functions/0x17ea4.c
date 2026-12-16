// 功能：实现 XML_GetInputContext：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x120，返回处理结果。
// 名称：XML_GetInputContext
// 地址：0x17ea4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int XML_GetInputContext(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x120) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x1c);
    *param_2 = *(int *)(param_1 + 0x120) - iVar1;
    *param_3 = iVar2 - iVar1;
  }
  return iVar1;
}
