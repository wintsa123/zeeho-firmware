// 功能：实现 release：清理、释放相关资源或注销对象；调用 std::pmr::unsynchronized_pool_resource::release、LZCOUNT、__pool_resource::release，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：release
// 地址：0x41d29844
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::release() */

void __thiscall std::pmr::unsynchronized_pool_resource::release(unsynchronized_pool_resource *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint unaff_r11;

  iVar1 = *(int *)(this + 0x20);
  if (iVar1 != 0) {
    iVar2 = *(int *)(this + 0x1c);
    piVar7 = *(int **)(this + 0xc);
    if (0 < iVar2) {
      iVar6 = 0;
      while( true ) {
        piVar5 = (int *)(iVar6 * 0x14 + iVar1);
        uVar3 = piVar5[3];
        iVar1 = *piVar5;
        uVar4 = uVar3;
        if (1 < uVar3) {
          uVar4 = 1;
          unaff_r11 = 0x20 - LZCOUNT(uVar3 - 1);
        }
        iVar2 = iVar1 + piVar5[1] * 0x10;
        if (uVar3 < 2) {
          unaff_r11 = 1;
        }
        else {
          unaff_r11 = uVar4 << (unaff_r11 & 0xff);
        }
        if (iVar1 != iVar2) {
          do {
            if (*(int *)(iVar1 + 0xc) != 0) {
              (**(code **)(*piVar7 + 0xc))
                        (piVar7,*(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),unaff_r11);
            }
            iVar1 = iVar1 + 0x10;
          } while (iVar2 != iVar1);
          iVar2 = *piVar5;
        }
        if (iVar2 != 0) {
          (**(code **)(*piVar7 + 0xc))(piVar7,iVar2,piVar5[2] << 4);
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = 0;
        }
        iVar2 = *(int *)(this + 0x1c);
        iVar6 = iVar6 + 1;
        if (iVar2 <= iVar6) break;
        iVar1 = *(int *)(this + 0x20);
      }
      iVar1 = *(int *)(this + 0x20);
    }
    (**(code **)(*piVar7 + 0xc))(piVar7,iVar1,iVar2 * 0x14,4);
    *(undefined4 *)(this + 0x20) = 0;
  }
  __pool_resource::release((__pool_resource *)(this + 4));
  return;
}
