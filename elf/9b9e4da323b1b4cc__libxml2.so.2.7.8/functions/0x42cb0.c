// 功能：实现 xmlDocGetRootElement：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlDocGetRootElement
// 地址：0x42cb0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlDocGetRootElement(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    for (iVar1 = *(int *)(param_1 + 0xc); (iVar1 != 0 && (*(int *)(iVar1 + 4) != 1));
        iVar1 = *(int *)(iVar1 + 0x18)) {
    }
  }
  return;
}
