// 功能：实现 xmlCopyNamespaceList：复制、移动或整理数据；调用 xmlNewNs，操作全局量 LAB_0004a516、LAB_0004a4fc，根据条件分支处理，包含循环遍历。
// 名称：xmlCopyNamespaceList
// 地址：0x4a4e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlCopyNamespaceList(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)0x0;
  do {
    puVar1 = (undefined4 *)0x0;
    if (param_1[1] == 0x12) {
      puVar1 = (undefined4 *)xmlNewNs(0,param_1[2],param_1[3]);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0004a516;
LAB_0004a4fc:
      *puVar2 = puVar1;
    }
    else {
      if (puVar2 != (undefined4 *)0x0) goto LAB_0004a4fc;
LAB_0004a516:
      puVar3 = puVar1;
    }
    param_1 = (int *)*param_1;
    puVar2 = puVar1;
    if (param_1 == (int *)0x0) {
      return puVar3;
    }
  } while( true );
}
