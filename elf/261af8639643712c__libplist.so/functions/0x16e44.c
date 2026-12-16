// 功能：实现 node_copy_deep：复制、移动或整理数据；调用 node_create、node_first_child、node_next_sibling、node_attach，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：node_copy_deep
// 地址：0x16e44
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 node_copy_deep(int param_1,code *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_2 != (code *)0x0) {
      uVar1 = (*param_2)(*(undefined4 *)(param_1 + 0x14));
    }
    uVar1 = node_create(0,uVar1);
    for (iVar2 = node_first_child(param_1); iVar2 != 0; iVar2 = node_next_sibling(iVar2)) {
      uVar3 = node_copy_deep(iVar2,param_2);
      node_attach(uVar1,uVar3);
    }
  }
  return uVar1;
}
