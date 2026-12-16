// 功能：实现 release：清理、释放相关资源或注销对象；调用 std::pmr::__pool_resource::release，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：release
// 地址：0x41d28ed4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::__pool_resource::release() */

void __thiscall std::pmr::__pool_resource::release(__pool_resource *this)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  bool bVar7;

  puVar3 = *(undefined4 **)(this + 0xc);
  puVar5 = *(undefined4 **)(this + 0x10);
  piVar6 = *(int **)(this + 8);
  if (puVar3 != puVar5) {
    do {
      uVar1 = puVar3[1];
      puVar4 = puVar3 + 2;
      bVar7 = (uVar1 & 0x7ffffff) != 0x7ffffff;
      if (bVar7) {
        uVar1 = uVar1 << 5;
      }
      if (!bVar7) {
        uVar1 = 0xffffffff;
      }
      (**(code **)(*piVar6 + 0xc))
                (piVar6,*puVar3,uVar1,1 << (uint)(*(byte *)((int)puVar3 + 7) >> 3));
      puVar3 = puVar4;
    } while (puVar5 != puVar4);
    puVar5 = *(undefined4 **)(this + 0xc);
  }
  iVar2 = *(int *)(this + 0x14);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)(*piVar6 + 0xc))(piVar6,puVar5,iVar2 - (int)puVar5,4);
  }
  return;
}
