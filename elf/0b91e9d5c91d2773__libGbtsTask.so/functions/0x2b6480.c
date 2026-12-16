// 功能：实现 CsrCmnListSearchOffsetUint32：查询、读取或获取所需数据；调用 block，包含循环遍历，读写参数对象字段。
// 名称：CsrCmnListSearchOffsetUint32
// 地址：0x2b6480
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b64ac) */

void CsrCmnListSearchOffsetUint32(int *param_1,int param_2,int param_3)

{
  for (param_1 = (int *)*param_1;
      (param_1 != (int *)0x0 && (*(int *)((int)param_1 + param_2) != param_3));
      param_1 = (int *)*param_1) {
  }
  return;
}
