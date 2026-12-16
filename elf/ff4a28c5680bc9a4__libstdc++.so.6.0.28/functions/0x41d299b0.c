// 功能：实现 do_deallocate：处理相关业务逻辑；调用 std::pmr::unsynchronized_pool_resource::do_deallocate、_M_find_pool、__pool_resource::deallocate、__aeabi_uidiv，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_deallocate
// 地址：0x41d299b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::do_deallocate(void*, unsigned int, unsigned int) */

void __thiscall
std::pmr::unsynchronized_pool_resource::do_deallocate
          (unsynchronized_pool_resource *this,void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;

  uVar10 = param_2;
  if (param_2 < param_3) {
    uVar10 = param_3;
  }
  if ((*(uint *)(this + 8) < uVar10) ||
     (piVar2 = (int *)_M_find_pool(this,uVar10), piVar2 == (int *)0x0)) {
    __pool_resource::deallocate(this + 4,(uint)param_1,param_2);
    return;
  }
  if (piVar2[1] != 0) {
    iVar11 = *piVar2;
    iVar5 = (piVar2[1] + 0xfffffff) * 0x10;
    iVar8 = iVar11 + iVar5;
    if ((param_1 < *(void **)(iVar8 + 0xc)) ||
       (uVar10 = *(uint *)(iVar11 + iVar5), uVar10 < (uint)(piVar2[3] + (int)param_1))) {
      iVar5 = iVar5 >> 4;
      iVar8 = iVar11;
      do {
        iVar6 = iVar5 - (iVar5 >> 1);
        iVar3 = iVar5 >> 1;
        while( true ) {
          iVar1 = iVar3;
          if (iVar5 < 1) {
            if (iVar11 == iVar8) {
              return;
            }
            if (param_1 < *(void **)(iVar8 + -4)) {
              return;
            }
            uVar10 = *(uint *)(iVar8 + -0x10);
            if (uVar10 < (uint)((int)param_1 + piVar2[3])) {
              return;
            }
            uVar4 = __aeabi_uidiv((int)param_1 - (int)*(void **)(iVar8 + -4));
            uVar7 = *(ushort *)(iVar8 + -10);
            uVar12 = uVar4 >> 6;
            uVar4 = uVar4 & 0x3f;
            puVar9 = (uint *)(uVar10 + uVar12 * 8);
            bVar13 = uVar12 < uVar7 >> 3;
            if (bVar13) {
              uVar7 = uVar7 & 7 | (ushort)((uVar12 & 0x1fff) << 3);
            }
            *puVar9 = *puVar9 & ~(1 << uVar4);
            puVar9[1] = puVar9[1] &
                        ~(0 << uVar4 | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff));
            if (bVar13) {
              *(ushort *)(iVar8 + -10) = uVar7;
              return;
            }
            return;
          }
          iVar3 = iVar8 + iVar1 * 0x10;
          iVar5 = iVar6 + -1;
          if (*(void **)(iVar3 + 0xc) <= param_1) break;
          iVar6 = iVar1 - (iVar1 >> 1);
          iVar3 = iVar1 >> 1;
          iVar5 = iVar1;
        }
        iVar8 = iVar3 + 0x10;
      } while( true );
    }
    uVar4 = __aeabi_uidiv((int)param_1 - (int)*(void **)(iVar8 + 0xc));
    uVar7 = *(ushort *)(iVar8 + 6);
    uVar12 = uVar4 >> 6;
    uVar4 = uVar4 & 0x3f;
    puVar9 = (uint *)(uVar10 + uVar12 * 8);
    bVar13 = uVar12 < uVar7 >> 3;
    if (bVar13) {
      uVar7 = uVar7 & 7 | (ushort)((uVar12 & 0x1fff) << 3);
    }
    *puVar9 = *puVar9 & ~(1 << uVar4);
    puVar9[1] = puVar9[1] & ~(0 << uVar4 | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff))
    ;
    if (bVar13) {
      *(ushort *)(iVar8 + 6) = uVar7;
    }
  }
  return;
}
