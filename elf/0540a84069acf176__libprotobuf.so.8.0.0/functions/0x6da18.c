// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>
// 地址：0x6da18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void std::vector<std::pair<google::protobuf::Descriptor const*, int>,
   std::allocator<std::pair<google::protobuf::Descriptor const*, int> >
   >::_M_realloc_insert<std::pair<google::protobuf::Descriptor const*, int>
   const&>(__gnu_cxx::__normal_iterator<std::pair<google::protobuf::Descriptor const*, int>*,
   std::vector<std::pair<google::protobuf::Descriptor const*, int>,
   std::allocator<std::pair<google::protobuf::Descriptor const*, int> > > >,
   std::pair<google::protobuf::Descriptor const*, int> const&) */

void __thiscall
std::
vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
::_M_realloc_insert<std::pair<google::protobuf::Descriptor_const*,int>const&>
          (vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
           *this,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *pvVar11;
  undefined4 *puVar12;
  bool bVar13;

  pvVar6 = *(void **)this;
  pvVar11 = *(void **)(this + 4);
  uVar7 = (int)pvVar11 - (int)pvVar6 >> 3;
  if (uVar7 == 0xfffffff) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::_M_realloc_insert");
  }
  if (uVar7 == 0) {
    puVar12 = (undefined4 *)((int)param_2 - (int)pvVar6);
    uVar7 = 8;
LAB_0006da50:
    pvVar1 = operator_new(uVar7);
    iVar8 = uVar7 + (int)pvVar1;
    iVar10 = (int)pvVar1 + 8;
    uVar2 = param_3[1];
    *(undefined4 *)((int)puVar12 + (int)pvVar1) = *param_3;
    ((undefined4 *)((int)puVar12 + (int)pvVar1))[1] = uVar2;
    pvVar5 = pvVar1;
    iVar9 = iVar8;
    if (param_2 != pvVar6) goto LAB_0006da70;
LAB_0006dafa:
    pvVar5 = pvVar1;
    iVar9 = iVar8;
    if (param_2 != pvVar11) goto LAB_0006da9e;
LAB_0006dac8:
    if (pvVar6 == (void *)0x0) goto LAB_0006dad0;
  }
  else {
    uVar3 = uVar7 * 2;
    if (uVar7 * 2 < uVar7) {
      puVar12 = (undefined4 *)((int)param_2 - (int)pvVar6);
      uVar7 = 0x7ffffff8;
      goto LAB_0006da50;
    }
    puVar12 = (undefined4 *)((int)param_2 - (int)pvVar6);
    if (uVar3 != 0) {
      uVar7 = 0xfffffff;
      if (uVar3 < 0x10000000) {
        uVar7 = uVar3;
      }
      uVar7 = uVar7 << 3;
      goto LAB_0006da50;
    }
    uVar2 = param_3[1];
    iVar10 = 8;
    *puVar12 = *param_3;
    puVar12[1] = uVar2;
    pvVar1 = (void *)0x0;
    pvVar5 = (void *)0x0;
    iVar8 = 0;
    iVar9 = 0;
    if (param_2 == pvVar6) goto LAB_0006dafa;
LAB_0006da70:
    uVar7 = 0;
    uVar3 = (int)param_2 + (-8 - (int)pvVar6);
    do {
      bVar13 = uVar7 != uVar3 >> 3;
      puVar12 = (undefined4 *)((int)pvVar6 + uVar7 * 8);
      puVar4 = (undefined4 *)(uVar7 * 8 + (int)pvVar5);
      uVar7 = uVar7 + 1;
      uVar2 = puVar12[1];
      *puVar4 = *puVar12;
      puVar4[1] = uVar2;
    } while (bVar13);
    iVar10 = uVar3 + 0x10 + (int)pvVar5;
    pvVar1 = pvVar5;
    iVar8 = iVar9;
    if (param_2 != pvVar11) {
LAB_0006da9e:
      uVar7 = 0;
      do {
        bVar13 = uVar7 != (uint)((int)pvVar11 + (-8 - (int)param_2)) >> 3;
        puVar12 = (undefined4 *)((int)param_2 + uVar7 * 8);
        puVar4 = (undefined4 *)(uVar7 * 8 + iVar10);
        uVar7 = uVar7 + 1;
        uVar2 = puVar12[1];
        *puVar4 = *puVar12;
        puVar4[1] = uVar2;
      } while (bVar13);
      iVar10 = (int)pvVar11 + (iVar10 - (int)param_2);
      pvVar5 = pvVar1;
      iVar9 = iVar8;
      goto LAB_0006dac8;
    }
  }
  operator_delete(pvVar6);
LAB_0006dad0:
  *(void **)this = pvVar5;
  *(int *)(this + 4) = iVar10;
  *(int *)(this + 8) = iVar9;
  return;
}
