// 功能：实现 xmlCopyEnumeration：复制、移动或整理数据；调用 xmlCreateEnumeration，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlCopyEnumeration
// 地址：0x578ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlCopyEnumeration(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if ((param_1 == (int *)0x0) ||
     (puVar1 = (undefined4 *)xmlCreateEnumeration(param_1[1]), puVar1 == (undefined4 *)0x0)) {
    return (undefined4 *)0x0;
  }
  if (*param_1 == 0) {
    *puVar1 = 0;
    return puVar1;
  }
  uVar2 = xmlCopyEnumeration();
  *puVar1 = uVar2;
  return puVar1;
}
